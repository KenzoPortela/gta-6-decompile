#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14173b0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"

int8_t sub_14173b0e0(struct s_14173b0e0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7;
    struct s_14173b0e0_32 *v2;
    void *v5;
    uint64_t v6;

    v1 = a1->f0x60_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = (void *)a1 + 100;
    v6 = (uint64_t)v1 << 3;
    while (*(uint32_u *)v5 != v4) {
        if (v6 == 8) {
            return 0;
        }
        v5 = v5 + 8;
        v6 = v6 - 8;
    }
    v7 = *(uint32_u *)(v5 + ((uint64_t)(a3 >> 5) << 2) + 4);
    return (v7 >> (a3 & 0x1f)) & 1;
}
