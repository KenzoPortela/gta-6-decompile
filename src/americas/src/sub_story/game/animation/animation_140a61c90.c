#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a61c90.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_140a61d90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_140a61c90(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v16;
    struct s_140a61c90_32 *v2;
    uint32_t v3, v5, v6, v7, v10, v12, v13, v15, v18;
    void *v4, *v8, *v11, *v14;
    uint128_t v9;
    struct s_140a61c90_33 *v17;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0x36cd9e35;
    }
    v2 = (struct s_140a61c90_32 *)sub_144e6e9f0(v1);
    v3 = v2->f0x3690_32;
    if (v3 == 0) {
        return 0x36cd9e35;
    }
    v4 = (void *)v2->f0x36a0_64;
    v5 = v3 - 1;
    v6 = 0x5dc3a;
    for (;;) {
        v7 = v6 & v5;
        v8 = v4 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, u128(0x4444444444444444, 0x4444444444444444)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                v14 = v11 + (uint64_t)v13 * 24;
                if (*(uint32_u *)(v14 + 4) == 0 && *(uint32_u *)v14 == 0xd58a98c3) {
                    v15 = (v7 << 4) | v13;
                    if (v15 == -1) {
                        return 0x36cd9e35;
                    }
                    v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                    if (*(uint16_u *)(v16 + 34) == 0) {
                        return 0x36cd9e35;
                    }
                    v17 = *(ptr_u *)(v16 + 24);
                    if (v17 == NULL) {
                        return 0x36cd9e35;
                    }
                    return sub_140a61d90(v17->f0x20_32, v17->f0x28_64, a2);
                }
                v18 = (v12 - 1) & v12;
                if (v18 == 0) break;
                v12 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0x36cd9e35;
}
