#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141ab98e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140dcb910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_146301060::vf1(struct s_140003340_34 *a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v6, v8, v9, v12, v14, v15, v16, v17;
    void *v2, *v5, *v10, *v13;
    uint128_t v7, v11;

    if (__builtin_expect(!!((uint8_t)sub_141ab99e0(a2->f0x10_32) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)this)) + 128;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = this->f0x1b0_32;
        v1 = (rdi & 0xffffffffffffff00) | 2;
        if (v3 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            return v1;
        }
        v4 = a2->f0x10_32;
        v5 = (void *)this->f0x1c0_64;
        v6 = v3 - 1;
        v7 = (uint8_t)v4 & 0x7f;
        v8 = v4 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 1296;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + v15 * 80) != v4) goto continue_141ab9978;
                    v16 = (v9 << 4) | v15;
                    if (__builtin_expect(!!(v16 == -1), 1)) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                        return v1;
                    }
                    v1 = (rdi & 0xffffffffffffff00) | (uint8_t)(2 - (*(uint8_t *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 1296 + (v15 & 0xf) * 80 + 93) == 1));
                    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                    return v1;
                continue_141ab9978:
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    }
    return v1;
}

int8_t sub_141ab99e0(uint32_t a1)
{
    return (a1 == 0x2451f726) | (a1 == 0x69e0b8df);
}
