#include "Copter.h"

#if MODE_GUIDED_NOGPS_ENABLED

/*
 * Init and run calls for guided_nogps flight mode
 */

// initialise guided_nogps controller
bool ModeGuidedNoGPS::init(bool ignore_checks)
{
    // start in angle control mode
    ModeGuided::angle_control_start();
    return true;
}

// guided_run - runs the guided controller
// should be called at 100hz or more
void ModeGuidedNoGPS::run()
{    
    switch (submode())
    {
    case SubMode::Angle:
        // run angle controller
        ModeGuided::angle_control_run();
        break;

    case SubMode::Actuator:
        // run actuator controller
        ModeGuided::actuator_control_run();
        break;
        
    default:
        break;
    }
}

#endif
