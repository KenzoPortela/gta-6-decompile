#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442fa230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/network/network_1416eded0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

uint64_t class_1465d5100__vf1(uint64_t a1, struct s_1442fa230_1 *a2)
{
    uint32_t v1, v6, v12, v16, v18, v19;
    struct s_1442fa230_33 *v2;
    struct s_1404b8950_0 *v3;
    struct s_1442fa230_34 *v4;
    struct s_1442fa230_38 *v5;
    void *v7, *v13, *v20, *v21;
    uint64_t v8, v9, v14, v15;
    struct s_1442fa230_36 *v10;
    struct s_1442fa230_35 *v11;
    struct s_1442fa230_39 *v17;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
    v2 = (struct s_1442fa230_33 *)sub_144e6ea40(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1404b8950_0 *)sub_144e6e9f0(v2);
    v2 = (struct s_1442fa230_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (struct s_1442fa230_34 *)v2->f0x18_64;
    if (v4 == NULL) {
        v2 = (struct s_1442fa230_33 *)v2->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v5 = *(ptr_u *)((void *)v2 + 32);
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = (uint64_t)v6 << 3;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v7 + v9);
                    if (v10 != NULL) {
                        v2 = (struct s_1442fa230_33 *)VCALL(v10, 0)(v10, 0x1da56761);
                        if ((uint8_t)(uint64_t)v2 != 0) goto break_b20;
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            v5 = (struct s_1442fa230_38 *)v5->f0x28_64;
            if (v5 == NULL) {
                return (uint64_t)v2;
            }
        }
    } else {
        v11 = (struct s_1442fa230_35 *)v4->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v10 = *(ptr_u *)(v13 + v15);
                    if (v10 != NULL) {
                        v2 = (struct s_1442fa230_33 *)VCALL(v10, 0)(v10, 0x1da56761);
                        if ((uint8_t)(uint64_t)v2 != 0) goto break_b20;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v11 = (struct s_1442fa230_35 *)v11->f0x28_64;
            if (v11 == NULL) {
                return (uint64_t)v2;
            }
        }
    }
break_b20:
    v16 = v10->f0x48_32;
    v2 = (struct s_1442fa230_33 *)((uint64_t)v16 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
    if (v17 == NULL) {
        return (uint64_t)v2;
    }
    v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v18 >> 17) & 0x3ff) != v16 >> 22) {
        return (uint64_t)v2;
    }
    v19 = v17->f0x30_32;
    if ((v18 & v19) != v19) {
        return (uint64_t)v2;
    }
    v20 = (void *)v17->f0x0_64;
    if (v20 != NULL) {
        v2 = (struct s_1442fa230_33 *)(uint64_t)((uint32_t)(uint64_t)v2 * v17->f0x8_32);
        v21 = v20 + (uint64_t)v2;
        if (*(uint8_t *)(v21 + 48) == 2) {
            v2 = (struct s_1442fa230_33 *)sub_145504340(*(uint32_u *)(v21 + 156));
            if (v2 != NULL) {
                local_48 = u128(0x3f800000, 0x0);
                local_4c = (uint8_t)sub_1416eded0(v2, &local_48) != 0 ? (uint32_t)0xb8ccc339 : 0x6fa34840;
                v2 = (struct s_1442fa230_33 *)sub_1404b8950(v3, 0x3808d42bf, &local_4c, 5);
            }
        }
    }
    return (uint64_t)v2;
}
