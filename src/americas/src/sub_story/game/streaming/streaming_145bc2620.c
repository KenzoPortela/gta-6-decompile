#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc2620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145bc2620(struct s_145bc2620_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145bc26f0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + ((uint64_t)(uint32_t)v2 << 5);
    if (v3 == NULL) {
        return v4;
    }
    *(uint64_u *)(v4 + 16) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v5 == 0) {
        *(uint8_t *)(v4 + 24) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v5 == 0) {
        *(uint8_t *)(v4 + 25) = 0;
    }
    return v4;
}

void sub_145bc26f0(struct s_145bc26f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v9, v10;
    uint32_t v2;
    void *v7, *v8;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = a1->f0x8_64 + 26;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b10;
            v8 = (void *)(v4 + v6);
            *(uint64_u *)(v7 + 16) = *(uint64_u *)(v8 - 10);
            *(uint128_u *)v7 = *(uint128_u *)(v8 - 26);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)v5;
            if (v9 == 0) {
                *(uint8_t *)(v7 + 24) = 0;
            }
            *(uint8_t *)(v7 + 24) = *(uint8_t *)(v8 - 2);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint64_u *)v5;
            }
            if (v9 == 0) {
                *(uint8_t *)(v7 + 25) = 0;
            }
            *(uint8_t *)(v7 + 25) = *(uint8_t *)(v8 - 1);
            *(uint8_t *)(v7 + 26) = *(uint8_t *)v8;
        continue_b10:
            v6 = v6 + 32;
        } while (v3 != v6);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
