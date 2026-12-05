#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ecece0.h"

int32_t sub_140ecece0(struct s_140ecece0_0 *a1, struct s_140ecece0_1 *a2)
{
    uint32_t v1;
    uint16_t v2, v10, v12, v13;
    uint8_t v3, v4, v5, v6, v7, v14;
    uint64_t v8, v9, v11;

    v1 = a2->f0x8_32;
    v2 = a2->f0x0_16;
    v3 = a2->f0xf_8;
    v4 = a2->f0x11_8;
    v5 = a2->f0x12_8;
    v6 = a2->f0x13_8;
    v7 = a2->f0xc_8;
    v8 = (uint64_t)v2 << 1;
    v9 = a1->f0x8_64 + v8;
    v10 = *(uint16_u *)v9;
    *(uint16_u *)v9 = v10 + (uint16_t)v1;
    if (__builtin_expect(!!((uint16_t)((uint32_t)(((uint64_t)v1 & 0xffffffffffff0000) | v10) + v1) > 1024), 0)) {
        v11 = a1->f0x8_64 + v8;
        *(uint16_u *)v11 = *(uint16_u *)v11 - (uint16_t)v1;
    } else {
        if (v6 != 0) {
            if (__builtin_expect(!!(v2 == 9), 0)) {
                a1->f0x14_16 = a1->f0x14_16 + (uint16_t)v1;
                goto L_140eced59;
            }
            if (__builtin_expect(!!(v2 == 5), 0)) {
                a1->f0x10_16 = a1->f0x10_16 + (uint16_t)v1;
            }
        }
        if (v2 == 5 && v5 != 0) {
            v12 = a1->f0x12_16;
            a1->f0x12_16 = v12 + (uint16_t)v1;
            if ((uint16_t)((uint32_t)(((uint64_t)v1 & 0xffffffffffff0000) | v12) + v1) >= 1025) {
                a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v1;
            }
        }
    L_140eced59:
        v13 = v2 - 1;
        if (v3 == 0) {
            v14 = v13 < 5;
        } else {
            if (v13 > 4) {
                if ((uint16_t)(v2 - 6) > 3) goto L_140ecedab;
                a1->f0x1a_16 = a1->f0x1a_16 + (uint16_t)v1;
                goto L_140eced96;
            }
            a1->f0x18_16 = a1->f0x18_16 + (uint16_t)v1;
            v14 = 1;
        }
        if (v14 != 0 && v7 != 0) {
            a1->f0x1e_16 = a1->f0x1e_16 + (uint16_t)v1;
            goto L_140ecedab;
        }
    L_140eced96:
        if ((uint16_t)(v2 - 10) >= 0xfffc && a2->f0xe_8 == 0) {
            a1->f0x1c_16 = a1->f0x1c_16 + (uint16_t)v1;
        }
    }
L_140ecedab:
    if (v4 != 0) {
        a1->f0x16_16 = a1->f0x16_16 + (uint16_t)v1;
    }
    return v1;
}
