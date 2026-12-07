#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c90b40.h"
#include "americas/src/sub_story/game/system/system_141c82210.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void sub_145c90b40(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint32_u *)&g_14ab77b6c;
    if (v1 != *(uint32_u *)&g_14ab77b68) {
        v2 = v1;
    } else {
        sub_145761eb0(&g_14ab77b68, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_14ab77b6c;
    }
    v3 = *(ptr_u *)&g_14ab77b70;
    *(uint32_u *)&g_14ab77b6c = v2 + 1;
    if (v3 != NULL) {
        *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = *(uint64_u *)a1;
    }
    return;
}
