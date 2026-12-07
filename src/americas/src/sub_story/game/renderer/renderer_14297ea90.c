#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ea90.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/task/ai_141cc8340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14297ea90(void)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4, v7, v8;
    struct s_14297ea90_32 *v6;

    v1 = *(uint32_u *)&g_1491ace34;
    v2 = *(ptr_u *)&g_1491ace38;
    if (v1 != 0) {
        v3 = 0;
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(ptr_u *)(v2 + v3);
            if (v6 == NULL) goto continue_b6;
            v6->f0x4_32 = 0;
            v7 = v6->f0x8_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
            v5 = *(uint32_u *)&g_1491ace34;
            v2 = *(ptr_u *)&g_1491ace38;
        continue_b6:
            v4 = v4 + 1;
            v3 = v3 + 16;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_1491ace34 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1491ace30 = 0;
    *(uint64_u *)&g_1491ace38 = 0;
    *(uint32_u *)&g_1491ace24 = 0;
    v8 = *(uint64_u *)&g_1491ace28;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_1491ace20 = 0;
    *(uint64_u *)&g_1491ace28 = 0;
    return;
}
