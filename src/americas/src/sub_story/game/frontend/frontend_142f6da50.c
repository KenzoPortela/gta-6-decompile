#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142f6da50.h"

uint64_t sub_142f6da50(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0x186a0;
    }
    v1 = 0;
    while (*(uint32_u *)(a2 + (v1 << 2)) != a3) {
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0x186a0;
        }
    }
    return (uint32_t)v1;
}
