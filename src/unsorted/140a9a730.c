#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a9a730.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140a36880.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144f982f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451cabb0.h"

void sub_140a9a730(struct s_140a9a730_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_140a9a730_32 *v3;
    void *v6, *v7;
    struct s_140a9a730_33 *v8;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) != 0) {
        return;
    }
    v2 = a2 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != a2 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + v2 * v3->f0x8_32;
        if (*(uint8_t *)(v7 + 48) == 3) {
            if ((uint8_t)sub_144e52850(*(uint32_u *)(v7 + 156)) != 0) {
                v8 = (struct s_140a9a730_33 *)sub_1451cada0(v1);
                sub_140a9a820((void *)v8 + 5528, a1, v7, sub_140a9a810(v8->f0x15a0_64)); return;
            }
        }
    }
    return;
}

void *sub_140a9a810(uint64_t a1)
{
    return (void *)(a1 != 0 ? a1 : (uint64_t)&g_148765888);
}

void sub_140a9a820(struct s_140a9a820_0 *a1, struct s_140a9a820_1 *a2, struct s_140a9a820_2 *a3, struct s_140a9a820_3 *a4)
{
    uint32_t v1;
    struct s_140a9a820_32 *v2;
    struct s_140a9a820_33 *v3;
    struct s_140a9a820_34 *v4;
    struct s_140a9a820_35 *v5;
    uint64_t v6, v8, v10;
    int32_t v7, v9;
    uint16_t v11;
    struct s_140a9a820_36 *v12;
    uint128_t v13, v14, v15;
    struct s_140a9a820_37 *v16;
    struct s_140a9a820_38 *v17;
    uint128_t local_58;

    sub_140a9aa20(a1);
    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0 || a3->f0x30_8 != 3) {
        return;
    }
    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) == 0) {
        return;
    }
    v2 = (struct s_140a9a820_32 *)sub_144d9f7c0(v1);
    v3 = (struct s_140a9a820_33 *)sub_144fa1860(v1);
    v4 = (struct s_140a9a820_34 *)sub_144da10f0(v1);
    v5 = (struct s_140a9a820_35 *)sub_144dd7540(v1);
    v6 = v4->f0x190_64;
    if (((uint8_t)v6 & 0x10) != 0) {
        v7 = v4->f0x188_32;
        if (v7 >= 1) {
            v8 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v4 + (v8 << 2) + 290) << 16 == 0x840000) goto L_b30;
                v8 = v8 + 1;
            } while ((uint64_t)v7 != v8);
        }
    }
    if (((uint8_t)v6 & 0x20) != 0) {
        v9 = v4->f0x188_32;
        if (v9 < 1) {
            v6 = v9;
        } else {
            v10 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v4 + (v10 << 2) + 290) << 16 == 0x850000) {
                    v6 = v9;
                    goto L_b30;
                }
                v10 = v10 + 1;
                if ((uint64_t)v9 == v10) {
                    v6 = v9;
                    break;
                }
            }
        }
    }
    if (v2 != NULL) {
        v6 = sub_144f982f0(a4->f0x84_32 + v2->f0x6df8_32);
        if ((uint8_t)v6 != 0) {
            v11 = 16;
            goto L_b29;
        }
    }
    if ((v3->f0xe58_8 & 0x88) != 0) {
        v11 = 4;
        goto L_b29;
    }
    if (v5 != NULL) {
        v12 = (struct s_140a9a820_36 *)v5->f0x898_64;
        if (((v12 != NULL) & (v5->f0x10_8 >> 5)) != 1) goto L_b11;
        sub_144e40a00(sub_1450bb780(v12->f0x9c_32), &local_58);
        v13 = local_58;
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 25.0f)) goto L_b11;
        v11 = 32;
        goto L_b29;
    L_b30:
        v11 = 64;
    L_b29:
        a1->f0x4_16 = a1->f0x4_16 | v11;
    }
L_b11:
    v16 = (struct s_140a9a820_37 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v16 != NULL) {
        v17 = (struct s_140a9a820_38 *)v16->f0x1e68_64;
        if (v17 != NULL && v17->f0x10_8 == 1) {
            a1->f0x4_8 = a1->f0x4_8 | 8;
        }
    }
    return;
}

void sub_140a9aa20(struct s_140a9aa20_0 *a1)
{
    a1->f0x4_16 = 0;
    a1->f0x6_8 = 0;
    return;
}
