#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/scene/scene_140344f00.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/scene/scene_14052f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7e5f0.h"
#include "americas/src/sub_story/game/audio/audio_145593f40.h"

void sub_1420cad50(struct s_1420cad50_0 *a1, struct s_1420cad50_1 *a2)
{
    void *v1, *v2, *v4;
    struct s_14052f620_0 *v3;
    struct s_145593f40_0 *v5;
    uint32_t v6, v8;
    struct s_1420cad50_1 *v7;

    v1 = *(ptr_u *)(a1->f0x8_64 + 24);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 20))(v1, a2->f0x18_64)   == 0) {
        v2 = *(ptr_u *)(a1->f0x8_64 + 24);
        v3 = (struct s_14052f620_0 *)VCALL(v2, 22)(v2);
        if (v3 != NULL) {
            sub_14052f620(v3, a1->f0x10_64);
        }
        v4 = (void *)a2->f0x18_64;
        v5 = (struct s_145593f40_0 *)VCALL(v4, 22)(v4);
        if (v5 != NULL) {
            sub_145593f40(v5, a1->f0x10_64);
        }
        sub_144e7e5f0(a1, 0, 1);
    }
    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    v6 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v7 = (struct s_1420cad50_1 *)a1->f0x8_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}
