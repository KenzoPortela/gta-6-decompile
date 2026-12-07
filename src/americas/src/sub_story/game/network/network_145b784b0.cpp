#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b784b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/peds/peds_14021d000.h"
#include "americas/src/sub_story/game/stats/stats_140653990.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/control/control_140bda5b0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2360.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8f800.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8f940.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142226aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1423d0c40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/network_145097540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_145f3c7e0.h"

uint64_t sub_145b784b0(void)
{
    uint64_t v1, v4, v5, v24, v25;
    uint32_t v2, v22;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v23, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41;
    struct class_146186968 *v42;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147128880)));
    v1 = sub_145097540(0);
    v2 = *(uint32_u *)&g_1471288c0;
    *(uint8_t *)&g_146842f7c = v1 != 0;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1471288c8;
        v4 = (uint64_t)v2 * 272;
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v3)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
            if (v4 == v5) break;
        }
    }
    v22 = *(uint32_u *)&g_1471288d0;
    *(uint32_u *)&g_1471288c4 = 0;
    if (!(v22 != 0)) {
        *(uint32_u *)&g_1471288d4 = 0;
        sub_141d8f800(512);
    } else {
        v23 = *(ptr_u *)&g_1471288d8;
        v24 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 7);
        v25 = 0;
        do {
            v26 = ((char *)(v23)) + v25;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v26)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v26)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v26)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v26)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v26)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v26)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v26)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v26)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v26)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v26)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v26)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v26)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v26)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v26)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v26)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v25 = v25 + 144;
        } while (v24 != v25);
        *(uint32_u *)&g_1471288d4 = 0;
        if (v22 * 1392 < 0xc800) {
            sub_141d8f800(512);
        }
    }
    *(uint32_u *)&g_147129128 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1471288a0)));
    *(uint32_u *)&g_147129060 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471288a0)));
    *(uint32_u *)&g_14958864c = 0;
    *(uint128_t *)&g_1471293c0 = 0;
    sub_145b787f0();
    v42 = (struct class_146186968 *)sub_144f97130(8);
    if (v42 == NULL) {
        sub_145f3c7e0();
    } else {
        v42->vt = ((struct class_146186968_vtbl *)((void *)&g_146186968));
        ((struct class_146186968 *)(v42))->sub_145b787e0();
    }
    sub_145b788a0();
    sub_141d8f940(*(uint32_u *)(*(uint64_u *)&g_1471287e8 + 24));
    sub_141b37510(491, &g_147129308, 3);
    sub_141b37510(592, &g_147129308, 3);
    sub_145b78820();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147128880)))));
}

void class_146186968::sub_145b787e0()
{
    *(ptr_u *)&g_1475285b0 = this;
    return;
}

void sub_145b787f0(void)
{
    sub_145b78810();
    *(uint8_t *)&g_14ab41f10 = 1;
    return;
}

void sub_145b78810(void)
{
    *(uint32_u *)&g_14ab41f08 = 0;
    return;
}

void sub_145b78820(void)
{
    struct s_145b78820_32 *v1;
    struct s_145b78820_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145b78820_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x9b18ed26, 16);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 3152);
    }
    v4 = local_10;
    *(ptr_u *)&g_14712b5f0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b788a0(void)
{
    struct s_145b78930_0 *v1;
    struct s_145b788a0_32 *v2;
    uint64_t v3, v4;
    uint64_t local_18;

    sub_144fd9dd0(&local_18, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145b78930_0 *)sub_144f97130(48);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x4ec4439d, 1);
        sub_141bf2360();
        sub_145b78930(v1, (uint32_t)v3, 12, 4);
    }
    v4 = local_18;
    *(ptr_u *)&g_1471287e8 = v1;
    sub_144fd9d80(v4);
    return;
}

struct s_145b78930_0 *sub_145b78930(struct s_145b78930_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x0_64 = (uint64_t)&g_146d7a568;
    a1->f0x1c_32 = a3;
    a1->f0x20_32 = a4;
    a1->f0x18_32 = a2;
    a1->f0x2c_32 = 0x40000000;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    sub_145b78970(a1);
    return a1;
}

void sub_145b78970(struct s_145b78970_0 *a1)
{
    uint64_t v1, v3, v4, v6, v7;
    void *v2;
    int64_t v5;

    v1 = (int32_t)a1->f0x18_32;
    v3 = ((int32_t)a1->f0x1c_32 * v1 + 7) & 0xfffffffffffffff8;
    v2 = (void *)a1->f0x0_64;
    v4 = VCALL(v2, 1)(v2, v1 + v3, (int64_t)(int32_t)a1->f0x20_32);
    a1->f0x8_64 = v4;
    a1->f0x10_64 = v3 + v4;
    if ((int32_t)a1->f0x18_32 < 1) {
        sub_142226aa0(a1); return;
    }
    v5 = 0;
    do {
        v6 = a1->f0x10_64 + v5;
        v7 = a1->f0x10_64 + v5;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 0x80;
        *(uint8_t *)v7 = (*(uint8_t *)v7 & 0x80) + 1;
        v5 = v5 + 1;
    } while (v5 < (int32_t)a1->f0x18_32);
    sub_142226aa0(a1); return;
}
