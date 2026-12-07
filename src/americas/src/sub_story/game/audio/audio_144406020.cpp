#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144406020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/audio/audio_144405f90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146612fb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144406020_32 *v1;
    struct s_140d21090_0 *v2;
    uint64_t v3, v5;
    void *v4;

    v1 = (struct s_144406020_32 *)sub_144e6ea20(a2, this->f0x14_32);
    v2 = (struct s_140d21090_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v2 == NULL) {
        return 0;
    }
    if (v1 == NULL) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v3 = ((uint64_t)(sub_14106b3a0(v1->f0x9c_32)));
    if (v3 != 0) {
        v4 = (void *)(v3 + 16);
        v5 = sub_1436e5830(v4, 1);
        if ((uint8_t)sub_140e7ccb0(v4, (uint8_t)v5, __noarg)   != 0) {
            if ((uint8_t)sub_140d21090(v2) != 0) {
                return sub_140d254e0(v2, v4, 0);
            }
        }
    }
    return 0;
}
