#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140512890.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1452e6d40.h"

int32_t sub_140512890(void *a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = *(ptr_u *)a1;
    if (*(uint8_t *)&g_1498f14f4 == 1) {
        v2 = v1 + 2128;
        v3 = 0;
        for (;;) {
            sub_1452e6d40(v2, (uint32_t)v3, 5);
            if (*(uint8_t *)&g_1498f14f4 != 1) break;
            if ((uint32_t)v3 < 7) {
                v3 = (uint32_t)(v3 + 1);
            } else {
                break;
            }
        }
    }
    return sub_144e6a4b0(v1 + 2128, 0xffffffff);
}
