#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e2c10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14006bee0.h"
#include "americas/src/sub_story/game/peds/peds_1437e2ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_1437e2c10(struct s_1437e2c10_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v7, v8;
    void *v2;
    uint64_t v3, v4, v6, v9;
    uint8_t v5;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = sub_1437e2ba0(v1, v2, a2);
    if (v3 == 0) {
        v4 = sub_14006bee0(a2);
        if ((uint32_t)v4 > 63) {
            return 0;
        }
        v5 = (~a3 << 7) + (uint8_t)v4 - 64;
        if (v1 != a1->f0x0_32) {
            v6 = v1;
        } else {
            v7 = (v1 > 1 ? v1 >> 1 : 1) + v1;
            v2 = (void *)sub_144d9c140(1, v7);
            v8 = a1->f0x4_32;
            if (v8 != 0) {
                memcpy(v2, a1->f0x8_64, v8);
            }
            v9 = a1->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x8_64 = (uint64_t)v2;
            a1->f0x0_32 = v7;
            v6 = a1->f0x4_32;
        }
        a1->f0x4_32 = v6 + 1;
        v3 = (uint32_t)v6;
        *(uint8_t *)(v2 + v3) = v5;
    } else {
        *(uint8_t *)v3 = *(uint8_t *)v3 | 0x40;
    }
    return 1;
}
