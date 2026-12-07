#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141717880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465d4170__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_141717880_32 *v1;
    uint64_t v2, v17;
    struct s_141717880_33 *v3;
    uint32_t v4, v6, v7, v8, v11, v13, v14, v16, v19;
    void *v5, *v9, *v12, *v15;
    uint128_t v10;
    struct s_141717880_34 *v18;

    v1 = (struct s_141717880_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_141717880_33 *)sub_144e6e9f0(v2);
    v4 = v3->f0x3690_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x36a0_64;
    v6 = v4 - 1;
    v7 = 0x5dc3a;
    for (;;) {
        v8 = v7 & v6;
        v9 = v5 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, u128(0x4444444444444444, 0x4444444444444444)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            for (;;) {
                v14 = ctz32(v13);
                v15 = v12 + (uint64_t)v14 * 24;
                if (*(uint32_u *)(v15 + 4) == 0 && *(uint32_u *)v15 == 0xd58a98c3) {
                    v16 = (v8 << 4) | v14;
                    if (v16 == -1) {
                        return 0;
                    }
                    v17 = (uint64_t)v5 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                    if (*(uint16_u *)(v17 + 34) == 0) {
                        return 0;
                    }
                    v18 = *(ptr_u *)(v17 + 24);
                    if (v18 == NULL) {
                        return 0;
                    }
                    return sub_141717980(v18->f0x38_32);
                }
                v19 = (v13 - 1) & v13;
                if (v19 == 0) break;
                v13 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

int8_t sub_141717980(uint32_t a1)
{
    return a1 != 0x8681fb6c;
}
