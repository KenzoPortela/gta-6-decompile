#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"

struct s_14012ae30_0 *sub_14012ae30(struct s_14012ae30_0 *a1, struct s_14012ae30_1 *a2)
{
    void *v1, *v2, *v8, *v9, *v12;
    uint32_t v3, v6, v7;
    uint8_t v4, v5;
    uint64_t v10, v11;

    v1 = (void *)a1 + 64;
    v2 = (void *)a2 + 64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, *(uint128_u *)v2)) & 7) != 0) {
        *(uint128_t *)v1 = *(uint128_t *)v2;
    }
    sub_144fdafd0((void *)a1 + 80, (void *)a2 + 80);
    if (a2->f0x78_64 != a1->f0x78_64 || a2->f0x80_16 != a1->f0x80_16 || a2->f0x82_8 != a1->f0x82_8 || a2->f0x83_8 != a1->f0x83_8) {
        *(uint128_u *)&a1->f0x78_64 = *(uint128_u *)&a2->f0x78_64;
    }
    v3 = a2->f0x98_32;
    if (v3 != a1->f0x98_32) {
        a1->f0x98_32 = v3;
    }
    v4 = a2->f0xb0_8;
    if (v4 != a1->f0xb0_8) {
        a1->f0xb0_8 = v4;
    }
    v5 = a2->f0xc8_8;
    if (a1->f0xc8_8 != v5) {
        a1->f0xc8_8 = v5;
    }
    v6 = a2->f0xe0_32;
    if (v6 != a1->f0xe0_32) {
        a1->f0xe0_32 = v6;
    }
    if ((void *)a1 != a2) {
        sub_144fdb1c0((void *)a1 + 232, a2->f0xf0_64);
        a1->f0xfc_32 = 0;
        v7 = a2->f0xfc_32;
        if (v7 != 0) {
            v8 = (void *)a2->f0x100_64;
            sub_1418d8b20((void *)a1 + 248, v7);
            v9 = (void *)a1->f0x100_64;
            v10 = (uint64_t)v7 << 2;
            v11 = 0;
            do {
                v12 = v9 + v11;
                if (v12 != NULL) {
                    *(uint32_u *)v12 = *(uint32_u *)(v8 + v11);
                }
                v11 = v11 + 4;
            } while (v10 != v11);
            a1->f0xfc_32 = v7;
        }
    }
    a1->f0x110_8 = a2->f0x110_8;
    a1->f0x108_64 = a2->f0x108_64;
    return a1;
}
