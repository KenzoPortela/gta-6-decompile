#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f990.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/system/system_1455645b0.h"

void sub_14261f990(void)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = *(uint32_u *)&g_149df79b4;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149df79b8;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)sub_1455645b0) {
        if (v4 == 8) {
            return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = v1 - 1;
    v6 = v2 + (v5 << 3);
    if (v6 != v3) {
        *(uint64_u *)v3 = *(uint64_u *)v6;
        v5 = *(uint32_u *)&g_149df79b4 - 1;
    }
    *(uint32_u *)&g_149df79b4 = v5;
    return;
}
