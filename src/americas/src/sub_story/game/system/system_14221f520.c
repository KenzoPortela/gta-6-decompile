#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221f520.h"

void *sub_14221f520(void *a1)
{
    void *v1, *v2, *v4;
    uint16_t v3;

    if (a1 == NULL) {
        v1 = (void *)g_1475e7800;
    } else {
        v2 = NULL;
        for (;;) {
            v3 = *(uint16_u *)(a1 + (uint64_t)v2);
            if (v3 == 0) break;
            *(uint16_u *)(g_1475e7800 + (uint64_t)v2) = v3;
            v4 = v2 + 2;
            if ((uint64_t)v2 == 508) {
                v2 = v4;
                break;
            }
            v2 = v4;
        }
        v1 = (void *)g_1475e7800 + (uint64_t)v2;
    }
    *(uint16_u *)v1 = 0;
    return v1;
}
