#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14047ce80.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14013b010.h"
#include "unsorted/140526ad0.h"
#include "unsorted/140b7c1d0.h"
#include "unsorted/14101dc80.h"
#include "unsorted/1424cb850.h"
#include "unsorted/144e37130.h"
#include "unsorted/14541a6e0.h"

int32_t sub_14047ce80(struct s_14047ce80_0 *a1)
{
    uint64_t rdi;
    uint8_t v1, v8, v12;
    struct s_14047ce80_32 *v2;
    uint32_t v3, v5, v17;
    struct s_14047ce80_33 *v4, *v7;
    uint64_t v6, v13, v14, v20;
    bool v9;
    uint16_t v10;
    void *v11;
    struct s_14047ce80_36 *v15;
    uint128_t v16, v19;
    int64_t v18;

    v1 = a1->f0x3d_8;
    a1->f0x3d_8 = v1 & 0xdf;
    v2 = (struct s_14047ce80_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if ((v1 & 0xc) == 0) {
            v4 = (struct s_14047ce80_33 *)a1->f0x28_64;
            if (v4 == NULL || (*(uint8_t *)((a1->f0x3c_8 & 0x20) != 0 ? (uint64_t)&a1->f0x3c_8 : (uint64_t)v4 + 9) & 1) != 0) {
                v3 = 0;
                sub_140526ad0(a1);
                return v3;
            }
        }
        v5 = v2->f0x9c_32;
        v6 = sub_14541a6e0(v5);
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v6 == 0) {
            sub_140526ad0(a1);
        } else {
            if ((v1 & 8) == 0) {
                v7 = (struct s_14047ce80_33 *)a1->f0x28_64;
                v8 = a1->f0x3c_8;
                v9 = v7 == NULL;
                if ((*(uint8_t *)((v8 & 0x20) != 0 ? (uint64_t)&a1->f0x3c_8 : (v9 ? (uint64_t)&a1->f0x3c_8 : (uint64_t)v7 + 9)) & 1) != 0) {
                    return v3;
                }
                if ((((v8 & 0x40) >> 6) | v9) != 1) {
                    if (v7->f0x8_8 != 1) goto L_b27;
                } else if ((v8 & 2) == 0) goto L_b27;
                v10 = a1->f0x8_16;
                if (v10 != 0) {
                    v11 = (void *)a1->f0x0_64;
                    if (*(uint8_t *)(*(uint64_u *)v11 + 4885) != 4) {
                        v12 = 1;
                    } else {
                        v13 = 0;
                        for (;;) {
                            if ((uint64_t)v10 - 1 == v13) goto L_14047cfa7;
                            v14 = v13 + 1;
                            if (*(uint8_t *)(*(uint64_u *)(v11 + (v13 << 3) + 8) + 4885) != 4) {
                                v12 = v14 < v10;
                                break;
                            }
                            v13 = v14;
                        }
                    }
                    v15 = (struct s_14047ce80_36 *)sub_144e371c0(v5);
                    if (v15 != NULL) goto L_b25;
                    goto L_b27;
                }
            L_14047cfa7:
                v15 = (struct s_14047ce80_36 *)sub_144e371c0(v5);
                if (v15 == NULL) {
                    return v3;
                }
                v12 = 0;
            L_b25:
                if (v12 == 0) {
                    if ((v15->f0x63_8 & 2) == 0) {
                        return v3;
                    }
                }
            }
        L_b27:
            ((uint64_t (*)(FD_ANYARGS))sub_14101dc80)(a1,   &v16);
            if ((uint8_t)sub_1424cba70(a1) == 0) {
                return v3;
            }
            a1->f0x3d_8 = a1->f0x3d_8 | 0x20;
            v17 = *(uint32_u *)&g_14abbef40;
            v18 = v17 - a1->f0x38_32;
            a1->f0x38_32 = v17;
            if (a1->f0x8_16 != 0) {
                v19 = insert128(v16, as_u32((float)v18 * 0.001f), 0, 32);
                v20 = 0;
                do {
                    sub_140b7c310(a1, *(uint64_u *)(a1->f0x0_64 + (v20 << 3)), 0, v19);
                    v20 = v20 + 1;
                } while (v20 < a1->f0x8_16);
            }
        }
    }
    return v3;
}
