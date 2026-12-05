#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d34850.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f62e0.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140551300.h"
#include "unsorted/140a087c0.h"
#include "unsorted/140d34a30.h"
#include "unsorted/140d34ae0.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/143076740.h"

int32_t sub_140d34850(struct class_1463c0050 *a1)
{
    uint64_t rdi;
    struct s_140d34a30_0 *v1;
    uint64_t v2, v7, v9, v13;
    uint32_t v3, v11, v17;
    int32_t v4, v8, v12;
    uint16_t v5, v6;
    struct s_140d34850_32 *v10;
    uint8_t v14;
    struct s_140dcee40_0 *v15;
    struct s_140d34850_33 *v16;
    uint8_t local_158[40];
    uint32_t local_130;

    v1 = (struct s_140d34a30_0 *)a1->f0x1e0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140d34a30(v1, 0) == 0) {
            if (5.0f > a1->f0xd4_f32) {
                return 0;
            }
        }
    }
    v2 = a1->f0x518_64;
    if ((int16_t)v2 < 0) {
        return 0;
    }
    v3 = a1->f0x530_64;
    if ((v3 >> 24) & 1) {
        return 0;
    }
    v4 = a1->f0x68_32;
    if (v4 < 1) {
        return sub_140d34ae0(a1, 1);
    }
    v5 = a1->f0xca_16;
    v6 = a1->f0x538_16;
    v7 = (int64_t)v4 + 1;
    v8 = 0;
    do {
        v9 = *(uint64_u *)((void *)a1 + (v7 << 3) + 16);
        if (v9 != 0) {
            rdi = v8;
            *(uint64_u *)(local_158 + (rdi << 3) + 40) = v9;
            v8 = v8 + 1;
        }
        v7 = v7 - 1;
    } while (v7 > 1);
    if (v8 == 0) {
        return sub_140d34ae0(a1, 1);
    }
    for (;;) {
        v10 = *(ptr_u *)(local_158 + ((int64_t)v8 << 3) + 32);
        v11 = v10->f0xd0_32 & 0x7ff;
        if (v11 == 355) break;
        v12 = v10->f0x68_32;
        v8 = v8 - 1;
        if (v12 < 1) {
            rdi = v12;
            goto continue_b27;
        }
        rdi = (int64_t)v12 + 1;
        do {
            v13 = *(uint64_u *)((void *)v10 + (rdi << 3) + 16);
            if (v13 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v8 << 3) + 40) = v13;
                v8 = v8 + 1;
            }
            rdi = rdi - 1;
        } while (rdi > 1);
    continue_b27:
        if (v8 == 0) {
            return sub_140d34ae0(a1, 1);
        }
    }
    v14 = 1;
    if ((v2 & 0x800000000010) != 0 || (uint16_t)((v5 & 1) | ((uint32_t)v6 & 0x540)) != 0) {
        return sub_140d34ae0(a1, v14);
    }
    if (((uint8_t)v2 & (uint8_t)((v3 >> 11) & 1)) != 0) {
        return sub_140d34ae0(a1, v14);
    }
    if ((((uint32_t)v2 >> 11) & ((v3 & 4) >> 2)) != 0) {
        return sub_140d34ae0(a1, v14);
    }
    v15 = (struct s_140dcee40_0 *)a1->f0x10_64;
    v16 = (struct s_140d34850_33 *)sub_140dcee40(v15, a1->f0x2d8_32);
    if (v16 == NULL || (v16->f0x6_8 & 0x20) == 0) {
        return sub_140d34ae0(a1, 0);
    }
    v17 = (uint32_t)sub_14307b010(a1, v15);
    if (v17 == -1) {
        return sub_140d34ae0(a1, v14);
    }
    sub_140dcf0a0(&local_130, sub_140a09cc0(a1->f0x138_64, a1->f0x140_16), v15);
    v14 = (v17 != 2) ^ (uint8_t)sub_140dcf0f0(local_130);
    return sub_140d34ae0(a1, v14);
}
