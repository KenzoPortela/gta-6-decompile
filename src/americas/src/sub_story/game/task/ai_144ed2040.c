#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed2040.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/task/ai_144ed2120.h"

void sub_144ed2040(void *a1, struct s_144ed2040_1 *a2, uint8_t a3)
{
    uint64_t r15;
    uint32_t v1, v4, v10;
    void *v2, *v3, *v5, *v12;
    struct s_144ed2040_32 *v6;
    struct s_144ed2040_33 *v7;
    uint64_t v8;
    int32_t v9;
    uint128_t v11;

    v1 = a2->f0x2b4_32;
    v2 = a1 + (((uint32_t)a3 << 8) + ((uint64_t)a3 << 2));
    v3 = v2 + 120;
    *(uint32_u *)v3 = 0xde4d77d3;
    *(uint32_u *)(v2 + 124) = v1;
    v4 = a2->f0x2b0_32;
    v5 = v2 + 376;
    *(uint32_u *)v5 = 2;
    *(uint32_u *)(v2 + 128) = 0x22f10115;
    *(uint32_u *)(v2 + 132) = v4;
    v6 = (struct s_144ed2040_32 *)a2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_144ed2040_33 *)v6->f0x48_64;
    if (v7 == NULL) {
        return;
    }
    if (v7->f0x8_16 != 0) {
        v8 = (r15 & 0xffffffffffffff00) | 1;
        for (;;) {
            v9 = *(uint32_u *)v5;
            if (v9 == 32) break;
            v10 = *(uint32_u *)(v7->f0x0_64 + (uint64_t)(uint8_t)(v8 - 1) * 24 + 8);
            v11 = sub_144ed2120(a2, v10);
            *(uint32_u *)v5 = v9 + 1;
            v12 = v3 + ((int64_t)v9 << 3);
            *(uint32_u *)v12 = v10;
            *(uint32_u *)(v12 + 4) = v11;
            v7 = (struct s_144ed2040_33 *)v6->f0x48_64;
            if (v7->f0x8_16 > (uint16_t)(uint8_t)v8) {
                v8 = (uint8_t)((uint8_t)v8 + 1);
            } else {
                break;
            }
        }
    }
    return;
}
