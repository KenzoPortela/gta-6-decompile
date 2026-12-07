#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f16580.h"

void sub_140f16580(struct s_140f16580_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v5, v6;
    uint128_t v3;
    bool v4;

    if (a2 != NULL) {
        v1 = a1->f0x0_64;
        v2 = a1->f0x8_64;
        for (;;) {
            v3 = *(uint128_t *)a1;
            *(uint64_u *)a3 = v2;
            v4 = v3 == (((uint128_t)v2 << 64) | v1);
            *(uint128_t *)a1 = v4 ? ((uint128_t)(uint64_t)a2 << 64) | (((uint64_t)((uint32_t)(v1 >> 32) + a4) << 32) | (uint32_t)(v1 + 1)) : v3;
            v5 = v4 ? v1 : (uint64_t)v3;
            v6 = v4 ? v2 : (uint64_t)(v3 >> 64);
            if (((v1 ^ v5) | (v2 ^ v6)) != 0) {
                v1 = v5;
                v2 = v6;
            } else {
                break;
            }
        }
    }
    return;
}
