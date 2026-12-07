#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571b8e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_14571b8e0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = sub_144dc06c0(a1);
        v2 = (uint32_t)v1 > 5000;
    } else {
        v2 = 1;
    }
    return v2;
}
