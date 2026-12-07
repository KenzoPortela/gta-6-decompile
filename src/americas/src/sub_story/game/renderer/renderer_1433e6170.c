#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6170.h"

int32_t sub_1433e6170(uint32_t a1, void *a2, int32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    int32_t v4;

    v1 = a1;
    v2 = a1 - 1;
    v3 = v1 - 1;
    for (;;) {
        v4 = (uint32_t)v1 - 1;
        if (v4 < 0) break;
        if (*(uint16_u *)(a2 + (uint64_t)((uint32_t)v3 & 0x7fffffff) * 24) <= a3) {
            return v4;
        }
        v1 = (uint32_t)v4;
        v3 = v3 - 1;
    }
    return v2;
}
