#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145c5c120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/scene/scene_141334190.h"
#include "americas/src/sub_story/game/scene/scene_1415869c0.h"
#include "americas/src/sub_story/game/system/system_141e84b50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_145c5c120(struct s_145c5c120_0 *a1, uint128_t a2, float a3)
{
    uint32_t v1, v3, v5, v10, v15, v22, v23;
    float v2, v8, v13, v14;
    uint8_t v4;
    struct s_145c5c120_36 *v6;
    struct s_145c5c120_37 *v7;
    uint128_t v9, v18, v19, v20, v21;
    struct s_145c5c120_39 *v11;
    struct s_145c5c120_32 *v12;
    struct s_144e40a00_0 *v16;
    uint64_t v17, v24;
    struct s_1450bc1b0_1 *v25;
    uint8_t local_430[8];
    uint128_t local_428;
    uint8_t local_418[25];
    uint8_t local_3f8[16];
    uint8_t local_7e[22];

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if (sub_144dd1230(v1) == 0) {
        return;
    }
    local_428 = *(uint128_t *)(sub_144da3240(a1->f0x40_64) + 112);
    sub_144dc3790(&local_428, local_3f8);
    v2 = as_f32((uint32_t)a2) - *(float_u *)&local_3f8[8];
    v3 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if (sub_144fa1860(v3) == 0) {
        v4 = 0;
    } else {
        v5 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        v6 = (struct s_145c5c120_36 *)sub_144da10f0(v5);
        if (v6 == NULL) {
            v4 = 0;
        } else {
            v7 = (struct s_145c5c120_37 *)sub_144f3ea40(v6->f0x668_64, 61);
            if (v7 != NULL) {
                v4 = (v7->f0xd0_32 & 0x1fc0000) == 0xc0000;
            } else {
                v4 = 0;
            }
        }
    }
    v8 = f32_max_x86(v2, 0.0f);
    v9 = insert128(a2, as_u32(v8), 0, 32);
    v10 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v11 = (struct s_145c5c120_39 *)sub_144eda820(v10);
    if (v11 != NULL) {
        v4 = v4 | (uint8_t)((v11->f0x14_32 >> 14) & 1);
    }
    sub_144da3240(a1->f0x40_64);
    if (v4 != 0) {
        v12 = (struct s_145c5c120_32 *)a1->f0x40_64;
        VCALL(v12, 44)(v12);
        v13 = *(float_u *)(g_1499fc4a8 + ((uint64_t)*(uint8_t *)&g_1499fc4b4 << 2));
        v9 = insert128(a2, as_u32(f32_max_x86(v8, v13)), 0, 32);
        v14 = v13;
    } else {
        v14 = *(float_u *)(g_1499fc4a8 + ((uint64_t)*(uint8_t *)&g_1499fc4b4 << 2));
    }
    if (!(as_f32((uint32_t)v9) >= v14)) {
        if (!(a3 >= *(float_u *)(g_1499fc498 + ((uint64_t)*(uint8_t *)&g_1499fc4a4 << 2)))) {
            if (*(uint32_u *)&g_14abbef40 - a1->f0x708_32 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fc468 + ((uint64_t)*(uint8_t *)&g_1499fc474 << 2)))) {
                return;
            }
        }
    }
    *(uint32_u *)local_430 = *(uint32_u *)&g_14ab4344c;
    *(uint32_u *)&local_430[4] = 0xffffffff;
    v15 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v16 = (struct s_144e40a00_0 *)sub_144e63d10(v15);
    if (v16 == NULL) {
        v17 = 0;
    } else {
        sub_144e40a00(v16, local_3f8);
        v18 = *(uint128_t *)local_3f8;
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v17 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 100.0f);
    }
    sub_141e84b50(a1, local_430, v9, v17);
    if ((uint8_t)sub_145213e80(local_430, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
        sub_1452b3070(local_3f8);
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xdfd1fb49,   &v21);
        *(uint32_u *)&local_7e[18] = v21;
        *(uint128_t *)local_418 = 0;
        *(uint64_u *)&local_418[16] = 0xfffcffff;
        *(uint8_t *)&local_418[24] = 112;
        v22 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 160);
        sub_141588f90(sub_144da3240(a1->f0x40_64), v22, local_418, 0);
        v23 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        v24 = sub_144da28f0(v23);
        v25 = (struct s_1450bc1b0_1 *)sub_144da3240(a1->f0x40_64);
        sub_141588ed0(a1, *(uint64_u *)local_430, v25, local_418, local_3f8, (uint8_t)v24);
        a1->f0x715_8 = a1->f0x715_8 & 0xef;
        sub_144de1380(local_7e);
    }
    return;
}
