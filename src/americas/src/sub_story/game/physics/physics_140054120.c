#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140054120.h"

int8_t sub_140054120(uint32_t a1)
{
    uint32_t v1, v3, v5, v9;
    uint64_t v2, v4;
    uint8_t v6, v7;
    void *v8;

    v1 = *(uint32_u *)&g_1476d5138;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = *(uint64_u *)&g_1476d5140;
    v3 = v1 - 1;
    v4 = v3 & a1;
    v5 = *(uint32_u *)(v2 + (v4 << 3));
    v6 = v5 != 0;
    v7 = v6;
    if (__builtin_expect(!!(((v5 != a1) & v6) == 1), 1)) {
        v8 = (void *)(v2 + 8);
        do {
            v4 = (uint32_t)(((uint64_t)v8 + (v4 << 3) - v2) >> 3) & v3;
            v9 = *(uint32_u *)(v2 + (v4 << 3));
            v7 = v9 != 0;
        } while (v9 != 0 && v9 != a1);
    }
    if (v7 != 0) {
        return *(uint8_t *)(v2 + (v4 << 3) + 4);
    }
    return 0;
}
