#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142365da0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_142365da0(uint32_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_144f93d60(a1, a2, 140);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)((a4 == 0 ? v1 + 108 : v1 + 120) + ((uint64_t)(a3 >> 5) << 2));
        v2 = (v3 >> (a3 & 0x1f)) & 1;
    }
    return v2;
}
