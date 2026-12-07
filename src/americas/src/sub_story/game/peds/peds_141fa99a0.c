#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa99a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fa99a0(struct s_141fa99a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v6, v9, v13;
    uint32_t v2;
    void *v3, *v7, *v8, *v10, *v11;
    uint128_t v12;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 120);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v4 = (uint64_t)v2 * 120;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b10;
            v8 = v3 + v6;
            *(uint32_u *)v7 = *(uint32_u *)v8;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)v5;
            v10 = v7 + 8;
            if (v9 == 0) {
                *(v256_u *)v10 = v256(0, 0, 0, 0);
            }
            *(v256_u *)v10 = *(v256_u *)(v8 + 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint64_u *)v5;
            }
            v11 = v7 + 40;
            if (v9 == 0) {
                *(v256_u *)v11 = v256(0, 0, 0, 0);
            }
            *(v256_u *)v11 = *(v256_u *)(v8 + 40);
            *(uint16_u *)(v7 + 80) = *(uint16_u *)(v8 + 80);
            *(uint64_u *)(v7 + 72) = *(uint64_u *)(v8 + 72);
            v12 = *(uint128_u *)(v8 + 99);
            *(uint128_u *)(v7 + 88) = *(uint128_u *)(v8 + 88);
            *(uint128_u *)(v7 + 99) = v12;
        continue_b10:
            v6 = v6 + 120;
        } while (v4 != v6);
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
