#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14047ed40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int32_t sub_14047ed40(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = a2 - (uint32_t)sub_144dc06c0(a1);
    }
    return v1;
}
