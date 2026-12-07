#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142063050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t class_146517f10::vf35()
{
    struct s_142063050_32 *v1;

    v1 = (struct s_142063050_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if (sub_144dd7510(v1->f0x9c_32) != 0) {
            return 37;
        }
    }
    return 0;
}
