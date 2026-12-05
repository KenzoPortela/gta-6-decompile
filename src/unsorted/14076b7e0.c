#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14076b7e0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/140031d50.h"
#include "unsorted/1401dda30.h"
#include "unsorted/144e4c850.h"
#include "unsorted/1453bbaf0.h"

void sub_14076b7e0(struct class_1463e5de0 *a1)
{
    struct s_14076b820_1 *v1;

    v1 = (struct s_14076b820_1 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    sub_14076b820(a1, v1, *(uint64_u *)a1->f0xf8_64 + 1260); return;
}

uint64_t sub_14076b820(struct class_1463e5de0 *a1, struct s_14076b820_1 *a2, struct s_14076b820_2 *a3)
{
    uint64_t r15;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rbp;
    uint64_t r10;
    struct s_14076b820_32 *v1, *v17, *v39;
    uint64_t v2, v5, v8, v12, v18, v23, v26, v31, v35, v36, v37;
    uint32_t v3, v9, v19, v20, v27, v28;
    void *v4, *v10, *v11, *v21, *v24, *v29, *v32, *v34, *v40, *v44, *v47, *v50;
    uint16_t v6, v13, v22, v25, v30, v33, v41, v42, v43, v45, v46;
    uint8_t v7;
    float v14, v15, v16, v49, v51;
    int32_t v38;
    struct s_14076b820_35 *v48;

    v1 = *(ptr_u *)a1->f0xf8_64;
    v2 = sub_14076bda0(v1, a2, 30);
    v3 = (rbp & 0xffffffffffff0000) | 0xffff;
    if ((uint16_t)v2 != 0xffff) {
        v4 = (void *)a2->f0x18_64;
        v5 = a2->f0x20_64 + (int64_t)(int16_t)v2 * 112;
        v6 = *(uint16_u *)(v5 + 34);
        v7 = v6 == 0xffff;
        if (((v4 == NULL) | v7) == 0 && *(float_u *)(v4 + (uint64_t)v6 * 272 + 44) > 0.0f) {
            v3 = v2;
        }
        a1->f0x1ec_32 = *(uint32_u *)(*(uint64_u *)(a2->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v5 + 26) * 5) << 4) + 48) + 40);
        r10 = (r10 & 0xffffffffffffff00) | v7;
    }
    v8 = sub_14076bda0(v1, a2, 32);
    if ((uint16_t)v8 == 0xffff) {
        v9 = (__clobbered_rcx & 0xffffffffffff0000) | 0xffff;
    } else {
        v10 = (void *)a2->f0x20_64;
        v11 = (void *)a2->f0x18_64;
        v12 = (int64_t)(int16_t)v8 * 112;
        v13 = *(uint16_u *)(v10 + v12 + 34);
        v9 = (r10 & 0xffffffffffff0000) | 0xffff;
        if (((v11 == NULL) | (v13 == 0xffff)) == 0 && *(float_u *)(v11 + (uint64_t)v13 * 272 + 44) > 0.0f) {
            a3->f0x212_8 = a3->f0x212_8 | 1;
            v10 = (void *)a2->f0x20_64;
            v9 = v8;
        }
        v14 = *(float_u *)(*(uint64_u *)(a2->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v10 + v12 + 26) * 5) << 4) + 48) + 40);
        a1->f0x1f0_f32 = v14;
        if ((a3->f0x212_8 & 1) == 0) {
            v15 = a1->f0x1ec_f32;
            v16 = a1->f0x1f4_f32;
            if (v16 != v15) {
                a1->f0x1f8_f32 = v16 * v14 / v15;
            }
        }
    }
    v17 = *(ptr_u *)a1->f0xf8_64;
    v18 = sub_14076bda0(v17, a2, 52);
    v19 = (rsi & 0xffffffffffff0000) | 0xffff;
    v20 = (r15 & 0xffffffffffff0000) | 0xffff;
    if ((uint16_t)v18 != 0xffff) {
        v21 = (void *)a2->f0x18_64;
        v22 = *(uint16_u *)(a2->f0x20_64 + (int64_t)(int16_t)v18 * 112 + 34);
        if (((v21 == NULL) | (v22 == 0xffff)) == 0) {
            if (*(float_u *)(v21 + (uint64_t)v22 * 272 + 44) > 0.0f) {
                v20 = v18;
            }
        }
    }
    v23 = sub_14076bda0(v17, a2, 56);
    if ((uint16_t)v23 != 0xffff) {
        v24 = (void *)a2->f0x18_64;
        v25 = *(uint16_u *)(a2->f0x20_64 + (int64_t)(int16_t)v23 * 112 + 34);
        if (((v24 == NULL) | (v25 == 0xffff)) == 0) {
            if (*(float_u *)(v24 + (uint64_t)v25 * 272 + 44) > 0.0f) {
                v19 = v23;
            }
        }
    }
    v26 = sub_14076bda0(v17, a2, 54);
    v27 = (r12 & 0xffffffffffff0000) | 0xffff;
    v28 = (r13 & 0xffffffffffff0000) | 0xffff;
    if ((uint16_t)v26 != 0xffff) {
        v29 = (void *)a2->f0x18_64;
        v30 = *(uint16_u *)(a2->f0x20_64 + (int64_t)(int16_t)v26 * 112 + 34);
        if (((v29 == NULL) | (v30 == 0xffff)) == 0) {
            if (*(float_u *)(v29 + (uint64_t)v30 * 272 + 44) > 0.0f) {
                v28 = v26;
            }
        }
    }
    v31 = sub_14076bda0(v17, a2, 58);
    if ((uint16_t)v31 != 0xffff) {
        v32 = (void *)a2->f0x18_64;
        v33 = *(uint16_u *)(a2->f0x20_64 + (int64_t)(int16_t)v31 * 112 + 34);
        if (((v32 == NULL) | (v33 == 0xffff)) == 0) {
            if (*(float_u *)(v32 + (uint64_t)v33 * 272 + 44) > 0.0f) {
                v27 = v31;
            }
        }
    }
    v17->f0x6fc_16 = v17->f0x6fc_16 & 0xfc00;
    v34 = (void *)&g_146502a90;
    v35 = 0;
    v36 = 0;
    do {
        v37 = a1->f0xf8_64;
        v38 = *(uint32_u *)v34;
        v39 = *(ptr_u *)v37;
        if (*(uint16_u *)((void *)v39 + ((int64_t)v38 << 1)) == 0xffff) goto continue_b15;
        v37 = sub_14076bda0(v39, a2, (uint32_t)v38);
        if ((uint16_t)v37 == 0xffff) goto continue_b15;
        if ((uint32_t)(v38 - 32) <= 0xfffffffd) {
            a3->f0x210_16 = a3->f0x210_16 | (uint16_t)(((uint32_t)1 << ((uint8_t)v35 & 0x1f)) & 0x3ff);
            if ((uint16_t)v9 != 0xffff) {
                v40 = (void *)a3 + (v35 << 3);
                v41 = v9;
                v42 = (uint16_t)v28 == 0xffff ? v9 : v28;
                v43 = (uint16_t)v27 == 0xffff ? v9 : v27;
                goto L_b24;
            }
        }
        if ((uint16_t)v3 == 0xffff) {
            v44 = (void *)a3 + (v35 << 3);
            v45 = *(uint16_u *)v44;
            if (v45 == 0xffff) goto continue_b15;
            v46 = v45;
            v41 = *(uint16_u *)(v44 + 2);
            goto L_b25;
        }
        v40 = (void *)a3 + v36;
        v41 = v3;
        v42 = (uint16_t)v20 == 0xffff ? v3 : v20;
        v43 = (uint16_t)v19 == 0xffff ? v3 : v19;
    L_b24:
        *(uint16_u *)v40 = v37;
        v47 = (void *)a3 + (v35 << 3);
        *(uint16_u *)(v47 + 2) = v41;
        *(uint16_u *)(v47 + 4) = v42;
        *(uint16_u *)(v47 + 6) = v43;
        v46 = v37;
    L_b25:
        v48 = *(ptr_u *)(a2->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(a2->f0x20_64 + (int64_t)(int16_t)v37 * 112 + 26) * 5) << 4) + 48);
        v49 = v48->f0x28_f32;
        v50 = (void *)a3 + (v35 << 2);
        *(float_u *)(v50 + 176) = v49;
        v51 = v48->f0x20_f32;
        v37 = v35 > 1;
        *(float_u *)(v50 + 440) = v51 + v51;
        *(uint32_u *)(v50 + 264) = *(uint32_u *)((void *)a1 + (v37 << 2) + 500);
        if (v46 != v41 && v41 == (uint16_t)v3) {
            *(float_u *)(v50 + 352) = a3->f0xb0_f32 / v49;
            v37 = (uint64_t)a3;
        }
    continue_b15:
        v34 = v34 + 4;
        v35 = v35 + 1;
        v36 = v36 + 8;
    } while (v35 != 22);
    return v37;
}

int32_t sub_14076bda0(void *a1, struct s_1453bbaf0_0 *a2, int32_t a3)
{
    return sub_1453bbaf0(a2, (uint32_t)*(int16_u *)(a1 + ((int64_t)a3 << 1)));
}
