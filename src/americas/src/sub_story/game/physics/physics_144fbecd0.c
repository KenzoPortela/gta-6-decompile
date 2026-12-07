#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fbecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"

void sub_144fbecd0(void *a1, void *a2, void *a3)
{
    sub_144fbed00(a1 + 912, a2, *(uint32_u *)(a1 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 748), a3); return;
}

void sub_144fbed00(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    void *v2, *v3, *v5, *v8, *v9;
    int32_t v4;
    uint64_t v6, v7;
    uint128_t v10, v11;

    if (__builtin_expect(!!(*(uint8_t *)(a1 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78 + 0x2d74) != 1), 1)) {
        return;
    }
    v1 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    v2 = *(ptr_u *)a4;
    if (v2 == NULL) {
        return;
    }
    v3 = a2 + (uint64_t)v1 * 784;
    v4 = *(uint32_u *)(v3 + 1856);
    if (v4 >= 1) {
        v5 = v3 + 1120;
        v6 = ((int64_t)v4 << 4) + ((int64_t)v4 << 5);
        v7 = 0;
        v8 = v2 + (uint64_t)(a3 << 4) * 40 + 36;
        for (;;) {
            v9 = v5 + v7;
            *(uint128_u *)(v8 - 36) = *(uint128_t *)(v9 - 32);
            v10 = *(uint128_t *)(v9 - 16);
            *(uint64_u *)(v8 - 20) = v10;
            *(uint32_u *)(v8 - 12) = (uint32_t)(v10 >> 64);
            v11 = *(uint128_t *)v9;
            v7 = v7 + 48;
            *(uint64_u *)(v8 - 8) = v11;
            *(uint32_u *)v8 = (uint32_t)(v11 >> 64);
            v8 = v8 + 40;
            if (v6 == v7) break;
        }
    }
    return;
}
