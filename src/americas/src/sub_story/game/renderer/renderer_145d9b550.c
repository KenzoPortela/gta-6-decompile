#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b550.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d9b550(uint32_t a1)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = a1;
    v2 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    if (*(uint32_u *)&g_14ab1a5fc != 0) {
        v3 = *(uint32_u *)&g_14ab1a5fc;
        memcpy(v2, *(uint64_u *)&g_14ab1a600, (v3 << 3) + (v3 << 4));
    }
    v4 = *(uint64_u *)&g_14ab1a600;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14ab1a600 = v2;
    *(uint32_u *)&g_14ab1a5f8 = a1;
    return;
}
