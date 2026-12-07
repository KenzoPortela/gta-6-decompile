#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145eddd50.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145eddd50(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;
    struct s_145eddd50_32 *v7, *v8;

    v1 = *(uint32_u *)&g_148766bb0;
    v2 = *(uint32_u *)&g_148766bb8;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        *(uint32_u *)&g_148766bb8 = 0;
        return;
    }
    v3 = *(ptr_u *)&g_148766ba8;
    v4 = 0;
    v5 = v2;
    for (;;) {
        v6 = v4 << 3;
        v7 = *(ptr_u *)(v3 + v6);
        if (v7 != NULL) {
            do {
                v8 = (struct s_145eddd50_32 *)v7->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                v5 = v5 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v3 = *(ptr_u *)&g_148766ba8;
        }
        *(uint64_u *)(v3 + v6) = 0;
        v4 = v4 + 1;
        if (((v4 < v1) & (v5 != 0)) == 0) break;
    }
    *(uint32_u *)&g_148766bb8 = 0;
    return;
}
