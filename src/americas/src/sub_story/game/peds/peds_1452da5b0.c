#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"

float sub_1452da5b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    float v2;

    if (__builtin_expect(!!((uint8_t)sub_144e3f250(a1, a2) != 0), 0)) {
        v1 = sub_144dc06d0(a1, a2);
        v2 = -0.001f;
    } else {
        v1 = sub_144dc06d0(a2, a1);
        v2 = 0.001f;
    }
    return v2 * (float)(int64_t)(uint64_t)(uint32_t)v1;
}
