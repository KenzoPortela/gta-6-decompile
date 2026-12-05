#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140427180.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002d130.h"
#include "unsorted/140047ce0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1413c6c50.h"
#include "unsorted/14205c960.h"
#include "unsorted/14380bbb0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/1455832b0.h"

uint64_t sub_140427180(struct s_140427180_0 *a1, uint128_t a2)
{
    uint64_t rbp;
    struct s_140427180_34 *v1;
    uint32_t v2, v6, v18, v19, v20, v22, v23, v24;
    void *v3;
    struct s_140427180_35 *v4;
    uint8_t v5, v7, v9, v11, v21, v25, v26;
    uint64_t v8, v10;
    float v12, v16, v17;
    uint128_t v13, v14, v15;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(a1->f0x10_64 + 156)) + 24);
    if (v1->f0x156_8 == 2) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x58_32;
    if (((uint8_t)v2 & 1) == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)a1->f0x0_64;
    v1 = (struct s_140427180_34 *)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v3 + 14));
    if ((uint8_t)(uint64_t)v1 == 0 || (v2 >> 18) & 1) {
        return (uint64_t)v1;
    }
    v4 = (struct s_140427180_35 *)a1->f0x8_64;
    v5 = v4->f0x18_8;
    v6 = (rbp & 0xffffffffffffff00) | v5;
    v7 = v5 & 1;
    if (v7 != 0) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | v7;
    }
    v8 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v3 + 12);
    if ((uint8_t)sub_144da4370(v8) == 0) {
        v9 = 0;
    } else {
        v10 = sub_14205c960(a1, a2);
        v4 = (struct s_140427180_35 *)a1->f0x8_64;
        v6 = (rbp & 0xffffffffffffff00) | v4->f0x18_8;
        v8 = __clobbered_rcx;
        v9 = v10;
    }
    if (((uint8_t)v6 & 2) != 0) {
        v11 = 0;
    } else {
        v12 = v4->f0x8_f32;
        if (0.0f > v12) {
            v13 = (uint128_t)as_u32(v12);
        } else if (!(f32_min_x86(1.0f, v12) > 0.5f)) {
            v13 = (uint128_t)as_u32(v12);
        } else {
            sub_1413c7110(a1->f0x10_64, v4->f0x30_32);
            v4 = (struct s_140427180_35 *)a1->f0x8_64;
            v13 = v4->f0x8_32;
            v8 = __clobbered_rcx;
        }
        v14 = v_fsub32x4(v_shuffle32x4(v13, (uint128_t)v4->f0x10_32, 0, 4, 2, 3), v_shuffle32x4(~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32), (uint128_t)v4->f0x14_32, 0, 4, 2, 3));
        v15 = v_fmax_x86_32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14);
        v16 = as_f32((uint32_t)v15) * as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
        if (!(v16 > 0.034906585f)) {
            v17 = a1->f0x4c_f32;
            v18 = a1->f0x50_32;
            if (!(v17 > 0.034906585f)) {
                v19 = v18;
            } else {
                v20 = v18 + 1;
                a1->f0x50_32 = v20;
                v19 = v20;
            }
            v21 = (0.034906585f >= v17) | (v19 > 9);
            v8 = (v8 & 0xffffffffffffff00) | v21;
            if (v21 != 0) {
                a1->f0x54_32 = 0;
                a1->f0x4c_f32 = v16;
                goto L_b24;
            }
            v22 = a1->f0x54_32;
        } else {
            v23 = a1->f0x54_32;
            if (v23 != 0) {
                v22 = v23;
            } else {
                v24 = *(uint32_u *)&g_14abbef40;
                a1->f0x54_32 = v24;
                v22 = v24;
            }
            a1->f0x4c_f32 = v16;
            a1->f0x50_32 = 0;
        }
        if (v22 != 0) {
            v25 = v16 > 0.034906585f;
            v8 = (v8 & 0xffffffffffffff00) | v25;
            v26 = ((int32_t)(*(uint32_u *)&g_14abbef40 - v22) > 100) & v25;
            goto L_b25;
        }
    L_b24:
        v26 = 0;
    L_b25:
        v11 = (v16 > 0.7853982f) | v26;
    }
    if (((v9 | v11) & 1) == 0) {
        v1 = (struct s_140427180_34 *)sub_1455832b0(a1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
    }
    *(ptr_u *)local_68 = &local_70;
    *(ptr_u *)&local_68[8] = (void *)sub_14380bbb0;
    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
    local_70 = (uint64_t)a1;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    v1 = (struct s_140427180_34 *)sub_1402e5b80(7, local_68);
    return (uint64_t)v1;
}
