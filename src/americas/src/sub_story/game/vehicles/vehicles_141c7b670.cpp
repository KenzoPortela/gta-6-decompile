#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c7b670.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/scene/scene_140a2c340.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/audio/audio_140e07810.h"
#include "americas/src/sub_story/game/system/system_141c7b5f0.h"
#include "americas/src/sub_story/game/network/network_1443823a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fec50.h"
#include "americas/src/sub_story/game/audio/audio_145f0a2c0.h"

void sub_141c7b670(struct s_1458fec50_0 *a1, struct s_141c7b670_1 *a2)
{
    uint32_t v1, v4, v8, v28;
    void *v2, *v7, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26;
    uint64_t v3, v5, v6, v9, v10;
    struct s_141c7b670_32 *v27;
    uint128_t local_1d8;
    uint8_t local_1c0[88];
    uint8_t local_168[24];
    uint8_t local_148[256];

    sub_140173450(((struct s_140173450_0 *)(local_1c0)), 0x13187d06);
    sub_140173500(((struct s_140173500_0 *)(local_1c0)), 0.0f);
    sub_140173510(((struct s_140173510_0 *)(local_1c0)), 0.0f);
    sub_140173520(((struct s_1400668b0_32 *)(local_1c0)), 3);
    sub_140173570(((struct s_140060340_1 *)(local_1c0)), 0);
    sub_140513990(((struct s_14003aff0_32 *)(local_1c0)), 1.0f);
    sub_140d5ce30(((struct s_140068c00_35 *)(local_1c0)), 0xd8036daa);
    sub_140a2c340(((struct s_140073c90_0 *)(local_1c0)), 0xb277b257);
    ((struct class_146723b00 *)((struct class_146723b00 *)local_168))->ctor((uint64_t)(87));
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x0_64;
        v3 = 0;
        do {
            local_1d8 = u128(0x3f80000000000000, 0x0);
            ((struct class_146723b00 *)(local_168))->sub_1443823a0(*(uint32_u *)(((char *)(v2)) + (v3 << 2)), &local_1d8);
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    sub_1458fec50(a1, ((struct s_141c17100_3 *)(local_1c0)), ((struct class_146723b00 *)(local_168)));
    *(ptr_u *)local_168 = (void *)&g_146723b00;
    v4 = *(uint32_u *)&local_168[20];
    if (v4 != 0) {
        v5 = (uint64_t)local_148;
        v6 = (uint64_t)v4 << 5;
        do {
            VCALL(v5, 0)(v5, 0);
            v5 = v5 + 32;
            v6 = v6 - 32;
        } while (v6 != 0);
    }
    v7 = *(ptr_u *)&local_1c0[80];
    v8 = *(uint32_u *)&local_1c0[72];
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
        v10 = 0;
        do {
            v11 = ((char *)(v7)) + v10;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v11)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v11)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v11)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v11)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v11)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v11)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v11)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v11)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v11)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v11)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v11)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v11)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v11)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v11)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v11)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v10 = v10 + 80;
        } while (v9 != v10);
        v7 = *(ptr_u *)&local_1c0[80];
    }
    *(uint32_u *)&local_1c0[76] = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    *(uint32_u *)&local_1c0[72] = 0;
    *(uint64_u *)&local_1c0[80] = 0;
    v27 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_1c0));
    if (v27 != NULL) {
        v28 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
        if (v28 == 1) {
            VCALL(v27, 0)(v27, 1);
        }
    }
    return;
}
