#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144911840.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/script/script_140fedfb0.h"

void sub_144911840(struct s_144911840_0 *a1, struct s_144911840_1 *a2, uint32_t a3)
{
    struct s_144911840_32 *v1;

    v1 = (struct s_144911840_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_140fedfb0(a1->f0x10_64, a3, v1->f0xb8_64); return;
}
