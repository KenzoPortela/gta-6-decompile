#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b3080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/text/text_1403435f0.h"
#include "americas/src/sub_story/game/text/text_140343680.h"
#include "americas/src/sub_story/game/text/text_1403436c0.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/network/network_14079b160.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"

void sub_1456b3080(void)
{
    struct s_14079b160_0 *v1;
    struct s_14079b160_1 *v2;
    uint32_t v3;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_20[12];

    v1 = (struct s_14079b160_0 *)sub_1403435f0();
    sub_1453c8060(v1);
    v2 = *(ptr_u *)&g_1487ba3d0;
    *(ptr_u *)&g_1487ba3d8 = v1;
    sub_14079b160(v1, v2);
    *(ptr_u *)local_20 = (void *)&g_1487ba3d8;
    *(uint32_u *)&local_20[8] = 1;
    sub_144f2b0e0(&local_38);
    local_48 = local_38;
    sub_1456b3110(&local_4c, &local_48, 0xfffcffff, local_20);
    v3 = local_4c;
    *(uint8_t *)&g_1487ba3e4 = 1;
    *(uint32_u *)&g_1487ba3e0 = v3;
    return;
}

void sub_1456b3110(void *a1, void *a2, uint32_t a3, struct s_1456b3110_3 *a4)
{
    uint128_t v1;
    struct s_1416e7f10_0 *v2;
    uint32_t v3, v7;
    struct class_146504940 *v4;
    void *v5;
    struct s_1456b3110_33 *v6;
    uint8_t local_d8[64];

    v1 = *(uint128_t *)a2;
    sub_14068de80(local_d8, *(uint32_u *)&g_146b55c74, 4);
    *(uint128_t *)&local_d8[48] = v1;
    v2 = (struct s_1416e7f10_0 *)sub_140343680(local_d8);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = (struct class_146504940 *)sub_1403436c0();
        v4->vt = (void *)&g_146504940;
        v4->f0x8_64 = 0;
        v4->f0x10_32 = 0;
        v4->f0x18_64 = 0;
        v4->f0x20_32 = 0;
        *(uint128_t *)((void *)v4 + 48) = 0;
        v5 = (void *)a4->f0x0_64;
        sub_1456b3230((void *)v4 + 24, 0, v5, v5 + ((uint64_t)a4->f0x8_32 << 3));
        sub_145290d80(sub_144e3bfa0(v2), v4);
        *(uint16_u *)(sub_1416e7f10(v2) + 84) = 0xfffe;
        sub_14509c0b0(v2, a3, 0, 0);
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = (uint32_t)(((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    *(uint32_u *)a1 = v3;
    return;
}

void sub_1456b3230(struct s_1456b3230_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v4;
    int64_t v3;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = sub_1456b3280(a1, (a2 - a1->f0x0_64) >> 3, v1 >> 3);
    v3 = (int64_t)(v1 << 29) >> 29;
    if (v3 >= 1) {
        v4 = v3 + v2;
        do {
            *(uint64_u *)v2 = *(uint64_u *)a3;
            v2 = v2 + 8;
            a3 = a3 + 8;
        } while (v2 < v4);
    }
    return;
}

void *sub_1456b3280(struct s_1456b3280_0 *a1, int32_t a2, int32_t a3)
{
    void *v1, *v10, *v12, *v14, *v15, *v16, *v17, *v18;
    uint64_t v2, v4, v6, v7, v8, v9, v11;
    int16_t v3;
    uint32_t v5, v13;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (a3 < 1) {
        return v1 + (v2 << 3);
    }
    v3 = a1->f0x8_16;
    v4 = (uint32_t)a3;
    v5 = v3 + v4;
    if (v5 <= a1->f0xa_16) {
        v6 = v2 << 3;
        v7 = (uint32_t)v3 << 3;
        if (v7 != v6) {
            v8 = (uint64_t)v1 + (v4 << 3) - 8;
            do {
                *(uint64_u *)(v8 + v7) = *(uint64_u *)(v1 + v7 - 8);
                v7 = v7 - 8;
            } while (v6 != v7);
            v9 = v3;
            v10 = (void *)a1->f0x0_64;
        } else {
            v9 = v3;
            v10 = v1;
        }
    } else {
        v11 = v2 << 3;
        v12 = v1 + v11;
        v13 = v5 & 0xffff;
        if (v13 == 0) {
            v10 = NULL;
        } else {
            v10 = (void *)sub_144d9c140(8, v13 << 3);
            v1 = (void *)a1->f0x0_64;
        }
        if (__builtin_expect(!!(v1 != v12), 0)) {
            v14 = v10;
            do {
                v15 = v1 + 8;
                *(uint64_u *)v14 = *(uint64_u *)v1;
                v1 = v15;
                v14 = v14 + 8;
            } while (v1 != v12);
            v1 = (void *)a1->f0x0_64;
        }
        v9 = a1->f0x8_16;
        v16 = v1 + (v9 << 3);
        if (__builtin_expect(!!(v12 != v16), 0)) {
            v17 = v10 + v11 + (v4 << 3);
            do {
                v18 = v12 + 8;
                *(uint64_u *)v17 = *(uint64_u *)v12;
                v12 = v18;
                v17 = v17 + 8;
            } while (v12 != v16);
            v1 = (void *)a1->f0x0_64;
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
            v9 = a1->f0x8_16;
        }
        a1->f0x0_64 = (uint64_t)v10;
        a1->f0xa_16 = v5;
    }
    a1->f0x8_16 = (uint32_t)v9 + a3;
    return v10 + (v2 << 3);
}
