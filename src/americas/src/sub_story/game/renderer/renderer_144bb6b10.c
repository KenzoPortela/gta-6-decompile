#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144bb6b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_141c47130.h"
#include "americas/src/sub_story/game/animation/animation_141c47290.h"

void sub_144bb6b10(struct s_144bb6b10_0 *a1, uint64_t a2, uint8_t a3, void *a4)
{
    if (a1->f0x0_8 != 1) {
        sub_141c47290((void *)a1 + 32); return;
    }
    sub_144bb6b30(a1, __noarg, a3, a4); return;
}

void sub_144bb6b30(struct s_144bb6b30_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint128_t v6;

    v1 = a1->f0x40_16;
    if (v1 == 0) {
        sub_1400bbc00(a1, __noarg, a3, a4); return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = (uint64_t)v1 * 416;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint8_t *)(v5 + 400) != 1) {
            v6 = 0;
        } else {
            a4 = *(ptr_u *)(v5 + 352);
            v6 = *(uint128_t *)a4;
        }
        *(uint64_u *)(v5 + 380) = v6;
        *(uint32_u *)(v5 + 388) = (uint32_t)(v6 >> 64);
        v4 = v4 + 416;
    } while (v3 != v4);
    sub_1400bbc00(a1, __noarg, v4, a4); return;
}
