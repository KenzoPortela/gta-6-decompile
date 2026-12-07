#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2c130.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_143f2c130(struct s_143f2c130_0 *a1, int16_t a2)
{
    uint64_t v1, v3, v4, v6;
    int32_t v2;
    uint32_t v5, v7;

    v1 = *(uint64_u *)(a1->f0x78_64 + 104) + (uint64_t)(uint32_t)a2 * 40;
    v2 = *(uint32_u *)(v1 + 28);
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v1 + 32) + (v3 << 2);
            v5 = *(uint16_u *)(v4 + 2);
            v3 = v3 + 1;
            v6 = *(uint64_u *)(a1->f0x0_64 + 8) + ((uint64_t)(uint32_t)*(int16_u *)v4 << 2);
            v7 = atomic_add32(v6, v5);
        } while ((uint64_t)v2 != v3);
    }
    return;
}
