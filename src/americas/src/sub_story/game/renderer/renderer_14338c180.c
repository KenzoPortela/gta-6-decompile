#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14338c180.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b792a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"

uint64_t sub_14338c180(uint32_t a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_149813b18;
    v2 = a1 + v1;
    *(uint32_u *)a2 = v1;
    if (__builtin_expect(!!(v2 < 0x2801), 0)) {
        *(uint32_u *)&g_149813b18 = v2;
        return (uint64_t)*(uint32_u *)a2 * 60 + *(uint64_u *)&g_149813b08;
    }
    return 0;
}

void sub_14338c1b0(struct s_14338c1b0_0 *a1)
{
    struct s_14338c1b0_32 *v1;
    struct s_14338c1b0_33 *v2;
    struct s_14338c1b0_34 *v3;
    uint8_t v4, v28;
    uint32_t v5, v6, v16, v25, v29, v30, v31, v32, v48;
    bool v7, v24;
    struct s_14338c1b0_37 *v8, *v26, *v33;
    struct s_14338c1b0_38 *v9;
    uint64_t v10, v12, v13, v18, v22, v49;
    void *v11, *v50;
    float v14, v15;
    uint16_t v17, v19, v21, v23;
    struct s_1400b2470_0 *v20;
    struct s_14338c1b0_39 *v27;
    uint128_t v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    uint32_t local_bc;

    v1 = (struct s_14338c1b0_32 *)a1->f0x190_64;
    v2 = (struct s_14338c1b0_33 *)v1->f0x18_64;
    v3 = (struct s_14338c1b0_34 *)v1->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    do {
        if (*(uint64_u *)(*(uint64_u *)&g_149811ae0 + 32) == 0) break;
        v4 = v3->f0x18_8;
        v5 = v3->f0x98_32;
        v6 = v3->f0xb0_32;
        if ((uint8_t)(v4 - 1) <= 1 && *(uint64_u *)(*(uint64_u *)&g_149811ae8 + 32) == 0) break;
        v7 = v4 > 4;
        if (v7) goto continue_b51;
        if (v4 == 3) goto continue_b51;
        if (((v6 != 0) & (v5 != 0)) != 1) goto continue_b51;
        if (sub_14338c180(v6, &local_bc) == 0) goto continue_b51;
        v8 = (struct s_14338c1b0_37 *)sub_1401377e0(*(uint64_u *)&g_149811ae0, 112);
        if (v8 != NULL) {
            *(uint128_t *)v8 = 0;
            v8->f0x10_64 = 0;
            *(v256_u *)((void *)v8 + 32) = v256(0, 0, 0, 0);
            *(uint64_u *)&v8->f0x40_32 = 0x3f800000bf800000;
            *(uint64_u *)((void *)v8 + 72) = 0x4040000000000000;
            v8->f0x50_64 = 0x4040000000000000;
            v8->f0x58_32 = 0xfffcffff;
            v8->f0x68_16 = 0xffff;
            v8->f0x6a_8 = 255;
            v8->f0x6b_8 = (v8->f0x6b_8 & 0xf2) | 4;
        }
        v9 = *(ptr_u *)&g_149811ae0;
        v10 = ((int64_t)(int32_t)(((uint64_t)v8 - v9->f0x10_64) / v9->f0x28_64) << 2) + (uint64_t)g_149811b08;
        v8->f0x60_64 = v10;
        *(uint32_u *)v10 = 0;
        v11 = (void *)v8 + 32;
        *(uint128_t *)v11 = v_shuffle32x4(0, *(uint128_u *)&a1->f0x10_32, 4, 5, 6, 3);
        v12 = *(uint64_u *)&g_14ab4e7c0;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v13;
        v8->f0x44_f32 = f32_fma(2.3841864e-8f, (float)(int32_t)((uint32_t)v13 & 0x7fffff), 1.0f);
        v14 = *(float_u *)((void *)v1 + ((uint64_t)((uint32_t)v1->f0x49_8 & 1) << 3) + 40);
        v8->f0x40_f32 = v14;
        v8->f0x6b_8 = (v8->f0x6b_8 & 0xef) | ((!f32_lessgreater(v14, -1.0f) & !f32_unordered(v14, -1.0f)) << 4);
        v15 = v1->f0x2c_f32;
        v8->f0x4c_f32 = v15;
        if (v15 > 0.0f) {
            v16 = 0;
        } else {
            v16 = *(uint32_u *)v10;
        }
        *(uint32_u *)v10 = v16;
        v8->f0x54_32 = v1->f0x30_32;
        v8->f0x58_32 = v3->f0x60_32;
        v8->f0x6a_8 = v1->f0x48_8;
        if (__builtin_expect(!!((void *)&v8->f0x68_16 != &v1->f0x38_16), 1)) {
            v17 = v1->f0x38_16;
            if (v17 <= 8963) {
                v18 = ((uint64_t)v17 << 1) + (uint64_t)g_149e4a210;
                v19 = atomic_add16(v18, 1);
            }
            v20 = (struct s_1400b2470_0 *)sub_144fab510();
            v21 = v8->f0x68_16;
            if (v21 <= 8963) {
                v22 = ((uint64_t)v21 << 1) + (uint64_t)g_149e4a210;
                v23 = atomic_add16(v22, 0xffff);
                if (v23 == 1) {
                    sub_1400b2470(v20, v21);
                }
            }
            v8->f0x68_16 = v1->f0x38_16;
        }
        v8->f0x6b_8 = v8->f0x6b_8 | 2;
        v8->f0x14_32 = 0;
        v8->f0x10_32 = local_bc;
        v8->f0x8_64 = 0;
        v24 = v4 == 4;
        if (v24) {
            v25 = ((uint64_t)v24 << 1) + 1;
        } else if (v4 == 2) {
            v25 = v4;
        } else {
            if (v4 != 1) {
                v26 = (struct s_14338c1b0_37 *)v2->f0x8_64;
                v8->f0x0_64 = (uint64_t)v26;
                if (v26 != NULL) {
                    v26->f0x8_64 = (uint64_t)v8;
                }
                v2->f0x8_64 = (uint64_t)v8;
                goto L_b42;
            }
            v25 = ((uint64_t)v24 << 1) + 1;
        }
        v27 = (struct s_14338c1b0_39 *)v2->f0x18_64;
        v28 = v3->f0x78_8;
        v29 = v3->f0x70_32;
        v30 = v3->f0x74_32;
        v31 = v3->f0x8_32;
        v32 = v3->f0x64_32;
        while (v27 != NULL) {
            if (v27->f0xc_32 == v31 && v27->f0x8_32 == v25 && v27->f0x10_32 == v32 && v27->f0x18_32 == v30 && v27->f0x1c_32 == v29 && v27->f0x14_8 == v28) goto L_b36;
            v27 = (struct s_14338c1b0_39 *)v27->f0x0_64;
        }
        v27 = (struct s_14338c1b0_39 *)sub_1401377e0(*(uint64_u *)&g_149811ae8, 112);
        if (v27 != NULL) {
            v27->f0x0_64 = 0;
            v27->f0xc_32 = 0x1ffff;
            v27->f0x14_8 = 255;
            v27->f0x18_64 = 0;
            *(uint128_t *)&v27->f0x60_64 = 0;
        }
        v27->f0x10_32 = v3->f0x64_32;
        v27->f0x8_32 = v25;
        v27->f0xc_32 = v3->f0x8_32;
        v27->f0x14_8 = v3->f0x78_8;
        v27->f0x18_32 = v3->f0x74_32;
        v27->f0x0_64 = v2->f0x18_64;
        v2->f0x18_64 = (uint64_t)v27;
    L_b36:
        v33 = (struct s_14338c1b0_37 *)v27->f0x60_64;
        v8->f0x0_64 = (uint64_t)v33;
        if (v33 != NULL) {
            v33->f0x8_64 = (uint64_t)v8;
        }
        v27->f0x60_64 = (uint64_t)v8;
        v34 = *(uint128_t *)((void *)v3 + 48);
        v35 = *(uint128_t *)((void *)v3 + 32);
        v36 = *(uint128_t *)((void *)v3 + 64);
        v37 = v3->f0x58_32;
        v38 = a1->f0x18_32;
        v39 = v_shuffle32x4(v35, v36, 0, 4, 1, 5);
        v40 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
        v41 = v_shuffle32x4(v_shuffle32x4(v35, v36, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v42 = v_shuffle32x4(v39, v40, 0, 4, 1, 5);
        v43 = v_shuffle32x4(v39, v40, 2, 6, 3, 7);
        v44 = v3->f0x50_32;
        v45 = v3->f0x54_32;
        v46 = a1->f0x10_32;
        v47 = a1->f0x14_32;
        *(uint128_t *)v11 = v_shuffle32x4(v_fmuladd32x4(v41, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v42, v_shuffle32x4(v44, v44, 0, 0, 0, 0)))))))), 0, 0, 1, 2, 7);
    L_b42:
        v48 = v3->f0x90_32;
        if (v48 != 0) {
            v49 = (v48 > 127 ? 128 : v48) - 1;
            do {
                v49 = v49 - 1;
            } while (v49 != -1);
        }
        v50 = (void *)v3->f0xa0_64;
        for (; v50 != NULL; v50 = *(uint64_u *)v50) {
        }
        v2->f0x74_32 = v2->f0x74_32 + v8->f0x14_32;
        if (!v7) {
            if (((uint32_t)22 >> ((uint32_t)v4 & 0x1f)) & 1) goto continue_b51;
        }
        *(uint128_t *)((void *)v8 + 48) = *(uint128_t *)v11;
    continue_b51:
        v3 = (struct s_14338c1b0_34 *)v3->f0x0_64;
    } while (v3 != NULL);
    return;
}
