#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457f1560.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/text/text_141993580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457f1560(void)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    void *v6;

    v1 = sub_144d9c140(16, 0x6bd00);
    v2 = *(uint32_u *)&g_14a922bac;
    v3 = *(uint64_u *)&g_14a922bb0;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (uint64_t)v2 * 4416;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                memcpy(v6, v3 + v5, 4416);
            }
            v5 = v5 + 4416;
        } while (v4 != v5);
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14a922bb0 = v1;
    *(uint32_u *)&g_14a922ba8 = 100;
    return;
}
