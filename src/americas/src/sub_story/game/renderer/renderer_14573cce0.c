#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14573cce0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/scene/scene_142c13f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14573cce0(void *a1)
{
    uint64_t v1, v4;
    void *v2, *v3, *v6, *v7, *v8, *v9;
    uint32_t v5;

    v1 = *(uint32_u *)&g_147c228dc;
    v2 = *(ptr_u *)&g_147c228e0;
    v3 = a1 + 48;
    v4 = v1 * 48 + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        do {
            *(uint128_u *)(v3 - 48) = *(uint128_u *)v3;
            sub_14573cd90(v3 - 32, v3 + 16);
            *(uint64_u *)(v3 - 8) = *(uint64_u *)(v3 + 40);
            v3 = v3 + 48;
        } while ((uint64_t)v3 != v4);
        v1 = *(uint32_u *)&g_147c228dc;
        v2 = *(ptr_u *)&g_147c228e0;
    }
    v5 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_147c228dc = v5;
    v6 = v2 + (uint64_t)v5 * 48;
    v7 = v6 + 16;
    *(uint32_u *)(v6 + 20) = 0;
    v8 = v6 + 24;
    v9 = *(ptr_u *)v8;
    if ((uint64_t)v6 + 32 != (uint64_t)v9 && v9 != NULL) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)v7 = 1;
    *(uint64_u *)v8 = 0;
    return a1;
}

struct s_14573cd90_0 *sub_14573cd90(struct s_14573cd90_0 *a1, struct s_14573cdf0_1 *a2)
{
    void *v1, *v2;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != v2 && v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 1;
    sub_14573cdf0(a1, a2);
    return a1;
}

void sub_14573cdf0(struct s_14573cdf0_0 *a1, struct s_14573cdf0_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v6;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 > 1) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        sub_142c13f10(a1, (uint32_t)(v1 >> 32));
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 3);
        v2 = a2->f0x0_64;
    } else {
        v2 = v1;
    }
    a1->f0x0_64 = v2;
    a2->f0x0_64 = 0;
    v3 = (void *)a1 + 16;
    v4 = (void *)a1->f0x8_64;
    if (v3 != v4 && v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v3;
    v5 = (void *)a2 + 16;
    v6 = (void *)a2->f0x8_64;
    if (v5 != v6) {
        a1->f0x8_64 = (uint64_t)v6;
        a2->f0x8_64 = (uint64_t)v5;
    }
    a2->f0x0_32 = 1;
    return;
}
