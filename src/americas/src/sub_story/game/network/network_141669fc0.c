#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141669fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

void sub_141669fc0(void *a1, struct s_141669fc0_1 *a2, uint64_t a3, fn_t a4)
{
    uint64_t v1, v3, v6, v7, v8, v9, v10, v12, v13, v14;
    uint8_t v2;
    struct s_141669fc0_1 *v4;
    int8_t v5;
    uint32_t v11;

    v1 = a3 - 1;
    v2 = 0;
    v3 = v1;
    v4 = a2;
    for (;;) {
        v5 = *(uint8_t *)a1;
        if (((uint32_t)(uint8_t)v5 & 0xf8) == 240) {
            v6 = 3;
            v7 = (((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f) << 6) | ((((uint32_t)*(uint8_t *)(a1 + 1) & 0x3f) << 12) | (((uint32_t)(uint8_t)v5 & 7) << 18));
            v8 = 4;
            v9 = ((uint32_t)*(uint8_t *)(a1 + v6) & 0x3f) | (uint32_t)v7;
        } else if (((uint32_t)(uint8_t)v5 & 0xf0) == 224) {
            v10 = 2;
            v7 = (((uint32_t)*(uint8_t *)(a1 + 1) & 0x3f) << 6) | (uint16_t)((int32_t)v5 << 12);
            v8 = 3;
            v9 = ((uint32_t)*(uint8_t *)(a1 + v10) & 0x3f) | (uint32_t)v7;
        } else {
            v11 = (uint32_t)(uint8_t)v5 & 0xe0;
            if (__builtin_expect(!!(v11 == 192), 1)) {
                v12 = 1;
                v7 = ((uint32_t)(uint8_t)v5 & 0x1f) << 6;
                v8 = 2;
                v9 = ((uint32_t)*(uint8_t *)(a1 + v12) & 0x3f) | (uint32_t)v7;
            } else {
                v9 = (uint32_t)v5;
                v7 = v11;
                v8 = 1;
            }
        }
        if ((uint32_t)v9 == 0) break;
        if ((uint32_t)v9 == 126) {
            if ((v2 & 1) == 0) {
                v9 = 126;
                v2 = 1;
                goto L_b9;
            }
            v9 = a4((uint32_t)v9, v7);
            v2 = 0;
        } else if ((v2 & 1) != 0) {
            v2 = 1;
        } else {
            v9 = a4((uint32_t)v9, v7);
            v2 = 0;
        }
        if (__builtin_expect(!!((uint32_t)v9 > 127), 1)) {
            if ((uint32_t)v9 <= 2047) {
                if (v3 < 2) break;
                v4->f0x0_8 = (uint8_t)(v9 >> 6) | 0xc0;
                v4->f0x1_8 = ((uint8_t)v9 & 0x3f) | 0x80;
                v13 = 2;
                v14 = 0xfffffffffffffffe;
                goto continue_b11;
            }
            if (__builtin_expect(!!((uint32_t)v9 > 0xffff), 0)) {
                if (v3 < 4) break;
                v4->f0x0_32 = insert128(insert128(insert128((uint128_t)((uint32_t)v9 >> 18), (uint8_t)(v9 >> 12) & 0x3f, 8, 8), (uint8_t)(v9 >> 6) & 0x3f, 16, 8), (uint8_t)v9 & 0x3f, 24, 8) | 0x808080f0;
                v13 = 4;
                v14 = 0xfffffffffffffffc;
                goto continue_b11;
            }
            if (v3 < 3) break;
            v4->f0x0_8 = (uint8_t)(v9 >> 12) | 0xe0;
            v4->f0x1_8 = ((uint8_t)(v9 >> 6) & 0x3f) | 0x80;
            v4->f0x2_8 = ((uint8_t)v9 & 0x3f) | 0x80;
            v13 = 3;
            v14 = 0xfffffffffffffffd;
            goto continue_b11;
        }
    L_b9:
        if (v3 == 0) break;
        v4->f0x0_8 = v9;
        v13 = 1;
        v14 = 0xffffffffffffffff;
    continue_b11:
        a1 = a1 + v8;
        v3 = v3 + v14;
        v4 = (void *)v4 + v13;
    }
    *(uint8_t *)((void *)a2 + (v1 - v3)) = 0;
    return;
}
