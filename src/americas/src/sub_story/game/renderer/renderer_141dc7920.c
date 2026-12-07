#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/network/network_145ab50f0.h"

void *sub_141dc7920(struct s_142aee1d0_0 *a1, uint32_t a2, struct s_141dc7920_2 *a3, struct s_141dc7920_2 *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v9;
    uint64_t v2, v7;
    struct s_141dc7920_32 *v3;
    struct s_141dc7920_33 *v4;
    uint32_t v5, v6;
    void *v8, *v10;
    struct s_141dc7920_34 *v11;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_141dc7920_32 *)sub_142aee1d0(a1, a2);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_141dc7920_33 *)sub_144f97130(304);
    if (v4 != NULL) {
        *(uint128_t *)v4 = 0;
        sub_145ab50f0((void *)v4 + 16);
        v4->f0x118_64 = 0;
        *(v256_u *)((void *)v4 + 192) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 220) = v256(0, 0, 0, 0);
        *(uint128_t *)((void *)v4 + 256) = 0;
        v4->f0x110_32 = 0;
        v4->f0x120_32 = 2;
        v4->f0x124_8 = 1;
        v4->f0x125_32 = 0;
        v4->f0x129_8 = 0;
    }
    v5 = v3->f0x4_32;
    if (v5 == v3->f0x0_32) {
        v6 = v5 >> 1;
        ((void * (*)(FD_ANYARGS))sub_145791040)(v3, (v5 > 1 ? v6 : 1) + v5, (uint8_t)v6);
        v7 = v3->f0x4_32;
    } else {
        v7 = v5;
    }
    v8 = (void *)v3->f0x8_64;
    v3->f0x4_32 = v7 + 1;
    *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v4;
    if (v4 == NULL) {
        return NULL;
    }
    v4->f0x118_64 = v2;
    v4->f0x124_8 = v1;
    v9 = a3->f0x30_8;
    v4->f0xe4_32 = v9;
    if (v9 == 4) {
        v10 = (void *)&g_14abbe2e8;
    } else if (v9 == 3) {
        v10 = (void *)&g_14abb6918;
    } else if (v9 != 2) {
        v10 = (void *)&g_14abb6918;
        a3 = a4;
    } else {
        v10 = (void *)&g_14abbe8c8;
    }
    v11 = *(ptr_u *)v10;
    v4->f0xe0_32 = ((uint64_t)a3 - v11->f0x0_64) / v11->f0x8_32;
    return (void *)v4;
}
