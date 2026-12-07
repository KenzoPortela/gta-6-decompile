#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efaa0.h"

int32_t sub_1432efaa0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1 + (v1 << 3)) + 16) + 8) != a3) {
        v1 = v1 + 1;
        if (a2 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}
