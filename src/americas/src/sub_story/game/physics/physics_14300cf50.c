#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300cf50.h"

int8_t sub_14300cf50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v6;
    uint64_t v2;
    uint8_t v4;
    void *v5;

    if (a3 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = *(uint32_u *)(a2 + (v2 << 3));
    v4 = v3 != 0;
    if (__builtin_expect(!!(((v3 == a3) | (v3 == 0)) == 0), 1)) {
        v5 = a2 + 8;
        do {
            v2 = (uint32_t)(((uint64_t)v5 + (v2 << 3) - (uint64_t)a2) >> 3) & v1;
            v6 = *(uint32_u *)(a2 + (v2 << 3));
            v4 = v6 != 0;
        } while (v6 != 0 && v6 != a3);
    }
    if (v4 != 0) {
        return 1;
    }
    return 0;
}
