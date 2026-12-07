#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b343d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/network/network_141d61ce0.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_1453ed290.h"

uint64_t sub_145b343d0(struct class_1466605f0 *a1, struct s_145b343d0_1 *a2, struct s_14012ae30_1 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v3, v10, v13, v14, v15, v20, v24;
    void *v2, *v4, *v16, *v17, *v21, *v22, *v26;
    uint8_t v5, v6, v7, v8, v18, v25;
    uint16_t v9;
    uint64_t v11;
    struct s_145b343d0_32 *v12;
    struct s_145b343d0_33 *v19;
    v256_t v23;

    v1 = a5;
    v2 = (void *)a1 + 296;
    if (v2 != a2) {
        sub_140a410b0(v2, a2->f0x0_64);
    }
    v3 = a2->f0x60_32;
    if (a1->f0x500_32 != v3) {
        a1->f0x500_32 = v3;
    }
    v4 = (void *)a1 + 448;
    sub_14012ae30(v4, a3);
    sub_14012ae30((void *)a1 + 1648, v4);
    v5 = a1->f0x450_8;
    v6 = a4 ^ 1;
    if ((v5 & 1) == v6) {
        v7 = v5;
    } else {
        v8 = (v5 & 0xfe) | v6;
        a1->f0x450_8 = v8;
        v7 = v8;
    }
    a1->f0x9f4_32 = v1;
    v9 = a2->f0x88_16;
    if (a1->f0x4b0_16 != v9) {
        a1->f0x4b0_16 = v9;
    }
    a1->f0x120_32 = a2->f0x78_32;
    v10 = a2->f0x7c_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v13 = 0x1ffff;
        } else {
            v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v14 >> 17) & 0x3ff) != v10 >> 22) {
                v13 = 0x1ffff;
            } else {
                v15 = v12->f0x30_32;
                if ((v14 & v15) != v15) {
                    v13 = 0x1ffff;
                } else {
                    v16 = (void *)v12->f0x0_64;
                    if (v16 == NULL) {
                        v13 = 0x1ffff;
                    } else {
                        v17 = v16 + (uint32_t)v11 * v12->f0x8_32;
                        v18 = *(uint8_t *)(v17 + 48);
                        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
                        v20 = (uint32_t)(((uint64_t)v17 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                        v13 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    } else {
        v13 = 0x1ffff;
    }
    v21 = (void *)a1 + 912;
    v22 = (void *)a2 + 16;
    a1->f0x5f8_32 = v13;
    if ((uint8_t)sub_1453ed290(v22, v21) == 0) {
        v23 = *(v256_u *)v22;
        *(v256_u *)((void *)a1 + 928) = *(v256_u *)((void *)a2 + 32);
        *(v256_u *)v21 = v23;
        sub_144fdafd0((void *)a1 + 960, (void *)a2 + 64);
        v24 = a2->f0x5b_32;
        a1->f0x3d8_32 = a2->f0x58_32;
        a1->f0x3db_32 = v24;
        v7 = a1->f0x450_8;
    }
    v25 = a2->f0x8a_8 & 2;
    if (v25 >> 1 != (v7 & 8) >> 3) {
        a1->f0x450_8 = (v25 << 2) | (v7 & 0xf7);
    }
    v26 = (void *)a1 + 304;
    if ((void *)v26 != &a2->f0x8_64) {
        sub_140872980(v26, a2->f0x8_64);
    }
    a1->f0x5ec_32 = a2->f0x70_32;
    a1->f0x5e4_64 = a2->f0x68_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_141d61ce0)(a1, a2->f0x80_64);
}
