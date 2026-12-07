#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1454f8030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"

int32_t sub_1454f8030(void *a1, void *a2)
{
    struct s_1454f8030_32 *v1;
    uint32_t v2, v5, v6;
    struct s_1454f8030_33 *v3;
    void *v4;
    uint64_t v7;

    v1 = (struct s_1454f8030_32 *)sub_141111d50(a1);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (void *)v1->f0x8_64;
    v5 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v6 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = 0;
    while (*(uint32_u *)(v4 + (v7 << 3)) != v6) {
        v7 = v7 + 1;
        if (v2 == v7) {
            return 0xffffffff;
        }
    }
    return v7;
}
