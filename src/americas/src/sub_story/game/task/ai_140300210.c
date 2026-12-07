#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140300210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1451c37d0.h"

void sub_140300210(uint32_t a1, struct s_140300210_1 *a2)
{
    int32_t v1;
    uint32_t v2;

    v1 = (uint32_t)sub_1451c37d0(a1, a2);
    if (v1 >= 0) {
        v2 = a2->f0x4_32 - 1;
        if (v2 != (uint32_t)v1) {
            *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)v1 << 2) + 8) = *(uint32_u *)((void *)a2 + ((uint64_t)v2 << 2) + 8);
        }
        a2->f0x4_32 = v2;
    }
    return;
}
