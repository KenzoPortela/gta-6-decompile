#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14531ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_14531ef50(struct s_14531ef50_0 *a1, struct s_14508ab30_1 *a2, void *a3, float a4)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    int64_t v4;
    uint8_t local_50[24];

    if (a3 == NULL) {
        return;
    }
    if (0.0f >= a4) {
        return;
    }
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_50))->ctor_9(a2, a1->f0x0_32);
    if ((int32_t)a1->f0x4_32 >= 1) {
        v1 = *(ptr_u *)&local_50[16];
        v2 = (uint128_t)as_u32(a4);
        v3 = 0;
        v4 = 0;
        do {
            v4 = v4 + 1;
            *(uint128_t *)(((char *)(a3)) + v3) = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_t *)(((char *)(v1)) + ((uint32_t)v3 & 0xfffffff0)), *(uint128_u *)(a1->f0x8_64 + v3));
            v3 = v3 + 16;
        } while (v4 < (int32_t)a1->f0x4_32);
    }
    a1->f0x10_64 = (uint64_t)a3;
    return;
}
