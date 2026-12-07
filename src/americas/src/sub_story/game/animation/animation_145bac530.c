#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bac530.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/animation/animation_141db5280.h"
#include "americas/src/sub_story/game/animation/animation_141db52d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145bac590_0 *sub_145bac530(void)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;
    struct s_145bac590_0 *v5;

    v1 = *(uint32_u *)&g_147b98dec;
    if (v1 != *(uint32_u *)&g_147b98de8) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145bac5b0)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_147b98dec;
    }
    v4 = *(ptr_u *)&g_147b98df0;
    *(uint32_u *)&g_147b98dec = v2 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v2 * 40;
    if (v4 != NULL) {
        sub_145bac590(v5);
    }
    return v5;
}

struct s_145bac590_0 *sub_145bac590(struct s_145bac590_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    return a1;
}

void sub_145bac5b0(uint32_t a1)
{
    uint64_t v1, v4, v8, v9;
    void *v2, *v6;
    uint32_t v3;
    struct s_141db5280_0 *v5, *v7;

    v1 = a1;
    v2 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = *(uint32_u *)&g_147b98dec;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v5 = (struct s_141db5280_0 *)(*(uint64_u *)&g_147b98df0 + 24);
        v6 = v2;
        v7 = v5;
        v8 = v4;
        do {
            if (v6 != NULL) {
                *(uint32_u *)(v6 + 16) = *(uint32_u *)((void *)v7 - 8);
                *(uint128_u *)v6 = *(uint128_u *)((void *)v7 - 24);
                sub_141db52d0(v6 + 24, v7);
            }
            v6 = v6 + 40;
            v7 = (void *)v7 + 40;
            v8 = v8 - 40;
        } while (v8 != 0);
        do {
            sub_141db5280(v5);
            v5 = (void *)v5 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    v9 = *(uint64_u *)&g_147b98df0;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(ptr_u *)&g_147b98df0 = v2;
    *(uint32_u *)&g_147b98de8 = a1;
    return;
}
