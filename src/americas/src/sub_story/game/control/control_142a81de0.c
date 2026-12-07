#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a81de0.h"

int32_t sub_142a81de0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3;
    void *v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1;
    v2 = a2;
    v3 = (v1 << 3) + (v1 << 5);
    while (*(uint32_u *)v2 != a3) {
        if (v3 == 40) {
            return 0xffffffff;
        }
        v2 = v2 + 40;
        v3 = v3 - 40;
    }
    return (uint32_t)(((uint64_t)v2 - (uint64_t)a2) >> 3) * 0xcccccccd;
}
