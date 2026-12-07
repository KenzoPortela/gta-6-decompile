#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14333c030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/animation/animation_145752460.h"

void sub_14333c030(struct s_14333c030_0 *a1, struct s_14333c030_1 *a2)
{
    uint32_t v1, v4, v5, v6, v9, v10;
    struct s_14333c030_33 *v2;
    struct s_14333c030_32 *v3;
    struct s_145752460_2 *v7;
    struct s_14333c030_34 *v8;
    struct s_14333c030_35 *v11;
    void *v12;
    uint32_t local_1c;

    if (a2->f0xc_32 != 5) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14333c030_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_145752460_2 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    v11 = (struct s_14333c030_35 *)sub_144eaa5a0(v2->f0x9c_32);
    if (v7 != NULL && v11 != NULL) {
        v12 = (void *)(a2->f0x0_64 + 400);
        local_1c = v11->f0x10_32;
        sub_145752460(sub_142ec5fb0(v12, &local_1c), v2, v7); return;
    }
    return;
}
