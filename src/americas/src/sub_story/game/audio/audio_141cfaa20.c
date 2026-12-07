#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cfaa20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175a0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/peds/peds_14042e750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f80.h"

void sub_141cfaa20(struct s_141cfaa20_0 *a1)
{
    uint64_t v1, v15, v16, v17, v20, v22, v23, v24, v26, v29, v31, v32, v44, v45, v49, v50;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v14, v30, v36, v37, v41, v42;
    void *v10, *v13, *v18, *v19, *v21, *v25, *v27, *v28, *v33, *v34, *v35, *v38, *v39, *v40;
    int32_t v43, v46, v48, v51;
    uint16_t v47;
    uint8_t local_80[8];
    uint64_t local_78;

    *(uint64_u *)&g_14ab73ab0 = 0;
    v1 = v_add32x4((uint128_t)a1->f0x0_64, u128(0xf0000000f, 0xf0000000f)) & u128(0xfffffff0fffffff0, 0xfffffff0fffffff0);
    *(uint64_u *)&g_14ab73a88 = v1;
    v2 = a1->f0x8_32;
    *(uint32_u *)&g_14ab73a90 = v2;
    v3 = a1->f0xc_32;
    v4 = v2 - v3;
    *(uint32_u *)&g_14ab73a94 = v3;
    *(uint32_u *)&g_14ab73a98 = v4;
    if (v2 == 0) {
        v5 = 0;
    } else {
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v6 + 1;
            v10 = (void *)a1 + ((uint64_t)(v6 >= v4) << 3);
            v11 = v7 + *(uint32_u *)(v10 + 16) * (uint32_t)v1;
            v12 = v8 + *(uint32_u *)(v10 + 20) * (uint32_t)(v1 >> 32);
            v6 = v9;
            v7 = v11;
            v8 = v12;
        } while (v2 != v6);
        v5 = v11 + v12;
    }
    *(uint64_u *)&g_14ab73ab0 = sub_1458f4f80(v5, 128);
    *(uint32_u *)&g_14ab73aa8 = v5;
    v13 = (void *)sub_1458f4f80(*(uint32_u *)&g_14ab73a90 * 0x8ad0, 128);
    v14 = *(uint32_u *)&g_14ab73a90;
    if (__builtin_expect(!!(v14 == 0), 1)) {
        v15 = 0;
    } else if (v13 == NULL) {
        v15 = v14;
    } else {
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        local_78 = (uint64_t)v13;
        *(uint64_u *)local_80 = v16 + 5192;
        v17 = 0;
        v18 = v13;
        do {
            v19 = v13 + v17 * 0x8ad0;
            memset(v19, 0, 0x8ad0);
            v20 = 76;
            do {
                v21 = v18 + v20;
                *(uint64_u *)(v21 - 76) = 0;
                *(uint64_u *)(v21 - 68) = 0xbf800000bf800000;
                *(uint32_u *)(v21 - 60) = 0;
                *(uint64_u *)(v21 - 44) = 0x47000000474e20;
                *(uint64_u *)(v21 - 36) = 0xffffffff00003c00;
                *(uint64_u *)(v21 - 28) = 0x643c003c000000;
                *(uint32_u *)(v21 - 20) = 0;
                *(uint64_u *)(v21 - 16) = 0x64006400640000;
                *(uint32_u *)(v21 - 8) = 0;
                *(uint64_u *)(v21 - 4) = 0x64640000;
                *(uint32_u *)(v21 + 3) = 0;
                *(uint32_u *)(v21 - 48) = 0x10001;
                *(uint64_u *)(v21 - 56) = 0x4700475dc05dc0;
                v20 = v20 + 84;
            } while (v20 != 0x544c);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)*(uint64_u *)local_80 == 0) {
                *(v256_u *)(v19 + 0x8a88) = v256(0, 0, 0, 0);
                *(v256_u *)(v19 + 0x8a68) = v256(0, 0, 0, 0);
                *(v256_u *)(v19 + 0x8a48) = v256(0, 0, 0, 0);
                *(v256_u *)(v19 + 0x8a28) = v256(0, 0, 0, 0);
                *(v256_u *)(v19 + 0x8a08) = v256(0, 0, 0, 0);
            }
            v15 = *(uint32_u *)&g_14ab73a90;
            v17 = v17 + 1;
            v18 = v18 + 0x8ad0;
        } while (v17 < v15);
    }
    v22 = (uint32_t)v15;
    *(ptr_u *)&g_14ab73aa0 = v13;
    v23 = v22 << 5;
    v24 = sub_144f97130(v23 + 8);
    if (v24 == 0) {
        v25 = NULL;
    } else {
        *(uint64_u *)v24 = v22;
        v25 = (void *)(v24 + 8);
        if ((uint32_t)v15 == 0) {
            *(ptr_u *)&g_14ab73a70 = v25;
            return;
        }
        v26 = 0;
        do {
            v27 = (void *)(v24 + v26);
            *(uint64_u *)(v27 + 16) = 127;
            *(uint64_u *)(v27 + 8) = 0xffffffff00000000;
            *(uint32_u *)(v27 + 24) = 0;
            *(uint32_u *)(v27 + 36) = 1000;
            v26 = v26 + 32;
        } while (v23 != v26);
        v15 = *(uint32_u *)&g_14ab73a90;
    }
    *(ptr_u *)&g_14ab73a70 = v25;
    if ((uint32_t)v15 == 0) {
        return;
    }
    v28 = *(ptr_u *)&g_14ab73aa0;
    v29 = (uint32_t)v15 - *(uint32_u *)&g_14ab73a94;
    v31 = *(uint64_u *)&g_14ab73ab0;
    *(uint32_u *)local_80 = *(uint32_u *)&g_14ab73a88;
    v30 = *(uint32_u *)&g_14ab73a8c;
    v32 = 0;
    v33 = v28 + 0x5600;
    v34 = v28 + 0x60a0;
    do {
        v35 = (void *)a1 + ((uint64_t)(v32 >= v29) << 3);
        v36 = *(uint32_u *)(v35 + 16);
        v37 = *(uint32_u *)(v35 + 20);
        v38 = v28 + v32 * 0x8ad0;
        v39 = v38 + 0x8aa8;
        *(uint16_u *)v39 = v36;
        v40 = v38 + 0x8aae;
        *(uint16_u *)v40 = v37;
        *(uint16_u *)(v38 + 0x8ab0) = v37;
        *(uint64_u *)(v38 + 0x8ab8) = v31;
        v41 = v36 & 0xffff;
        v42 = *(uint32_u *)local_80 * v41;
        *(uint64_u *)(v38 + 0x8ac0) = v42 + v31;
        *(uint16_u *)(v38 + 0x8aac) = v36;
        *(uint16_u *)(v38 + 0x8aaa) = (v36 + 31) & 0xffe0;
        *(uint32_u *)(v38 + 0x8acc) = 0;
        *(uint16_u *)(v38 + 0x8ac8) = 0;
        if ((uint16_t)v36 < 2) {
            v43 = v41 - 1;
        } else {
            v44 = 0;
            do {
                v45 = v44 + 1;
                *(uint16_u *)(v33 + (v44 << 1)) = v45;
                v46 = (uint32_t)*(uint16_u *)v39 - 1;
                v44 = v45;
            } while (v46 > (int32_t)v44);
            v43 = v46;
        }
        *(uint16_u *)(v38 + ((int64_t)v43 << 1) + 0x5600) = 0xffff;
        *(uint16_u *)(v38 + 0x8aca) = 0;
        v47 = *(uint16_u *)v40;
        if (v47 < 2) {
            v48 = (uint32_t)v47 - 1;
        } else {
            v49 = 0;
            do {
                v50 = v49 + 1;
                *(uint16_u *)(v34 + (v49 << 1)) = v50;
                v51 = (uint32_t)*(uint16_u *)v40 - 1;
                v49 = v50;
            } while (v51 > (int32_t)v49);
            v48 = v51;
        }
        v32 = v32 + 1;
        *(uint16_u *)(v38 + ((int64_t)v48 << 1) + 0x60a0) = 0xffff;
        v31 = v31 + ((v37 & 0xffff) * v30 + v42);
        v33 = v33 + 0x8ad0;
        v34 = v34 + 0x8ad0;
    } while (v32 != (uint32_t)v15);
    return;
}
