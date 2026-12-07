#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cc8460.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/animation/animation_14136b580.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"

void sub_141cc8460(struct s_141cc8460_0 *a1, uint32_t a2)
{
    struct s_14136b7b0_0 *v1;

    if (a1->f0x158_32 != a2) {
        a1->f0x158_32 = a2;
        v1 = (struct s_14136b7b0_0 *)sub_144f20050(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            sub_14136b7b0(v1); return;
        }
    }
    return;
}
