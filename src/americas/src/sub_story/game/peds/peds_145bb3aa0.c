#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145bb3aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140233830.h"
#include "americas/src/sub_story/game/peds/peds_14044b7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/physics/physics_1409f47d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_1411707d0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbb9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"

uint64_t sub_145bb3aa0(void)
{
    struct s_145bb3aa0_33 *v1, *v18;
    uint64_t v2, v10, v11, v14, v19;
    struct s_1427cc510_0 *v3;
    struct s_1415e6800_0 *v4;
    struct s_145bb3aa0_34 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_1425eed50_0 *v9;
    void *v12, *v13, *v16;
    struct s_141647220_0 *v15;
    struct s_141647630_2 *v17;
    struct s_145bb3aa0_35 *v20;
    struct s_144faf600_0 *v21;
    struct s_144faf600_0 *v22;
    struct s_144faf600_0 *v23;
    struct s_1425eed50_0 *v24;
    uint8_t local_98[28];
    uint8_t local_76[14];

    if (*(uint8_t *)&g_14a9e7c00 == 1) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
            v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v1->f0x1440_8 = 1;
            v2 = sub_1400063f0();
            v1->f0x1438_64 = v2;
        } else {
            v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v2 != -1) {
            v3 = *(ptr_u *)&g_14a9d6160;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_1427cc510(v3);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
            }
            v4 = (struct s_1415e6800_0 *)sub_144f97130(64);
            sub_14002fc20(v4);
            *(ptr_u *)&g_14a9d6160 = v4;
            sub_140233830(v4, 3, 5, 42);
            v5 = *(ptr_u *)&g_14a9d6168;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                v6 = (struct s_144faf600_0 *)v5->f0x0_64;
                if (v6 != NULL) {
                    sub_144faf600(v6);
                    v5->f0x0_64 = 0;
                }
                v7 = (struct s_144faf600_0 *)v5->f0x8_64;
                if (v7 != NULL) {
                    sub_144faf600(v7);
                    v5->f0x8_64 = 0;
                }
                v8 = (struct s_144faf600_0 *)v5->f0x10_64;
                if (v8 != NULL) {
                    sub_144faf600(v8);
                    v5->f0x10_64 = 0;
                }
                sub_142495980(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
            }
            v9 = (struct s_1425eed50_0 *)sub_144f97130(64);
            sub_14002fc20(v9);
            *(ptr_u *)&g_14a9d6168 = v9;
            sub_141dbb9d0(v9, 3, 32);
        }
        sub_145bb3e70();
        if (*(uint32_u *)&g_14a9e7bcc != 0) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = *(ptr_u *)&g_14a9e7bd0;
                sub_14501f4a0(local_76, 24, 256, 256, 1, 0, 255, 1, 1);
                v13 = v12 + v10;
                v14 = *(uint64_u *)v13;
                *(uint128_t *)local_98 = 0;
                v15 = (struct s_141647220_0 *)sub_145204e60(0, local_76, 1, 2, 0, 136, 0, local_98, 0, v14);
                *(ptr_u *)v13 = v15;
                v16 = v13 + 8;
                v17 = *(ptr_u *)v16;
                *(uint64_u *)local_98 = 2;
                *(uint64_u *)&local_98[8] = 15;
                *(uint32_u *)&local_98[16] = 4095;
                *(uint64_u *)&local_98[20] = 0;
                *(uint64_u *)v16 = sub_141647220(v15, local_98, v17);
                v11 = v11 + 1;
                *(v256_u *)(v13 + 16) = *(v256_u *)&g_14ab5cdc0;
                *(uint8_t *)(v13 + 52) = 1;
                *(uint32_u *)(v13 + 48) = 0;
                v10 = v10 + 56;
            } while (v11 < *(uint32_u *)&g_14a9e7bcc);
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v18 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v18->f0x1440_8 = 1;
        v19 = sub_1400063f0();
        v18->f0x1438_64 = v19;
    } else {
        v19 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v19 == -1), 1)) {
        return v19;
    }
    v20 = *(ptr_u *)&g_14a9d60c8;
    if (v20 != NULL) {
        v21 = (struct s_144faf600_0 *)v20->f0x0_64;
        if (v21 != NULL) {
            sub_144faf600(v21);
            v20->f0x0_64 = 0;
        }
        v22 = (struct s_144faf600_0 *)v20->f0x8_64;
        if (v22 != NULL) {
            sub_144faf600(v22);
            v20->f0x8_64 = 0;
        }
        v23 = (struct s_144faf600_0 *)v20->f0x10_64;
        if (v23 != NULL) {
            sub_144faf600(v23);
            v20->f0x10_64 = 0;
        }
        sub_142495980(v20);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 64);
    }
    v24 = (struct s_1425eed50_0 *)sub_144f97130(64);
    sub_14002fc20(v24);
    *(ptr_u *)&g_14a9d60c8 = v24;
    v19 = sub_141dbb9d0(v24, 1, 128);
    *(uint8_t *)&g_14a9e7c01 = 1;
    return v19;
}

uint64_t sub_145bb3e70(void)
{
    uint32_t v1, v3, v4;
    struct s_1451acd40_0 *v2;
    void *v5, *v6, *v7, *v9;
    uint64_t v8;

    v1 = *(uint32_u *)&g_14a9e7bcc;
    if (v1 > 1) {
        v2 = (struct s_1451acd40_0 *)(uint64_t)v1;
        *(uint32_u *)&g_14a9e7bcc = 2;
        return (uint64_t)v2;
    }
    if (*(uint32_u *)&g_14a9e7bc8 > 1) {
        v3 = v1;
    } else {
        sub_145bb3f10();
        v4 = *(uint32_u *)&g_14a9e7bcc;
        if (__builtin_expect(!!(v4 == 2), 0)) {
            v2 = (struct s_1451acd40_0 *)(uint64_t)v4;
            *(uint32_u *)&g_14a9e7bcc = 2;
            return (uint64_t)v2;
        }
        v3 = v4;
    }
    v5 = *(ptr_u *)&g_14a9e7bd0;
    v2 = (struct s_1451acd40_0 *)(uint64_t)v3;
    v6 = v5 + 53;
    v7 = v5 + 16;
    v8 = (uint64_t)v2 * 56;
    do {
        if (v5 != NULL) {
            v9 = v6 + v8;
            *(uint128_u *)(v9 - 53) = 0;
            v2 = (struct s_1451acd40_0 *)sub_1451acce0(v7 + v8);
            *(uint32_u *)(v9 - 5) = 0;
            *(uint16_u *)(v9 - 1) = 1;
        }
        v8 = v8 + 56;
    } while (v8 != 112);
    *(uint32_u *)&g_14a9e7bcc = 2;
    return (uint64_t)v2;
}

void sub_145bb3f10(void)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6, *v7;
    v256_t v8;

    v1 = sub_144d9c140(8, 112);
    v2 = *(uint32_u *)&g_14a9e7bcc;
    v3 = *(ptr_u *)&g_14a9e7bd0;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (uint64_t)v2 * 56;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                v8 = *(v256_u *)v7;
                *(v256_u *)(v6 + 24) = *(v256_u *)(v7 + 24);
                *(v256_u *)v6 = v8;
            }
            v5 = v5 + 56;
        } while (v4 != v5);
        v3 = *(ptr_u *)&g_14a9e7bd0;
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14a9e7bd0 = v1;
    *(uint32_u *)&g_14a9e7bc8 = 2;
    return;
}
