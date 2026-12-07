#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145edb9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a60.h"

void sub_145edb9d0(void *a1)
{
    int32_t v1;
    void *v2;
    int64_t v3, v4;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_1499d1f04 - 1;
    if (v1 <= -1) {
        return;
    }
    v2 = (void *)((uint64_t)(uint32_t)v1 * 592 + 0x1499d1f60);
    v3 = (uint32_t)v1;
    for (;;) {
        local_38 = *(uint128_t *)v2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, &local_38)   != 0) {
            sub_141804a60((uint32_t)v3);
        }
        v4 = v3 - 1;
        v2 = v2 - 592;
        if (v3 < 1) break;
        v3 = v4;
    }
    return;
}
