#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f5050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"

struct s_1458f5180_1 *sub_1458f5050(struct s_1458f5050_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3;
    void *v4;
    struct s_1458f5050_32 *v5;
    struct s_1458f5180_1 *v8;

    v1 = a1->f0x14_32;
    v2 = a1->f0x18_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = (struct s_1458f5180_1 *)sub_1458f50f0(v4, v2);
    if (v8 == NULL) {
        return v8;
    }
    return sub_1458f5180(a1, v8);
}

uint64_t sub_1458f50f0(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(((uint8_t)a2 & 6) != 0), 0)) {
        v2 = VTCALL(v1, 44)(a1);
    } else {
        v2 = VTCALL(v1, 45)(a1, 1);
    }
    if (v2 != 0) {
        return sub_1458f5140(v2, ((uint8_t)a2 & 2) == 0);
    }
    return 0;
}

uint64_t sub_1458f5140(void *a1, uint8_t a2)
{
    struct s_1404cc440_0 *v1;

    v1 = (struct s_1404cc440_0 *)VCALL(a1, 44)(a1);
    if (a2 == 0) {
        return sub_144dd9c70(v1, 0xc84f9b2d);
    }
    return sub_1452cd000(v1, 0xc84f9b2d);
}

int8_t sub_1458f5180(struct s_1458f5180_0 *a1, struct s_1458f5180_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_1458f5180_32 *v13;
    struct s_1452cda60_1 *v14;
    uint8_t local_44[4];

    v1 = *(uint64_u *)(a2->f0x48_64 + 16);
    v2 = sub_141c0bf90(v1, a1->f0x0_32, local_44);
    v3 = sub_141c0bf90(v1, a1->f0x4_32, local_44);
    v4 = sub_141c0bf90(v1, a1->f0x8_32, local_44);
    if (v2 == 0) {
        v5 = 0xffffffff;
        v6 = 0xffffffff00000000;
    } else {
        v7 = *(uint64_u *)v2;
        v5 = (uint32_t)v7;
        v6 = v7 & 0xffffffff00000000;
    }
    if (v3 == 0) {
        v8 = 0xffffffff;
        v9 = 0xffffffff00000000;
    } else {
        v10 = *(uint64_u *)v3;
        v9 = v10 & 0xffffffff00000000;
        v8 = (uint32_t)v10;
    }
    if (v4 == 0) {
        v11 = 0xffffffffffffffff;
    } else {
        v11 = *(uint64_u *)v4;
    }
    v12 = sub_1458f5280(a2, a1->f0xc_32, a1->f0x10_8, v8 | v9, v11, v5 | v6);
    if (__builtin_expect(!!((uint8_t)v12 == 0), 0)) {
        return v12;
    }
    v13 = (struct s_1458f5180_32 *)a2->f0x48_64;
    v14 = (struct s_1452cda60_1 *)sub_1452cda10(a2->f0x40_64);
    return sub_1452cda60(v13, v14, 1, 1);
}

int8_t sub_1458f5280(struct s_1458f5280_0 *a1, int32_t a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2;
    void *v3, *v4, *v5, *v6;
    uint8_t local_3d8[890];
    uint8_t local_5e[29];

    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v2 = (uint32_t)sub_144ebf770(v1, 1);
    if (__builtin_expect(!!(v2 > 4), 0)) {
        return v2 < 5;
    }
    sub_1452b3070(local_3d8);
    *(uint8_t *)&local_5e[22] = 0;
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
    v3 = (void *)a1 + (int64_t)a2 * 24;
    v4 = v3 + 104;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v3 + 120;
        if (sub_144da31b0(v5) == 0) {
            sub_1404a72c0(a1, a6, v5, local_3d8, 1);
        }
        if (sub_144da31b0(v4) == 0) {
            sub_1404a72c0(a1, a4, v4, local_3d8, 1);
        }
    } else {
        v6 = v3 + 112;
        if (sub_144da31b0(v6) == 0) {
            sub_1404a72c0(a1, a5, v6, local_3d8, 1);
        }
        sub_14549ce10(*(uint64_u *)(v3 + 120), 0x7585d45d);
    }
    sub_144de1380(local_5e);
    return v2 < 5;
}
