#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b860.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

void sub_140f7b860(struct s_140f7b860_0 *a1, uint8_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    uint8_t v1, v2, v6;
    struct s_144e4e3b0_3 *v3;
    uint32_t v4;
    void *v5;
    struct s_140f7b860_33 *v7;
    struct s_140f7b860_34 *v8;

    v1 = a6;
    v2 = a7;
    v3 = (struct s_144e4e3b0_3 *)a8;
    v4 = a5;
    v5 = *(ptr_u *)(a1->f0x1d0_64 + 8);
    v6 = *(uint8_t *)(v5 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
    if (v6 != 30) {
        v7 = *(ptr_u *)(v5 + ((uint64_t)v6 << 3) + 160);
        if (v7 != NULL) {
            v8 = (struct s_140f7b860_34 *)v7->f0x18_64;
            sub_144ffb0b0((void *)v8 + (uint64_t)v8->f0x10_32 * 48 + 24, 0x2e92517e, a2);
            sub_144e4e150((void *)v8 + (uint64_t)v8->f0x10_32 * 48 + 24, 0xfc07a6f4, a3);
            sub_144e4e150((void *)v8 + (uint64_t)v8->f0x10_32 * 48 + 24, 0x48b5894b, v1);
            sub_144e4df00((void *)v8 + (uint64_t)v8->f0x10_32 * 48 + 24, 0xba8f3ba3, a4);
            sub_144e4df00((void *)v8 + (uint64_t)v8->f0x10_32 * 48 + 24, 0x7f072bb1, v4);
            sub_144e4e150((void *)v8 + (uint64_t)v8->f0x10_32 * 48 + 24, 0xf079ddf8, v2);
            sub_144e4e170((void *)v8 + (uint64_t)v8->f0x10_32 * 48 + 24, 0xc95bfc3b, v3);
            sub_144ff7ca0((void *)v8 + (uint64_t)v8->f0x10_32 * 48 + 24, 0x6b14cb63);
        }
    }
    a1->f0x339_8 = a2;
    return;
}
