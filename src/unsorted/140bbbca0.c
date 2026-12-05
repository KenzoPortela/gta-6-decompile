#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bbbca0.h"
#include "unsorted/140003c10.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140188580.h"
#include "unsorted/14020ab20.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14027f860.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/140b952b0.h"
#include "unsorted/142007010.h"
#include "unsorted/1441a8fb0.h"
#include "unsorted/144de8000.h"
#include "unsorted/144e929d0.h"
#include "unsorted/14526ac60.h"
#include "unsorted/1452f06f0.h"

void sub_140bbbca0(struct s_140bbbe60_0 *a1, void *a2, uint32_t a3, uint16_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a5;
    local_10 = 0;
    local_c = 0;
    if ((uint8_t)sub_140bbbd00(&local_10, &local_c, a3, a4, 0, a2, 0, v1) != 0) {
        sub_140bbbe60(a1, &local_10);
    }
    return;
}

int8_t sub_140bbbd00(void *a1, void *a2, uint64_t a3, uint16_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    struct s_140bbbd00_32 *v1;
    uint32_t v2, v3, v5, v6, v12;
    uint64_t v4, v9;
    struct s_140bbbd00_33 *v7, *v8;
    struct s_140bbbd00_34 *v10;
    void *v11, *v13;
    uint32_t local_54;
    uint8_t local_50[9];

    v1 = (struct s_140bbbd00_32 *)a6;
    *(uint32_u *)a1 = 0;
    *(uint32_u *)a2 = 0;
    if (v1 != NULL) {
        if (a7 != 0) {
            v2 = v1->f0x58_32;
            if (v2 != 0) {
                v3 = v1->f0x5c_32;
                if (v3 != 0) {
                    local_54 = a3;
                    *(uint64_u *)local_50 = 0;
                    *(uint8_t *)&local_50[8] = 0;
                    sub_14027f860(local_50, v2);
                    v4 = sub_14526ac60(local_50);
                    sub_144de8220(local_50);
                    a3 = local_54;
                    if ((uint8_t)v4 != 0) {
                        *(uint32_u *)a1 = v2;
                        v5 = v3;
                        goto L_b10;
                    }
                }
            }
        }
        if (v1->f0x64_32 == 0) goto L_b11;
        v6 = v1->f0x60_32;
        *(uint32_u *)a1 = v6;
        if (v6 == 0) {
            *(uint32_u *)a1 = *(uint32_u *)&g_149dc5c9c;
        }
        v5 = v1->f0x64_32;
    L_b10:
        *(uint32_u *)a2 = v5;
    }
L_b11:
    if ((((~(uint32_t)a3 & 0x3fffff) != 0) & (*(uint32_u *)a1 == 0)) != 1) {
        return (*(uint32_u *)a2 != 0) & (*(uint32_u *)a1 != 0);
    }
    v7 = (struct s_140bbbd00_33 *)sub_144e929d0((uint32_t)a3);
    if (v7 == NULL) {
        return (*(uint32_u *)a2 != 0) & (*(uint32_u *)a1 != 0);
    }
    v8 = (struct s_140bbbd00_33 *)sub_142007010(v7->f0x1fc_32, a4);
    if (v8 == NULL) {
        return (*(uint32_u *)a2 != 0) & (*(uint32_u *)a1 != 0);
    }
    if (a8 != 0) {
        v9 = 72;
    } else {
        v10 = (struct s_140bbbd00_34 *)a5;
        if (v10 == NULL) {
            v9 = 36;
        } else {
            v9 = (v10->f0x52_8 & 0x20) == 0 ? (uint64_t)36 : 72;
        }
    }
    v11 = (void *)v8 + v9;
    v12 = *(uint32_u *)v11;
    if (v12 != 0) {
        v13 = v11 + 4;
        if (*(uint32_u *)v13 != 0) {
            *(uint32_u *)a1 = v12;
            *(uint32_u *)a2 = *(uint32_u *)v13;
        }
    }
    return (*(uint32_u *)a2 != 0) & (*(uint32_u *)a1 != 0);
}

void sub_140bbbe60(struct s_140bbbe60_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v14, v17, v20;
    struct s_140bbbe60_32 *v2;
    void *v4, *v8, *v15, *v19;
    uint128_t v5, v9;
    uint64_t v16, v18;
    uint32_t local_44;

    v1 = *(uint32_u *)a2;
    if (((v1 == 0) | (uint8_t)sub_1441aa4f0(v1)) != 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab73ae8;
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & (v3 - 1);
        v8 = v4 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != v1) goto continue_140bbbef3;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                if ((uint8_t)sub_140244f40(v4 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 20, 0) != 0) {
                    return;
                }
                v14 = a1->f0x224_32;
                v15 = (void *)a1 + 552;
                if (v14 == 0) {
                    v16 = 0;
                } else {
                    v17 = *(uint32_u *)a2;
                    v18 = 0;
                    do {
                        sub_140003c10(*(uint64_u *)(v15 + v18), &local_44);
                        if (local_44 == v17) {
                            return;
                        }
                        v18 = v18 + 16;
                    } while ((uint64_t)v14 << 4 != v18);
                    v16 = v14;
                }
                if ((uint32_t)v16 == a1->f0x220_32) {
                    return;
                }
                a1->f0x224_32 = v16 + 1;
                v19 = v15 + ((uint64_t)(uint32_t)v16 << 4);
                sub_1452f06f0(v19);
                sub_1402d9100(v19, *(uint32_u *)a2, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
                return;
            continue_140bbbef3:
                v20 = (v11 - 1) & v11;
                v11 = v20;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
