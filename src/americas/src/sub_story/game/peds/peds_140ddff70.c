#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ddff70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/peds/peds_140de0380.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"

int32_t sub_140ddff70(struct s_140ddff70_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v10, v18;
    struct s_140ddff70_32 *v2;
    struct s_140ddff70_33 *v3;
    struct s_140ddff70_35 *v6;
    float v7, v8, v9, v13, v27, v42, v43, v44, v45;
    struct s_145026220_0 *v11;
    int64_t v12;
    uint128_t v14, v21, v23, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint16_t v15, v19;
    struct s_140ddff70_0 *v16, *v17, *v20;
    struct s_140ddff70_34 *v22;
    struct s_140ddff70_36 *v24;
    struct s_140ddff70_37 *v25;
    uint64_t v26;
    struct s_140ddff70_38 *v28;
    uint8_t local_d8[60];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(uint32_u *)a2 = 0xc61c4000;
    v1 = a1->f0x9c_32;
    v2 = (struct s_140ddff70_32 *)sub_144de6230(v1);
    v3 = (struct s_140ddff70_33 *)sub_144dd7540(v1);
    if (v2 != NULL && v3 != NULL && v2->f0x30_8 == 2) {
        v4 = v3->f0x10_32;
        if (((uint8_t)v4 & 0x20) != 0) {
            if ((uint8_t)(v2->f0xfa_8 - 9) < 3) {
                return 0;
            }
            v5 = v2->f0x9c_32;
            if ((uint8_t)sub_144dd09f0(v5) != 0) {
                return 0;
            }
            v6 = (struct s_140ddff70_35 *)sub_144dd1230(v5);
            if (v6 == NULL || (v6->f0x10_8 & 1) == 0) {
                return 0;
            }
            if (v6->f0x14_32 == 0) {
                return 0;
            }
            v7 = v6->f0x18_f32;
            if (!(v7 > -100000000.0f)) {
                return 0;
            }
            local_78 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_78, local_d8);
            v8 = *(float_u *)&local_d8[8];
            v9 = v7 - v8;
            *(float_u *)a2 = v9;
            v10 = v9 > -1.0f;
            if (!(0.0f > v9)) {
                return v10;
            }
            v11 = (struct s_145026220_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
            if (v11 == NULL) {
                return v10;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, 0.0)   == 0) {
                v12 = 0xffffffff;
            } else {
                sub_14006e840(VCALL(a1, 21)(a1), local_d8, 0x7e92b994);
                if (*(uint8_t *)local_d8 == 0) {
                    v12 = 0xffffffff;
                } else {
                    v12 = *(uint32_u *)&local_d8[4];
                }
            }
            sub_145026220(v11, v12, local_d8);
            v13 = v8 - *(float_u *)&local_d8[56];
            if (!(v13 > 0.0f)) {
                return v10;
            }
            *(float_u *)a2 = *(float_u *)a2 * 1.5f / v13;
            return v10;
        }
        v14 = *(uint128_t *)((void *)a1 + 112);
        local_88 = v14;
        sub_144dc3790(&local_88, local_d8);
        v15 = v4;
        v16 = (struct s_140ddff70_0 *)v3->f0x8e8_64;
        v17 = (struct s_140ddff70_0 *)((v15 >> 11) & 1 ? (v16 == NULL ? (uint64_t)a1 : (uint64_t)v16) : (uint64_t)a1);
        v18 = v17->f0x9c_32;
    } else {
        v14 = *(uint128_t *)((void *)a1 + 112);
        local_98 = v14;
        sub_144dc3790(&local_98, local_d8);
        if (v3 != NULL) {
            v19 = v3->f0x10_32;
            v20 = (struct s_140ddff70_0 *)v3->f0x8e8_64;
            v17 = (struct s_140ddff70_0 *)((v19 >> 11) & 1 ? (v20 == NULL ? (uint64_t)a1 : (uint64_t)v20) : (uint64_t)a1);
            v18 = v17->f0x9c_32;
        } else {
            v17 = a1;
            v18 = v1;
        }
    }
    v21 = sub_140de0380(v17);
    v22 = (struct s_140ddff70_34 *)sub_144dd1230(v18);
    if (v22 == NULL) {
        return 0;
    }
    v23 = sub_140de03c0(v17);
    if (!(100000000.0f > as_f32((uint32_t)v21))) {
        return 0;
    }
    if (!(as_f32((uint32_t)v23) > 0.0f)) {
        return 0;
    }
    if ((v22->f0x10_8 & 1) == 0) {
        return 0;
    }
    v24 = (struct s_140ddff70_36 *)sub_1450f21c0(v1);
    if (v24 == NULL || (int32_t)(v24->f0x4ac_32 << 28) <= 536870912) {
        v25 = (struct s_140ddff70_37 *)sub_144d9f7c0(v1);
        if (v25 != NULL) {
            if ((uint8_t)sub_14537e520(v25->f0x6e68_64) != 0) {
                v26 = sub_144e6ea40(v1);
                if (v26 == 0) {
                    return 0;
                }
                if ((uint8_t)sub_140066b50(sub_144e6e9f0(v26), 0x367c7e080) == 0) {
                    return 0;
                }
                v27 = 2.0f;
                *(float_u *)a2 = v27;
                return 1;
            }
        }
        v27 = as_f32((uint32_t)v21) - *(float_u *)&local_d8[8];
        *(float_u *)a2 = v27;
        return 1;
    }
    if (class_1462e6510__vf21((struct class_1462e6510 *)a1) == 0) {
        return 0;
    }
    v28 = (struct s_140ddff70_38 *)sub_144fa1020(v1);
    v29 = *(uint128_t *)((void *)a1 + 64);
    v30 = v28->f0xd0_32;
    v31 = *(uint128_t *)((void *)a1 + 80);
    v32 = v28->f0xd4_32;
    v33 = *(uint128_t *)((void *)a1 + 96);
    v34 = v28->f0x98_32;
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v36 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v14);
    v37 = v28->f0xd8_32;
    v38 = v28->f0x90_32;
    v39 = v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v36)));
    v40 = v28->f0x94_32;
    *(uint32_u *)a2 = 0xc0000000;
    v41 = v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v36)));
    v42 = as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2));
    v43 = as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2));
    v44 = f32_max_x86(v43, v42);
    if (!(as_f32((uint32_t)v21) >= v44)) {
        v45 = f32_min_x86(v43, v42);
        if (!(as_f32((uint32_t)v21) >= v45)) {
            return 0;
        }
        v27 = f32_fma(as_f32((uint32_t)sub_144e8f130(v21, v45, v44)), 1.8f, -0.9f);
        *(float_u *)a2 = v27;
        return 1;
    }
    v27 = 2.0f;
    *(float_u *)a2 = v27;
    return 1;
}
