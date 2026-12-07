#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449b0600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1449b0600(struct s_1449b0600_0 *a1, void *a2)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5, *v6, *v8;
    uint32_t v7;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 16;
    v3 = a2 + 80;
    v4 = (uint64_t)a1 + v1 * 80 + 16;
    if ((uint64_t)v3 != v4) {
        do {
            v5 = v3 - 16;
            v6 = v3 + 64;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v5, *(uint128_u *)v6)) & 7) != 0) {
                *(uint128_t *)v5 = *(uint128_t *)v6;
            }
            v3 = v3 + 80;
        } while ((uint64_t)v3 != v4);
        v1 = a1->f0x4_32;
    }
    v7 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v7;
    v8 = v2 + (uint64_t)v7 * 80;
    VCALL(v8, 0)(v8, 0, v3, v7);
    return;
}
