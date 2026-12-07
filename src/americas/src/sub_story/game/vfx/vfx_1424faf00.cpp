#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424faf00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14086ec80.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/vfx/vfx_1448a3300.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd120.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14540e280.h"

void class_1461fa1c0::vf0(struct s_1424faf00_1 *a2)
{
    int32_t v1;
    void *v2, *v19;
    struct s_1424faf00_32 *v3;
    struct s_1424faf00_33 *v4;
    struct s_1424faf00_34 *v5;
    uint128_t v6, v9, v10, v11, v12, v18, v20, v21, v22, v23, v24, v26, v31;
    uint32_t v7;
    uint64_t v8, v17;
    struct s_1424faf00_37 *v13;
    struct s_1424faf00_39 *v14;
    uint16_t v15, v16;
    uint8_t v25;
    float v27, v28, v29, v30;
    uint8_t local_110[6];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2->f0x140_32;
    if (v1 < 0 || v1 >= (int32_t)this->f0x74_32) {
        return;
    }
    v2 = ((char *)((void *)this)) + ((int64_t)v1 << 3);
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v2)) + 760)));
    v4 = ((struct s_1415d3270_34 *)(*(ptr_u *)(((char *)(v2)) + 0x3f40)));
    v5 = (struct s_1424faf00_34 *)sub_144ebd120(((char *)((void *)this)) + 0x2e30, (uint32_t)v1);
    if ((uint8_t)sub_145192460(v3->f0x11a8_16) != 0) {
        v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v6 = *(uint128_t *)(((char *)((void *)v5)) + 80);
    }
    sub_14540e280(*(uint32_u *)(v3->f0x1160_64 + 156), v3->f0x11ae_16, ((struct s_1402c5990_0 *)(local_110)));
    v7 = *(uint32_u *)local_110;
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
        v9 = 0x3f80000000000000;
        v10 = 0x3f800000;
        v11 = u128(0x3f800000, 0x0);
        v12 = 0;
    } else {
        v13 = ((struct s_1424faf00_37 *)(*(ptr_u *)v8));
        if (v13 == NULL) {
            v9 = 0x3f80000000000000;
            v10 = 0x3f800000;
            v11 = u128(0x3f800000, 0x0);
            v12 = 0;
        } else {
            v14 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v13->f0x8_64 + 32)));
            if (v14 == NULL) {
                v9 = 0x3f80000000000000;
                v10 = 0x3f800000;
                v11 = u128(0x3f800000, 0x0);
                v12 = 0;
            } else if (v14->f0x10_8 != 6) {
                v9 = 0x3f80000000000000;
                v10 = 0x3f800000;
                v11 = u128(0x3f800000, 0x0);
                v12 = 0;
            } else {
                v15 = *(uint16_u *)&local_110[4];
                if (v15 == 0xfffe) {
                    v9 = 0x3f80000000000000;
                    v10 = 0x3f800000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0;
                } else {
                    v16 = (uint16_t)sub_1403dc2f0(v13, v15);
                    if (v16 == 0xffff) {
                        v9 = 0x3f80000000000000;
                        v10 = 0x3f800000;
                        v11 = u128(0x3f800000, 0x0);
                        v12 = 0;
                    } else if (v16 >= v14->f0x9a_16) {
                        v9 = 0x3f80000000000000;
                        v10 = 0x3f800000;
                        v11 = u128(0x3f800000, 0x0);
                        v12 = 0;
                    } else {
                        v17 = v14->f0x78_64 + ((uint32_t)v16 << 6);
                        v9 = *(uint128_t *)(v17 + 16);
                        v10 = *(uint128_t *)v17;
                        v11 = *(uint128_t *)(v17 + 32);
                        v12 = *(uint128_t *)(v17 + 48);
                    }
                }
            }
        }
    }
    v18 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v19 = ((char *)((void *)this)) + ((int64_t)v1 << 4);
    v20 = *(uint128_t *)(((char *)(v19)) + 7552);
    v21 = *(uint128_t *)(((char *)(v19)) + 7904);
    v22 = v_fsub32x4(*(uint128_t *)(((char *)(v19)) + 0x2720), v12);
    v23 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
    v24 = (uint32_t)v22;
    local_a8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v23, v18, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v23, v18, 0, 4, 1, 5))));
    sub_1410d8cb0(((struct s_140014c60_34 *)(a2)), &local_a8, 1);
    local_b8 = v21;
    local_c8 = v20;
    sub_1448a3300(((struct s_140014c60_34 *)(a2)), ((struct s_140005a50_0 *)(&local_c8)), ((struct s_140005a50_0 *)(&local_b8)));
    if ((uint8_t)sub_144fbcfc0(v3->f0xa0_32, ((struct s_1400016d0_33 *)(v3->f0x110_64)), 0) == 0) {
        v25 = 0;
    } else {
        v26 = v_fmul32x4(v6, v6);
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        v25 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27)) > 0.0f;
    }
    a2->f0x130_8 = (a2->f0x130_8 & 0xfe) | v25;
    *(v256_u *)(((char *)((void *)a2)) + 144) = v256(0, 0, 0, 0);
    v29 = (v5->f0x3c_f32 + v5->f0x38_f32 + v5->f0x40_f32) / v3->f0x1290_f32;
    sub_14086ec80(v3, ((uint64_t)(local_d8)), ((uint64_t)(local_e8)), ((uint64_t)(local_f8)), ((uint64_t)(local_108)));
    v30 = v4->f0xdc_f32;
    v31 = v_shuffle32x4(insert128(v6, as_u32(as_f32((uint32_t)v6) * *(float_u *)local_d8 * v30), 0, 32), (uint128_t)as_u32(f32_min_x86(v30 * *(float_u *)&local_d8[4], as_f32(as_u32(v29) & 0x7fffffff)) * as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))), 0, 4, -1, -1);
    *(v256_u *)(((char *)((void *)a2)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 192) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 240) = v31;
    *(uint128_t *)(((char *)((void *)a2)) + 256) = 0;
    return;
}
