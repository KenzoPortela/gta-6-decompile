#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a34a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1451c37d0.h"

void sub_1420a34a0(uint32_t a1, struct s_1420a34a0_1 *a2)
{
    uint32_t v1;

    if ((int32_t)sub_1451c37d0(a1, a2) <= -1) {
        v1 = a2->f0x4_32;
        a2->f0x4_32 = v1 + 1;
        *(uint32_u *)((void *)a2 + ((uint64_t)v1 << 2) + 8) = a1;
    }
    return;
}
