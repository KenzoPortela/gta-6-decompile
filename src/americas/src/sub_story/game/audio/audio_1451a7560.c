#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a7560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/physics/physics_1402e8f00.h"
#include "americas/src/sub_story/game/physics/physics_1402e8f90.h"
#include "americas/src/sub_story/game/physics/physics_1402e90f0.h"
#include "americas/src/sub_story/game/audio/audio_1425ac9d0.h"
#include "americas/src/sub_story/game/audio/audio_1425ad3d0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1451a7920.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1451a7560_0 *sub_1451a7560(struct s_1451a7560_0 *a1, struct s_1451a75e0_1 *a2)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)((void *)a1 + 24) = 0;
    }
    a1->f0x2c_32 = 0;
    sub_1451a75e0(a1, a2);
    return a1;
}

void sub_1451a75e0(struct s_1451a75e0_0 *a1, struct s_1451a75e0_1 *a2)
{
    uint32_t v1, v2;
    struct s_1402e9130_2 *v3;

    v1 = a2->f0x8_32;
    v2 = v1 * 9;
    a1->f0x28_32 = (uint32_t)sub_1451a7650(a2->f0x0_32, ((v2 >> 11) ^ v2) * 0x8001);
    v3 = (struct s_1402e9130_2 *)sub_1402e8f00(a2, v1);
    a1->f0x0_64 = (uint64_t)v3;
    if (v3 != NULL) {
        sub_1402e9130(a1, a2, v3);
    } else {
        sub_1451a7660(a1, a2);
    }
    sub_1402e8f90(a1, a2->f0xc_32); return;
}

int32_t sub_1451a7650(uint32_t a1, uint32_t a2)
{
    return (a1 != a2 ? a2 : 0) ^ a1;
}

void sub_1451a7660(struct s_1451a7660_0 *a1, struct s_1451a7660_1 *a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v11, v12, v13, v14, v15, v20, v25, v29;
    uint64_t v3, v6, v9, v16, v17, v22, v27, v28;
    void *v10, *v23, *v24, *v26, *v30;
    uint8_t v18, v19;
    uint16_t v21;
    uint8_t local_68[16];

    v1 = a2->f0x4_32;
    v2 = a2->f0x8_32;
    if (v1 != 0) {
        v3 = v1;
    } else {
        v3 = a2->f0x0_32;
    }
    if ((uint8_t)sub_1451a7920(v3, v2, local_68) == 0) {
        return;
    }
    v4 = *(uint32_u *)&local_68[4];
    a1->f0x2c_32 = v4;
    v5 = *(uint32_u *)&local_68[12];
    if (v5 != 0 && *(uint8_t *)&g_149e2fec9 == 1 && v4 != 0) {
        v6 = 0;
        v7 = v4;
        do {
            v8 = v6 + 1;
            if ((v5 >> ((uint32_t)v6 & 0x1f)) & 1) {
                v9 = (uint64_t)a1 + ((uint64_t)(v8 >> 5) << 2) + 24;
                *(uint32_u *)v9 = *(uint32_u *)v9 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
                v7 = a1->f0x2c_32;
            }
            v6 = v8;
        } while (v8 < v7);
    }
    v10 = (void *)sub_1451a78e0(a1->f0x28_32);
    if (v10 != NULL) {
        v11 = *(uint32_u *)&g_14764e78c;
        if (v11 != 0) {
            sub_1425ac9d0(a1, v10, v11);
        }
        v12 = *(uint32_u *)&g_14764e790;
        if (v12 != 0) {
            sub_1425ac9d0(a1, v10, v12);
        }
        v13 = *(uint32_u *)&g_14764e794;
        if (v13 != 0) {
            sub_1425ac9d0(a1, v10, v13);
        }
        v14 = *(uint32_u *)&g_14764e798;
        if (v14 != 0) {
            sub_1425ac9d0(a1, v10, v14);
        }
        v15 = *(uint32_u *)&g_14764e79c;
        if (v15 != 0) {
            sub_1425ac9d0(a1, v10, v15);
        }
        if (a2->f0x18_16 != 0) {
            v16 = 0;
            do {
                sub_1425ac9d0(a1, v10, *(uint32_u *)(a2->f0x10_64 + (v16 << 2)));
                v16 = v16 + 1;
            } while (v16 < a2->f0x18_16);
        }
    }
    if (a2->f0x20_8 != 1) {
        return;
    }
    v17 = sub_1402e90f0(a1->f0x28_32);
    if (v17 == 0) {
        return;
    }
    v18 = *(uint8_t *)v17;
    v19 = v18;
    if (v18 == 0) {
        return;
    }
    v20 = a1->f0x10_16;
    v21 = a1->f0x12_16;
    v22 = 0;
    v23 = (void *)(v17 + 1);
    do {
        v24 = (void *)a1->f0x8_64;
        if ((uint16_t)v20 != v21) goto continue_b12;
        v25 = (uint64_t)v21 + 16;
        v26 = (void *)sub_144d9c140(8, v25 << 4);
        v27 = (uint32_t)v21 << 4;
        memcpy(v26, v24, v27);
        v28 = v27 + (uint64_t)v26;
        if (v26 != NULL) {
            *(uint128_u *)v28 = 0;
        }
        *(v256_u *)(v28 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(v28 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v28 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v28 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v28 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v28 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(v28 + 208) = v256(0, 0, 0, 0);
        *(uint128_u *)(v28 + 240) = 0;
        if (v24 != NULL) {
            sub_144d9c130(v24);
        }
        a1->f0x12_16 = v25;
        a1->f0x8_64 = (uint64_t)v26;
        v20 = a1->f0x10_16;
        v24 = v26;
        v19 = *(uint8_t *)v17;
        v21 = v25;
    continue_b12:
        v29 = v20 + 1;
        v22 = v22 + 1;
        a1->f0x10_16 = v29;
        v30 = v24 + ((uint32_t)(uint16_t)v20 << 4);
        *(ptr_u *)v30 = v23;
        *(uint32_u *)(v30 + 8) = v22;
        *(uint32_u *)(v30 + 12) = 0;
        v20 = v29;
        v23 = v23 + 2;
    } while (v22 < v19);
    return;
}

uint64_t sub_1451a78e0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fc21d0("_VCVM", a1);
    return sub_144e7e150(sub_144ddb100(3), (uint32_t)v1, 3, 1);
}
