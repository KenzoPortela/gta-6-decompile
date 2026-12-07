#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14544a0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/peds/peds_1427ca870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14544a0e0_0 *sub_14544a0e0(struct s_14544a0e0_0 *a1, struct s_14544a0e0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v10, *v12, *v13, *v15, *v16, *v22, *v24, *v25, *v27, *v28;
    uint64_t v3, v6, v7, v8, v9, v14, v18, v19, v20, v21, v26;
    uint16_t v5, v11, v17, v23;

    a1->f0x0_64 = a2->f0x0_64;
    sub_140a02000((void *)a1 + 8, (void *)a2 + 8);
    a1->f0x40_32 = a2->f0x40_32;
    *(uint128_u *)&a1->f0x48_32 = 0;
    v1 = a2->f0x4c_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x50_64;
        v3 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x50_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x48_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4c_32 = v1;
    }
    a1->f0x58_8 = a2->f0x58_8;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    v5 = a2->f0x68_16;
    if (v5 != 0) {
        a1->f0x68_16 = v5;
        a1->f0x6a_16 = v5;
        v6 = (uint64_t)((uint32_t)v5 << 2) * 9;
        v7 = sub_144d9c140(4, v6);
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v9 = 0;
        do {
            v10 = (void *)(v7 + v9);
            if (v10 == NULL) goto continue_b3;
            *(uint32_u *)v10 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v8 == 0) {
                *(v256_u *)(v10 + 4) = v256(0, 0, 0, 0);
            }
        continue_b3:
            v9 = v9 + 36;
        } while (v6 != v9);
        a1->f0x60_64 = v7;
        v11 = a1->f0x68_16;
        if (v11 != 0) {
            v12 = (void *)a2->f0x60_64;
            v13 = v12 + (uint64_t)v11 * 36;
            v14 = 0;
            do {
                v15 = v12 + v14;
                v16 = (void *)(v7 + v14);
                *(uint32_u *)v16 = *(uint32_u *)v15;
                *(v256_u *)(v16 + 4) = *(v256_u *)(v15 + 4);
                v14 = v14 + 36;
            } while ((uint64_t)v15 + 36 != (uint64_t)v13);
        }
    }
    a1->f0x70_8 = a2->f0x70_8;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    sub_140a02170((void *)a1 + 120, (void *)a2 + 120);
    a1->f0x88_8 = a2->f0x88_8;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    v17 = a2->f0x98_16;
    if (v17 != 0) {
        a1->f0x98_16 = v17;
        a1->f0x9a_16 = v17;
        v18 = (uint64_t)((uint32_t)v17 << 2) * 9;
        v19 = sub_144d9c140(4, v18);
        v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v21 = 0;
        do {
            v22 = (void *)(v19 + v21);
            if (v22 == NULL) goto continue_b14;
            *(uint32_u *)v22 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v20 == 0) {
                *(v256_u *)(v22 + 4) = v256(0, 0, 0, 0);
            }
        continue_b14:
            v21 = v21 + 36;
        } while (v18 != v21);
        a1->f0x90_64 = v19;
        v23 = a1->f0x98_16;
        if (v23 != 0) {
            v24 = (void *)a2->f0x90_64;
            v25 = v24 + (uint64_t)v23 * 36;
            v26 = 0;
            do {
                v27 = v24 + v26;
                v28 = (void *)(v19 + v26);
                *(uint32_u *)v28 = *(uint32_u *)v27;
                *(v256_u *)(v28 + 4) = *(v256_u *)(v27 + 4);
                v26 = v26 + 36;
            } while ((uint64_t)v27 + 36 != (uint64_t)v25);
        }
    }
    a1->f0xa0_8 = a2->f0xa0_8;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    sub_140a02030((void *)a1 + 168, (void *)a2 + 168);
    return a1;
}
