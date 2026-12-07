#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455857a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_1455857a0(uint8_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        v1 = 1;
    } else {
        v2 = sub_144fd53c0();
        v3 = sub_144dc06d0(a2, (uint32_t)v2);
        v1 = (uint32_t)v3 <= *(uint32_u *)&g_14a943dd8;
    }
    return v1;
}
