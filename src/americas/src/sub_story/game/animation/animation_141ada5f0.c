#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ada5f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_141ada5f0(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_144ead9e0(a2);
    *(uint32_u *)a1 = (uint8_t)v1 == 0 ? 0x6f4c55a2 : (a3 == 0 ? (uint32_t)0x6f4c55a2 : 0x1b5ee309);
    return v1;
}
