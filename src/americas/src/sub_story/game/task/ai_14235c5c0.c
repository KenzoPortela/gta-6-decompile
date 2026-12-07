#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235c5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145ca3650.h"

void sub_14235c5c0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14751ad58;
    v2 = *(uint32_u *)&g_14751ad54;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            sub_145ca3650(*(uint64_u *)(v1 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14751ad58;
    }
    *(uint32_u *)&g_14751ad54 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14751ad50 = 0;
    *(uint64_u *)&g_14751ad58 = 0;
    return;
}
