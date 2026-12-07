#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d2f00.h"

int32_t sub_1453d2f00(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint32_u *)(*(uint64_u *)(a2 + (v1 << 3)) + 160) != a3) {
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}
