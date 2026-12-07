#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143533d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a840.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143533d40(void)
{
    uint16_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;

    v1 = *(uint16_u *)&g_148766ae0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148766ad0;
        v3 = (uint64_t)v1 * 168;
        v4 = 0;
        do {
            v5 = v2 + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 168;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v6 = *(uint16_u *)&g_148766ac8;
    if (v6 == 0) {
        return;
    }
    v7 = *(ptr_u *)&g_148766ab8;
    v8 = (uint64_t)v6 * 152;
    v9 = 0;
    do {
        v10 = v7 + v9;
        VCALL(v10, 0)(v10, 0);
        v9 = v9 + 152;
    } while (v8 != v9);
    if (v7 != NULL) {
        sub_144d9c130(v7); return;
    }
    return;
}
