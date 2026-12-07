#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e76d60.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"

int8_t sub_140e76d60(struct class_14640da50 *a1)
{
    bool v1;
    uint8_t local_20[16];

    sub_140e76d90(a1, local_20);
    v1 = (uint32_t)sub_1454198e0(local_20, a1->f0x10_64) > 2;
    return v1;
}
