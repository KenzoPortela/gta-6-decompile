#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e2a80.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"

void sub_1424e2a80(void *a1, int32_t a2, void *a3)
{
    void *v1, *v2;
    int16_t v3, v6;
    uint128_t v4;
    struct s_1424e2a80_33 *v5;

    *(uint128_t *)a3 = 0;
    v1 = *(ptr_u *)(VCALL(a1, 22)(a1)   + 40);
    v2 = v1 + (int64_t)a2 * 80;
    *(uint128_t *)a3 = *(uint128_t *)(v2 + 16);
    v3 = *(uint16_u *)(v2 + 70);
    if (((v1 == NULL) | (v3 < 0)) == 0) {
        v4 = *(uint128_t *)a3;
        v5 = v2 + (v3 - (uint64_t)*(uint16_u *)(v2 + 72)) * 80;
        do {
            v4 = v_fadd32x4(v4, *(uint128_u *)((void *)v5 + 16));
            *(uint128_t *)a3 = v4;
            v6 = v5->f0x46_16;
            v5 = (void *)v5 + (v6 - (uint64_t)v5->f0x48_16) * 80;
        } while (v6 > -1);
    }
    return;
}
