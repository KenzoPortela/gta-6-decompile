#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bebba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/task/ai_14178f700.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_145bebba0(struct s_145bebba0_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3, v10, v11;
    void *v4;
    struct s_145bebba0_32 *v5;
    struct s_145bebba0_33 *v8;
    struct s_145bebba0_36 *v9;
    struct s_145bebba0_37 *v12;
    uint8_t local_50[16];
    uint64_t local_40;
    uint8_t local_38[24];

    v1 = a1->f0x18_32;
    v2 = a1->f0x1c_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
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
    v8 = (struct s_145bebba0_33 *)sub_145bebd60(v4, v2);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_145bebba0_36 *)sub_1412b0d00(v8->f0x40_64, *(uint32_u *)(a1->f0x0_64 + 96));
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x4_64;
    *(uint64_u *)&local_38[16] = 0xffffffffffffffff;
    *(uint64_u *)local_38 = v10;
    *(uint32_u *)&local_38[8] = 0xe92f0189;
    *(uint32_u *)&local_38[12] = (uint32_t)(v10 >> 32);
    sub_1413280b0(local_38);
    sub_145bebdc0(v8->f0x40_64, a1->f0x8_32, local_38);
    if (__builtin_expect(!!((*(uint8_t *)(v8->f0x40_64 + 1664) & 8) == 0), 1)) {
        return;
    }
    if (a1->f0x10_64 == 0) {
        return;
    }
    v11 = v9->f0x4_64;
    local_40 = 0xffffffffffffffff;
    *(uint64_u *)local_50 = v11;
    *(uint32_u *)&local_50[8] = 0xa617025;
    *(uint32_u *)&local_50[12] = (uint32_t)(v11 >> 32);
    sub_1413280b0(local_50);
    if ((uint8_t)sub_145213e80(&local_40, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) == 0) {
        return;
    }
    if (v8->f0x74_32 == -1) {
        v12 = (void *)v8 + 104;
    } else if (v8->f0x88_32 == -1) {
        v12 = (void *)v8 + 124;
    } else if (v8->f0x9c_32 == -1) {
        v12 = (void *)v8 + 144;
    } else {
        if (v8->f0xb0_32 != -1) {
            return;
        }
        v12 = (void *)v8 + 164;
    }
    v12->f0x8_32 = *(uint32_u *)(a1->f0x10_64 + 16);
    v12->f0xc_32 = a1->f0x8_32;
    sub_14178f700(sub_140007d70(v8->f0x40_64));
    return;
}

uint64_t sub_145bebd60(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_1404cc440_0 *v3;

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
        v3 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2);
        if (__builtin_expect(!!(((uint8_t)a2 & 2) != 0), 0)) {
            return sub_144dd9c70(v3, 0x87c4912b);
        }
        return sub_1452cd000(v3, 0x87c4912b);
    }
    return 0;
}

void sub_145bebdc0(struct s_145bebdc0_0 *a1, uint32_t a2, struct s_145bebdc0_2 *a3)
{
    struct s_145bebdc0_32 *v1;
    struct s_145bebdc0_33 *v2;
    struct s_1412b28c0_1 *v3;
    uint8_t local_38[24];

    v1 = (struct s_145bebdc0_32 *)a1->f0xb0_64;
    if (v1 != NULL) {
        v2 = (struct s_145bebdc0_33 *)sub_144f1bf10(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1412b28c0_1 *)sub_14099b8c0(v2->f0x24_32, v2->f0x30_64, a2);
            if (v3 != NULL) {
                *(uint64_u *)&local_38[16] = a3->f0x10_64;
                *(uint128_t *)local_38 = *(uint128_u *)a3;
                sub_1412b28c0(a1, v3, local_38, 0, 0, 0, 0x3f800000, 0, 0);
            }
        }
    }
    return;
}
