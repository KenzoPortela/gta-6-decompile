#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a4600.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144f80f00.h"
#include "unsorted/145108360.h"
#include "unsorted/145416880.h"
#include "unsorted/145579e40.h"
#include "unsorted/145647140.h"

uint64_t sub_1402a4600(struct class_14646f9d0 *a1, void *a2, struct s_1402a4600_2 *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    uint128_t xmm4;
    uint64_t v1, v2, v3, v4, v8, v10, v11, v17, v19;
    bool v5;
    uint32_t v6, v7, v9, v12, v13, v25, v31, v32, v36, v37, v39, v42, v46, v48, v49, v50;
    struct s_1402a4600_32 *v14;
    int32_t v15;
    uint128_t v16, v24, v30, v40, v41;
    struct s_1402a4600_33 *v18;
    void *v20, *v27, *v28, *v29, *v43, *v44, *v45, *v47;
    uint16_t v21;
    struct class_14646f9d0 *v22;
    uint8_t v23, v33;
    struct s_1402a4600_34 *v26;
    float v34, v35;
    struct class_14646f9d0 *v38;
    uint8_t local_118[96];
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a1->f0x160_32;
    v2 = a6;
    *(ptr_u *)&local_118[80] = a1;
    v3 = v1 << 7;
    v4 = v2 == 0 ? v2 : v2 + v3;
    v5 = a4 > -1;
    if (v5) {
        v6 = a4;
        v7 = 1;
    } else {
        v6 = 0;
        v7 = a3->f0xf4_32;
    }
    v8 = a3->f0x100_64;
    *(uint32_u *)&local_b8[28] = v6;
    *(uint64_u *)&local_118[88] = v4;
    *(ptr_u *)&local_118[64] = a3;
    if (v8 == 0) {
        v9 = *(uint32_u *)&local_b8[28];
        *(uint64_u *)&local_118[72] = 0;
    } else {
        v10 = (uint64_t)v7 << 2;
        __chkstk();
        v11 = (uint64_t)local_118 - ((v10 + 15) & 0xfffffffffffffff0);
        memset(v11, 0, v10);
        v12 = *(uint32_u *)&local_b8[28];
        *(uint64_u *)&local_118[72] = v11;
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_145579e40)(a3, v12, v7, v11,   &xmm0);
        v9 = v12;
        xmm4 = __clobbered_xmm4;
    }
    v13 = v7 + v9;
    if (v9 >= v13) {
        return v4;
    }
    v14 = *(ptr_u *)&local_118[64];
    v15 = v14->f0x10e_8;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(xmm0, as_u32((float)v15 * -0.25f), 0, 32), 4, 1, 2, 3),   &v16);
    v17 = v9;
    v18 = (struct s_1402a4600_33 *)(v17 * 80 + v14->f0xf8_64);
    v19 = 0;
    v20 = a2 + v3;
    do {
        v21 = v18->f0x44_16;
        if (!v5 && (v21 & 0x18) == 8) {
            v4 = v21;
            goto continue_b27;
        }
        if (((uint8_t)v21 & 1) != 0) {
            if (((uint8_t)v21 & 0x20) != 0) {
                v4 = v21;
                goto continue_b27;
            }
            v22 = *(ptr_u *)&local_118[80];
            v23 = v22->f0x168_8 & 2;
            if (v23 == 0) {
                v4 = ((uint64_t)v22 & 0xffffffffffffff00) | v23;
                goto continue_b27;
            }
            sub_144f81250(v18, local_118);
            sub_145416880(v18, local_b8);
            v24 = *(uint128_t *)local_b8;
            v25 = *(uint32_u *)&local_b8[12];
            v26 = *(ptr_u *)&local_118[88];
            v27 = v20 + 48;
            *(uint128_u *)v20 = v_shuffle32x4(*(uint128_t *)local_118, v24, 0, 1, 2, 4);
            v28 = v20 + 16;
            *(uint128_u *)v28 = v_shuffle32x4(*(uint128_t *)&local_118[16], v24, 0, 1, 2, 5);
            v29 = v20 + 32;
            *(uint128_u *)v29 = v_shuffle32x4(*(uint128_t *)&local_118[32], v24, 0, 1, 2, 6);
            if (v26 == NULL) {
                v30 = *(uint128_u *)v20;
                *(uint64_u *)&local_118[88] = 0;
                *(uint128_u *)v27 = v30;
                *(uint128_u *)(v20 + 64) = *(uint128_u *)v28;
                *(uint128_u *)(v20 + 80) = *(uint128_u *)v29;
                v31 = v25;
            } else {
                *(uint128_u *)v27 = *(uint128_u *)v26;
                *(uint128_u *)(v20 + 64) = *(uint128_u *)((void *)v26 + 16);
                *(uint128_u *)(v20 + 80) = *(uint128_u *)((void *)v26 + 32);
                v31 = v26->f0x64_32;
                *(ptr_u *)&local_118[88] = (void *)v26 + 128;
            }
            sub_145108360(v18->f0x1c_32, local_b8);
            v32 = *(uint32_u *)local_b8;
            v33 = *(uint8_t *)(*(uint64_u *)&local_118[80] + 360);
            if ((v33 & 4) == 0) {
                v34 = 0.0f;
            } else {
                v34 = f32_max_x86(0.1f, f32_fma(-0.25f, (float)(v15 + 1), 1.0f));
            }
            v35 = v34 * v18->f0xc_f32;
            v36 = *(uint32_u *)(a5 + (v19 << 2));
            *(uint32_u *)(v20 + 112) = v32;
            v37 = v36 | 0x80000000;
            v38 = *(ptr_u *)&local_118[80];
            *(uint32_u *)(v20 + 116) = v37;
            *(uint32_u *)(v20 + 120) = 0;
            *(float_u *)(v20 + 124) = v35;
            if ((v38->f0x168_8 & 4) == 0) {
                v39 = 0;
                v4 = v37;
            } else {
                __unknown("unlifted vcvtps2ph",   insert128(xmm4, as_u32((float)(int32_t)(((uint32_t)v33 >> 3) & 3) * -0.25f), 0, 32),   &v40);
                v39 = ((uint32_t)v40 << 16) | (uint16_t)v16;
                v4 = (uint16_t)v16;
            }
            *(uint32_u *)(v20 + 96) = 0x3f800000;
            *(uint32_u *)(v20 + 100) = v25;
            *(uint32_u *)(v20 + 104) = v31;
            *(uint32_u *)(v20 + 108) = v39;
            v20 = v20 + 128;
        } else {
            sub_144f81250(v18, local_118);
            sub_145416880(v18, local_b8);
            v41 = *(uint128_t *)local_b8;
            v42 = *(uint32_u *)&local_b8[12];
            v43 = a2 + 48;
            *(uint128_u *)a2 = v_shuffle32x4(*(uint128_t *)local_118, v41, 0, 1, 2, 4);
            v44 = a2 + 16;
            *(uint128_u *)v44 = v_shuffle32x4(*(uint128_t *)&local_118[16], v41, 0, 1, 2, 5);
            v45 = a2 + 32;
            *(uint128_u *)v45 = v_shuffle32x4(*(uint128_t *)&local_118[32], v41, 0, 1, 2, 6);
            if (v2 == 0) {
                *(uint128_u *)v43 = *(uint128_u *)a2;
                *(uint128_u *)(a2 + 64) = *(uint128_u *)v44;
                *(uint128_u *)(a2 + 80) = *(uint128_u *)v45;
                v46 = v42;
                v2 = 0;
            } else {
                *(uint128_u *)v43 = *(uint128_u *)v2;
                *(uint128_u *)(a2 + 64) = *(uint128_u *)(v2 + 16);
                *(uint128_u *)(a2 + 80) = *(uint128_u *)(v2 + 32);
                v46 = *(uint32_u *)(v2 + 100);
                v2 = v2 + 128;
            }
            v47 = *(ptr_u *)&local_118[72];
            if (v47 == NULL) {
                v48 = 0;
            } else {
                v48 = *(uint32_u *)(v47 + (v19 << 2));
            }
            *(uint32_u *)(a2 + 96) = 0x3f800000;
            *(uint32_u *)(a2 + 100) = v42;
            *(uint32_u *)(a2 + 104) = v46;
            *(uint32_u *)(a2 + 108) = v48;
            sub_145108360(v18->f0x1c_32, local_b8);
            v4 = a5;
            v49 = v18->f0xc_32;
            v50 = *(uint32_u *)(v4 + (v19 << 2));
            *(uint32_u *)(a2 + 112) = *(uint32_u *)local_b8;
            *(uint32_u *)(a2 + 116) = v50;
            *(uint32_u *)(a2 + 120) = 0;
            *(uint32_u *)(a2 + 124) = v49;
            a2 = a2 + 128;
        }
    continue_b27:
        v19 = v19 + 1;
        v18 = (void *)v18 + 80;
    } while (v13 - v17 != v19);
    return v4;
}
