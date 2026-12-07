#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144305890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1443056f0.h"
#include "americas/src/sub_story/game/network/network_14498f030.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t class_1465c8270::vf6()
{
    struct s_144305890_32 *v1;

    v1 = (struct s_144305890_32 *)sub_144db7a60(this->f0x10_64);
    if (v1 != NULL) {
        v1 = (struct s_144305890_32 *)sub_144dd7540(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_14498f030((void *)v1 + 1232, 0);
        }
    }
    return   (uint64_t)v1;
}
