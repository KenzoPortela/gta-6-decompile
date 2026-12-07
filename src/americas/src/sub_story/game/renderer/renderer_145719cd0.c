#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145719cd0.h"
#include "americas/src/sub_story/game/script/script_140e132a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/system/system_1451fbd80.h"

int32_t sub_145719cd0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    uint32_t local_14;

    sub_145719d10(&local_14, a2);
    if (a1 != 0) {
        v1 = *(uint32_u *)a2;
        v2 = local_14;
        v3 = -v1;
        v4 = 0;
        v5 = a1;
        for (;;) {
            v4 = (uint32_t)(v1 + (uint64_t)(v4 + v2) - 1) & v3;
            if (v5 == 1) {
                return v4;
            }
            v5 = v5 - 1;
        }
    }
    return 0;
}

void sub_145719d10(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_26[14];

    sub_14501f4a0(local_26, 28, 512, 512, 1, 0, 255, 1, 1);
    sub_1451fbd80(local_26, 40, a1, a2);
    v1 = sub_140e132a0();
    v2 = *(uint32_u *)a2;
    *(uint32_u *)a2 = (uint32_t)v1 > v2 ? (uint32_t)v1 : v2;
    return;
}
