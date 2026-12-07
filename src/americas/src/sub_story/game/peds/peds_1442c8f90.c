#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c8f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140078560.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465d7a50__vf1(uint64_t a1, struct s_1442c8f90_1 *a2)
{
    struct s_1442c8f90_32 *v1;
    struct s_1442c8f90_33 *v2;
    struct s_1442c8f90_34 *v3;
    struct s_1442c8f90_37 *v4;
    struct s_1442c8f90_38 *v5;
    uint32_t v6, v12;
    void *v7, *v13;
    uint64_t v8, v9, v14, v15, v18;
    struct s_1442c8f90_36 *v10;
    struct s_1442c8f90_35 *v11;
    struct s_1442c8f90_40 *v16;
    uint128_t v17;
    uint8_t local_34[4];

    v1 = (struct s_1442c8f90_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442c8f90_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1442c8f90_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442c8f90_37 *)v2->f0x10_64;
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        v5 = (struct s_1442c8f90_38 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b18;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v7 + v9);
                if (v10 != NULL) {
                    v4 = (struct s_1442c8f90_37 *)VCALL(v10, 0)(v10, 0x8d3c5cab);
                    if ((uint8_t)(uint64_t)v4 != 0) goto break_b20;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b18:
            v5 = (struct s_1442c8f90_38 *)v5->f0x28_64;
            if (v5 == NULL) {
                return (uint64_t)v4;
            }
        }
    } else {
        v11 = (struct s_1442c8f90_35 *)v3->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v10 = *(ptr_u *)(v13 + v15);
                    if (v10 != NULL) {
                        v2 = (struct s_1442c8f90_33 *)VCALL(v10, 0)(v10, 0x8d3c5cab);
                        if ((uint8_t)(uint64_t)v2 != 0) goto break_b20;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v11 = (struct s_1442c8f90_35 *)v11->f0x28_64;
            if (v11 == NULL) {
                return (uint64_t)v2;
            }
        }
    }
break_b20:
    v1 = (struct s_1442c8f90_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 != NULL) {
        v16 = (struct s_1442c8f90_40 *)sub_144edcaf0(v1);
        if ((uint64_t)v1 + 5264 != (uint64_t)v16) {
            *(uint64_u *)((void *)v1 + 5264) = v16->f0x0_64;
            *(uint64_u *)((void *)v1 + 5272) = v16->f0x8_64;
        }
        v17 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(v16, *(uint64_u *)((void *)v1 + 8) & 0xfffffffffffffff0, local_34, 0, 0,   &v18);
        *(uint32_u *)((void *)v1 + 5280) = v17;
        v1 = (struct s_1442c8f90_32 *)v18;
    }
    v10->f0x60_8 = v10->f0x60_8 & 0xf7;
    return (uint64_t)v1;
}
