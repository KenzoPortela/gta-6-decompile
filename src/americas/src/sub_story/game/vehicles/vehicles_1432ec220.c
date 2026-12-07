#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec220.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0df0.h"

int8_t sub_1432ec220(uint32_t a1, void *a2)
{
    uint32_t v1, v5;
    void *v2, *v4;
    uint64_t v3, v6;

    v1 = *(uint32_u *)&g_1485662bc;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1485662c0;
    v3 = (uint64_t)a1 << 2;
    v4 = v2 + ((uint64_t)v1 << 2);
    do {
        v5 = *(uint32_u *)v2;
        v6 = 0;
        do {
            if (*(uint32_u *)(a2 + v6) == v5) {
                return 1;
            }
            v6 = v6 + 4;
        } while (v3 != v6);
        v2 = v2 + 4;
    } while (v2 != v4);
    return 0;
}
