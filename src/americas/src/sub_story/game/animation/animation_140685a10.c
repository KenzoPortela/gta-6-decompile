#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/network/network_140685a80.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"

void sub_140685a10(struct s_140685a10_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1465b26a0 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct class_1465b26a0 *)a1->f0x750_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1454c57f0(v1->f0x90_32, v1->f0x284_8) == 0) {
            v2 = sub_140685a80(a1->f0x930_32);
            v3 = ((uint8_t)a1->f0x6a0_32 | (uint8_t)v2) & 1;
            v1->vt->vf5(v1, a1->f0x10_64, v3, 1); return;
        }
    }
    return;
}
