#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145861590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1419b36e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145861590(struct s_145861590_0 *a1)
{
    int64_t v1, v3, v4, v5, v6, v11, v20;
    uint32_t v2, v13, v15, v17, v19;
    void *v7, *v8, *v12, *v14, *v16, *v18;
    v256_t v9, v10;

    v1 = sub_144d9c140(8, 0x2800);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = a1->f0x8_64 + 147;
        v4 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7);
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b22;
            v8 = (void *)(v3 + v6);
            v9 = *(v256_u *)(v8 - 147);
            *(v256_u *)(v7 + 24) = *(v256_u *)(v8 - 123);
            *(v256_u *)v7 = v9;
            *(uint64_u *)(v7 + 56) = *(uint64_u *)(v8 - 91);
            *(uint32_u *)(v7 + 64) = *(uint32_u *)(v8 - 83);
            v10 = *(v256_u *)(v8 - 59);
            *(v256_u *)(v7 + 68) = *(v256_u *)(v8 - 79);
            *(v256_u *)(v7 + 88) = v10;
            *(uint8_t *)(v7 + 120) = *(uint8_t *)(v8 - 27);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = *(uint64_u *)v5;
            v12 = v7 + 121;
            if (v11 == 0) {
                *(uint32_u *)(v7 + 124) = 0;
                *(uint32_u *)v12 = 0;
            }
            v13 = *(uint32_u *)(v8 - 26);
            *(uint32_u *)(v7 + 124) = *(uint32_u *)(v8 - 23);
            *(uint32_u *)v12 = v13;
            *(uint8_t *)(v7 + 128) = *(uint8_t *)(v8 - 19);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v11 = *(uint64_u *)v5;
            }
            v14 = v7 + 129;
            if (v11 == 0) {
                *(uint32_u *)(v7 + 132) = 0;
                *(uint32_u *)v14 = 0;
            }
            v15 = *(uint32_u *)(v8 - 18);
            *(uint32_u *)(v7 + 132) = *(uint32_u *)(v8 - 15);
            *(uint32_u *)v14 = v15;
            *(uint8_t *)(v7 + 136) = *(uint8_t *)(v8 - 11);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v11 = *(uint64_u *)v5;
            }
            v16 = v7 + 137;
            if (v11 == 0) {
                *(uint32_u *)(v7 + 140) = 0;
                *(uint32_u *)v16 = 0;
            }
            v17 = *(uint32_u *)(v8 - 10);
            *(uint32_u *)(v7 + 140) = *(uint32_u *)(v8 - 7);
            *(uint32_u *)v16 = v17;
            *(uint8_t *)(v7 + 146) = *(uint8_t *)(v8 - 1);
            *(uint16_u *)(v7 + 144) = *(uint16_u *)(v8 - 3);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v11 = *(uint64_u *)v5;
            }
            v18 = v7 + 147;
            if (v11 == 0) {
                *(uint32_u *)(v7 + 150) = 0;
                *(uint32_u *)v18 = 0;
            }
            v19 = *(uint32_u *)v8;
            *(uint32_u *)(v7 + 150) = *(uint32_u *)(v8 + 3);
            *(uint32_u *)v18 = v19;
        continue_b22:
            v6 = v6 + 160;
        } while (v4 != v6);
    }
    v20 = a1->f0x8_64;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        sub_144d9c130(v20);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = 64;
    return;
}
