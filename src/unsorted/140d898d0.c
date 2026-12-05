#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d898d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140198500.h"
#include "unsorted/1405dfdc0.h"
#include "unsorted/1408ffe40.h"
#include "unsorted/1410e7e70.h"
#include "unsorted/141f66910.h"
#include "unsorted/144d9a260.h"

void sub_140d898d0(uint64_t a1, struct s_140d898d0_1 *a2, struct s_140d898d0_2 *a3, struct s_140d898d0_3 *a4)
{
    uint32_t v1, v2, v10, v18, v44;
    uint64_t v3, v7, v9, v11, v15, v17, v20, v24, v32, v33, v34, v35, v36, v37, v38, v39, v40, v46, v49,
        v55, v56, v57, v59, v60, v62, v63, v64, v65, v66;
    int16_t v4, v12;
    void *v5, *v6, *v13, *v14, *v19, *v21, *v45, *v47, *v53, *v54;
    struct s_140d898d0_32 *v8;
    struct s_140d898d0_39 *v16;
    struct s_140d898d0_33 *v22;
    struct s_140d898d0_34 *v23;
    uint128_t v25, v26, v27, v28, v50, v51, v52;
    float v29;
    struct s_140d898d0_35 *v30;
    uint8_t v31, v58, v61;
    struct s_140d89f70_0 *v41;
    struct s_140d89f70_1 *v42;
    struct s_140d898d0_36 *v43;
    struct s_140d898d0_37 *v48;
    struct s_140d89f70_0 *v67;
    struct s_140d89f70_1 *v68;
    uint8_t local_f8[32];
    uint8_t local_d8[72];
    uint8_t local_90[24];

    v1 = a3->f0x4_32;
    v2 = a2->f0xa_16;
    *(uint64_u *)&local_d8[64] = a1;
    if (v1 > v2) {
        v3 = (int64_t)(int32_t)v1 * 56;
        v4 = a2->f0x8_16;
        v5 = (void *)a2->f0x0_64;
        v6 = (void *)sub_144d9c140(8, v3);
        if (v4 != 0) {
            memcpy(v6, v5, (uint64_t)v4 * 56);
        }
        if (__builtin_expect(!!(v1 != v4), 0)) {
            v7 = (uint64_t)v4 * 56;
            v8 = v6 + v7;
            v9 = v3 - v7;
            do {
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    *(v256_u *)v8 = v256(0, 0, 0, 0);
                    v8->f0x20_64 = 0x3f8000003f800000;
                    v8->f0x28_32 = 0xbf800000;
                    v8->f0x2c_64 = 0;
                    v8->f0x34_8 = 0;
                }
                v8 = (void *)v8 + 56;
                v9 = v9 - 56;
            } while (v9 != 0);
        }
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_144d9c130(v5);
        }
        a2->f0xa_16 = v1;
        a2->f0x0_64 = (uint64_t)v6;
    }
    v10 = a4->f0x4_32;
    if (v10 > a2->f0x1a_16) {
        v11 = (int64_t)(int32_t)v10 * 56;
        v12 = a2->f0x18_16;
        v13 = (void *)a2->f0x10_64;
        v14 = (void *)sub_144d9c140(8, v11);
        if (__builtin_expect(!!(v12 != 0), 0)) {
            memcpy(v14, v13, (uint64_t)v12 * 56);
        }
        if (v10 != v12) {
            v15 = (uint64_t)v12 * 56;
            v16 = v14 + v15;
            v17 = v11 - v15;
            do {
                if (v16 != NULL) {
                    *(v256_u *)v16 = v256(0, 0, 0, 0);
                    v16->f0x20_64 = 0x3f8000003f800000;
                    v16->f0x28_32 = 0xbf800000;
                    v16->f0x2c_64 = 0;
                    v16->f0x34_8 = 0;
                }
                v16 = (void *)v16 + 56;
                v17 = v17 - 56;
            } while (v17 != 0);
        }
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            sub_144d9c130(v13);
        }
        a2->f0x1a_16 = v10;
        a2->f0x10_64 = (uint64_t)v14;
    }
    v18 = a3->f0x4_32;
    *(ptr_u *)&local_90[16] = a4;
    *(ptr_u *)&local_90[8] = a2;
    if (v18 != 0) {
        v19 = (void *)a3->f0x8_64;
        v20 = 0;
        do {
            v21 = v19 + v20;
            v22 = *(ptr_u *)v21;
            if (v22 == NULL) goto continue_b22;
            v23 = *(ptr_u *)(v21 + 8);
            if (v23 == NULL) goto continue_b22;
            v24 = *(uint64_u *)&local_d8[64];
            *(uint128_t *)local_d8 = 0;
            *(uint64_u *)&local_d8[16] = 0;
            *(uint32_u *)&local_d8[40] = 0xbf800000;
            *(uint64_u *)&local_d8[44] = 0;
            *(uint64_u *)&local_d8[24] = v24;
            v25 = v22->f0xc_32;
            __unknown("unlifted vcvtph2ps",   v25,   &v26);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v25, v25, 1, 1, 1, 1, 4, 5, 6, 7),   &v27);
            v28 = v_select32x4(v_sext16to32x4((uint64_t)insert128((uint128_t)(0.0f > as_f32((uint32_t)v26) ? (uint32_t)0xffff : 0), (uint16_t)(0.0f > as_f32((uint32_t)v27) ? (uint32_t)0xffff : 0), 16, 16)), v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26);
            v29 = f32_min_x86(as_f32((uint32_t)v28), as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3)));
            *(float_u *)&local_d8[32] = v29;
            *(float_u *)&local_d8[36] = v29;
            v30 = (struct s_140d898d0_35 *)v23->f0x10_64;
            sub_140d89ed0(v23->f0x20_32, local_d8);
            if (v30->f0x45_8 != 1) {
                v31 = 0;
            } else {
                v32 = v30->f0x10_64;
                *(uint64_u *)local_d8 = v32;
                if (v32 == 0) {
                    v31 = 0;
                } else {
                    v33 = (*(uint64_u *)&local_d8[24] ^ v32) * 0x9ddfea08eb382d69;
                    v34 = ((v33 >> 47) ^ (v32 ^ v33)) * 0x9ddfea08eb382d69;
                    *(uint64_u *)&local_d8[24] = ((v34 >> 47) ^ v34) * 0x9ddfea08eb382d69;
                    v31 = 1;
                }
            }
            if (__builtin_expect(!!(v30->f0x46_8 == 1), 0)) {
                v35 = v30->f0x18_64;
                *(uint64_u *)(local_f8 + ((uint64_t)v31 << 3) + 32) = v35;
                if (v35 != 0) {
                    v36 = (*(uint64_u *)&local_d8[24] ^ v35) * 0x9ddfea08eb382d69;
                    v37 = ((v36 >> 47) ^ (v35 ^ v36)) * 0x9ddfea08eb382d69;
                    *(uint64_u *)&local_d8[24] = ((v37 >> 47) ^ v37) * 0x9ddfea08eb382d69;
                    v31 = v31 + 1;
                }
            }
            if (v30->f0x47_8 == 1) {
                v38 = v30->f0x20_64;
                *(uint64_u *)(local_f8 + ((uint64_t)v31 << 3) + 32) = v38;
                if (v38 != 0) {
                    v39 = (*(uint64_u *)&local_d8[24] ^ v38) * 0x9ddfea08eb382d69;
                    v40 = ((v39 >> 47) ^ (v38 ^ v39)) * 0x9ddfea08eb382d69;
                    *(uint64_u *)&local_d8[24] = ((v40 >> 47) ^ v40) * 0x9ddfea08eb382d69;
                    v31 = v31 + 1;
                }
            }
            v41 = *(ptr_u *)&local_d8[64];
            v42 = *(ptr_u *)&local_90[8];
            *(uint8_t *)&local_d8[52] = v31;
            sub_140d89f70(v41, v42, local_d8);
        continue_b22:
            v20 = v20 + 80;
        } while (((uint64_t)v18 << 4) + ((uint64_t)v18 << 6) != v20);
    }
    v43 = *(ptr_u *)&local_90[16];
    v44 = v43->f0x4_32;
    if (v44 == 0) {
        return;
    }
    *(uint64_u *)&local_90[8] = *(uint64_u *)&local_90[8] + 16;
    v45 = (void *)v43->f0x8_64;
    v46 = 0;
    do {
        v47 = v45 + v46;
        v48 = *(ptr_u *)v47;
        if (v48 == NULL) goto continue_b35;
        v49 = *(uint64_u *)&local_d8[64];
        *(uint128_u *)&local_d8[8] = 0;
        *(uint32_u *)&local_d8[40] = 0xbf800000;
        *(uint64_u *)&local_d8[44] = 0;
        *(uint8_t *)&local_d8[52] = 0;
        *(uint64_u *)&local_d8[24] = v49;
        v50 = v48->f0xc_32;
        __unknown("unlifted vcvtph2ps",   v50,   &v51);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v50, v50, 1, 1, 1, 1, 4, 5, 6, 7),   &v52);
        *(uint64_u *)&local_d8[32] = v_select32x4(v_sext16to32x4((uint64_t)insert128((uint128_t)(0.0f > as_f32((uint32_t)v51) ? (uint32_t)0xffff : 0), (uint16_t)(0.0f > as_f32((uint32_t)v52) ? (uint32_t)0xffff : 0), 16, 16)), v51 ^ u128(0x8000000080000000, 0x8000000080000000), v51);
        sub_140019da0(*(uint32_u *)(*(uint64_u *)(v47 + 40) + 8), local_90);
        sub_140d89f20(*(uint32_u *)local_90, local_d8);
        v53 = v47 + 64;
        v54 = v47 + 72;
        sub_140d89f40(*(uint64_u *)v53, *(uint64_u *)v54, local_90);
        v55 = *(uint64_u *)local_90;
        *(uint64_u *)local_d8 = v55;
        if (__builtin_expect(!!(v55 != 0), 0)) {
            v56 = (*(uint64_u *)&local_d8[24] ^ v55) * 0x9ddfea08eb382d69;
            v57 = ((v56 >> 47) ^ (v55 ^ v56)) * 0x9ddfea08eb382d69;
            *(uint64_u *)&local_d8[24] = ((v57 >> 47) ^ v57) * 0x9ddfea08eb382d69;
            v58 = 1;
        } else {
            v58 = 0;
        }
        sub_140d89ef0(*(uint64_u *)v53, *(uint64_u *)v54, local_90);
        v59 = *(uint64_u *)local_90;
        v60 = v58;
        *(uint64_u *)(local_f8 + (v60 << 3) + 32) = v59;
        if (v59 != 0) {
            v61 = v58 + 1;
            v62 = (*(uint64_u *)&local_d8[24] ^ v59) * 0x9ddfea08eb382d69;
            v63 = ((v62 >> 47) ^ (v59 ^ v62)) * 0x9ddfea08eb382d69;
            *(uint64_u *)&local_d8[24] = ((v63 >> 47) ^ v63) * 0x9ddfea08eb382d69;
            v60 = v61;
            v58 = v61;
        }
        sub_1409007b0(*(uint64_u *)v53, *(uint64_u *)v54, local_90);
        v64 = *(uint64_u *)local_90;
        *(uint64_u *)(local_f8 + (v60 << 3) + 32) = v64;
        if (v64 != 0) {
            v65 = (*(uint64_u *)&local_d8[24] ^ v64) * 0x9ddfea08eb382d69;
            v66 = ((v65 >> 47) ^ (v64 ^ v65)) * 0x9ddfea08eb382d69;
            *(uint64_u *)&local_d8[24] = ((v66 >> 47) ^ v66) * 0x9ddfea08eb382d69;
            v58 = v58 + 1;
        }
        v67 = *(ptr_u *)&local_d8[64];
        v68 = *(ptr_u *)&local_90[8];
        *(uint8_t *)&local_d8[52] = v58;
        sub_140d89f70(v67, v68, local_d8);
    continue_b35:
        v46 = v46 + 96;
    } while (((uint64_t)v44 << 5) + ((uint64_t)v44 << 6) != v46);
    return;
}

