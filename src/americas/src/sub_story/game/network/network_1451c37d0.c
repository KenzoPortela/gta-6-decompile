#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c37d0.h"

int32_t sub_1451c37d0(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(a2 + 4);
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    while (*(uint32_u *)(a2 + (v2 << 2) + 8) != a1) {
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0xffffffff;
        }
    }
    return v2;
}
