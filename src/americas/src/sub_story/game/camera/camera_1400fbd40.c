#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/audio/audio_140092ca0.h"
#include "americas/src/sub_story/game/physics/physics_1416b5c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144f838b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99380.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd17e0.h"
#include "americas/src/sub_story/game/audio/audio_145077900.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"
#include "americas/src/sub_story/game/audio/audio_14528b500.h"

void sub_1400fbd40(struct s_1400fbd40_0 *a1, uint64_t a2, void *a3, float a4, uint8_t a5)
{
    uint8_t v1, v4;
    void *v2, *v5;
    uint64_t v3;
    struct s_1400fbd40_32 *v6;
    struct s_145077900_1 *v7;
    uint8_t local_60[40];

    v1 = a5;
    sub_144f838b0(a1->f0x990_64, 0);
    if (v1 != 0) {
        sub_1416b5cc0((void *)a1 + 2208, 0);
    }
    v2 = (void *)a1->f0x9a0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 29))(v2)   == 0) {
        return;
    }
    v3 = a1->f0x9a8_64;
    v4 = *(uint8_t *)a3;
    sub_144f99350(local_60, sub_144df8430(a1->f0x990_64), a2, v4, a4, v1, v3);
    v5 = (void *)a1 + 2208;
    sub_1400fbe60(v5, local_60);
    if ((uint32_t)sub_144f99380(v5) != 0) {
        v6 = (struct s_1400fbd40_32 *)sub_144df8430(a1->f0x990_64);
        v7 = (struct s_145077900_1 *)sub_140092ca0(v6->f0x2a0_64, 0x275822c4, 0);
        if (v7 != NULL) {
            if (sub_145077900(v6, v7) != 0) {
                ((void (*)(FD_ANYARGS))sub_14528b500)(v5, a1->f0x990_64, 0);
            }
        }
    }
    return;
}

void sub_1400fbe60(struct s_1400fbe60_0 *a1, struct s_1400fbe60_1 *a2)
{
    uint32_t v1, v5, v10;
    uint64_t v2, v3, v6, v7, v11, v12;
    void *v4, *v8, *v9, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28;
    uint8_t local_289;
    uint8_t local_288[24];
    uint8_t local_268[448];

    *(ptr_u *)&local_288[16] = local_268;
    *(uint64_u *)local_288 = 4;
    *(uint64_u *)local_268 = 0x8080808080808080;
    *(uint64_u *)&local_268[8] = 0x8080808080808080;
    *(uint64_u *)&local_268[144] = 0x8080808080808080;
    *(uint64_u *)&local_268[152] = 0x8080808080808080;
    *(uint64_u *)&local_268[288] = 0x8080808080808080;
    *(uint64_u *)&local_268[296] = 0x8080808080808080;
    *(uint64_u *)&local_268[432] = 0x8080808080808080;
    *(uint64_u *)&local_268[440] = 0x8080808080808080;
    sub_1450b1080(local_288, *(uint64_u *)(a2->f0x0_64 + 672), a2->f0x8_64);
    local_289 = 0;
    sub_1450b0fe0(a2->f0x0_64, &local_289, local_288);
    if (*(uint64_u *)(a2->f0x0_64 + 664) != 0) {
        v1 = a1->f0xa4_32;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 3;
            v3 = 0;
            do {
                v4 = *(ptr_u *)((void *)a1 + v3 + 168);
                VCALL(v4, 1)(v4);
                v3 = v3 + 8;
            } while (v2 != v3);
        }
        sub_144fd17e0(a1, a2, local_289);
        v5 = a1->f0xa4_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 3;
            v7 = 0;
            do {
                v8 = *(ptr_u *)((void *)a1 + v7 + 168);
                VCALL(v8, 4)(v8, a2);
                v7 = v7 + 8;
            } while (v6 != v7);
        }
    }
    v9 = *(ptr_u *)&local_288[16];
    v10 = *(uint32_u *)local_288;
    if (v10 != 0) {
        v11 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 7);
        v12 = 0;
        do {
            v13 = v9 + v12;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v13 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v13 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v13 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v13 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v13 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v13 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v13 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v13 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v13 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v13 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v13 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v13 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v13 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v13 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v13 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v12 = v12 + 144;
        } while (v11 != v12);
        v9 = *(ptr_u *)&local_288[16];
    }
    *(uint32_u *)&local_288[4] = 0;
    if ((void *)local_268 != v9 && v9 != NULL) {
        sub_144d9c130(v9);
    }
    return;
}
