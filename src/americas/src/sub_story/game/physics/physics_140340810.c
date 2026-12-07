#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"
#include "americas/src/sub_story/game/physics/physics_145439850.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140340810(struct s_140340810_0 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_28[8];
    uint8_t local_20[16];
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    v1 = a1->f0x210_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = (uint64_t)local_28;
    } else {
        v4 = (uint64_t)v1 << 6;
        __chkstk();
        v2 = (uint64_t)local_28 - v4;
        v3 = v2;
    }
    *(uint32_u *)&local_20[4] = 0;
    *(uint64_u *)&local_20[8] = v2;
    *(uint32_u *)local_20 = v1;
    *(uint64_u *)(v3 - 16) = 0;
    sub_145439850(a1, 0.001f, 0.0, local_20, __unset(stack_28));
    return *(uint32_u *)&local_20[4] != 0;
}
