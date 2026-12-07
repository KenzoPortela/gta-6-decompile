#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f17690.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

uint64_t sub_145f17690(struct s_145f17690_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (v1 != (uint64_t)sub_145955790) {
        return ((fn_t)v1)(a1->f0x10_64, sub_145955790);
    }
    return v1;
}
