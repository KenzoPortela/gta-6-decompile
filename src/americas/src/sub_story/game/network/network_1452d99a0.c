#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d99a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_1452d99a0(struct s_1452d99a0_0 *a1, uint8_t a2, void *a3)
{
    struct s_1452d99a0_32 *v1;
    int32_t v2, v3, v6, v7;
    uint64_t v4;
    struct s_1452d99a0_33 *v5;

    v1 = (struct s_1452d99a0_32 *)a1->f0x7a0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32;
    }
    v3 = a1->f0x880_32;
    v4 = sub_1452d9a30(v3);
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v5 = (struct s_1452d99a0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 == 0));
    } else {
        if (__builtin_expect(!!((a2 & 1) == 0), 1)) {
            v5 = (struct s_1452d99a0_33 *)(uint64_t)v3;
        } else {
            v5 = (struct s_1452d99a0_33 *)a1->f0x818_64;
            if (v5 != NULL) {
                v6 = v5->f0x4_32;
                if (v6 != 0) {
                    v5 = (struct s_1452d99a0_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
                    if (*(uint32_u *)a3 == 0 || (*(uint32_u *)(a3 + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1) {
                        return (uint64_t)v5;
                    }
                }
            }
        }
        if (*(uint32_u *)a3 != 0) {
            v7 = *(uint32_u *)(a3 + ((uint64_t)(v2 >> 5) << 2));
            if (__builtin_expect(!!(!((v7 >> (v2 & 0x1f)) & 1)), 1)) {
                return 0;
            }
            v5 = (struct s_1452d99a0_33 *)(uint64_t)v7;
        }
        v5 = (struct s_1452d99a0_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v4 & a2) != 0));
    }
    return (uint64_t)v5;
}

int32_t sub_1452d9a30(uint64_t a1)
{
    return (uint32_t)a1 > 5 ? 0 : (uint32_t)((uint64_t)0x40201010100 >> ((uint8_t)(a1 << 3) & 0x3f));
}
