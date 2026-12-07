#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cc60.h"

int32_t sub_14335cd70(struct s_14335cd70_0 *a1)
{
    uint32_t v1, v4, v9;
    uint64_t v2, v3, v5, v6, v8, v13, v14;
    bool v7, v16;
    uint16_t v10, v15;
    v256_t v11;
    void *v12;

    v1 = *(uint32_u *)&g_14a95e394;
    v2 = *(uint64_u *)&g_14a95e388;
    v3 = *(uint64_u *)&g_14a95e380;
    if ((~v3 & 0xffff00000000) == 0) {
        return 0;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&g_14a95e380, v3, v5);
        v7 = v3 == v6;
        v3 = v7 ? v3 : v6;
        if (v7) break;
        if ((~v3 & 0xffff00000000) == 0) {
            return 0;
        }
    }
    v8 = *(uint64_u *)&g_14a95e388;
    v9 = *(uint32_u *)&g_14a95e394;
    v10 = ((uint32_t)v2 + v4 - (uint32_t)v8) / v9;
    if (v10 == 0xffff) {
        return 0;
    }
    if (v8 != 0) {
        v11 = *(v256_u *)a1;
        v12 = (void *)(v8 + v9 * v10);
        *(v256_u *)(v12 + 16) = *(v256_u *)((void *)a1 + 16);
        *(v256_u *)v12 = v11;
        *(uint32_u *)(v12 + 48) = a1->f0x30_32;
        *(uint8_t *)(v12 + 64) = a1->f0x40_8;
        *(uint64_u *)(v12 + 56) = a1->f0x38_64;
    }
    v13 = *(uint16_u *)&g_14a95e398;
    for (;;) {
        v14 = *(uint64_u *)&g_14a95e3a0;
        *(uint16_u *)(v14 + ((uint64_t)v10 << 1)) = v13;
        v15 = atomic_cas16((uint64_t)&g_14a95e398, (uint16_t)v13, v10);
        v16 = (uint16_t)v13 == v15;
        if ((uint16_t)v13 != v15) {
            v13 = v16 ? v13 : (v13 & 0xffffffffffff0000) | v15;
        } else {
            break;
        }
    }
    return (v14 & 0xffffffffffffff00) | 1;
}
