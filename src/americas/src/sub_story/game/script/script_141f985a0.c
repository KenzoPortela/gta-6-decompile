#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f985a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

void sub_141f985a0(struct s_141f985a0_0 *a1)
{
    uint32_t v1, v8, v13, v18, v19, v20;
    struct s_141f985a0_32 *v2;
    struct s_141f985a0_33 *v3;
    struct s_144f02e30_0 *v4;
    uint64_t v5, v9, v22, v25;
    bool v6, v11;
    uint8_t v7, v10, v12, v15, v23, v24, v26, v27;
    struct s_141f985a0_34 *v14;
    struct s_141f985a0_35 *v16;
    struct s_141f985a0_36 *v17;
    struct s_141f985a0_37 *v21;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141f985a0_32 *)sub_144f01400(v1);
    v3 = (struct s_141f985a0_33 *)sub_144dd7540(v1);
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, &local_58);
    *(uint128_t *)&g_149978350 = local_58;
    sub_1451fccf0(&local_58);
    *(uint128_t *)&g_149978360 = local_58;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = sub_144f02e30(v4, 0);
    }
    *(uint64_u *)&g_149978370 = v5;
    *(uint32_u *)&g_149978378 = a1->f0xa0_32;
    v6 = v3 == NULL;
    if (v6) {
        *(uint8_t *)&g_14997837f = 1;
        v7 = 0;
    } else {
        v8 = v3->f0x10_32;
        if (((uint8_t)v8 & 0x20) == 0 || v3->f0x898_64 == 0) {
            v9 = v3->f0x8e8_64;
            v10 = (v9 == 0) | !((v8 >> 11) & 1);
        } else {
            v9 = v3->f0x8e8_64;
            v10 = 0;
        }
        *(uint8_t *)&g_14997837f = v10;
        v7 = (v9 != 0) & (uint8_t)(v8 >> 11);
    }
    *(uint8_t *)&g_149978380 = v7;
    v11 = v2 == NULL;
    if (v11) {
        v12 = 0;
    } else {
        v12 = (uint8_t)sub_14523a4c0(v2->f0x68_64);
    }
    v13 = a1->f0x9c_32;
    v14 = (struct s_141f985a0_34 *)sub_144da6540(v13);
    v15 = 1;
    if (v14 != NULL) {
        v16 = (struct s_141f985a0_35 *)v14->f0x1080_64;
        if (v16 != NULL) {
            v15 = v16->f0xc4_32 != 0;
        }
    }
    *(uint8_t *)&g_149978381 = 0;
    v17 = (struct s_141f985a0_36 *)sub_144f68b80(v13);
    if (v17 == NULL) {
        *(uint32_u *)&g_149978382 = 0;
    } else {
        v18 = v17->f0x10_32;
        v19 = v17->f0x14_32;
        *(uint8_t *)&g_149978382 = ((v18 & 0x100000) | (v19 & 4)) != 0;
        *(uint8_t *)&g_149978383 = ((v19 & 1) | (v18 & 0x40000)) != 0;
        *(uint8_t *)&g_149978384 = ((v19 & 0x40) | (v18 & 0x8000000)) != 0;
        *(uint8_t *)&g_149978385 = ((v19 & 8) | (v18 & 0x200000)) != 0;
        sub_140019da0(v17->f0xcc00_32, &local_5c);
        v20 = *(uint32_u *)sub_140081740(v17, local_5c);
        v21 = (struct s_141f985a0_37 *)sub_1452fb8a0(v20, 0);
        if (v21 != NULL) {
            v22 = v21->f0xb240_64;
            if ((uint8_t)sub_140377170(v22) == 0) {
                v23 = v21->f0xb258_32 - 1 < 4;
            } else {
                v23 = 1;
            }
            *(uint8_t *)&g_149978381 = v23;
        }
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        v24 = 0;
    } else {
        v25 = sub_144f862d0();
        v24 = (uint8_t)v25 ^ 1;
    }
    if (!v6) {
        v24 = (v3->f0x3a_8 & 4) != 0 ? 0 : (uint32_t)v24;
    }
    *(uint8_t *)&g_14997837c = v15 == 0 ? (uint32_t)v24 : 0;
    *(uint8_t *)&g_14997837e = v15;
    v26 = v12 | (uint8_t)sub_144e3fa30(a1->f0x9c_32);
    v27 = v26;
    if (!v11 && v26 == 0) {
        v27 = (uint8_t)sub_1403ac990(v2->f0x68_64);
    }
    *(uint8_t *)&g_14997837d = v27 ^ 1;
    return;
}
