#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14087a160.h"
#include "unsorted/140014c20.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f12f0.h"
#include "unsorted/14011d5b0.h"
#include "unsorted/140b205c0.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144fcff50.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1454012f0.h"

void *sub_14087a160(uint32_t a1)
{
    struct s_14011d5b0_0 *v1;
    uint32_t v2;
    void *v3;
    uint32_t local_1c;

    v1 = (struct s_14011d5b0_0 *)sub_144fcff50(a1);
    if (v1 != NULL) {
        sub_14087a1a0(&local_1c, a1);
        v2 = local_1c;
        if (v2 != 0) {
            v3 = (void *)sub_14011d5b0(v1, v2);
            return v3;
        }
    }
    return NULL;
}

void sub_14087a1a0(void *a1, uint32_t a2)
{
    struct s_14087a1a0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18;
    struct s_14087a1a0_34 *v3;
    void *v8, *v12;
    uint128_t v9, v13;
    uint8_t local_58[40];

    v1 = (struct s_14087a1a0_32 *)sub_144fe37f0(a2);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)&g_146c42b00 + 104);
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)v1->f0x38_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v2 - 1);
            v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_14087a241;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) {
                        v3 = NULL;
                        goto break_b11;
                    }
                    v3 = ((struct s_140014c20_0 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                    goto break_b11;
                continue_14087a241:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = NULL;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b11:
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_106();
    if ((uint8_t)sub_144e681a0(a2, ((struct s_144e68240_1 *)(local_58))) == 0) {
        if (v3 == NULL) {
            *(uint32_u *)a1 = 0;
        } else {
            *(uint32_u *)a1 = v3->f0x8_32;
        }
    } else {
        sub_140b21870(((void *)(*(uint64_u *)&local_58[32])), a1);
    }
    return;
}
