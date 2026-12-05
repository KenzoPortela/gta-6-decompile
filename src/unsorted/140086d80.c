#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140086d80.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140084350.h"
#include "unsorted/140275110.h"
#include "unsorted/140450d10.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e681d0.h"
#include "unsorted/1450385b0.h"
#include "unsorted/145162130.h"
#include "unsorted/1452f8e30.h"

int32_t sub_140086d80(struct s_140086d80_0 *a1, uint8_t a2)
{
    struct s_140086d80_32 *v1;
    uint8_t v2, v16;
    uint32_t v3, v7, v10, v12, v18;
    struct s_140086d80_33 *v4;
    struct s_140086d80_34 *v5;
    struct s_1450385b0_0 *v6;
    struct s_140086d80_39 *v8;
    struct s_140086d80_40 *v9;
    struct s_140086d80_35 *v11;
    void *v13;
    uint64_t v14;
    struct s_140086d80_36 *v15;
    struct s_140086d80_37 *v17;

    v1 = (struct s_140086d80_32 *)a1->f0x28_64;
    if (v1 == NULL) {
    L_b18:
        return 0;
    }
    v2 = a1->f0x30_8;
    if (v2 == 2) {
        v3 = a1->f0x9c_32;
        v4 = (struct s_140086d80_33 *)sub_144e681d0(v3);
        if (v4 == NULL) {
            return 0;
        }
        if (v4->f0x304_32 == 0) {
            return 0;
        }
        if (v4->f0x169_8 != 1) {
            return 0;
        }
        v5 = (struct s_140086d80_34 *)sub_144e34680(v3);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_1450385b0_0 *)v5->f0x10_64;
        if (v6 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1450385b0(v6) == 0) {
            v7 = (uint32_t)sub_1452f8e30(v1->f0x854_32, v1->f0xb14_16, 1);
            if (((v7 == 0) | a2) != 0) {
                if (v7 != 0) {
                    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
        } else if (a2 != 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_140452090(*(uint64_u *)(a1->f0x20_64 + 672)) == 0) {
            a1 = (struct s_140086d80_0 *)__clobbered_rcx;
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        v8 = (struct s_140086d80_39 *)sub_144e2a2d0(a1->f0x9c_32);
        if (v8 == NULL) {
            return 0;
        }
        v9 = (struct s_140086d80_40 *)v8->f0x30_64;
        if (v9 == NULL || v9->f0x408_32 == 0) {
            return 0;
        }
        if (v9->f0x40c_32 == 0) {
            return 0;
        }
        a1 = (struct s_140086d80_0 *)__clobbered_rcx;
    } else {
        if (v2 != 4) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        if (v1->f0x138_8 == 17 && v1->f0xa60_8 != 0) {
            return 0;
        }
        if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        v10 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v10, v10 >> 16) != 0) {
            a1 = (struct s_140086d80_0 *)__clobbered_rcx;
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        if (a1->f0x80_64 == 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        v11 = (struct s_140086d80_35 *)sub_145162130(a1->f0x9c_32);
        if (v11 == NULL) {
            a1 = (struct s_140086d80_0 *)__clobbered_rcx;
        } else {
            if ((v11->f0x59_8 & 4) == 0) goto L_b18;
            a1 = (struct s_140086d80_0 *)(v11->f0x18_64 | v11->f0x10_64 | v11->f0x20_64);
            if (a1 != NULL && (v11->f0x58_8 & 1) == 0) {
                v12 = v11->f0x3c_32;
                if (v12 != 0) {
                    v13 = (void *)v11->f0x40_64;
                    v14 = 0;
                    do {
                        v15 = *(ptr_u *)(v13 + v14);
                        if (v15->f0x28_64 == 0) {
                            v16 = v15->f0x30_8;
                            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
                            v18 = (uint32_t)(((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32) << 2;
                            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v16 << 4)) + ((uint64_t)(v18 >> 5) << 2)) >> (v18 & 0x1f)) & 1) {
                                return 0;
                            }
                            a1 = NULL;
                        }
                        v14 = v14 + 8;
                    } while ((uint64_t)v12 << 3 != v14);
                }
            }
        }
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}
