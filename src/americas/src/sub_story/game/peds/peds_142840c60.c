#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142840c60.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_142840c60(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_144e72530(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    v3 = sub_144ef6280(a1);
    if (v3 != 0 && (*(int8_t *)(v3 + 16) < 0 || *(int8_t *)(v3 + 156) <= -1)) {
        v2 = 0;
    }
    return v2;
}
