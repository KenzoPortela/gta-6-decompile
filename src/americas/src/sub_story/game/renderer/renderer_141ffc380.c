#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc380.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_141ffc380(uint8_t a1, void *a2, void *a3)
{
    uint128_t local_18;

    if (__builtin_expect(!!(a1 == 2), 0)) {
        local_18 = *(uint128_t *)(a3 + 112);
        sub_144dc3790(&local_18, a2);
        return;
    }
    VCALL(a3, 138)(a3, a2, a1 == 1); return;
}
