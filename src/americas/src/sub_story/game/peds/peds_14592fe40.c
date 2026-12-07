#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14592fe40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_141c95590.h"

void sub_14592fe40(void *a1, struct s_14592fe40_1 *a2)
{
    int64_t v1;

    v1 = a2->f0x18_64;
    if (v1 < 1) {
        return;
    }
    sub_14592fe60(a1 + 156, v1); return;
}

void sub_14592fe60(struct s_140203db0_0 *a1, uint64_t a2)
{
    if ((uint8_t)sub_140203db0(a1) == 0) {
        return;
    }
    sub_141c95590(a1, a2); return;
}
