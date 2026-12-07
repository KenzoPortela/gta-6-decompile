#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d369a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004b660.h"
#include "unsorted/1404dec70.h"
#include "unsorted/140643e70.h"
#include "unsorted/140ba38d0.h"
#include "unsorted/140ba38e0.h"
#include "unsorted/140ba38f0.h"
#include "unsorted/140d36ac0.h"
#include "unsorted/140ddd730.h"
#include "unsorted/144f11ef0.h"

struct s_140d369d0_0 *sub_140d369a0(struct s_140d369a0_0 *a1)
{
    struct s_140d369d0_0 *v1;

    v1 = (struct s_140d369d0_0 *)sub_144f12500(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct class_14651e490 * (*)(FD_ANYARGS))sub_140d369d0)(v1);
}

__regs_t sub_140d369d0(struct s_140d369d0_0 *a1)
{
    uint64_t v1, v4, v15;
    uint128_t v2;
    void *v3, *v5;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_140ddd730_0 *v13;
    struct s_140d369d0_32 *v14;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_1404dec70)(a1->f0x8_64 & 0xfffffffffffffff0,   &v2);
    if ((uint8_t)v1 == 0) {
        ((void (*)(FD_ANYARGS))sub_140d36ac0)(a1, a1->f0x998_8 & 1, 0,   &v2);
    }
    v3 = (void *)a1->f0x30_64;
    if (v3 != NULL) {
        v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
        v5 = v3 + v4;
        v6 = *(uint8_t *)(v5 + 24);
        if (v6 == 30) {
            v7 = *(uint8_t *)(v5 + 25);
            if (v7 != 30) {
                v8 = v7;
            } else {
                v9 = *(uint8_t *)(v5 + 26);
                if (v9 != 30) {
                    v8 = v9;
                } else {
                    v10 = *(uint8_t *)(v5 + 27);
                    if (v10 != 30) {
                        v8 = v10;
                    } else {
                        v11 = *(uint8_t *)(v5 + 28);
                        if (v11 != 30) {
                            v8 = v11;
                        } else {
                            v12 = *(uint8_t *)(v5 + 29);
                            if (v12 == 30) goto L_b6;
                            v8 = v12;
                        }
                    }
                }
            }
        } else {
            v8 = v6;
        }
        v13 = *(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160);
        if (v13 != NULL) {
            ((int8_t (*)(FD_ANYARGS))sub_140ddd730)(v13, 0xd61fcc9d, 4,   &v2,   &v3);
        }
    }
L_b6:
    v14 = (struct s_140d369d0_32 *)a1->f0x9e0_64;
    if (v14 != NULL) {
        v15 = a1->f0x8_64 & 0xfffffffffffffff0;
        sub_140ba38e0(v14);
        v14->f0x48_64 = v15;
        v14->f0x50_32 = 1;
        sub_140ba38f0(v14);
        return __tailcall(sub_140ba38d0(v14));
    }
    return __regs(  (uint64_t)v3,   v2);
}
