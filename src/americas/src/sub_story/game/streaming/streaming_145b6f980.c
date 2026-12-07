#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6f980.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/streaming/streaming_1413e1ed0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"

void sub_145b6f980(uint64_t a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = a1;
    if (v1 <= a1 && v1 + 0x1fffff >= a1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    sub_145b6f9e0(&local_8);
    return;
}

void sub_145b6f9e0(void *a1)
{
    uint64_t v1;
    uint64_t local_10;

    if (*(uint32_u *)&g_14a922d68 != 0) {
        sub_14139b230(&g_14a922d68);
    }
    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        local_10 = v1;
        sub_1416f5f00(&g_14a922d68, &local_10);
    }
    return;
}
