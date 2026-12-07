#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab020.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"
#include "americas/src/sub_story/game/task/ai_1453bb610.h"

int8_t sub_1455ab020(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)&g_149df79a8 == 1) {
        v1 = sub_1453bb610(a1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
