#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c82eb0.h"
#include "americas/src/sub_story/game/task/ai_141736bd0.h"
#include "americas/src/sub_story/game/scene/scene_142c19620.h"

void sub_142c82eb0(void)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_147c23a28;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147c23a20;
        v3 = 8;
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(ptr_u *)(v2 + v3);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = *(uint16_u *)&g_147c23a28;
                v2 = *(ptr_u *)&g_147c23a20;
            }
            v4 = v4 + 1;
            v3 = v3 + 16;
        } while (v4 < v5);
    }
    *(uint16_u *)&g_147c23a28 = 0;
    *(uint8_t *)&g_147c23a18 = 1;
    return;
}
