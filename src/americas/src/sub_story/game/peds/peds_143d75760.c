#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d75760.h"
#include "americas/src/sub_story/game/scene/scene_140004200.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/scene/scene_141324e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"

int32_t sub_143d75760(void *a1)
{
    void *v1, *v2, *v3;
    uint64_t v4;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)&g_14a922bd0;
    if (v2 != NULL) {
        sub_141324e60(v2);
    }
    if (*(uint8_t *)&g_1493f35e0 == 1) {
        v3 = v1 + 4360;
        v4 = 0;
        for (;;) {
            sub_144e6a930(v3, (uint32_t)v4, 7, 0);
            if (*(uint8_t *)&g_1493f35e0 != 1) break;
            if ((uint32_t)v4 < 7) {
                v4 = (uint32_t)(v4 + 1);
            } else {
                break;
            }
        }
    }
    return sub_144e6a4b0(v1 + 4360, 0xffffffff);
}
