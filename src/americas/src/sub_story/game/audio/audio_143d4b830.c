#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d4b830.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

uint64_t sub_143d4b830(uint64_t a1, struct s_143d4b830_1 *a2, uint64_t a3, struct s_143d4b830_3 *a4)
{
    uint32_t v1;
    struct s_143d4b830_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v19, v21, v22, v26, v28, v29, v30, v32,
        v34, v36;
    void *v9, *v16, *v27, *v31, *v35;
    int32_t v10, v23;
    uint64_t v13, v24;
    struct s_143d4b830_33 *v14;
    struct s_143d4b830_34 *v20;
    struct s_143d4b830_35 *v25;
    float v33;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = *(uint32_u *)&g_1492e156c;
    if (v1 == 1) {
        v2 = (struct s_143d4b830_32 *)sub_14515d910(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = *(uint128_t *)a4;
            v4 = *(uint128_t *)((void *)a4 + 16);
            v5 = v_fadd32x4(v3, u128(0x80000000be4ccccd, 0x8000000080000000));
            v6 = v_fmax_x86_32x4(v5, v4);
            v7 = v_fadd32x4(v6, u128(0x3e4ccccd, 0x0));
            *(uint128_t *)a4 = v_fmin_x86_32x4(v7, v_fmin_x86_32x4(v5, v3));
            v8 = v_fmax_x86_32x4(v7, v6);
            v9 = (void *)v2;
        } else {
            v10 = v2->f0x94_32;
            if (v10 < 1) {
                v11 = *(uint128_t *)a4;
                v12 = *(uint128_t *)((void *)a4 + 16);
                v9 = (void *)v2;
            } else {
                v13 = 0;
                do {
                    v14 = *(ptr_u *)(v2->f0x98_64 + (v13 << 3));
                    v9 = (void *)sub_144dc2420(v14->f0x1160_64, (uint16_t)v14->f0x11a0_32, local_58);
                    v15 = *(uint128_t *)local_58;
                    v13 = v13 + 1;
                    v11 = v_fmin_x86_32x4(v15, *(uint128_u *)a4);
                    *(uint128_t *)a4 = v11;
                    v16 = (void *)a4 + 16;
                    v12 = v_fmax_x86_32x4(v15, *(uint128_u *)v16);
                    *(uint128_t *)v16 = v12;
                } while ((uint64_t)v10 != v13);
            }
            v17 = v_fadd32x4(v11, u128(0x80000000be4ccccd, 0x8000000080000000));
            v18 = v_fmax_x86_32x4(v17, v12);
            v19 = v_fadd32x4(v18, u128(0x3e4ccccd, 0x0));
            *(uint128_t *)a4 = v_fmin_x86_32x4(v19, v_fmin_x86_32x4(v17, v11));
            v8 = v_fmax_x86_32x4(v19, v18);
        }
    } else if (v1 != 0) {
        v20 = (struct s_143d4b830_34 *)sub_14515d910(a2->f0x9c_32);
        if (v20 == NULL) {
            v21 = *(uint128_t *)a4;
            v22 = *(uint128_t *)((void *)a4 + 16);
        } else {
            v23 = v20->f0x94_32;
            if (v23 < 1) {
                v21 = *(uint128_t *)a4;
                v22 = *(uint128_t *)((void *)a4 + 16);
            } else {
                v24 = 0;
                do {
                    v25 = *(ptr_u *)(v20->f0x98_64 + (v24 << 3));
                    sub_144dc2420(v25->f0x1160_64, (uint16_t)v25->f0x11a0_32, &local_68);
                    v26 = local_68;
                    v24 = v24 + 1;
                    v21 = v_fmin_x86_32x4(v26, *(uint128_u *)a4);
                    *(uint128_t *)a4 = v21;
                    v27 = (void *)a4 + 16;
                    v22 = v_fmax_x86_32x4(v26, *(uint128_u *)v27);
                    *(uint128_t *)v27 = v22;
                } while ((uint64_t)v23 != v24);
            }
        }
        v28 = v_fadd32x4(v21, u128(0x80000000be4ccccd, 0x8000000080000000));
        v29 = v_fmax_x86_32x4(v28, v22);
        v30 = v_fadd32x4(v29, u128(0x3e4ccccd, 0x0));
        *(uint128_t *)a4 = v_fmin_x86_32x4(v30, v_fmin_x86_32x4(v28, v21));
        v31 = (void *)a4 + 16;
        *(uint128_t *)v31 = v_fmax_x86_32x4(v30, v29);
        v9 = (void *)class_1462e6510__vf70((struct class_1462e6510 *)a2, local_58);
        v32 = *(uint128_t *)a4;
        v33 = a4->f0x14_f32 + *(float_u *)&local_58[20];
        *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v32, (uint128_t)as_u32((a4->f0x4_f32 + *(float_u *)&local_58[4]) * 0.5f), 0, 4, 2, 3), v32, 0, 1, 6, 4);
        v34 = *(uint128_t *)v31;
        v8 = v_shuffle32x4(v_shuffle32x4(v34, (uint128_t)as_u32(v33 * 0.5f), 0, 4, 2, 3), v34, 0, 1, 6, 4);
    } else {
        v9 = (void *)class_1462e6510__vf70((struct class_1462e6510 *)a2, local_58);
        *(uint128_t *)a4 = *(uint128_t *)local_58;
        v35 = (void *)a4 + 16;
        *(uint128_t *)v35 = *(uint128_t *)&local_58[16];
        v36 = *(uint128_t *)v35;
        v8 = v_shuffle32x4(v_shuffle32x4(v36, (uint128_t)as_u32(a4->f0x8_f32 + 0.5f), 0, 1, 4, 3), v36, 0, 1, 2, 4);
    }
    *(uint128_t *)((void *)a4 + 16) = v8;
    return (uint64_t)v9;
}
