#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4010.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ed4010(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    v2 = *(uint32_u *)&g_14a1efcb4;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_14a1efcb8, (uint64_t)v2 << 2);
    }
    v3 = *(uint64_u *)&g_14a1efcb8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14a1efcb8 = v1;
    *(uint32_u *)&g_14a1efcb0 = a1;
    return;
}
