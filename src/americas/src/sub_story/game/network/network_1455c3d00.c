#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c3d00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"

int8_t sub_1455c3d00(struct s_1455c3d00_0 *a1, struct s_1455c3d00_1 *a2, void *a3, float a4)
{
    uint32_t v1, v4, v7, v10, v11, v12, v14, v16, v17, v18, v20, v26, v30, v31, v32, v34, v36, v37, v39,
        v45;
    struct s_1455c3d00_32 *v2;
    uint8_t v3;
    uint8_t v5, v9, v29;
    struct s_1455c3d00_33 *v6, *v28;
    bool v8;
    uint64_t v13, v33;
    void *v15, *v21, *v22, *v24, *v25, *v35, *v40, *v41, *v43, *v44;
    uint16_t v19, v38;
    uint128_t v23, v27, v42, v46;

    v1 = a1->f0x4_32 & 0xf;
    if (__builtin_expect(!!(v1 < 3), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)a3;
    v3 = a1->f0x8_32;
    if ((v3 & 1) != 0 && v2->f0x16c_8 != 0) {
        return 0;
    }
    v4 = a1->f0x18_32;
    v5 = (((uint8_t)(v4 >> 28) & 4) | !((v4 >> 9) & 1)) + 1;
    if (v3 < 0) {
        v6 = (struct s_1455c3d00_33 *)a2->f0x98_64;
        v7 = v5 | 8;
        v8 = (v4 & 0xe0000) < 0x60000;
        v9 = a1->f0x24_8;
        v10 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v6->f0x10_64 + ((uint32_t)v9 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v6->f0x18_64 + ((uint64_t)v9 << 2));
        v11 = v2->f0x45a0_32;
        v12 = v11 + 1;
        v13 = v11 & 0x3ff;
        v2->f0x45a0_32 = v12;
        v14 = *(uint32_u *)(a2->f0xe0_64 + 24);
        v15 = (void *)v2 + v13 * 12;
        *(uint32_u *)(v15 + 416) = a1->f0x0_32;
        *(uint32_u *)(v15 + 420) = v10;
        *(uint32_u *)(v15 + 424) = v14;
        *(float_u *)((void *)v2 + (v13 << 2) + 0x31a0) = a4;
        *(uint8_t *)((void *)v2 + v13 + 0x41a0) = v8 ? v7 : (uint32_t)((uint8_t)(v8 ? v7 : (uint32_t)v5) | 0x10);
        v2->f0x45a4_f32 = f32_max_x86(v2->f0x45a4_f32, a4);
        if (!(v2->f0x174_f32 > a4)) {
            v16 = v12;
            if (v16 != 1024) {
                return 0;
            }
            return 1;
        }
        v17 = 0;
        do {
            v18 = ((a1->f0x4_32 >> 4) & 0xfffff) + v17;
            v19 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x80_64 + 16) + (v18 >> 13 << 4)) + ((uint64_t)(v18 & 0x1fff) << 1));
            if ((a2->f0x10_8 & 1) != 0) {
                v20 = (((uint32_t)v19 >> 1) * 0xc00d) >> 26;
                v21 = *(ptr_u *)(*(uint64_u *)(a2->f0x70_64 + 16) + (v20 << 4));
                if (v21 != NULL) {
                    v22 = v21 + (uint64_t)(v19 + v20 * 0xfffff556) * 6;
                    v23 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v22, *(uint16_u *)(v22 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a2 + 96)), *(uint128_u *)a2->f0xe0_64);
                    goto continue_b20;
                }
            }
            v23 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v19 << 4));
        continue_b20:
            v24 = (void *)v2 + 384;
            v25 = (void *)v2 + 400;
            v26 = v17 + 1;
            v27 = v_fmax_x86_32x4(*(uint128_t *)v25, v23);
            *(uint128_t *)v24 = v_fmin_x86_32x4(*(uint128_t *)v24, v23);
            *(uint128_t *)v25 = v27;
            v17 = v26;
        } while (v1 != v17);
        v16 = v12;
    } else {
        v28 = (struct s_1455c3d00_33 *)a2->f0x98_64;
        v29 = a1->f0x24_8;
        v30 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v28->f0x10_64 + ((uint32_t)v29 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v28->f0x18_64 + ((uint64_t)v29 << 2));
        v31 = v2->f0x45a0_32;
        v32 = v31 + 1;
        v33 = v31 & 0x3ff;
        v2->f0x45a0_32 = v32;
        v34 = *(uint32_u *)(a2->f0xe0_64 + 24);
        v35 = (void *)v2 + v33 * 12;
        *(uint32_u *)(v35 + 416) = a1->f0x0_32;
        *(uint32_u *)(v35 + 420) = v30;
        *(uint32_u *)(v35 + 424) = v34;
        *(float_u *)((void *)v2 + (v33 << 2) + 0x31a0) = a4;
        *(uint8_t *)((void *)v2 + v33 + 0x41a0) = v5;
        v2->f0x45a4_f32 = f32_max_x86(v2->f0x45a4_f32, a4);
        if (__builtin_expect(!!(!(v2->f0x174_f32 > a4)), 1)) {
            v16 = v32;
            if (v16 != 1024) {
                return 0;
            }
            return 1;
        }
        v36 = 0;
        do {
            v37 = ((a1->f0x4_32 >> 4) & 0xfffff) + v36;
            v38 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x80_64 + 16) + (v37 >> 13 << 4)) + ((uint64_t)(v37 & 0x1fff) << 1));
            if ((a2->f0x10_8 & 1) != 0) {
                v39 = (((uint32_t)v38 >> 1) * 0xc00d) >> 26;
                v40 = *(ptr_u *)(*(uint64_u *)(a2->f0x70_64 + 16) + (v39 << 4));
                if (v40 != NULL) {
                    v41 = v40 + (uint64_t)(v38 + v39 * 0xfffff556) * 6;
                    v42 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v41, *(uint16_u *)(v41 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a2 + 96)), *(uint128_u *)a2->f0xe0_64);
                    goto continue_b13;
                }
            }
            v42 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v38 << 4));
        continue_b13:
            v43 = (void *)v2 + 384;
            v44 = (void *)v2 + 400;
            v45 = v36 + 1;
            v46 = v_fmax_x86_32x4(*(uint128_t *)v44, v42);
            *(uint128_t *)v43 = v_fmin_x86_32x4(*(uint128_t *)v43, v42);
            *(uint128_t *)v44 = v46;
            v36 = v45;
        } while (v1 != v36);
        v16 = v32;
    }
    if (v16 == 1024) {
        return 1;
    }
    return 0;
}
