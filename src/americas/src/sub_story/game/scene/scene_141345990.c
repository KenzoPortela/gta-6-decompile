#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141345990.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

void *sub_141345990(uint64_t a1, void *a2, struct s_141345990_2 *a3)
{
    uint64_t v1, v2, v5, v6, v8, v9;
    uint8_t v3;
    uint32_t v4, v10, v11;
    struct s_141345990_32 *v7;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    v3 = (v2 == 0) | (v1 == 0);
    if (v3 == 1) {
        v4 = a3->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v4) != 0) {
            return NULL;
        }
        a1 = (uint32_t)a1;
    }
    if ((uint32_t)a1 == 0) {
        return NULL;
    }
    v5 = (uint64_t)(uint32_t)a1 << 3;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(a2 + v6);
        v8 = v7->f0x0_64;
        if (v8 != 0) {
            v9 = v7->f0x8_64;
            if (v9 != 0) {
                if (((v8 ^ v1) | (v9 ^ v2)) != 0) goto L_1413459f1;
                return (void *)v7;
            }
        }
        if (((uint8_t)sub_144fc2ca0(v7->f0x10_32) & v3) == 1) {
            if ((uint8_t)sub_144fc2ca0(a3->f0x10_32) != 0) {
                return (void *)v7;
            }
        }
    L_1413459f1:
        v10 = v7->f0x10_32;
        v11 = a3->f0x10_32;
        local_48 = (uint64_t)a2;
        local_4c = v11;
        if ((uint8_t)sub_144fc2ca0(v10) == 0 && v10 == v11) {
            return (void *)v7;
        }
        v6 = v6 + 8;
        if (v5 == v6) {
            return NULL;
        }
    }
}
