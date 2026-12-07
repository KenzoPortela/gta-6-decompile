#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407ee3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/task/ai_145a67e10.h"

void sub_1407ee3c0(struct s_1407ee3c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v16, v21, v23, v30, v35, v40, v41, v44;
    int32_t v2, v7, v9, v11, v12, v13, v14;
    uint128_t v3, v17, v18, v19, v20, v24, v25, v26, v27, v28, v31, v33, v43, v46, v51;
    uint8_t v4, v49;
    uint32_t v5, v22, v32, v34, v36, v37, v38, v42, v47;
    void *v6, *v15, *v29, *v39;
    int64_t v8;
    struct s_1407ee3c0_32 *v10;
    float v45, v50;
    struct s_1407ee3c0_33 *v48;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[48];
    uint8_t local_f8[32];

    v1 = *(uint64_u *)&g_1476b4e40;
    *(uint64_u *)&g_1476b4c30 = v1;
    *(uint32_u *)&g_1476b4e00 = 0;
    v2 = a1->f0xe0_32;
    v3 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4((uint128_t)v1));
    if (__builtin_expect(!!(v2 < 1), 1)) {
        v4 = v1 >> 32;
        v5 = 0;
    } else {
        local_138 = v1;
        local_134 = v1;
        v6 = (void *)a1 + 52;
        v7 = 0;
        v8 = 0;
        v9 = v2;
        do {
            v10 = *(ptr_u *)(v6 - 52);
            if (v10 == NULL) goto continue_b3;
            local_130 = a2;
            *(ptr_u *)&local_128[40] = a1;
            v11 = *(uint32_u *)&g_1476b4c34;
            v12 = v7 / v11;
            v13 = v7 % v11;
            v14 = *(uint32_u *)&g_1476b4e00;
            *(uint64_u *)local_128 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_128[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_128[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_128[24] = 0xff7fffffff7fffff;
            *(uint32_u *)&g_1476b4e00 = v14 + 1;
            v15 = v6 - 28;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                ((fn_t)v16)(local_f8, *(uint64_u *)(v6 - 20), *(uint64_u *)(v6 - 12), local_128);
                v17 = *(uint128_t *)&local_f8[16];
                *(uint128_t *)local_128 = *(uint128_t *)local_f8;
                *(uint128_t *)&local_128[16] = v17;
            } else {
                sub_144f412b0(v10, local_128);
            }
            v18 = insert128(__clobbered_xmm5, as_u32((float)v13), 0, 32);
            v19 = *(uint128_t *)local_128;
            v20 = *(uint128_t *)&local_128[16];
            v21 = (int64_t)v14 * 112;
            v22 = local_134;
            v23 = v21 + (uint64_t)g_1476b4c40;
            v24 = insert128(__clobbered_xmm5, as_u32((float)v12), 0, 32);
            v25 = v_fsub32x4(v20, v19);
            v26 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v_shuffle32x4(v24, v18, 0, 4, -1, 3), v24, 0, 1, 2, 4), v19);
            v27 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 1, 4, 4), v_shuffle32x4(v_shuffle32x4(v24, v18, 0, 4, 2, 3), v24, 0, 1, 4, 4));
            v28 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(*(uint32_u *)&g_1476b4c30 - v12)), 0, 32);
            v29 = v6 - 36;
            v30 = *(uint64_u *)v29;
            v31 = v_fmuladd32x4(v25, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, insert128(__clobbered_xmm5, as_u32((float)(int32_t)(*(uint32_u *)&g_1476b4c34 - v13)), 0, 32), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v28, 0, 1, 2, 4), v19);
            if (__builtin_expect(!!(v30 != 0), 0)) {
                v32 = *(uint32_u *)(v6 - 4);
                v33 = *(uint128_u *)v15;
                v34 = local_138;
                v35 = *(uint64_u *)(v6 - 12);
                v36 = *(uint32_u *)v6;
                *(uint128_t *)v23 = v27;
                *(uint128_t *)(g_1476b4c50 + v21) = v26;
                *(uint128_t *)(g_1476b4c60 + v21) = v31;
                *(uint8_t *)(g_1476b4c70 + v21) = 0;
                *(uint64_u *)(g_1476b4c78 + v21) = 0;
                v37 = (v34 & 0xffff8000) + 1;
                *(uint16_u *)(g_1476b4c80 + v21) = v37;
                *(uint64_u *)(g_1476b4c88 + v21) = v30;
                local_138 = v37;
                *(uint128_t *)(g_1476b4c90 + v21) = v33;
                *(uint64_u *)(g_1476b4ca0 + v21) = v35;
                *(uint32_u *)(g_1476b4ca8 + v21) = v32;
                *(uint32_u *)(g_1476b4cac + v21) = v36;
                v38 = (uint32_t)(v20 >> 64);
            } else {
                v39 = (void *)v10->f0x28_64;
                *(uint128_t *)v23 = v27;
                *(uint128_t *)(g_1476b4c50 + v21) = v26;
                *(uint128_t *)(g_1476b4c60 + v21) = v31;
                *(uint8_t *)(g_1476b4c70 + v21) = 0;
                v40 = local_130;
                v41 = v21 + (uint64_t)g_1476b4c80;
                v42 = (v22 & 0xffff8000) + 1;
                local_134 = v42;
                *(ptr_u *)(g_1476b4c78 + v21) = v39;
                *(uint16_u *)v41 = v42;
                *(v256_u *)(g_1476b4c88 + v21) = v256(0, 0, 0, 0);
                *(uint32_u *)(g_1476b4ca8 + v21) = 0xff7fffff;
                VCALL(v39, 12)(v39, v10, v40, v41);
                v38 = (uint32_t)(v20 >> 64);
            }
            v43 = v_fmul32x4(v25, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v44 = (int64_t)v14 * 72;
            v45 = as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2));
            *(uint128_u *)(g_1476b4e54 + v44) = insert128(v19, (uint64_t)v_fdiv32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v43), 64, 64);
            *(uint32_u *)(g_1476b4e68 + v44) = v38;
            *(float_u *)(g_1476b4e6c + v44) = v45 + v45;
            if (__builtin_expect(!!(*(uint64_u *)v29 != 0), 0)) {
                v46 = 0;
                v47 = *(uint32_u *)(v6 - 4);
            } else {
                v48 = (struct s_1407ee3c0_33 *)((void * (*)(FD_ANYARGS))sub_144f80af0)(v10->f0x9c_32, 0);
                v47 = v_shuffle64x2(v19, v19, 1, 2);
                if (v48 == NULL) {
                    v46 = 0;
                } else if ((uint8_t)(v10->f0xfa_8 - 9) > 2) {
                    v46 = 0;
                } else {
                    v49 = v48->f0x610_8;
                    if (__builtin_expect(!!((v49 & 2) == 0), 0)) {
                        v46 = 0;
                    } else {
                        if (__builtin_expect(!!((v49 & 1) != 0), 0)) {
                            *(uint8_t *)(g_1476b4c70 + v21) = 1;
                        }
                        v50 = v48->f0x514_f32;
                        if (__builtin_expect(!!(v50 > 0.0f), 0)) {
                            *(uint8_t *)(g_1476b4c70 + v21) = 0;
                            ((void (*)(FD_ANYARGS))sub_145a67e10)(v10->f0x9c_32, 0,   &v51);
                            v46 = (uint128_t)as_u32(v50);
                            v47 = v51;
                        } else {
                            v46 = (uint128_t)as_u32(v50);
                        }
                    }
                }
            }
            v7 = v7 + 1;
            sub_1407ee850((void *)&g_1476b4e70 + v44, v10, v46);
            a1 = *(ptr_u *)&local_128[40];
            *(uint32_u *)(g_1476b4e64 + v44) = v47;
            v9 = a1->f0xe0_32;
            a2 = local_130;
        continue_b3:
            v8 = v8 + 1;
            v6 = v6 + 56;
        } while (v8 < v9);
        v1 = *(uint64_u *)&g_1476b4c30;
        v4 = v1 >> 32;
        v5 = (uint8_t)v7;
        v3 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4((uint128_t)v1));
    }
    *(uint64_u *)&g_1476b4f74 = 0x7fff7fff;
    *(uint32_u *)&g_1476b4e48 = ((uint32_t)v4 << 16) | ((uint16_t)((uint32_t)v1 << 8) | (((uint32_t)*(uint8_t *)&g_1476b4e4b << 24) | v5));
    *(uint64_u *)&g_1476b4e4c = v3;
    return;
}

void sub_1407ee850(struct s_1407ee850_0 *a1, struct s_1407ee850_1 *a2, float a3)
{
    struct s_1407ee850_32 *v1;
    uint128_t v2, v3, v4;

    v1 = (struct s_1407ee850_32 *)a2->f0x20_64;
    v2 = *(uint128_t *)((void *)a2 + 80);
    v3 = v_shuffle32x4(*(uint128_t *)((void *)a2 + 64), v2, 0, 1, 2, 4);
    v4 = v_fmul32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)((void *)v1 + 64), *(uint128_u *)((void *)v1 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)((void *)v1 + 848));
    a1->f0x0_64 = v4;
    a1->f0x8_32 = (uint32_t)(v4 >> 64);
    a1->f0x24_32 = as_u32(a3);
    *(uint128_u *)((void *)a1 + 12) = v3;
    a1->f0x1c_64 = v_shuffle32x4(v2, v2, 1, 2, 6, 7);
    a1->f0x28_32 = v1->f0x360_32;
    return;
}
