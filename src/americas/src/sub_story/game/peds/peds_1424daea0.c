#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424daea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"

void sub_1424daea0(struct s_1424daea0_0 *a1, struct s_1424daea0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (a1->f0x18_32 == 0) {
        if (a2->f0x54_32 != 0) {
            v1 = a1->f0x0_64 + 220;
            *(uint8_t *)v1 = *(uint8_t *)v1 + 1;
            a1->f0x1c_8 = 1;
            v2 = a2->f0x54_32;
            *(ptr_u *)local_20 = local_30;
            *(uint32_u *)local_30 = v2;
            *(ptr_u *)&local_30[8] = a1;
            *(ptr_u *)&local_20[8] = (void *)sub_1424daf10;
            *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_20);
        }
    }
    return;
}

int32_t sub_1424daf10(struct s_1424daf10_0 *a1)
{
    struct s_1424daf10_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = (struct s_1424daf10_32 *)a1->f0x8_64;
    v2 = v1->f0x0_64 + 220;
    *(uint8_t *)v2 = *(uint8_t *)v2 - 1;
    v1->f0x1c_8 = 0;
    v3 = sub_14294f050(a1->f0x0_32);
    if ((uint8_t)v3 != 0) {
        v4 = a1->f0x0_32;
        v1->f0x18_32 = v4;
        v3 = v4;
    }
    return v3;
}

void sub_1424daf50(struct class_1465a8b10 *a1, void *a2, struct s_1424daf50_2 *a3, struct s_1424daf50_3 *a4)
{
    uint32_t v1, v3, v7, v8, v11;
    struct s_1424daf50_33 *v2;
    uint64_t v4;
    void *v5;
    struct s_1424daf50_34 *v6;
    uint8_t v9;
    struct s_1424daf50_32 *v10;
    uint32_t local_50;
    uint8_t local_48[32];

    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_1453d0230(v1) == 0) {
        v2 = (struct s_1424daf50_33 *)sub_140651480(a1, a3, 0x30023, 0, a4->f0x0_8, a4->f0x8_32);
        if (v2 == NULL) {
            v3 = 0x1ffff;
            *(uint32_u *)a2 = v3;
            return;
        }
        v4 = v2->f0x70_64;
        v5 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
        if (v4 != 0) {
            ((fn_t)v4)(v5);
        }
        if (v5 != NULL) {
            *(ptr_u *)(v5 + 8) = a3;
        }
        v2->f0x60_64 = (uint64_t)sub_1424db1a0;
        v2->f0x68_64 = (uint64_t)sub_1408d04c0;
        v2->f0x70_64 = (uint64_t)sub_140004380;
        v6 = *(ptr_u *)&g_14ab5cff8;
        v7 = (uint32_t)(((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        *(uint32_u *)a2 = v3;
        return;
    }
    v8 = a4->f0x4_32;
    if (v8 == -1) {
        sub_140c8c650(sub_144eb34d0(v1), 1, 0xffffffff, 0xffffffff, 1, 0, 1);
    } else {
        v9 = a3->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)a3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        local_50 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        *(ptr_u *)local_48 = &local_50;
        *(ptr_u *)&local_48[8] = (void *)sub_1424db0f0;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(v8, local_48);
    }
    v3 = 0x1ffff;
    *(uint32_u *)a2 = v3;
    return;
}

uint64_t sub_1424db0f0(void *a1)
{
    uint32_t v1, v4, v5;
    struct s_140c8c650_0 *v2;
    struct s_1424db0f0_32 *v3;
    void *v6;

    v1 = *(uint32_u *)a1;
    v2 = (struct s_140c8c650_0 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = (struct s_140c8c650_0 *)sub_144eb34d0(*(uint32_u *)(v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
            if (v2 != NULL) {
                v2 = (struct s_140c8c650_0 *)sub_140c8c650(v2, 1, 0xffffffff, 0xffffffff, 1, 0, 1);
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_1424db1a0(struct s_1424db1a0_0 *a1)
{
    struct s_140c8c650_0 *v1;

    v1 = (struct s_140c8c650_0 *)sub_144eb34d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1 = (struct s_140c8c650_0 *)sub_140c8c650(v1, 1, 0xffffffff, 0xffffffff, 1, 0, 1);
    }
    return (uint64_t)v1;
}

int32_t sub_1424db1f0(struct s_1424db1f0_0 *a1)
{
    uint64_t rbx;
    struct s_1424db1f0_33 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)(sub_140dffb70(a1->f0x8_32) + 104);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x54_32;
    if (sub_141ca4760(v3) == 0) {
        if ((uint8_t)sub_14294f320(v3) == 0) {
            sub_1424daea0(a1, v1);
        }
        v2 = 0;
    }
    return v2;
}
