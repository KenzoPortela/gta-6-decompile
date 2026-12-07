#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457fb0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/streaming/streaming_14257fb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2f710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1457fb0b0(struct s_1457fb0b0_0 *a1, struct s_1457fb0b0_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4, *v8, *v9, *v10, *v14, *v15;
    uint64_t v5, v6, v7, v12, v13, v16, v17;
    v256_t v11;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        local_70 = (uint64_t)a1;
        local_60 = (uint64_t)a2;
        sub_143f30250(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (void *)a1->f0x8_64;
            v5 = (uint64_t)v2 * 2000;
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            local_68 = v6;
            v7 = 0;
            do {
                v8 = v4 + v7;
                if (v8 == NULL) goto continue_b17;
                v9 = v3 + v7;
                v10 = v8 + 8;
                *(uint64_u *)v8 = *(uint64_u *)v9;
                *(uint128_u *)v10 = 0;
                sub_14257fb80(v10, v9 + 8);
                *(uint32_u *)(v8 + 24) = *(uint32_u *)(v9 + 24);
                sub_1419d8f30(v8 + 32, v9 + 32);
                sub_1419d8f30(v8 + 416, v9 + 416);
                sub_1419d8f30(v8 + 800, v9 + 800);
                sub_1419d8f30(v8 + 1184, v9 + 1184);
                sub_1419d8f30(v8 + 1568, v9 + 1568);
                v11 = *(v256_u *)(v9 + 1952);
                *(v256_u *)(v8 + 1964) = *(v256_u *)(v9 + 1964);
                *(v256_u *)(v8 + 1952) = v11;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v12 = *(uint64_u *)v6;
                if (v12 == 0) {
                    *(uint8_t *)(v8 + 1996) = 0;
                }
                *(uint8_t *)(v8 + 1996) = *(uint8_t *)(v9 + 1996);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = *(uint64_u *)v6;
                }
                if (v12 == 0) {
                    *(uint8_t *)(v8 + 1997) = 0;
                }
                *(uint8_t *)(v8 + 1997) = *(uint8_t *)(v9 + 1997);
            continue_b17:
                v7 = v7 + 2000;
            } while (v5 != v7);
            v13 = 0;
            do {
                v14 = v3 + v13;
                *(uint32_u *)(v14 + 12) = 0;
                v15 = v14 + 16;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(v14 + 8) = 0;
                *(uint64_u *)v15 = 0;
                v13 = v13 + 2000;
            } while (v5 != v13);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v17 = a1->f0x8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
