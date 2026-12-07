#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e05db0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b795a0.h"
#include "americas/src/sub_story/game/network/network_141d5cdf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e05db0(uint32_t a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v6, *v8, *v11;
    uint64_t v2, v4, v7, v14, v15, v17;
    uint16_t v9, v12;
    uint32_t v10, v13;
    struct s_141b795a0_0 *v16;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14abb9ac8;
    v2 = (uint64_t)a1 * 3096;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v5 = v3;
        v6 = v1;
        v7 = v4 * 3096;
        for (;;) {
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                *(uint128_u *)v5 = *(uint128_u *)v6;
                v8 = v5 + 16;
                *(uint16_u *)v8 = 0;
                v9 = *(uint16_u *)(v6 + 16);
                v10 = v9 > 2046 ? 2047 : (uint32_t)v9;
                memcpy(v5 + 18, v6 + 18, v10);
                *(uint8_t *)(v5 + v10 + 18) = 0;
                *(uint16_u *)v8 = v10;
                v11 = v5 + 2066;
                *(uint16_u *)v11 = 0;
                v12 = *(uint16_u *)(v6 + 2066);
                v13 = v12 > 1022 ? 1023 : (uint32_t)v12;
                local_54 = v13;
                local_50 = v13;
                memcpy(v5 + 2068, v6 + 2068, v13);
                *(uint8_t *)(v5 + v13 + 2068) = 0;
                *(uint16_u *)v11 = v13;
                *(uint16_u *)(v5 + 3092) = *(uint16_u *)(v6 + 3092);
            }
            v6 = v6 + 3096;
            v5 = v5 + 3096;
            v14 = v7 - 3096;
            local_48 = v14;
            if (v7 == 3096) break;
            v7 = v14;
        }
    }
    if (a2 != a1) {
        v15 = v4 * 3096;
        v16 = v3 + v15;
        v17 = v2 - v15;
        do {
            if (v16 != NULL) {
                sub_141b795a0(v16);
            }
            v16 = (void *)v16 + 3096;
            v17 = v17 - 3096;
        } while (v17 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14abb9ad2 = a1;
    *(ptr_u *)&g_14abb9ac8 = v3;
    return;
}
