#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142014180.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

int32_t class_1463f08c0__vf5(void)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        v1 = sub_14510c600();
        v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1);
    } else {
        v2 = 0;
    }
    return v2;
}
