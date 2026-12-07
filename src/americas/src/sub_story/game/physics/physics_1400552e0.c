#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_1400555d0.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/control/control_1417f1ff0.h"
#include "americas/src/sub_story/game/text/text_14195f830.h"
#include "americas/src/sub_story/game/audio/audio_142432340.h"
#include "americas/src/sub_story/game/peds/peds_144da2920.h"
#include "americas/src/sub_story/game/audio/audio_144e7d710.h"

__regs_t sub_1400552e0(struct class_1461d96f0 *a1, struct s_1400552e0_1 *a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    float v4;
    uint32_t v5, v6;
    struct s_142433a50_0 *v7;
    uint8_t v8;
    uint8_t local_68[57];

    if (a2 == NULL) {
        v1 = 5;
        return __tailcall(sub_1400555d0(a1, v1));
    }
    if ((uint8_t)sub_144e7d710(a1) == 0) {
        v1 = 5;
        return __tailcall(sub_1400555d0(a1, v1));
    }
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf3)(a1, a2)   == 0) {
        if (a2->f0x650_8 == 1) {
            v1 = 4;
            return __tailcall(sub_1400555d0(a1, v1));
        }
        if ((uint8_t)sub_144da2920(a2->f0x61c_32) != 0) {
            v1 = 1;
            return __tailcall(sub_1400555d0(a1, v1));
        }
        v2 = a1->vt->vf4(a1,   &v3);
        if ((uint8_t)v2 != 0) {
            v4 = *(float_u *)&g_14a943794 + a2->f0x624_f32;
            a2->f0x624_f32 = v4;
            v3 = (uint128_t)as_u32(v4);
        }
    } else {
        v5 = atomic_add32((uint64_t)&g_149eddca0, 1);
        v6 = v5 + 1;
        sub_1414e4890(local_68);
        v7 = *(ptr_u *)&g_14ab5cdf8;
        *(uint64_u *)local_68 = sub_142433a50(v7, a2);
        *(uint64_u *)&local_68[16] = sub_14195f830(v7);
        v8 = *(uint8_t *)&local_68[56];
        *(uint32_u *)&local_68[44] = v6;
        *(uint32_u *)&local_68[40] = a1->f0x1e0_32;
        *(uint8_t *)&local_68[56] = (v8 & 0xb5) | 0x42;
        sub_1414e4fc0(a1, local_68);
        v2 = a1->vt->vf4(a1,   &v3);
        if ((uint8_t)v2 != 0) {
            a1->f0x3e0_8 = 1;
        }
        sub_1400555d0(a1, 3);
    }
    return __regs(  v2,   v3);
}
