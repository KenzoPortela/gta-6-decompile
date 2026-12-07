#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f65bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140148770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f65bc0(void *a1, struct s_140148770_0 *a2)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12;
    v256_t v2, v4, v17, v18;
    void *v13, *v14, *v15, *v16;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v1 = *(uint128_t *)&g_147127fb0;
    v2 = *(v256_u *)&g_147127fc0;
    v3 = *(uint128_t *)&g_147127fe0;
    v4 = and256(v2, *(v256_u *)(a1 + 16));
    v5 = v1 & *(uint128_u *)a1;
    v6 = trunc128_256(v4);
    v7 = extract128_256(v4, 128);
    v8 = v3 & *(uint128_u *)(a1 + 48);
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    for (;;) {
        if (v5 != 0) {
            if ((v5 >> 120) & 1) {
                v13 = (void *)a2 + 384;
                v14 = (void *)a2 + 768;
                v15 = (void *)a2 + 1152;
                v16 = (void *)a2 + 1536;
                sub_140148770(a2, &g_147127830);
                sub_140148770(v13, &g_1471279b0);
                sub_140148770(v14, &g_147127b30);
                sub_140148770(v15, &g_147127cb0);
                sub_140148770(v16, &g_147127e30);
            }
        } else if (eq1_256(concat256_128(v7, v6), v256(0, 0, 0, 0)) && v8 == 0) {
            return;
        }
        v11 = v11 | v5;
        v17 = or256(concat256_128(v10, v9), concat256_128(v7, v6));
        v12 = v12 | v8;
        v18 = and256(and256(not256(v17), *(v256_u *)((void *)a2 + 16)), v2);
        v5 = ~v11 & *(uint128_u *)a2 & v1;
        v6 = trunc128_256(v18);
        v7 = extract128_256(v18, 128);
        v8 = ~v12 & *(uint128_u *)((void *)a2 + 48) & v3;
        v9 = trunc128_256(v17);
        v10 = extract128_256(v17, 128);
    }
}
