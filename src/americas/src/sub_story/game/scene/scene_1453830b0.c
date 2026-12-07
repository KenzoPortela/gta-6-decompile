#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453830b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1406e0950.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0ad0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/physics/physics_1420617c0.h"
#include "americas/src/sub_story/game/stats/stats_1423f4580.h"
#include "americas/src/sub_story/game/audio/audio_144eace20.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/audio/audio_1455af550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1453830b0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_1406e0950(sub_144eace20());
    sub_1453830e0(sub_144fcc530());
    return sub_145383100(__noarg, __noarg, __noarg, __noarg, a5, a6);
}

void sub_1453830e0(struct s_1453830e0_0 *a1)
{
    if (a1->f0x355c_8 != 1 || a1->f0x4_32 == 0) {
        return;
    }
    sub_1406e0ad0(a1); return;
}

uint64_t sub_145383100(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint16_t a5, uint16_t a6)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    struct s_145383100_34 *v8;
    struct s_1455af550_0 *v9;
    uint64_t v10, v11;
    uint128_t local_38;

    v1 = (uint32_t)a6 & 8;
    if ((a5 & 8) == (uint16_t)v1) {
        return v1;
    }
    if ((uint16_t)v1 != 0) {
        sub_1423f45e0(&local_38);
        v2 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(local_38, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf0000003f000000, 0xbf0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v3 = v_shuffle32x4(v2, v2, 0, 3, 6, 7);
        v4 = v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_1499fecf8, *(uint32_u *)&g_1499fecfc, 32, 32));
        v5 = v_ftosi_rtz32x4(v_fmul32x4(v_fcmp_ole32x4(0, v_fadd32x4(v3, 0xbc088889bc0ccccd)) & v3, v4));
        v6 = v_shuffle32x4(v2, v2, 1, 2, 6, 7);
        v7 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v6, 0xbf7dcccdbf7dddde)), u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_38 = v_shuffle64x2(v5, v_smax32x4(v_sub32x4(v_smin32x4(v_ftosi_rtz32x4(v4), v_ftosi_rtz32x4(v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 1, 0, 6, 7), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v5), 0), 0, 2);
        v9 = (struct s_1455af550_0 *)v8->f0x12a8_64;
        v10 = (uint64_t)&local_38;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        local_38 = u128(0x3fff00003fff, 0x0);
        v10 = (uint64_t)&local_38;
    }
    ((void (*)(FD_ANYARGS))sub_1455af550)(v9, v10,   &v11);
    return v11;
}