uint128_t sub_140d89ed0(uint32_t a1, struct s_140d89ed0_1 *a2)
{
    uint128_t xmm0;

    if (a1 == 0x6a31e8f9) {
        a2->f0x20_64 = 0x4180000041800000;
        xmm0 = u128(0x4180000041800000, 0x4180000041800000);
    }
    return xmm0;
}

uint64_t sub_140d89ef0(struct s_140d89ef0_0 *a1, struct s_140d89ef0_1 *a2, void *a3)
{
    if (a1 == NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140198500)(*(uint64_u *)(a2->f0x10_64 + 64), a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140198500)(*(uint64_u *)(a1->f0x10_64 + 16), a3);
}

uint128_t sub_140d89f20(uint32_t a1, struct s_140d89f20_1 *a2)
{
    uint128_t xmm0;

    if (a1 == 0xb8a011bd) {
        a2->f0x20_64 = 0x3e8000003e800000;
        xmm0 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    }
    return xmm0;
}

uint64_t sub_140d89f40(struct s_140d89f40_0 *a1, struct s_140d89f40_1 *a2, void *a3)
{
    if (a1 == NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140198500)(*(uint64_u *)(a2->f0x10_64 + 80), a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140198500)(*(uint64_u *)(a1->f0x10_64 + 32), a3);
}

