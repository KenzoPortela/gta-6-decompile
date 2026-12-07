#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1414826c0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1414826c0(uint32_t a1)
{
    uint64_t v1, v5, v6;
    uint32_t v2;
    void *v3, *v4, *v7, *v8;

    v1 = sub_144d9c140(16, (uint64_t)a1 << 6);
    v2 = *(uint32_u *)&g_148d7aa04;
    v3 = *(ptr_u *)&g_148d7aa08;
    if (v2 != 0) {
        v4 = v3 + 48;
        v5 = (uint64_t)v2 << 6;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = v4 + v6;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)(v8 - 40);
                *(uint64_u *)v7 = *(uint64_u *)(v8 - 48);
                *(uint128_t *)(v7 + 16) = *(uint128_t *)(v8 - 32);
                *(uint128_t *)(v7 + 32) = *(uint128_t *)(v8 - 16);
                *(uint8_t *)(v7 + 48) = *(uint8_t *)v8;
            }
            v6 = v6 + 64;
        } while (v5 != v6);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_148d7aa08 = v1;
    *(uint32_u *)&g_148d7aa00 = a1;
    return;
}
