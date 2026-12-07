#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f95920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_141081000.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141f95920(struct s_141f95920_0 *a1)
{
    uint8_t v1;
    struct s_141f95920_32 *v2;
    uint32_t v3, v4, v5, v6;
    void *v7;
    uint64_t v8;

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_1476d55a8, __noarg);
    v5 = *(uint32_u *)&g_1476d559c;
    if (v5 == 0) {
        sub_144d9dab0(&g_1476d55a8); return;
    }
    v6 = v3 | (((uint32_t)v1 & 0x1f) << 17) | ((v4 << 5) & 0xffc00000);
    v7 = *(ptr_u *)&g_1476d55a0;
    v8 = 0;
    for (;;) {
        if (*(uint32_u *)v7 == v6) {
            *(uint32_u *)v7 = 0x1ffff;
        }
        v8 = v8 + 1;
        v7 = v7 + 12;
        if (v8 >= v5) break;
    }
    sub_144d9dab0(&g_1476d55a8); return;
}
