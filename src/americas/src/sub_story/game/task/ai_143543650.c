#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143543650.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/physics/physics_14060a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"
#include "americas/src/sub_story/game/scene/scene_14060a940.h"
#include "americas/src/sub_story/game/physics/physics_14060a9e0.h"
#include "americas/src/sub_story/game/physics/physics_14060aa60.h"
#include "americas/src/sub_story/game/physics/physics_14060ab30.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_140d2c120.h"

uint64_t sub_143543650(struct s_143543650_0 *a1, struct s_143543650_1 *a2, struct s_143543650_2 *a3)
{
    uint64_t v1, v2, v4, v10, v20, v26, v37, v38, v43, v44, v47, v48;
    int32_t v3, v5, v11, v17;
    uint32_t v6, v7, v9, v22, v23, v36, v46;
    void *v8, *v13, *v18, *v19, *v21, *v25, *v35, *v39, *v40, *v41, *v42, *v45, *v49, *v50, *v51, *v52;
    struct s_143543650_32 *v12;
    uint128_t v14, v15, v24, v27, v28, v29, v30, v31, v32, v33, v34;
    float v16;
    uint32_t local_9c;

    v1 = sub_14060a9e0(a1);
    a1->f0x2030_32 = 64;
    if ((int32_t)a2->f0x3000_32 > 1) {
        a1->f0x2030_32 = 192;
        v2 = sub_14060aa60(a1, a3);
        v3 = a2->f0x3000_32;
        v4 = (uint32_t)v2;
        v5 = a1->f0x10_32 - (uint32_t)v2;
        v6 = v3 < v5 ? v3 : v5;
        local_9c = v6;
        if ((int32_t)v6 < 1) {
            v7 = v4;
            v1 = v2;
        } else {
            v8 = (void *)a1 + 32;
            v9 = v4;
            v10 = (uint64_t)v6 * 48 - 48;
            for (;;) {
                v11 = a1->f0x14_32;
                if ((int32_t)v9 >= v11) {
                    a1->f0x14_32 = v11 + 1;
                    v12 = v8 + ((uint64_t)(uint32_t)v11 << 6);
                    *(uint64_u *)((void *)v12 + 16) = 0;
                    *(uint32_u *)((void *)v12 + 32) = 0xffffffff;
                } else {
                    v12 = v8 + ((uint64_t)v9 << 6);
                }
                sub_14060a860(v12);
                v13 = (void *)a2 + v10;
                v14 = *(uint128_t *)v13;
                *(uint128_t *)v12 = v_shuffle32x4(v14, *(uint128_u *)v12, 0, 1, 2, 7);
                *(uint128_t *)v12 = v_shuffle32x4(v14, *(uint128_u *)&a3->f0x20_32, 0, 1, 2, 7);
                sub_14060a900(v12, a3->f0x20_32);
                sub_14060a8c0(v12, a3->f0x20_32);
                if (v10 == 0) break;
                v15 = v_fsub32x4(*(uint128_t *)(v13 - 48), *(uint128_u *)v13);
                v12->f0x31_8 = f32_to_i32_trunc(f32_fma(40.743664f, as_f32((uint32_t)as_u128(atan2f(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v15, v15, 1, 1, 3, 3)))), 256.5f));
                v9 = v9 + 1;
                v10 = v10 - 48;
            }
            v16 = f32_fma(*(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(v8 + ((uint64_t)(a1->f0x14_32 - 1) << 6) + 49) << 4)), 40.743664f, 256.5f);
            v17 = f32_to_i32_trunc(v16);
            v12->f0x31_8 = v17;
            v7 = v9 + 1;
            v1 = (uint32_t)v17;
        }
        if ((int32_t)v7 < 2) {
            return v1;
        }
        v18 = (void *)a1 + (v4 << 6);
        sub_14060a940(v18 + 32, insert128(0xbfc90fdb, as_u32(-1.5707964f + *(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(v18 + 81) << 4))), 0, 32));
        v19 = (void *)a1 + ((uint64_t)v7 << 6);
        sub_14060a940(v19 - 32, insert128(0xbfc90fdb, as_u32(-1.5707964f + *(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(v19 + 17) << 4))), 0, 32));
        if ((int32_t)((uint32_t)v2 + 1) < (int32_t)v7) {
            v20 = *(uint64_u *)atan2f;
            v21 = (void *)a1 + 32;
            v22 = v7 - 1;
            do {
                v23 = (uint32_t)v4 + 1;
                v24 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v21 + ((uint64_t)(uint32_t)v4 << 6) + 49) << 4));
                v25 = v21 + ((uint64_t)v23 << 6);
                v26 = (uint32_t)*(uint8_t *)(v25 + 49) << 4;
                v27 = v_fadd32x4(v24, *(uint128_u *)(g_1466dea90 + v26));
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v32 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30);
                v33 = v_select32x4(v32, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), v24);
                v34 = ((fn_t)v20)(v26, v_shuffle32x4(v33, v33, 1, 1, 3, 3), v32, v31);
                sub_14060a940(v25, insert128(v34, as_u32(as_f32((uint32_t)v34) + -1.5707964f), 0, 32));
                v4 = v23;
            } while (v22 != v23);
        }
        v35 = (void *)a1 + 8224;
        *(uint128_t *)v35 = *(uint128_t *)a3;
        *(uint128_t *)v35 = v_shuffle32x4(*(uint128_t *)v35, *(uint128_u *)((void *)a3 + 48), 0, 1, 2, 7);
        v36 = a1->f0x14_32;
        if (v36 >= v6) {
            if (v36 > v6) {
                v37 = (uint64_t)v36 << 6;
                v38 = (uint64_t)v6 << 6;
                do {
                    v39 = (void *)a1 + v38;
                    v40 = v39 + 57;
                    *(uint8_t *)v40 = *(uint8_t *)v40 & 0xed;
                    v41 = v39 + 48;
                    v42 = *(ptr_u *)v41;
                    if (v42 != NULL) {
                        VCALL(v42, 0)(v42, 1);
                        *(uint64_u *)v41 = 0;
                    }
                    v38 = v38 + 64;
                } while (v37 != v38);
            }
        } else {
            v43 = (uint64_t)v6 << 6;
            v44 = (uint64_t)v36 << 6;
            do {
                v45 = (void *)a1 + v44;
                *(uint64_u *)(v45 + 48) = 0;
                *(uint32_u *)(v45 + 64) = 0xffffffff;
                v44 = v44 + 64;
            } while (v43 != v44);
        }
        a1->f0x14_32 = v6;
        v1 = sub_14060ab30(a1, a3->f0x54_32);
        a1->f0x2031_8 = a1->f0x2031_8 | 1;
    } else {
        v46 = a1->f0x14_32;
        if (v46 == 0) {
            a1->f0x10_64 = 128;
            return v1;
        }
        v47 = (uint64_t)v46 << 6;
        v48 = 0;
        do {
            v49 = (void *)a1 + v48;
            v50 = v49 + 57;
            *(uint8_t *)v50 = *(uint8_t *)v50 & 0xed;
            v51 = v49 + 48;
            v52 = *(ptr_u *)v51;
            if (v52 != NULL) {
                v1 = VCALL(v52, 0)(v52, 1);
                *(uint64_u *)v51 = 0;
            }
            v48 = v48 + 64;
        } while (v47 != v48);
        a1->f0x10_64 = 128;
    }
    return v1;
}
