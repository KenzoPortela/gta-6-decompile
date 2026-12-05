#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14106a6b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14572bff0.h"

struct s_14106a6b0_0 *sub_14106a6b0(struct s_14106a6b0_0 *a1, struct s_14106a6b0_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v5, *v6, *v9, *v10, *v11;
    uint64_t v3, v7, v8, v14;
    v256_t v12;
    uint8_t v13;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 584;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 584) break;
            v2 = v2 + 584;
            v3 = v3 - 584;
        }
    }
    a1->f0x4_32 = 0;
    v4 = a2->f0x4_32;
    if (v4 == 0) {
        return a1;
    }
    v5 = (void *)a2->f0x8_64;
    sub_14572bff0(a1, v4);
    v6 = (void *)a1->f0x8_64;
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v8 = 0;
    do {
        v9 = v6 + v8;
        if (v9 == NULL) goto continue_b11;
        *(ptr_u *)v9 = (void *)&g_1466e56b8;
        v10 = v5 + v8;
        *(uint128_u *)(v9 + 8) = *(uint128_u *)(v10 + 8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v7 == 0) {
            *(uint32_u *)(v9 + 24) = 0;
        }
        v11 = v9 + 88;
        *(uint32_u *)(v9 + 24) = *(uint32_u *)(v10 + 24);
        v12 = *(v256_u *)(v10 + 56);
        *(v256_u *)(v9 + 28) = *(v256_u *)(v10 + 28);
        *(v256_u *)(v9 + 56) = v12;
        *(uint128_u *)v11 = 0;
        sub_140367250(v11, v10 + 88);
        v13 = *(uint8_t *)(v10 + 104);
        *(uint8_t *)(v9 + 104) = v13;
        *(uint8_t *)(v9 + 112) = 0;
        if (v13 == 1) {
            v14 = *(uint64_u *)(v10 + 536);
            if (v14 != 0) {
                ((fn_t)v14)(((uint64_t)v6 + 127 + v8) & 0xfffffffffffffff0, ((uint64_t)v5 + 127 + v8) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v9 + 528) = *(uint64_u *)(v10 + 528);
            *(uint64_u *)(v9 + 536) = v14;
            *(uint64_u *)(v9 + 544) = *(uint64_u *)(v10 + 544);
            *(uint32_u *)(v9 + 552) = *(uint32_u *)(v10 + 552);
        }
        sub_140367060(v9 + 560, v10 + 560);
        *(uint64_u *)(v9 + 576) = *(uint64_u *)(v10 + 576);
    continue_b11:
        v8 = v8 + 584;
    } while ((uint64_t)v4 * 584 != v8);
    a1->f0x4_32 = v4;
    return a1;
}
