#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140461e80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006d010.h"
#include "unsorted/140104a00.h"
#include "unsorted/14026f040.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/140461c60.h"
#include "unsorted/140461da0.h"
#include "unsorted/140b205c0.h"
#include "unsorted/14121da70.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe3520.h"
#include "unsorted/14515d910.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/14528e9b0.h"
#include "unsorted/14528ea30.h"
#include "unsorted/14552acc0.h"

void sub_140461e80(struct s_140461e80_0 *a1, uint8_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    struct s_140461e80_32 *rax;
    uint64_t v1, v7, v13;
    bool v2;
    uint32_t v3, v5, v8, v9, v17, v20, v22;
    struct s_140461e80_33 *v4;
    void *v6;
    struct s_140461e80_35 *v10;
    uint8_t v11, v12;
    uint128_t v14, v18, v19;
    float v15, v16;
    struct s_14121dc50_0 *v21;
    struct s_14552acc0_0 *v23;
    struct s_14026f040_0 *v24;
    struct s_140461e80_34 *v25;
    uint8_t local_90[18];

    v1 = a1->f0x8_64;
    v2 = a2 == 0;
    if (v2) {
        v3 = a1->f0x10_32;
        v4 = (struct s_140461e80_33 *)(v1 & 0xfffffffffffffff0);
        if (((uint8_t)v3 & 2) == 0) {
            v5 = v3;
            v6 = (void *)a1 + 16;
            v7 = 0;
            goto L_b6;
        }
        v7 = v4->f0x9c_32;
        v6 = (void *)a1 + 16;
        v5 = v3;
    } else {
        if ((uint8_t)sub_14528e9b0(v1, 0, 0) != 0) {
            return;
        }
        v4 = (struct s_140461e80_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v8 = v4->f0x9c_32;
        rax = (struct s_140461e80_32 *)sub_144dc3fc0(v8);
        if ((uint8_t)(uint64_t)rax != 0) {
            return;
        }
        v9 = a1->f0x10_32;
        if ((v9 >> 10) & 1) {
            return;
        }
        if (((uint8_t)v9 & 2) != 0) {
            v5 = v9;
            v6 = (void *)a1 + 16;
            v7 = 0;
            goto L_b6;
        }
        v7 = v8;
        v6 = (void *)a1 + 16;
        v5 = v9;
    }
    rax = (struct s_140461e80_32 *)sub_144eb34d0((uint32_t)v7);
    if (rax != NULL) {
        v7 = (v7 & 0xffffffffffffff00) | 1;
        if ((rax->f0x10_8 & 2) != 0) goto L_b6;
    }
    v10 = (struct s_140461e80_35 *)v4->f0x38_64;
    v7 = (v7 & 0xffffffffffffff00) | 1;
    if (v10 != NULL && v10->f0x156_8 == 2) {
        *(uint64_u *)local_90 = 0;
        *(uint64_u *)&local_90[8] = 0xffffffff00000000;
        *(uint16_u *)&local_90[16] = 21;
        rax = (struct s_140461e80_32 *)sub_1402b4400(v10, local_90);
        v5 = *(uint32_u *)v6;
    }
L_b6:
    v11 = a6;
    v12 = a7;
    *(uint32_u *)v6 = ((-(uint32_t)v11 ^ v5) & 4) ^ (uint32_t)((v5 & 0xfffffffd) + ((uint64_t)a2 << 1));
    if (v12 != 0) {
        v13 = ((uint64_t)rax & 0xffffffffffffff00) | 1;
    } else {
        v13 = sub_14528e7f0(v4->f0x9c_32);
    }
    sub_140b20890(v4, (uint8_t)v13, 0);
    if (a3 == 0) {
        return;
    }
    if (v2) {
        if ((uint8_t)v7 == 0) {
            v14 = 0;
        } else {
            v15 = 0.0f;
            v14 = 0;
            a1->f0x54_f32 = v15;
        }
    } else {
        v16 = as_f32(a5);
        if (!f32_lessgreater(as_f32((uint32_t)a4), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)a4), 3.4028235e38f)) {
            a4 = sub_140461c60(v4->f0x20_64, v4->f0x9c_32, (uint16_t)a1->f0x10_32);
        }
        v17 = v4->f0x9c_32;
        if (v16 == 3.4028235e38f) {
            v16 = as_f32((uint32_t)sub_14528ea30(v17, 1));
        }
        if (v11 != 0) {
            a4 = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v16 = as_f32(as_u32(v16) ^ 0x80000000);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v17, v4->f0xfa_8,   &v18);
        v19 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < as_f32((uint32_t)v19)), 0, 32), v19, insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), as_f32((uint32_t)a4))), 0, 32));
        a1->f0x54_f32 = v16;
    }
    v20 = v4->f0x9c_32;
    if (*(uint8_t *)sub_14121dc30(v20) == 0) {
        v21 = (struct s_14121dc50_0 *)sub_144ec2d10(v20);
        if (v21 == NULL) {
            v22 = v20;
        } else {
            sub_14121dc50(v21, v14);
            v22 = v4->f0x9c_32;
        }
        v23 = (struct s_14552acc0_0 *)sub_14515d910(v22);
        if (v23 != NULL) {
            v24 = (struct s_14026f040_0 *)sub_14552acc0(v23, 30);
            if (v24 != NULL) {
                sub_14026f040(v24, v14);
                v22 = v4->f0x9c_32;
            }
        }
    } else {
        v22 = v20;
    }
    v25 = (struct s_140461e80_34 *)sub_144da0df0(v22);
    if (v25 == NULL) {
        return;
    }
    v25->f0x14_32 = v25->f0x14_32 | 0x20;
    return;
}
