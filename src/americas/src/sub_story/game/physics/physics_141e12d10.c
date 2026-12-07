#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e12d10.h"

int8_t sub_141e12d10(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (((a1 == 0) | (a3 == 0)) != 0) {
        return 0;
    }
    v1 = (uint64_t)a1 - 1;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a2 + (v2 << 2)) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 1;
        } else {
            break;
        }
    }
    return v3;
}
