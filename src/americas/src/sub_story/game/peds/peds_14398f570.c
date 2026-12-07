#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398f570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14398f570(struct s_14398f570_0 *a1, struct s_14398f570_1 *a2, struct s_14398f570_2 *a3)
{
    int32_t v1;
    uint64_t v2, v4, v7;
    uint8_t v3;
    void *v5, *v17;
    float v6;
    uint128_t v8;
    struct s_14398f570_33 *v9;
    uint32_t v10, v12, v16, v18;
    struct s_14398f570_34 *v11, *v15;
    v256_t v13;
    struct s_14398f570_2 *v14;
    uint8_t local_58[44];

    if (a3 == NULL) {
        return 0;
    }
    v1 = a1->f0x4d0_32;
    v2 = ((int64_t)v1 << 3) + ((int64_t)v1 << 6);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = a2->f0x1c_8;
        v4 = 0;
        do {
            v5 = (void *)a1 + v4;
            if (*(uint64_u *)(v5 + 1064) != 0 && *(uint8_t *)(v5 + 1044) == v3) {
                return 0;
            }
            v4 = v4 + 72;
        } while (v2 != v4);
    }
    v6 = a2->f0x8_f32;
    if (v6 > 1e-6f) {
        v7 = v1;
        v8 = (uint128_t)as_u32(v6);
    } else {
        v8 = VCALL(a3, 4)(a3, a2, a3, (int64_t)v1);
        v7 = (int32_t)a1->f0x4d0_32;
        v2 = (v7 << 3) + (v7 << 6);
    }
    if ((uint32_t)v7 == 0) {
        return 0;
    }
    v9 = (void *)a1 + 1016;
    for (;;) {
        if (v9->f0x30_64 == 0) break;
        if (v2 == 72) {
            return 0;
        }
        v9 = (void *)v9 + 72;
        v2 = v2 - 72;
    }
    *(uint64_u *)&local_58[32] = a2->f0x20_64;
    *(v256_u *)local_58 = *(v256_u *)a2;
    v10 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
    v11 = (struct s_14398f570_34 *)a3->f0x18_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(v256_u *)local_58;
    *(v256_u *)((void *)v9 + 12) = *(v256_u *)&local_58[12];
    *(v256_u *)v9 = v13;
    v14 = (struct s_14398f570_2 *)v9->f0x30_64;
    v9->f0x30_64 = (uint64_t)a3;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        v15 = (struct s_14398f570_34 *)v14->f0x18_64;
        v16 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
        if (v16 == 1) {
            v17 = (void *)v14->f0x0_64;
            VTCALL(v17, 0)(v14, 1, v17,   &v14);
        }
        if (v15 != NULL) {
            v18 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
            if (v18 == 1) {
                VCALL(v15, 0)(v15, 1,   &v14);
            }
        }
    }
    v9->f0x38_64 = 0;
    v9->f0x40_32 = 0;
    v9->f0x8_32 = v8;
    return 1;
}
