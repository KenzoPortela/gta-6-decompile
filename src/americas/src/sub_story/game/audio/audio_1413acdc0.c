#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413acdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_141081000.h"
#include "americas/src/sub_story/game/audio/audio_1413acce0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_145756f50.h"

void sub_1413acdc0(struct s_1413acdc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v8;
    uint64_t v3;
    void *v4, *v5;
    uint8_t v6;
    struct s_1413acdc0_32 *v7;

    sub_140004b40(&g_1476d55a8);
    v1 = *(uint32_u *)&g_1476d559c;
    if (v1 == *(uint32_u *)&g_1476d5598) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145756f50)((v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = *(uint32_u *)&g_1476d559c;
    } else {
        v3 = v1;
    }
    v4 = *(ptr_u *)&g_1476d55a0;
    *(uint32_u *)&g_1476d559c = v3 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v3 * 12;
    if (v4 != NULL) {
        *(uint64_u *)v5 = 0xfffcffff0001ffff;
    }
    v6 = a1->f0x30_8;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)(v5 + 8) = 0;
    *(uint32_u *)(v5 + 4) = a2;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1476d55a8, 0, __noarg); return;
}
