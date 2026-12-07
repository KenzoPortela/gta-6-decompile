#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7daf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_142c22ac0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/audio/audio_144e7de70.h"
#include "americas/src/sub_story/game/audio/audio_144e7dec0.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

uint128_t sub_144e7daf0(struct class_1462e68f0 *a1, uint32_t a2, struct s_14502bb20_0 *a3)
{
    struct s_144e7daf0_32 *v1;
    struct s_144e7daf0_33 *v2;
    struct s_1451e3ff0_1 *v3;
    uint64_t v4, v5, v6;
    uint32_t v7, v8, v9, v16, v23;
    struct s_144e7daf0_34 *v10;
    struct s_144e7daf0_35 *v11, *v18;
    uint128_t v12, v28, v29;
    float v13, v14, v15, v19, v20, v21, v22, v25, v26, v27;
    struct s_144dd3550_0 *v17;
    struct s_144dd3550_0 *v24;
    uint8_t local_78[20];
    uint32_t local_5c;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144e7daf0_32 *)sub_144e7de50(a1, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144e7daf0_33 *)sub_144e7de70(class_1462e68f0__vf44(a1));
    if (v2 == NULL) {
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0xffffffff00000000;
        *(uint32_u *)&local_78[16] = 0;
        if ((uint8_t)sub_145412a40(local_78, (uint64_t)v1->f0x18_32 | 0xffffffff00000000) == 0) {
            return 0;
        }
        v3 = *(ptr_u *)local_78;
        v4 = sub_145352f90(v3);
        if (v3 == NULL) {
            return 0;
        }
        if ((int32_t)v4 < 1) {
            return 0;
        }
        v5 = 0;
        v6 = (uint32_t)v4 - 1;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_145352f70(v3, v7);
            if (v8 < 0x6e24e5b7) {
                v5 = v7 + 1;
            } else {
                if (v8 == 0x6e24e5b7) {
                    sub_1451e3fc0(&local_5c, v3, v7);
                    v9 = local_5c;
                    if (v9 + 2 < 3 || v9 == *(uint32_u *)&g_149e2d230) {
                        return 0;
                    }
                    v2 = (struct s_144e7daf0_33 *)sub_144dd3550(sub_144ddb100(0), v9, 272);
                    if (v2 != NULL) goto L_b3;
                    return 0;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        return 0;
    }
L_b3:
    v10 = (struct s_144e7daf0_34 *)sub_144e7dec0(a1);
    if (v10 == NULL) {
        if (a3 == NULL) {
            v11 = NULL;
            v12 = 0x3f800000;
            v13 = *(float_u *)(g_1475a0c68 + ((uint64_t)*(uint8_t *)&g_1475a0c74 << 2));
            goto L_b6;
        }
        sub_14502bbc0(a3, local_78);
        v12 = *(uint32_u *)local_78;
        sub_14502bd60(a3, local_78);
        v13 = *(float_u *)local_78;
        v11 = NULL;
    } else {
        v13 = v10->f0x39c_f32;
        v11 = (struct s_144e7daf0_35 *)v10->f0x1c8_64;
        v12 = v10->f0x3a4_32;
    }
    if (0.0f > v13) {
        v13 = *(float_u *)(g_1475a0c68 + ((uint64_t)*(uint8_t *)&g_1475a0c74 << 2));
    }
L_b6:
    if (!(v13 > 1.0f)) {
        if (!(0.0f > v13)) {
            if (v11 == NULL) {
                if (a3 != NULL) {
                    sub_14502bb20(a3, local_78);
                    v11 = *(ptr_u *)local_78;
                    if (v11 != NULL) {
                        v14 = f32_max_x86(0.0f, v2->f0x20_f32);
                        v15 = f32_max_x86(v14, v11->f0x2c_f32);
                        goto L_b11;
                    }
                }
                v16 = v2->f0x24_32;
                v17 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v16, local_78);
                v18 = (struct s_144e7daf0_35 *)sub_144dd3550(v17, *(uint32_u *)local_78, 289);
                v15 = f32_max_x86(0.0f, v2->f0x20_f32);
                if (v18 == NULL) goto L_b12;
                v15 = f32_max_x86(v15, v18->f0x2c_f32);
                v19 = v18->f0x38_f32;
                v12 = (uint128_t)as_u32(f32_fma(v13, v18->f0x3c_f32 - v19, v19) * as_f32((uint32_t)v12));
                goto L_b12;
            }
            v20 = f32_max_x86(0.0f, v2->f0x20_f32);
            v15 = f32_max_x86(v20, v11->f0x2c_f32);
        L_b11:
            v21 = v11->f0x38_f32;
            v12 = (uint128_t)as_u32(f32_fma(v13, v11->f0x3c_f32 - v21, v21) * as_f32((uint32_t)v12));
            goto L_b12;
        }
    }
    if (v11 == NULL) {
        if (a3 != NULL) {
            sub_14502bb20(a3, local_78);
            v11 = *(ptr_u *)local_78;
            if (v11 != NULL) {
                v22 = f32_max_x86(0.0f, v2->f0x20_f32);
                goto L_b39;
            }
        }
        v23 = v2->f0x24_32;
        v24 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v23, local_78);
        v11 = (struct s_144e7daf0_35 *)sub_144dd3550(v24, *(uint32_u *)local_78, 289);
        v15 = f32_max_x86(0.0f, v2->f0x20_f32);
        if (v11 != NULL) {
            v25 = as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13)));
            v15 = f32_max_x86(v15, v11->f0x2c_f32);
            goto L_b48;
        }
        goto L_b12;
    }
    v22 = f32_max_x86(0.0f, v2->f0x20_f32);
L_b39:
    v25 = as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13)));
    v15 = f32_max_x86(v22, v11->f0x2c_f32);
L_b48:
    v26 = v11->f0x38_f32;
    v12 = (uint128_t)as_u32(f32_fma(v25, v11->f0x3c_f32 - v26, v26) * as_f32((uint32_t)v12));
L_b12:
    v27 = as_f32((uint32_t)v12) * v15;
    v28 = insert128(v12, as_u32(v27), 0, 32);
    if ((uint8_t)a2 != 0) {
        v29 = insert128(v12, as_u32(v27 + 10.0f), 0, 32);
    } else {
        v29 = v28;
    }
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v27), v29, v28);
}
