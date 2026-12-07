#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/task/ai_14178f760.h"
#include "americas/src/sub_story/game/peds/peds_14380c9d0.h"
#include "americas/src/sub_story/game/peds/peds_14380ca00.h"
#include "americas/src/sub_story/game/peds/peds_14380ca60.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/frontend/frontend_145802570.h"
#include "americas/src/sub_story/game/frontend/frontend_1458025a0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

uint64_t sub_1419ecd20(uint64_t a1, struct s_1419ecd20_1 *a2, struct s_1419ecd20_2 *a3, uint128_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint32_t v1, v55;
    uint8_t v2, v3, v4, v5;
    uint64_t v6, v7, v8, v9, v11, v15, v17, v18, v19, v21, v23, v24, v25, v31, v33, v43, v44, v45, v51,
        v52, v53;
    struct s_1452f6e20_2 *v10, *v20, *v26, *v46, *v54;
    float v12, v13, v16, v22, v27, v28, v29, v32, v34, v36, v47, v48, v49, v57;
    struct s_1419ecd20_35 *v14;
    uint128_t v30, v35, v37, v38, v39, v40, v41, v42, v50;
    bool v56;
    uint8_t local_b8[48];

    v1 = a9;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = a5;
    v6 = ((uint64_t)(sub_144f1bf10(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156))));
    if (v6 == 0) {
        return v6;
    }
    if (v5 != 0) {
        sub_1419ed230(a3, a2);
    }
    v7 = a2->f0x0_64;
    v8 = a2->f0x8_64;
    v9 = a2->f0x28_64;
    v10 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_b8)), v7, v10, ((void *)(v9)), v8);
    v11 = ((uint64_t)(sub_144fb42c0(&g_149e487e0, ((struct s_140252dd0_1 *)(local_b8)))));
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v12 = *(float_u *)v11;
        if (v12 >= 0.0f) {
            v13 = *(float_u *)(((char *)(sub_145105480(a2))) + 16);
            v14 = (struct s_1419ecd20_35 *)sub_145105480(a2);
            v15 = v14->f0x8_64;
            if (v15 == 0) {
                v15 = *(uint64_u *)(v14->f0x0_64 + 16) + 8;
            }
            v16 = *(float_u *)v15;
            v17 = a2->f0x0_64;
            v18 = a2->f0x8_64;
            v19 = a2->f0x28_64;
            v20 = (struct s_1452f6e20_2 *)a2->f0x20_64;
            *(uint128_t *)local_b8 = 0;
            *(uint32_u *)&local_b8[16] = 0;
            *(uint128_u *)&local_b8[24] = 0;
            *(uint64_u *)&local_b8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_b8)), v17, v20, ((void *)(v19)), v18);
            v21 = ((uint64_t)(sub_144fb42c0(&g_149e487f8, ((struct s_140252dd0_1 *)(local_b8)))));
            if (v13 >= v12) {
                v22 = *(float_u *)v21;
                v23 = a2->f0x0_64;
                v24 = a2->f0x8_64;
                v25 = a2->f0x28_64;
                v26 = (struct s_1452f6e20_2 *)a2->f0x20_64;
                *(uint128_t *)local_b8 = 0;
                *(uint32_u *)&local_b8[16] = 0;
                *(uint128_u *)&local_b8[24] = 0;
                *(uint64_u *)&local_b8[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_b8)), v23, v26, ((void *)(v25)), v24);
                v27 = *(float_u *)sub_144fb42c0(&g_149e487e0, ((struct s_140252dd0_1 *)(local_b8)));
                v28 = v16 - v27;
                if (v28 >= 1e-6f) {
                    v29 = (v13 - v27) / v28;
                    v30 = (uint128_t)as_u32(v22 * as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29))));
                } else {
                    v30 = (uint128_t)as_u32(v22) & (uint128_t)(uint32_t)-(int32_t)(v16 <= v13);
                }
                v31 = *(uint64_u *)&g_146df5b88;
                v32 = as_f32((uint32_t)v30) * 3.051851e-5f;
                v33 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
                *(uint64_u *)&g_146df5b88 = v33;
                v34 = (float)(int32_t)((uint32_t)v33 & 0x7fff);
                v35 = sub_14380ca00(a3);
                v36 = f32_fma(v34, v32, a3->f0x9c_f32);
                v37 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v38 = insert128(v30, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32);
                v39 = ~v38 & insert128(v37, as_u32(f32_min_x86(as_f32((uint32_t)v37), v36)), 0, 32);
                v40 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
                v41 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), v39, v40);
                ((struct class_14630dd50 *)(a3->f0xa8_64))->sub_14380c9d0((uint64_t)(v40), (uint64_t)(v38), (uint64_t)(&v42));
                ((struct class_14630dd50 *)(a3->f0xa8_64))->vf5((uint64_t)(v42), (uint64_t)(v41));
                sub_140047ce0(a3, v39);
                if (a3->f0x9c_f32 > 0.0f) {
                    sub_14380ca60(a3);
                    sub_1405d2e60(a3);
                    a3->f0x58_8 = a3->f0x58_8 & 0xfd;
                    sub_144799780(((struct s_1405d24e0_0 *)(a3)), *(uint32_u *)(a2->f0x18_64 + 156));
                }
            }
        }
    }
    if (v3 != 0) {
        sub_1405d2e60(a3);
        v43 = a2->f0x0_64;
        v44 = a2->f0x8_64;
        v45 = a2->f0x28_64;
        v46 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint128_t *)local_b8 = 0;
        *(uint32_u *)&local_b8[16] = 0;
        *(uint128_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_b8)), v43, v46, ((void *)(v45)), v44);
        v47 = *(float_u *)sub_144fb42c0(&g_149e483e0, ((struct s_140252dd0_1 *)(local_b8))) * 1.1f;
        v48 = *(float_u *)(((char *)(sub_145105480(a2))) + 16);
        if (v47 >= 1e-6f) {
            v49 = v48 / v47;
            v50 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v49 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v49), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v49), 0, 32));
        } else {
            v50 = ~(uint128_t)(uint32_t)-(int32_t)(v47 <= v48) & 0x3f800000;
        }
        v51 = a2->f0x0_64;
        v52 = a2->f0x8_64;
        v53 = a2->f0x28_64;
        v54 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint128_t *)local_b8 = 0;
        *(uint32_u *)&local_b8[16] = 0;
        *(uint128_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_b8)), v51, v54, ((void *)(v53)), v52);
        v55 = *(uint32_u *)sub_144fb42c0(&g_149e487d8, ((struct s_140252dd0_1 *)(local_b8)));
        sub_145802570(a3, v55, v50);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v56 = v1 == 2;
            if (v1 == 7) {
                v57 = 50.0f;
            } else {
                v57 = *(float_u *)(g_146180ba8 + ((uint64_t)v56 << 2));
            }
            sub_1458025a0(a3, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4) * 23.0f, v57)), 0, 32), 2);
        }
    }
    v6 = sub_1419ed220(*(uint32_u *)(a3->f0x8_64 + 48), ((struct s_1400016d0_33 *)(a3->f0x10_64)));
    if ((uint8_t)v6 != 0) {
        return sub_14178f910(a3, a2);
    }
    return v6;
}

int8_t sub_1419ed220(uint32_t a1, struct s_144e25680_0 *a2)
{
    return sub_1405d5480(a2, a1);
}

void sub_1419ed230(struct s_1419ed230_0 *a1, void *a2)
{
    struct s_1419ed230_32 *v1;
    void *v2;

    v1 = (struct s_1419ed230_32 *)a1->f0x8_64;
    if ((v1->f0x18_8 & 2) == 0) {
        return;
    }
    if (!(1e-6f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 1)))) {
        return;
    }
    if (1e-6f > *(float_u *)(a1->f0x8_64 + 12)) {
        v2 = (void *)a1->f0x0_64;
        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v2)) + 13)) == 0) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v2)) + 14)) == 0) {
                return;
            }
        }
        a1->f0x59_8 = a1->f0x59_8 | 0x81;
    }
    return;
}