void sub_140d89f70(struct s_140d89f70_0 *a1, struct s_140d89f70_1 *a2, struct s_140d89f70_2 *a3)
{
    uint8_t v1;
    uint16_t v2, v8;
    uint64_t v3, v5, v6, v9;
    struct s_140d89f70_32 *v4, *v10;
    float v7;
    v256_t v11;
    void *v12;
    uint8_t local_38[24];

    v1 = a3->f0x34_8;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_16;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = a3->f0x18_64;
        v4 = (struct s_140d89f70_32 *)a2->f0x0_64;
        v5 = (uint64_t)v2 * 56;
        do {
            if (v4->f0x18_64 != v3) goto continue_140d89fad;
            v6 = a3->f0x20_64;
            if (__builtin_expect(!!(!(v4->f0x24_f32 * v4->f0x20_f32 > as_f32((uint32_t)(v6 >> 32)) * as_f32((uint32_t)v6))), 1)) {
                return;
            }
            v4->f0x20_64 = v6;
            v4->f0x28_32 = (uint32_t)sub_140d8a0e0(a1->f0x20_64, a3->f0x20_32, a3->f0x24_32);
            v4->f0x2c_f32 = f32_sqrt(a3->f0x28_f32) * 0.5f;
            return;
        continue_140d89fad:
            v4 = (void *)v4 + 56;
            v5 = v5 - 56;
        } while (v5 != 0);
    }
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0;
    if (__builtin_expect(!!((uint8_t)sub_1410e85b0(a3, v1, a3->f0x20_32, a3->f0x24_32, local_38) != 0), 1)) {
        a3->f0x30_32 = *(uint32_u *)&local_38[8];
        v7 = as_f32((uint32_t)sub_140d8a0d0(a1->f0x20_64, *(uint32_u *)&local_38[16], *(uint32_u *)&local_38[20]));
        a3->f0x28_f32 = v7;
        a3->f0x2c_f32 = f32_sqrt(v7) * 0.5f;
        v8 = a2->f0x8_16;
        if (__builtin_expect(!!(v8 == a2->f0xa_16), 0)) {
            sub_141f66910(a2, (uint64_t)v8 + 16, v8);
            v9 = a2->f0x8_16;
        } else {
            v9 = v8;
        }
        v10 = (struct s_140d89f70_32 *)a2->f0x0_64;
        a2->f0x8_16 = v9 + 1;
        v11 = *(v256_u *)a3;
        v12 = (void *)v10 + (uint64_t)(uint16_t)v9 * 56;
        *(v256_u *)(v12 + 24) = *(v256_u *)&a3->f0x18_64;
        *(v256_u *)v12 = v11;
    }
    return;
}

float sub_140d8a0d0(void *a1, uint128_t a2, uint128_t a3)
{
    return sub_140d8a0e0(a1, a2, a3);
}

float sub_140d8a0e0(void *a1, float a2, float a3)
{
    uint128_t v1;
    float v2, v3;

    if (a1 == NULL) {
        return 1.0f;
    }
    v1 = v_fsub32x4(*(uint128_t *)(a1 + 64), *(uint128_u *)(a1 + 48));
    v2 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    v3 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    return f32_fma(as_f32((uint32_t)v1) + v2, v3 + v3, as_f32((uint32_t)v1) * v2) / (a3 * a2);
}
