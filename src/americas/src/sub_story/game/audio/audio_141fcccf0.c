#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcccf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

struct class_14633fb80 *sub_141fcccf0(void *a1)
{
    struct class_14633fb80 *v1;
    uint32_t v2, v4;
    struct s_141fcccf0_32 *v3;

    v1 = (struct class_14633fb80 *)sub_144f97130(24);
    v1->vt = (void *)&g_14633fb80;
    v1->f0xc_64 = 0;
    if (a1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v1->f0x8_32 = v2;
    sub_145290d80(sub_144e3bfa0(a1), v1);
    return v1;
}
