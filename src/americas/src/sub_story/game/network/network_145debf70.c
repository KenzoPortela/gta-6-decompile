#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/scene/scene_140070140.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_141345660.h"
#include "americas/src/sub_story/game/peds/peds_141656950.h"

int32_t sub_145debf70(struct class_1465a8b10 *a1, struct s_145debf70_1 *a2)
{
    uint64_t v1;

    v1 = sub_141345660(a1->f0xfa4_32, a1->f0xfa8_64, a2);
    if (__builtin_expect(!!((int32_t)v1 > -1), 0)) {
        return v1;
    }
    return sub_141656950((void *)a1 + 4000, a2, sub_140070140, a2->f0xc_32);
}
