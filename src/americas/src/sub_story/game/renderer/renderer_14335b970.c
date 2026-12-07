#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335b970.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"

int32_t sub_14335b970(void *a1)
{
    uint32_t v1, v4, v9;
    uint64_t v2, v3, v5, v6, v8, v11, v12;
    bool v7, v14;
    uint16_t v10, v13;

    v1 = *(uint32_u *)&g_149fd6844;
    v2 = *(uint64_u *)&g_149fd6838;
    v3 = *(uint64_u *)&g_149fd6830;
    if ((~v3 & 0xffff00000000) == 0) {
        return 0;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&g_149fd6830, v3, v5);
        v7 = v3 == v6;
        v3 = v7 ? v3 : v6;
        if (v7) break;
        if ((~v3 & 0xffff00000000) == 0) {
            return 0;
        }
    }
    v8 = *(uint64_u *)&g_149fd6838;
    v9 = *(uint32_u *)&g_149fd6844;
    v10 = ((uint32_t)v2 + v4 - (uint32_t)v8) / v9;
    if (v10 == 0xffff) {
        return 0;
    }
    if (v8 != 0) {
        *(uint128_u *)(v8 + v9 * v10) = *(uint128_u *)a1;
    }
    v11 = *(uint16_u *)&g_149fd6848;
    for (;;) {
        v12 = *(uint64_u *)&g_149fd6850;
        *(uint16_u *)(v12 + ((uint64_t)v10 << 1)) = v11;
        v13 = atomic_cas16((uint64_t)&g_149fd6848, (uint16_t)v11, v10);
        v14 = (uint16_t)v11 == v13;
        if ((uint16_t)v11 != v13) {
            v11 = v14 ? v11 : (v11 & 0xffffffffffff0000) | v13;
        } else {
            break;
        }
    }
    return (v12 & 0xffffffffffffff00) | 1;
}
