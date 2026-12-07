#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ffca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"

uint64_t sub_1439ffca0(struct s_1439ffca0_0 *a1, uint64_t a2, struct s_1439ffca0_2 *a3)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_1439ffca0_32 *v3;
    void *v6;

    v1 = a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 7);
    *(v256_u *)(v1 + 144) = *(v256_u *)((void *)a1 + 96);
    *(v256_u *)(v1 + 128) = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)(v1 + 96) = *(v256_u *)((void *)a1 + 48);
    *(v256_u *)(v1 + 64) = *(v256_u *)((void *)a1 + 16);
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)(v1 + 176) = v2;
    v5 = sub_14509c0b0(a3, a3->f0xa0_32, 0, 0);
    v6 = (void *)(v1 + 180);
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfd;
    return v5;
}
