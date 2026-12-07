#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c9120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_1442c74d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void class_1465d7a10__vf1(uint64_t a1, struct s_1442c9120_1 *a2)
{
    struct s_1442c7d30_0 *v1;
    struct s_1442c9120_32 *v2;
    struct s_1442c9120_33 *v3;
    struct s_1442c9120_34 *v4;
    uint32_t v5, v12;
    void *v6, *v13;
    uint64_t v7, v8, v14, v15;
    struct s_1442c9120_35 *v9;
    struct s_1442c9120_36 *v10;
    struct s_1442c9120_37 *v11;

    v1 = (struct s_1442c7d30_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442c9120_32 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        sub_1442c7d30(v1, 0x3e262a74); return;
    }
    v3 = (struct s_1442c9120_33 *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = (struct s_1442c9120_34 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(v6 + v8);
                    if (v9 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x29432610)   != 0) {
                            sub_1442c9230(v9, __noarg, __noarg);
                            sub_1442c7d30(v1, 0x3e262a74); return;
                        }
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v4 = (struct s_1442c9120_34 *)v4->f0x28_64;
            if (v4 == NULL) {
                sub_1442c7d30(v1, 0x3e262a74); return;
            }
        }
    }
    v10 = (struct s_1442c9120_36 *)v2->f0x10_64;
    if (v10 == NULL) {
        sub_1442c7d30(v1, 0x3e262a74); return;
    }
    v11 = (struct s_1442c9120_37 *)v10->f0x20_64;
    do {
        v12 = v11->f0xc_32;
        if (v12 == 0) goto continue_b19;
        v13 = (void *)v11->f0x10_64;
        v14 = (uint64_t)v12 << 3;
        v15 = 0;
        do {
            v9 = *(ptr_u *)(v13 + v15);
            if (v9 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x29432610)   != 0) {
                    sub_1442c9230(v9, __noarg, __noarg);
                    sub_1442c7d30(v1, 0x3e262a74); return;
                }
            }
            v15 = v15 + 8;
        } while (v14 != v15);
    continue_b19:
        v11 = (struct s_1442c9120_37 *)v11->f0x28_64;
    } while (v11 != NULL);
    sub_1442c7d30(v1, 0x3e262a74); return;
}

uint64_t sub_1442c9230(struct s_1442c9230_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1442c9230_32 *v1;
    struct s_140a00f00_0 *v2;
    uint64_t v3;

    if (a1->f0xc8_32 == 0xcadd9676) {
        v1 = (struct s_1442c9230_32 *)sub_144ecff10(a1->f0x8_64);
        if (v1 != NULL) {
            v2 = (struct s_140a00f00_0 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_140a00f00(v2, 0, (a3 & 0xffffffffffffff00) | 1, 0);
            }
        }
    }
    v3 = sub_1442c9290(a1->f0x8_64);
    a1->f0xc8_32 = 0x8451f94f;
    return v3;
}

uint64_t sub_1442c9290(struct s_144ecff10_0 *a1)
{
    struct s_1442c9290_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_c[4];

    v1 = (struct s_1442c9290_32 *)sub_144ecff10(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1442c9290_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint64_t)v1 != 0x14aaf2b08) {
            *(uint64_u *)((void *)v1 + 5264) = *(uint64_u *)&g_14aaf3f98;
            *(uint64_u *)((void *)v1 + 5272) = *(uint64_u *)&g_14aaf3fa0;
        }
        v2 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(&g_14aaf3f98, *(uint64_u *)((void *)v1 + 8) & 0xfffffffffffffff0, local_c, 0, 0,   &v3);
        *(uint32_u *)((void *)v1 + 5280) = v2;
        v1 = (struct s_1442c9290_32 *)v3;
    }
    return (uint64_t)v1;
}
