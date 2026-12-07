#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14265d280.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

void sub_14265d280(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if ((uint8_t)sub_1451ed070() == 0) {
        return;
    }
    v1 = *(uint32_u *)g_1476d4a40 - 3;
    if (v1 > 2) {
        v2 = 16;
    } else {
        v2 = *(uint64_u *)(g_1466ce530 + ((uint64_t)v1 << 3));
    }
    v3 = (void *)g_1476d4a40 + v2;
    VCALL(v3, 1)(v3, a1); return;
}
