#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efdad0.h"

int32_t sub_145efdad0(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_1498ad8f8, 1);
    return v1 + 1;
}
