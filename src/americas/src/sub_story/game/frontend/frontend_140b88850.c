#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88850.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/script/script_141f951c0.h"
#include "americas/src/sub_story/game/script/script_141f95220.h"
#include "americas/src/sub_story/game/script/script_141f95260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/audio/audio_144f24230.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/task/ai_1453bb610.h"

void sub_140b88850(struct s_140b88850_0 *a1)
{
    uint32_t v1, v29, v34;
    uint64_t v2, v3, v4, v5, v7, v8, v10, v11, v13, v14, v17, v18, v20, v21, v22, v24, v25, v26, v27,
        v30, v31, v32, v33, v35;
    uint16_t v6;
    uint8_t v9, v12, v19;
    struct s_140b88850_32 *v15;
    struct s_140b88850_39 *v16;
    struct s_140b88850_36 *v23;
    struct s_140b88850_33 *v28;
    uint8_t local_54;
    uint8_t local_53;
    uint8_t local_52;
    uint8_t local_51;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0xa0_32;
    v2 = (uint64_t)v1 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return;
    }
    if ((uint8_t)sub_144f24230(v1) == 0) {
        return;
    }
    v3 = sub_140006170(a1->f0xec_32);
    local_51 = (uint8_t)sub_142664bc0(a1->f0xb6_8);
    v4 = sub_141f951c0(a1);
    v5 = sub_141f95220(a1);
    v6 = a1->f0xb0_16;
    local_52 = v5;
    local_50 = v6;
    v7 = sub_140e00190(v6);
    v8 = sub_141f95260(a1->f0x8_32);
    v9 = a1->f0xb7_8;
    local_53 = v8;
    v10 = sub_142664bc0(v9);
    v11 = sub_142664bc0(a1->f0xbd_8);
    v12 = a1->f0xbe_8;
    local_54 = v11;
    v13 = sub_142664bc0(v12);
    v14 = sub_142664bc0(a1->f0xbf_8);
    v15 = (struct s_140b88850_32 *)a1->f0xc8_64;
    if (v15 != NULL) {
        if ((v15->f0x3fc_8 & 2) != 0) {
            v16 = (struct s_140b88850_39 *)sub_144ded1e0(&g_14a024230);
            v17 = v2 << 1;
            if ((*(uint8_t *)(v16->f0x18_64 + v17) & 0x10) == 0) {
                return;
            }
            a1->f0xb0_16 = local_50 & 0xfdff;
            v18 = *(uint64_u *)(sub_144ded1e0(&g_14a024230) + 24) + v17;
            *(uint16_u *)v18 = *(uint16_u *)v18 & 0xffef;
            v19 = a1->f0xc4_8;
            v20 = (__clobbered_rdx & 0xffffffffffffff00) | v19;
            if ((v19 & 2) == 0) {
                v21 = (uint64_t)a1->f0xa4_32 & 0x3fffff;
                if (v21 != 0x3fffff) {
                    v22 = *(uint64_u *)(sub_144eea0b0(&g_14aad3da0) + 24) + (v21 << 1);
                    *(uint16_u *)v22 = *(uint16_u *)v22 & 0xffef;
                    v20 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xc4_8;
                }
            }
            sub_1426626e0(a1->f0xa4_32, v20); return;
        }
    }
    if ((((uint8_t)v10 | local_54 | (uint8_t)v13 | (uint8_t)v14 | ((uint8_t)v7 | local_53 | ((uint8_t)v4 | local_52 | ((uint8_t)v3 | local_51)))) & 1) == 0) {
        v23 = (struct s_140b88850_36 *)sub_144ded1e0(&g_14a024230);
        v24 = v2 << 1;
        if ((*(uint8_t *)(v23->f0x18_64 + v24) & 0x10) != 0) {
            a1->f0xb0_16 = local_50 & 0xfdff;
            v25 = *(uint64_u *)(sub_144ded1e0(&g_14a024230) + 24) + v24;
            *(uint16_u *)v25 = *(uint16_u *)v25 & 0xffef;
            if ((a1->f0xc4_8 & 2) == 0) {
                v26 = (uint64_t)a1->f0xa4_32 & 0x3fffff;
                if (v26 != 0x3fffff) {
                    v27 = *(uint64_u *)(sub_144eea0b0(&g_14aad3da0) + 24) + (v26 << 1);
                    *(uint16_u *)v27 = *(uint16_u *)v27 & 0xffef;
                }
            }
        }
    } else {
        sub_144d9edb0(*(uint32_u *)&g_14a024238, &local_4c, v1);
        sub_14044a6e0(local_4c, (__clobbered_rdx & 0xffffffffffff0000) | 7, 0);
        v28 = (struct s_140b88850_33 *)sub_144ded1e0(&g_14a024230);
        v29 = a1->f0xa0_32 & 0x3fffff;
        v30 = (uint64_t)(v29 != 0x3fffff ? v29 : 0xffffffff) << 1;
        if ((*(uint8_t *)(v28->f0x18_64 + v30) & 0x10) == 0) {
            a1->f0xb1_8 = a1->f0xb1_8 | 2;
            v31 = *(uint64_u *)(sub_144ded1e0(&g_14a024230) + 24) + v30;
            *(uint16_u *)v31 = *(uint16_u *)v31 | 0x10;
            if ((a1->f0xc4_8 & 2) == 0) {
                v32 = (uint64_t)a1->f0xa4_32 & 0x3fffff;
                if (v32 != 0x3fffff) {
                    v33 = *(uint64_u *)(sub_144eea0b0(&g_14aad3da0) + 24) + (v32 << 1);
                    *(uint16_u *)v33 = *(uint16_u *)v33 | 0x10;
                }
            }
        }
    }
    if ((a1->f0xc4_8 & 2) != 0) {
        return;
    }
    v34 = a1->f0xa4_32;
    v35 = (uint64_t)v34 & 0x3fffff;
    if (v35 == 0x3fffff) {
        return;
    }
    if ((uint8_t)sub_1453bb610(a1->f0xa0_32) == 0) {
        if ((*(uint8_t *)(*(uint64_u *)&g_14aad3e68 + (v35 << 1)) & 0x10) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_48, v34);
            sub_14044a6e0(local_48, (__clobbered_rdx & 0xffffffffffff0000) | 7, 64);
        } else {
            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_44, v34);
            sub_144f66640(local_44, 64);
        }
    }
    return;
}
