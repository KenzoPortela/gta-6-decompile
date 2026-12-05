#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/1401a19d0.h"
#include "unsorted/1401a1ac0.h"
#include "unsorted/14042acc0.h"
#include "unsorted/140b793c0.h"
#include "unsorted/140e77500.h"
#include "unsorted/144227a00.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/145073c10.h"
#include "unsorted/145dede90.h"

uint64_t sub_1401a1ca0(struct class_1465ae1d0 *a1)
{
    uint64_t v1, v9, v14, v16, v26;
    uint8_t v2, v3, v4, v5, v8, v10, v11, v13, v15, v24, v25, v27;
    struct s_1401a1ca0_34 *v6;
    bool v7, v12;
    struct s_1401a1ca0_35 *v17;
    void *v18, *v23;
    struct s_1401a1ca0_37 *v19;
    float v20;
    uint128_t v21, v22;

    if ((uint8_t)sub_140b79480(0) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_14042acc0();
    }
    if (*(uint8_t *)(sub_145073c10() + 3055) != 0) {
        v2 = 1;
    } else {
        v2 = (uint8_t)v1 | *(uint8_t *)(sub_145073c10() + 3054);
    }
    v3 = a1->f0x3f6_8;
    v4 = (uint8_t)(((__clobbered_r8 & 0xffffffffffffff00) | v3) << 1) & 2;
    v5 = (v3 & 0xfd) | v4;
    a1->f0x3f6_8 = v5;
    v6 = (struct s_1401a1ca0_34 *)a1->f0x298_64;
    v7 = v6 == NULL;
    if (v7 || (v6->f0x34_8 & 8) == 0) {
        v8 = a1->f0x3f7_8;
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | v8;
        v10 = ((v3 & 0x60) != 0) & v8;
    } else {
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x3f7_8;
        v10 = 1;
    }
    v11 = (((v3 & 4) >> 2) & ((uint8_t)v9 >> 3)) | v10;
    v12 = v4 != 0;
    v13 = (uint8_t)(v2 == 0 ? (uint32_t)v11 : (((v12 ^ v11) & 1) == 0 ? (uint32_t)v11 : (uint32_t)(v3 & 1))) | (v5 & 0xfe);
    a1->f0x3f6_8 = v13;
    v14 = sub_1401a19d0(v13, v9);
    v15 = (uint8_t)v14 | v13;
    v16 = (v14 & 0xffffffffffffff00) | v15;
    a1->f0x3f6_8 = v15;
    if (v12 || (v15 & 1) == 0) {
        if (v4 != 0 && (v15 & 1) == 0) {
            v17 = (struct s_1401a1ca0_35 *)a1->f0x290_64;
            if (v17 != NULL) {
                if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v17->f0x0_64 + 38)) == 0) {
                    v18 = (void *)v17->f0x18_64;
                    ((void (*)(FD_ANYARGS))sub_145dede90)(v18, __noarg, __noarg,   &v16);
                } else {
                    a1->f0x288_64 = (uint64_t)v17;
                    v16 = sub_140e77500(v17->f0x18_64, (__clobbered_rdx & 0xffffffffffffff00) | v17->f0x34_8);
                    if (v16 != 0 && (a1->f0x3f9_8 & 0x40) != 0) {
                        v19 = (struct s_1401a1ca0_37 *)VCALL(v16, 6)(v16);
                        v20 = v19->f0x8_f32;
                        v21 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20) + -1.0f) & as_u128(atan2f((uint128_t)v19->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v19->f0x4_32));
                        if (!(v20 > -1.0f)) {
                            v22 = 0xbfc90fdb;
                        } else if (!(1.0f > v20)) {
                            v22 = 0x3fc90fdb;
                        } else {
                            v22 = asinf(v20);
                        }
                        ((void (*)(FD_ANYARGS))sub_14422ccb0)(v21, v22, 0.0f, 3, 0,   &v16);
                    }
                }
            }
        }
    } else if (!v7) {
        v23 = (void *)v6->f0x18_64;
        ((void (*)(FD_ANYARGS))sub_145dede90)(v23, __noarg, __noarg,   &v16);
    }
    v24 = a1->f0x3f6_8;
    v25 = (v24 >> 1) | ~v24;
    if ((v25 & 1) != 0) {
        return (v16 & 0xffffffffffffff00) | v25;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v26);
    a1->f0x3d8_32 = v26;
    v27 = a1->f0x3f7_8;
    if ((v27 & 8) != 0 && (v27 & 0x10) != 0 && (a1->f0x3f6_8 & 4) != 0) {
        a1->f0x3dc_32 = v26;
    }
    return v26;
}
