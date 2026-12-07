#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141818910.h"
#include "americas/src/sub_story/game/network/network_141472500.h"

void *sub_141818910(void *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a9efe80;
    if (v1 != 0) {
        v2 = (void *)&g_14a9ee800;
        v3 = ((int64_t)v1 << 6) + ((int64_t)v1 << 7);
        do {
            if (*(uint64_u *)v2 == (uint64_t)a1) {
                return v2;
            }
            v2 = v2 + 192;
            v3 = v3 - 192;
        } while (v3 != 0);
    }
    return NULL;
}
