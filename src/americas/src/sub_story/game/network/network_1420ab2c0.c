#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420ab2c0.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"

void sub_1420ab2c0(void *a1, uint16_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a2 != 0xffff) {
        v1 = (uint32_t)a2 << 5;
        v2 = (uint32_t)sub_144db65a0() + 3;
        v3 = (uint64_t)a1 + v1 + 24;
        (void)(atomic_xchg32(v3, v2));
    }
    return;
}
