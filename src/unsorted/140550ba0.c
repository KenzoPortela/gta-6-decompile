#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140550ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004200.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140225b60.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144efc600.h"
#include "unsorted/144fab310.h"
#include "unsorted/1450b28e0.h"

void sub_140550ba0(uint64_t a1, int32_t a2)
{
    sub_140550bb0((uint32_t)*(uint8_t *)&g_1493f35e0 << 3, (uint32_t)a2); return;
}

void sub_140550bb0(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v5;
    uint32_t v4, v7, v8;
    uint64_t v6, v9, v10, v13;
    struct s_140550bb0_33 *v11;
    struct s_140550bb0_34 *v12;
    void *v14, *v15;

    v1 = *(uint32_u *)&g_14957f18c;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = (v3 > a2) + (uint32_t)v2;
    v5 = (v3 < a2 ? v3 : a2) + v2 * a2;
    sub_144fab4b0(1);
    if (v5 >= (int32_t)(v5 + v4)) {
        sub_144da28d0(1); return;
    }
    v6 = (uint64_t)1 << (*(uint8_t *)(*(uint64_u *)&g_14a02cf00 + 12) & 0x3f);
    v7 = v5;
    v8 = v4;
    do {
        v9 = v7;
        v10 = *(uint64_u *)&g_14957f190 + v9 * 24;
        v11 = *(ptr_u *)v10;
        v12 = (struct s_140550bb0_34 *)v11->f0xe8_64;
        if (v12 == NULL) goto continue_b12;
        if (v11->f0x90_8 == 0 || v12->f0x20_64 == 0) goto continue_b12;
        v13 = (v9 << 2) + (v9 << 3);
        sub_140225b60(v11, *(uint64_u *)&g_14957f1a0 + v13, 0, 1);
        v14 = *(ptr_u *)&g_14957f1a0;
        v15 = v14 + v13;
        if ((*(uint8_t *)(v15 + 8) & 4) != 0) {
            if (0.001f > *(float_u *)(v11->f0xe0_64 + 44) * *(float_u *)v15 && ((*(uint64_u *)(v10 + 8) >> 8) & v6) != 0) {
                sub_1450b28e0(v11);
                v14 = *(ptr_u *)&g_14957f1a0;
            }
        }
        if ((*(uint8_t *)(v14 + v9 * 12 + 8) & 4) != 0) goto continue_b12;
        if ((uint8_t)sub_144efc600(v11->f0xe8_64) != 0) {
            sub_1450b28e0(v11);
        }
    continue_b12:
        v7 = v7 + 1;
        v8 = v8 - 1;
    } while (v8 != 0);
    sub_144da28d0(1); return;
}
