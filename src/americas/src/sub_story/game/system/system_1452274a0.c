#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452274a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"

void *sub_1452274a0(void *a1, uint16_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;
    bool v7;

    if (a2 == 0) {
        v1 = 0;
        return (void *)(v1 != 0 ? v1 : (uint64_t)&g_1477bc0d0);
    }
    v2 = a2;
    v3 = v2;
    v4 = (uint64_t)a1;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 72);
        v7 = *(int32_u *)v6 >= a3;
        v3 = v7 ? v5 : ~v5 + v3;
        v4 = v7 ? v4 : (uint64_t)v6 + 72;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)a1 + v2 * 72 && *(uint32_u *)v4 == (uint32_t)a3) {
        v1 = v4 + 8;
        return (void *)(v1 != 0 ? v1 : (uint64_t)&g_1477bc0d0);
    }
    v1 = 0;
    return (void *)(v1 != 0 ? v1 : (uint64_t)&g_1477bc0d0);
}
