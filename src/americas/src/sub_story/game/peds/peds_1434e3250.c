#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434e3250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140fc88d0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_1434e3250(struct class_146412310 *a1)
{
    struct s_1434e3250_32 *v1;
    void *v2, *v5, *v7, *v10;
    struct s_1434e3250_33 *v3;
    uint16_t v4;
    uint64_t v6, v8, v9, v12;
    uint32_t v11;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_1434e3250_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1451cada0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1434e3250_33 *)sub_144f3a0f0(v2, 0, 0);
    if (v3 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_1434a0020(a1, &local_48[8]);
    v4 = v3->f0x138_16;
    v5 = (void *)v3->f0x130_64;
    if (v4 != 0) {
        v6 = *(uint64_u *)&local_48[8];
        v7 = v5;
        v8 = (uint32_t)v4 << 4;
        do {
            if (*(uint64_u *)v7 == (uint64_t)a1 && *(uint64_u *)(v7 + 8) == v6) {
                if ((((uint64_t)v7 - (uint64_t)v5) >> 35) & 1) break;
                return;
            }
            v7 = v7 + 16;
            v8 = v8 - 16;
        } while (v8 != 0);
    }
    *(uint64_u *)&local_38[8] = 0;
    sub_1434a0020(a1, &local_38[8]);
    *(ptr_u *)local_38 = a1;
    if (v4 != v3->f0x13a_16) {
        v9 = v4;
        v10 = v5;
    } else {
        v11 = (uint64_t)v4 + 16;
        v10 = (void *)sub_144d9c140(8, v11 << 4);
        if (v4 != 0) {
            memcpy(v10, v5, (uint32_t)v4 << 4);
        }
        v12 = ((uint32_t)v4 << 4) + (uint64_t)v10;
        if (v10 != NULL) {
            *(uint128_u *)v12 = 0;
        }
        *(v256_u *)(v12 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(v12 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v12 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v12 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v12 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v12 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(v12 + 208) = v256(0, 0, 0, 0);
        *(uint128_u *)(v12 + 240) = 0;
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        v3->f0x13a_16 = v11;
        v3->f0x130_64 = (uint64_t)v10;
        v9 = v3->f0x138_16;
    }
    v3->f0x138_16 = v9 + 1;
    *(uint128_u *)(v10 + ((uint32_t)(uint16_t)v9 << 4)) = *(uint128_u *)local_38;
    sub_140fc88d0(v3, local_38);
    return;
}
