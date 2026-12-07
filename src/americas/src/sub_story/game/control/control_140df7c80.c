#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140df7c80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/control/control_140df78f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

uint64_t sub_140df7c80(struct s_140df7c80_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5, v7;
    struct s_140df7c80_34 *v3;
    uint128_t v4, v6;
    struct s_140df7c80_35 *v8;
    struct s_140df7c80_33 *v9;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = *(uint32_u *)(a1->f0x18_64 + 156);
    v2 = sub_144d9f7c0(v1);
    if ((a1->f0xac_8 & 0x10) != 0) {
        if (v2 == 0) {
            return v2;
        }
        v3 = (struct s_140df7c80_34 *)sub_144ecfea0(v2);
        v4 = *(uint128_t *)v3;
        v5 = (uint64_t)local_28;
        v6 = v3->f0x10_32;
    } else {
        v7 = sub_140df7d40(v1);
        if ((uint32_t)v7 == 4096) {
            return v7;
        }
        if (v2 == 0) {
            return v7;
        }
        if (a1->f0x98_8 == 1) {
            v8 = (struct s_140df7c80_35 *)sub_144edcb10(v2);
            v4 = *(uint128_t *)v8;
            v5 = (uint64_t)local_48;
            v6 = v8->f0x10_32;
        } else {
            v9 = (struct s_140df7c80_33 *)sub_144ecfea0(v2);
            v4 = *(uint128_t *)v9;
            v5 = (uint64_t)local_38;
            v6 = v9->f0x10_32;
        }
    }
    *(uint128_t *)v5 = v4;
    v7 = ((uint64_t (*)(FD_ANYARGS))sub_144edcc50)(v5, v6, 1);
    return v7;
}

int32_t sub_140df7d40(uint32_t a1)
{
    struct s_140df7d40_34 *v1;
    struct s_140df7d40_35 *v2;

    v1 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(a1) + 1640) + 32);
    if (v1 != NULL && v1->f0x68_32 != 0) {
        v2 = (struct s_140df7d40_35 *)v1->f0x20_64;
        if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 269) {
            return sub_1402648b0(sub_144e6e9f0(sub_144e6ea40(a1)), 0x6e2a4a53);
        }
    }
    return 0;
}
