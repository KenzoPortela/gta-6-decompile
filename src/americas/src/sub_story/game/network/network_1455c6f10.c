#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c6f10.h"

void *sub_1455c6f10(void *a1, void *a2)
{
    uint16_t v1;

    if (a1 != a2) {
        v1 = atomic_xchg16((uint64_t)a2, 0);
        *(uint16_u *)a1 = v1;
    }
    return a1;
}
