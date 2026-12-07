#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143b254d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf0070.h"

uint64_t sub_143b254d0(uint32_t a1)
{
    uint32_t v1, v4, v9, v10;
    uint64_t v2, v3, v5, v6, v8, v11;
    bool v7, v13;
    uint16_t v12;

    v1 = *(uint32_u *)&g_149268c6c;
    v2 = *(uint64_u *)&g_149268c60;
    v3 = *(uint64_u *)&g_149268c58;
    if ((~v3 & 0xffff00000000) == 0) {
        return v3;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&g_149268c58, v3, v5);
        v7 = v3 == v6;
        v3 = v7 ? v3 : v6;
        if (v7) break;
        if ((~v3 & 0xffff00000000) == 0) {
            return v3;
        }
    }
    v8 = *(uint64_u *)&g_149268c60;
    v9 = *(uint32_u *)&g_149268c6c;
    v10 = ((uint32_t)v2 + v4 - (uint32_t)v8) / v9;
    if ((uint16_t)v10 == 0xffff) {
        return v10;
    }
    if (v8 != 0) {
        *(uint64_u *)(v8 + v9 * (uint16_t)v10) = a1;
    }
    v11 = *(uint16_u *)&g_149268c70;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_149268c78 + ((uint64_t)(uint16_t)v10 << 1)) = v11;
        v12 = atomic_cas16((uint64_t)&g_149268c70, (uint16_t)v11, (uint16_t)v10);
        v13 = (uint16_t)v11 == v12;
        v3 = v13 ? v11 : (v11 & 0xffffffffffff0000) | v12;
        if ((uint16_t)v11 != v12) {
            v11 = v3;
        } else {
            break;
        }
    }
    return v3;
}
