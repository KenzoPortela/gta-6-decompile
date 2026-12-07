#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421f83b0.h"

int32_t sub_1421f83b0(uint32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1;

    if (a3 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint32_u *)(a2 + (v1 << 3)) != a1) {
        v1 = v1 + 1;
        if (a3 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}
