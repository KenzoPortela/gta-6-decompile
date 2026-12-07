#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f055e0.h"

int32_t sub_145f055e0(void)
{
    uint32_t v1, v2;

    do {
        v1 = atomic_add32((uint64_t)&g_149a43b3c, 1);
        v2 = v1 + 1;
    } while (v1 == -2);
    return v2;
}
