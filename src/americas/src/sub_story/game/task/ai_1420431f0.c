#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420431f0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

uint64_t class_1464d5d70__vf55(uint64_t a1, void *a2)
{
    uint64_t v1;
    int64_t v2;

    v1 = sub_1404c2d80(*(uint32_u *)(*(uint64_u *)a2 + 156), 39);
    v2 = (uint32_t)sub_144dc06c0((uint32_t)v1);
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(2.5f > (float)v2 * 0.001f);
}
