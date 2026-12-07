#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587ca00.h"
#include "americas/src/sub_story/game/network/network_141c028a0.h"

void sub_14587ca00(void *a1)
{
    uint64_t v1, v2;

    v1 = VCALL(a1, 9)(a1);
    v2 = atomic_sub64((uint64_t)&g_149a62318, v1);
    return;
}
