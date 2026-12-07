#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14513a710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6c70.h"
#include "americas/src/sub_story/game/network/network_1444270a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146603cb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14513a710_33 *v1;
    struct s_14513a790_0 *v2;
    uint64_t v3;
    uint32_t local_14;

    v1 = (struct s_14513a710_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14513a790_0 *)sub_144eda820(v1->f0x9c_32);
    if (v2 != NULL) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_14 = this->f0x14_32;
        v3 = sub_14513a790(v2, &local_14);
        return v3;
    }
    return 0;
}

uint64_t sub_14513a790(struct s_14513a790_0 *a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ~(a1->f0x2fc_32 | a1->f0x2f8_32 | *(uint32_u *)&g_147bb7e44) & *(uint32_u *)a2;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
}
