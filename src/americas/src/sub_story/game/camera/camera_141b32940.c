#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b32940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140113950.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_140d8a760.h"
#include "americas/src/sub_story/game/stats/stats_140d8a770.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/audio/audio_141244dc0.h"
#include "americas/src/sub_story/game/peds/peds_141b32cd0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/text/text_144fd45b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_141b32940(struct s_141b32940_0 *a1, struct s_141b32940_1 *a2)
{
    uint32_t v1, v7, v8, v21, v26;
    struct s_141b32940_32 *v2;
    struct s_141b32940_33 *v3;
    struct s_141b32940_34 *v4;
    struct s_140d8a770_0 *v5;
    uint64_t v6, v10, v11, v13, v14, v15, v16, v23;
    uint8_t v9, v12;
    bool v17;
    struct s_141b32940_35 *v18;
    struct s_141b32940_37 *v19;
    struct s_141b32940_38 *v20;
    uint128_t v22;
    struct s_141b32940_36 *v24;
    int32_t v25;
    uint8_t local_5f;
    uint8_t local_5e;
    uint8_t local_5d;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_44;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141b32940_32 *)sub_1451585e0(v1);
    v3 = (struct s_141b32940_33 *)sub_145226dc0(v1);
    if (v2 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_141b32940_34 *)v2->f0x1340_64;
    }
    sub_144ec8b40();
    v5 = (struct s_140d8a770_0 *)sub_140d8a760();
    v6 = sub_1450a0e20(a1, 0);
    v7 = a1->f0x9c_32;
    local_5d = v6;
    local_5c = (uint32_t)sub_14075afb0(v7, 0, 0);
    v8 = (uint32_t)sub_140668f90(sub_140669080(a1, 0, 0));
    local_5f = (uint8_t)sub_140113950(a1);
    if (v4 == NULL) {
        v9 = 0;
    } else {
        v9 = v4->f0x8_32 != 0;
    }
    *(uint64_u *)local_58 = a2->f0x20_64;
    v10 = sub_140d8a770(v5);
    v11 = sub_141b32cd0();
    local_50 = (uint64_t)a2;
    local_5e = v11;
    if (v3 != NULL) {
        v12 = (uint32_t)sub_1439a6a70(v3->f0x680_32) != 0;
    } else {
        v12 = 0;
    }
    v13 = sub_144ead890(a1);
    v14 = sub_144f874e0(a1->f0x9c_32);
    v15 = sub_144ead8e0(a1, 0);
    v16 = sub_144edcba0(a1);
    if (local_5d != 0) {
        *(uint8_t *)&g_1476cfb50 = *(uint8_t *)&g_1476cfb50 | 2;
    }
    if (local_5c != 0) {
        *(uint8_t *)&g_1476cfb50 = *(uint8_t *)&g_1476cfb50 | 4;
    }
    if (v8 == 4) {
        *(uint8_t *)&g_1476cfb50 = *(uint8_t *)&g_1476cfb50 | 0x20;
    }
    if (local_5f != 0) {
        *(uint8_t *)&g_1476cfb50 = *(uint8_t *)&g_1476cfb50 | 0x40;
    }
    if (v9 != 0) {
        *(uint8_t *)&g_1476cfb51 = *(uint8_t *)&g_1476cfb51 | 0x40;
    }
    if ((*(uint32_u *)local_58 >> 12) & 1) {
        *(uint8_t *)&g_1476cfb50 = *(uint8_t *)&g_1476cfb50 | 0x80;
    }
    v17 = (uint8_t)v10 != 0;
    if (v17) {
        *(uint8_t *)&g_1476cfb51 = *(uint8_t *)&g_1476cfb51 | 4;
    }
    if (local_5e != 0) {
        *(uint8_t *)&g_1476cfb52 = *(uint8_t *)&g_1476cfb52 | 1;
    }
    if (v12 != 0) {
        *(uint8_t *)&g_1476cfb51 = *(uint8_t *)&g_1476cfb51 | 1;
    }
    if ((uint8_t)v13 != 0) {
        *(uint8_t *)&g_1476cfb55 = *(uint8_t *)&g_1476cfb55 | 0x20;
    }
    if ((uint8_t)v14 != 0) {
        *(uint8_t *)&g_1476cfb55 = *(uint8_t *)&g_1476cfb55 | 2;
    }
    if ((uint8_t)v15 != 0) {
        *(uint8_t *)&g_1476cfb56 = *(uint8_t *)&g_1476cfb56 | 8;
    }
    v18 = (struct s_141b32940_35 *)local_50;
    if ((uint8_t)v16 != 0) {
        *(uint8_t *)&g_1476cfb56 = *(uint8_t *)&g_1476cfb56 | 0x10;
    }
    if (*(uint8_t *)&g_1476cff80 == 1) {
        v19 = *(ptr_u *)&g_14ab5cdf8;
        v20 = (struct s_141b32940_38 *)sub_144fd45b0(v19->f0xfa0_32, v19->f0xfa8_64);
        if (v20 != NULL && v20->f0x3d7_8 == 1 && (v20->f0x38c_32 & 0xfffffffb) != 0) {
            *(uint8_t *)&g_1476cfb51 = *(uint8_t *)&g_1476cfb51 | 0x80;
        }
    }
    if ((uint8_t)v10 == 0) {
        v21 = 0;
    } else {
        v21 = *(uint32_u *)&g_1476cff60;
    }
    *(uint32_u *)&g_1476cfcd0 = v21;
    if (v17) {
        v22 = *(uint128_t *)&g_1476cff70;
    } else {
        v22 = 0;
    }
    *(uint128_t *)&g_1476cfce0 = v22;
    if (*(uint32_u *)&g_1476cfb18 == 0x71c21326) {
        v23 = sub_140d8ddc0(v18->f0x20_64);
        *(uint32_u *)&g_1476cfb60 = *(uint32_u *)&g_1476cfb60 | (2 - (uint32_t)(uint8_t)v23);
    }
    v24 = *(ptr_u *)&g_14ab760c8;
    if (v24 == NULL) {
        return;
    }
    sub_141244dc0(&local_44, v24->f0x9c_32, 0x8c570222);
    v25 = local_44;
    if (v25 > 558364443) {
        if (v25 == 558364444) {
            v26 = 0x10000;
        } else if (v25 == 1828576574) {
            v26 = 0x20000;
        } else {
            if (v25 != 977284222) {
                return;
            }
            v26 = 0x4000;
        }
    } else if (v25 == -1949778291) {
        v26 = 8192;
    } else {
        if (v25 != -1126653345) {
            return;
        }
        v26 = 0x8000;
    }
    *(uint32_u *)&g_1476cfb58 = *(uint32_u *)&g_1476cfb58 | v26;
    return;
}
