#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bdf90.h"

uint64_t sub_1455bdf90(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4;
    bool v6;
    int32_t v7, v8;

    if (a3 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 - 1;
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)(v1 + v2) >> 1;
        v4 = a1 + ((uint64_t)v3 << 2);
        v5 = *(uint32_u *)v4;
        if (v5 == a3) break;
        v6 = v5 > a3;
        v7 = v6 ? (uint32_t)v2 : v3 + 1;
        v8 = v6 ? v3 - 1 : (uint32_t)v1;
        if (v7 > v8) {
            return 0;
        }
        v1 = (uint32_t)v8;
        v2 = (uint32_t)v7;
    }
    return (uint64_t)v4;
}
