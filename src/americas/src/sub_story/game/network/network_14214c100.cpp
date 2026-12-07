#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214c100.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_141333ba0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

int8_t class_1467212b0::vf17()
{
    struct s_14214c100_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_19;

    v1 = (struct s_14214c100_32 *)this->f0x1b0_64;
    sub_144f97b70(((void *)(sub_144d9fa40(v1->f0x9c_32))), &local_19);
    this->f0x1d1_8 = local_19;
    v2 = sub_1451461e0(v1);
    if ((uint8_t)v2 != 0) {
        v3 = 0;
    } else {
        if (this->f0x1d1_8 == 0) {
            return v2;
        }
        v2 = sub_145146220(((struct s_1400c9040_32 *)(this->f0x1b0_64)), 0);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
        v3 = 255;
    }
    this->f0x1d1_8 = v3;
    return v2;
}
