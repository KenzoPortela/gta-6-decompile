#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144061490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_1400f25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103770.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137810.h"
#include "americas/src/sub_story/game/renderer/renderer_140137840.h"
#include "americas/src/sub_story/game/physics/physics_14013e320.h"
#include "americas/src/sub_story/game/physics/physics_14013e330.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"
#include "americas/src/sub_story/game/network/network_1402945d0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14043b460.h"
#include "americas/src/sub_story/game/audio/audio_14043b510.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/stats/stats_14044f670.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/system/system_1409d4bb0.h"
#include "americas/src/sub_story/game/peds/peds_140a050a0.h"
#include "americas/src/sub_story/game/scene/scene_140c17d70.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_140deee40.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/network/network_1411cc480.h"
#include "americas/src/sub_story/game/network/network_1411cc4e0.h"
#include "americas/src/sub_story/game/animation/animation_1418e1060.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6fa0.h"
#include "americas/src/sub_story/game/physics/physics_1420ac0a0.h"
#include "americas/src/sub_story/game/network/network_1420ac250.h"
#include "americas/src/sub_story/game/physics/physics_1420ac6c0.h"
#include "americas/src/sub_story/game/physics/physics_1420ac710.h"
#include "americas/src/sub_story/game/physics/physics_1420ac790.h"
#include "americas/src/sub_story/game/physics/physics_1420ac830.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4c90.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/camera/BoundingBox.h"
#include "americas/src/sub_story/game/physics/physics_14405be90.h"
#include "americas/src/sub_story/game/physics/physics_14405d500.h"
#include "americas/src/sub_story/game/network/network_144060840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/physics/physics_144e699b0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/scene/scene_144efce80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/scene/scene_144f83270.h"
#include "americas/src/sub_story/game/physics/physics_144f83300.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f83350.h"
#include "americas/src/sub_story/game/audio/audio_144f836a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f836b0.h"
#include "americas/src/sub_story/game/physics/physics_144f836d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144fc5a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14515f6a0.h"
#include "americas/src/sub_story/game/peds/peds_145161050.h"
#include "americas/src/sub_story/game/camera/camera_1454965b0.h"
#include "americas/src/sub_story/game/system/system_1454eda80.h"
#include "americas/src/sub_story/game/animation/animation_145537290.h"
#include "americas/src/sub_story/game/text/text_14554ae00.h"
#include "americas/src/sub_story/game/network/network_1455c9060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f7a0.h"

struct class_14659e730 *class_14659e730::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

uint64_t sub_1440614c0(struct s_1440614c0_0 *a1, struct s_1440614c0_1 *a2, uint64_t a3)
{
    struct s_1440614c0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v14, v16;
    uint32_t v6, v9, v10, v13, v15, v18;
    void *v8, *v11, *v12, *v17;

    sub_144f83270(a1, a3);
    v1 = (struct s_1440614c0_32 *)a1->f0x8_64;
    if (v1->f0x1d_8 == 3) {
        v2 = v1->f0x10_64;
        v3 = sub_14405c500(a2, 0x8fac194d, 0);
        v4 = a3 + v2;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint64_u *)v4 = 0;
        *(uint16_u *)(v4 + 10) = v3;
        v6 = (uint32_t)v3 + 31;
        *(uint16_u *)(v4 + 8) = (uint16_t)(v6 >> 5);
        if ((v6 & 0x1fffe0) != 0) {
            v7 = (uint32_t)(uint16_t)(v6 >> 5) << 2;
            v8 = (void *)sub_144f97130(v7);
            *(ptr_u *)v4 = v8;
            if ((uint16_t)v3 != 0) {
                memset(v8, 0, v7);
            }
        }
    }
    v9 = a2->f0x4_32;
    v10 = (v9 >> 5) & 0x3f;
    v11 = ((char *)((void *)a2)) + ((uint64_t)(v9 & 0x1f) << 2) + 8;
    v12 = ((char *)(v11)) + ((uint64_t)v10 << 2);
    if (!((v9 >> 11) & 1)) {
        if (v10 == 0) {
            return (uint64_t)v11;
        }
        while (*(uint32_u *)v11 != 0x1e720953) {
            v11 = ((char *)(v11)) + 4;
            do {
                v13 = *(uint32_u *)v11;
                v11 = ((char *)(v11)) + 4;
            } while ((~((0x1010100 - v13) | v13) & 0x80808080) == 0);
            if (v11 == v12) {
                return (uint64_t)v11;
            }
        }
        v14 = sub_144061d50(a2);
        return sub_144061ae0(((struct s_14004bc60_32 *)(a1->f0x8_64)), a3, 0, (int64_t)(int32_t)v14);
    }
    v15 = *(uint32_u *)v12;
    v11 = (void *)sub_1454eda80(a2);
    if ((uint32_t)(uint64_t)v11 > 7) {
        return (uint64_t)v11;
    }
    v16 = (uint32_t)(uint64_t)v11;
    v17 = ((char *)(v12)) + 4;
    v11 = ((char *)((void *)g_146762a1c)) + *(int32_u *)(g_146762a1c + (v16 << 2));
    switch (v16) {
    case 0: case 1:
        v18 = a2->f0x4_32;
        return sub_144061880(a1, a3, ((void *)((v18 >> 11) & 1 ? (uint64_t)a2 + 8 + ((uint64_t)(v18 & 0x1f) << 2) + ((uint64_t)((v18 >> 5) & 0x3f) << 2) + 4 : 0)));
    case 2: case 3: case 4:
        break;
    case 5:
        return ((uint64_t)(sub_144061a60(a1, a3, v17, v15)));
    case 6:
        return ((uint64_t)(sub_144061960(a1, a3, v17, v15)));
    case 7:
        return ((uint64_t)(sub_1440619e0(a1, a3, v17, v15)));
    default:
        __unreachable();
    }
    return (uint64_t)v11;
}

uint64_t sub_1440616b0(struct s_1440616b0_0 *a1, struct s_1440616b0_1 *a2, uint64_t a3)
{
    struct s_1440616b0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v11, v12, v14;
    uint32_t v6, v9;
    void *v8, *v10, *v13;

    sub_144f83270(a1, a3);
    v1 = (struct s_1440616b0_32 *)a1->f0x8_64;
    if (v1->f0x1d_8 == 3) {
        v2 = v1->f0x10_64;
        v3 = sub_14013e330(a2, ((void *)("bits")), 0);
        v4 = a3 + v2;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v6 = (uint32_t)v3 + 31;
        *(uint64_u *)v4 = 0;
        *(uint16_u *)(v4 + 10) = v3;
        *(uint16_u *)(v4 + 8) = (uint16_t)(v6 >> 5);
        if ((v6 & 0x1fffe0) != 0) {
            v7 = (uint32_t)(uint16_t)(v6 >> 5) << 2;
            v8 = (void *)sub_144f97130(v7);
            *(ptr_u *)v4 = v8;
            if ((uint16_t)v3 != 0) {
                memset(v8, 0, v7);
            }
        }
    }
    if ((a2->f0x1a_8 & 0x20) != 0) {
        v9 = a2->f0x58_32;
        if (v9 == 0) {
            v10 = NULL;
        } else {
            v10 = (void *)a2->f0x50_64;
        }
        v11 = sub_1411cc4e0(a2);
        if ((uint32_t)v11 > 7) {
            return v11;
        }
        v12 = (uint32_t)v11;
        v11 = *(int32_u *)(g_146762a3c + (v12 << 2)) + (uint64_t)g_146762a3c;
        switch (v12) {
        case 0: case 1:
            if (__builtin_expect(!!(a2->f0x58_32 == 0), 0)) {
                v13 = NULL;
            } else {
                v13 = (void *)a2->f0x50_64;
            }
            return sub_144061880(a1, a3, v13);
        case 2: case 3: case 4:
            break;
        case 5:
            return ((uint64_t)(sub_144061a60(a1, a3, v10, v9)));
        case 6:
            return ((uint64_t)(sub_144061960(a1, a3, v10, v9)));
        case 7:
            return ((uint64_t)(sub_1440619e0(a1, a3, v10, v9)));
        default:
            __unreachable();
        }
    } else {
        v11 = sub_14044fdf0(a2, ((void *)("value")));
        if (__builtin_expect(!!(v11 != 0), 1)) {
            v14 = sub_14013e320(a2);
            return sub_144061ae0(((struct s_14004bc60_32 *)(a1->f0x8_64)), a3, 0, (int64_t)(int32_t)v14);
        }
    }
    return v11;
}

uint64_t sub_144061860(struct s_144061860_0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1->f0x8_64 + 29);
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return 0;
    }
    return *(uint64_u *)(g_1465a2018 + ((uint64_t)v1 << 3));
}

uint64_t sub_144061880(struct s_144061880_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5;
    int64_t v4;
    struct s_144061880_32 *v6;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = sub_144f83350(((struct s_14004bc60_32 *)(a1->f0x8_64)), a2);
    sub_144f83300(a1, ((void *)(a2)), local_40, &local_50);
    v2 = local_50;
    v3 = 0;
    while (*(uint8_t *)a3 != 0) {
        v4 = sub_145537290(((struct s_1410dc7e0_33 *)(*(uint64_u *)(a1->f0x8_64 + 44))), a3, &local_48, &local_4c);
        v5 = local_4c;
        if (__builtin_expect(!!(v5 == 1), 0)) {
            if ((int32_t)v3 < (int32_t)v1) {
                sub_144061ae0(((struct s_14004bc60_32 *)(a1->f0x8_64)), a2, v3, v4);
                v3 = v3 + 1;
            }
        } else {
            if (v5 != 0 || v4 < 0) goto continue_b9;
            if (v2 > (uint32_t)v4) {
                sub_1455c9060(((struct s_14004bc60_32 *)(a1->f0x8_64)), a2, (uint32_t)v4, 1);
            }
        }
    continue_b9:
        a3 = (void *)local_48;
    }
    v6 = (struct s_144061880_32 *)a1->f0x8_64;
    if (v6->f0x36_8 == 1) {
        v6 = (struct s_144061880_32 *)sub_144061b70(a1, a2);
    }
    return (uint64_t)v6;
}

struct s_144061960_16 *sub_144061960(struct s_144061960_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_144061960_16 *v2;
    uint8_t local_34[4];
    uint64_t local_30;

    sub_144f83300(a1, ((void *)(a2)), &local_30, local_34);
    v1 = (uint32_t)sub_144f83350(((struct s_14004bc60_32 *)(a1->f0x8_64)), a2);
    memcpy(((void *)(local_30)), a3, v1 < a4 ? v1 : a4);
    v2 = (struct s_144061960_16 *)a1->f0x8_64;
    if (v2->f0x36_8 != 1) {
        return v2;
    }
    return ((struct s_14004bc60_32 *)(sub_144061b70(a1, a2)));
}

struct s_1440619e0_16 *sub_1440619e0(struct s_1440619e0_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2;
    struct s_1440619e0_16 *v3;
    uint8_t local_34[4];
    uint64_t local_30;

    sub_144f83300(a1, ((void *)(a2)), &local_30, local_34);
    v1 = a4 >> 1;
    v2 = (uint32_t)sub_144f83350(((struct s_14004bc60_32 *)(a1->f0x8_64)), a2);
    memcpy(((void *)(local_30)), a3, (v1 >= v2 ? v2 : v1) << 1);
    v3 = (struct s_1440619e0_16 *)a1->f0x8_64;
    if (v3->f0x36_8 != 1) {
        return v3;
    }
    return ((struct s_14004bc60_32 *)(sub_144061b70(a1, a2)));
}

struct s_144061a60_16 *sub_144061a60(struct s_144061a60_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2;
    struct s_144061a60_16 *v3;
    uint8_t local_34[4];
    uint64_t local_30;

    sub_144f83300(a1, ((void *)(a2)), &local_30, local_34);
    v1 = a4 >> 2;
    v2 = (uint32_t)sub_144f83350(((struct s_14004bc60_32 *)(a1->f0x8_64)), a2);
    memcpy(((void *)(local_30)), a3, (v1 >= v2 ? v2 : v1) << 2);
    v3 = (struct s_144061a60_16 *)a1->f0x8_64;
    if (v3->f0x36_8 != 1) {
        return v3;
    }
    return ((struct s_14004bc60_32 *)(sub_144061b70(a1, a2)));
}

uint64_t sub_144061ae0(struct s_144061ae0_0 *a1, uint64_t a2, int32_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v7;
    uint8_t v2;
    void *v5, *v6;

    v1 = sub_144f83350(a1, a2);
    if ((int32_t)v1 <= a3) {
        return v1;
    }
    v2 = a1->f0x1d_8;
    if (v2 > 4) {
        return v2;
    }
    switch ((uint64_t)v2) {
    case 0:
        v1 = a3;
        v3 = a2 + a1->f0x10_64 + (v1 << 2);
        *(uint32_u *)v3 = *(uint32_u *)v3 | (uint32_t)a4;
        break;
    case 1:
        v1 = a3;
        v4 = a2 + a1->f0x10_64 + (v1 << 1);
        *(uint16_u *)v4 = *(uint16_u *)v4 | (uint16_t)a4;
        break;
    case 2:
        v1 = a3;
        v5 = (void *)(v1 + (a2 + a1->f0x10_64));
        *(uint8_t *)v5 = *(uint8_t *)v5 | (uint8_t)a4;
        break;
    case 3:
        v1 = *(uint64_u *)(a2 + a1->f0x10_64);
        v6 = (void *)(v1 + ((int64_t)a3 << 2));
        *(uint32_u *)v6 = *(uint32_u *)v6 | (uint32_t)a4;
        break;
    case 4:
        v1 = a3;
        v7 = a2 + a1->f0x10_64 + (v1 << 3);
        *(uint64_u *)v7 = *(uint64_u *)v7 | a4;
        break;
    default:
        __unreachable();
    }
    return v1;
}

uint64_t sub_144061b70(struct s_144061b70_0 *a1, uint64_t a2)
{
    struct s_144061b70_32 *v1;
    uint8_t v2, v20;
    uint32_t v3, v5, v7, v8, v9, v10, v12, v14, v15, v16, v18, v21, v22, v23, v25, v26, v27, v28, v34;
    uint64_t v4, v11, v17, v29, v30, v32, v33;
    void *v6, *v13, *v19, *v24, *v31;
    uint32_t local_1c;
    uint8_t local_18[8];

    sub_144f83300(a1, ((void *)(a2)), local_18, &local_1c);
    v1 = (struct s_144061b70_32 *)a1->f0x8_64;
    v2 = v1->f0x1d_8;
    if (__builtin_expect(!!(v2 > 4), 0)) {
        return (uint64_t)v1;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = local_1c;
        if (v3 != 0) {
            v4 = a2 + v1->f0x10_64;
            v5 = 0;
            do {
                v6 = (void *)(v4 + ((uint64_t)(v5 >> 5) << 2));
                v7 = *(uint32_u *)v6;
                v8 = v5 & 0x1f;
                v9 = v5 + 1;
                *(uint32_u *)v6 = (((uint32_t)(lshr32(v7, v8) & 1) - 1) & ((uint32_t)1 << ((uint8_t)v5 & 0x1f))) | (v7 & ~shl32(1, v8));
                v5 = v9;
            } while (v3 != v5);
            v1 = (struct s_144061b70_32 *)(uint64_t)v9;
        }
        break;
    case 1:
        v10 = local_1c;
        if (v10 != 0) {
            v11 = a2 + v1->f0x10_64;
            v12 = 0;
            do {
                v13 = (void *)(v11 + ((uint64_t)(v12 >> 4) << 1));
                v15 = v12 + 1;
                v14 = *(uint16_u *)v13;
                *(uint16_u *)v13 = ((((uint32_t)((v14 >> (v12 & 0xf)) & 1) - 1) ^ v14) & ((uint32_t)1 << ((uint8_t)v12 & 0xf))) ^ v14;
                v12 = v15;
            } while (v10 != v12);
            v1 = (struct s_144061b70_32 *)(uint64_t)v15;
        }
        break;
    case 2:
        v16 = local_1c;
        if (v16 != 0) {
            v17 = a2 + v1->f0x10_64;
            v18 = 0;
            do {
                v19 = (void *)(v17 + (v18 >> 3));
                v20 = *(uint8_t *)v19;
                v21 = v18 + 1;
                *(uint8_t *)v19 = ((((((uint32_t)v20 >> (v18 & 7)) & 1) - 1) ^ v20) & (uint8_t)((uint32_t)1 << ((uint8_t)v18 & 7))) ^ v20;
                v18 = v21;
            } while (v16 != v18);
            v1 = (struct s_144061b70_32 *)1;
        }
        break;
    case 3:
        v22 = local_1c;
        if (v22 != 0) {
            v1 = ((struct s_14004bc60_32 *)(*(ptr_u *)(a2 + v1->f0x10_64)));
            v23 = 0;
            do {
                v24 = ((char *)((void *)v1)) + ((uint64_t)(v23 >> 5) << 2);
                v25 = *(uint32_u *)v24;
                v26 = v23 & 0x1f;
                v27 = v23 + 1;
                *(uint32_u *)v24 = (((uint32_t)(lshr32(v25, v26) & 1) - 1) & ((uint32_t)1 << ((uint8_t)v23 & 0x1f))) | (v25 & ~shl32(1, v26));
                v23 = v27;
            } while (v22 != v23);
        }
        break;
    case 4:
        v28 = local_1c;
        if (v28 != 0) {
            v29 = a2 + v1->f0x10_64;
            v30 = 0;
            do {
                v31 = (void *)(v29 + ((uint64_t)((uint32_t)v30 >> 6) << 3));
                v32 = *(uint64_u *)v31;
                v33 = v30 & 0x3f;
                v34 = (uint32_t)v30 + 1;
                *(uint64_u *)v31 = (((uint64_t)(lshr64(v32, v33) & 1) - 1) & ((uint64_t)1 << ((uint8_t)v30 & 0x3f))) | (v32 & ~shl64(1, v33));
                v30 = v34;
            } while (v28 != v34);
            v1 = (struct s_144061b70_32 *)(uint64_t)v34;
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v1;
}

uint64_t sub_144061d50(struct s_144061d50_0 *a1)
{
    uint32_t v1, v2, v7;
    void *v3;
    uint64_t v4, v10, v11;
    struct s_144061d50_32 *v5, *v6;
    uint8_t v8, v9;

    v1 = a1->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = ((char *)((void *)a1)) + ((uint64_t)(v1 & 0x1f) << 2);
    v4 = (uint64_t)v3 + ((uint64_t)v2 << 2) + 8;
    v5 = ((struct s_140063cc0_0 *)(((char *)(v3)) + 8));
    for (;;) {
        if (v5->f0x0_32 == 0x1e720953) break;
        v6 = ((struct s_140063cc0_0 *)(((char *)((void *)v5)) + 4));
        for (;;) {
            v7 = v6->f0x0_32;
            if ((~((0x1010100 - v7) | v7) & 0x80808080) == 0) {
                v6 = ((struct s_140063cc0_0 *)(((char *)((void *)v6)) + 4));
            } else {
                break;
            }
        }
        if ((uint64_t)&v6->f0x4_8 == v4) {
            return 0;
        }
        v5 = ((struct s_140063cc0_0 *)(((char *)((void *)v6)) + 4));
    }
    v8 = v5->f0x4_8;
    if (v8 == 48) {
        v9 = v5->f0x5_8;
        if (v9 == 120 || v9 == 88) {
            v10 = _strtoui64(((char *)((void *)v5)) + 6, 0, 16);
            return v10;
        }
    }
    v11 = _strtoui64(((char *)((void *)v5)) + 4 + (v8 == 45), 0, 10);
    return v8 != 45 ? v11 : -v11;
}

void class_14659e730::dtor()
{
    struct s_144061e10_33 *v1;
    uint64_t v2;

    this->vt = ((struct class_14659e730_vtbl *)((void *)&g_14659e730));
    v1 = ((struct s_1410dc7e0_33 *)(*(ptr_u *)(this->f0x8_64 + 44)));
    if (v1 != NULL && (v1->f0x1e_8 & 1) == 0) {
        v2 = v1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    ((struct class_14659e690 *)((struct class_14659e690 *)this))->dtor(); return;
}

uint64_t class_14659e730::vf1(struct s_140001550_33 *a2, uint64_t a3)
{
    uint32_t v1, v2, v8;
    void *v3, *v4, *v5, *v6, *v7;
    struct s_144061e60_32 *v9;
    uint8_t v10;
    uint32_t local_1c;

    local_1c = 2;
    v1 = a2->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    v3 = ((char *)((void *)a2)) + ((uint64_t)(v1 & 0x1f) << 2);
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 2);
    v5 = ((char *)(v4)) + 8;
    if ((v1 >> 11) & 1) {
        v6 = ((char *)(v4)) + 12;
    } else {
        if (v2 == 0) {
            return (uint64_t)v5;
        }
        v7 = ((char *)(v3)) + 8;
        for (;;) {
            v6 = ((char *)(v7)) + 4;
            if (*(uint32_u *)v7 == 0x1e720953) break;
            v7 = v6;
            do {
                v8 = *(uint32_u *)v7;
                v7 = ((char *)(v7)) + 4;
            } while ((~((0x1010100 - v8) | v8) & 0x80808080) == 0);
            if (v7 == v5) {
                return (uint64_t)v5;
            }
        }
    }
    v5 = (void *)sub_145537290(((struct s_1410dc7e0_33 *)(*(uint64_u *)(this->f0x8_64 + 44))), v6, 0, &local_1c);
    if (__builtin_expect(!!(local_1c == 2), 1)) {
        return (uint64_t)v5;
    }
    v9 = (struct s_144061e60_32 *)this->f0x8_64;
    v10 = v9->f0x1d_8;
    if (v10 > 3) {
        return (uint64_t)v5;
    }
    switch ((uint64_t)v10) {
    case 0:
        *(ptr_u *)(a3 + v9->f0x10_64) = v5;
        return (uint64_t)v5;
    case 1:
        *(uint32_u *)(a3 + v9->f0x10_64) = (uint32_t)(uint64_t)v5;
        return (uint64_t)v5;
    case 2:
        *(uint16_u *)(a3 + v9->f0x10_64) = (uint16_t)(uint64_t)v5;
        return (uint64_t)v5;
    case 3:
        *(uint8_t *)(a3 + v9->f0x10_64) = (uint8_t)(uint64_t)v5;
        return (uint64_t)v5;
    default:
        __unreachable();
    }
}

uint64_t class_14659e730::vf2(struct s_1440616b0_1 *a2, uint64_t a3)
{
    void *v1;
    struct s_144061f50_32 *v2;
    uint8_t v3, v5;
    struct s_144061f50_33 *v4;
    uint32_t local_1c;

    local_1c = 2;
    if ((a2->f0x1a_8 & 0x20) != 0) {
        if (__builtin_expect(!!(a2->f0x58_32 == 0), 0)) {
            v1 = NULL;
        } else {
            v1 = (void *)a2->f0x50_64;
        }
    } else {
        v2 = (struct s_144061f50_32 *)sub_14044fdf0(a2, ((void *)("value")));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = v2->f0x10_8;
        if (v3 > 3) {
            return (uint64_t)v2;
        }
        switch ((uint64_t)v3) {
        case 0:
            v1 = (void *)v2->f0x8_64;
            break;
        case 1:
            v2 = (struct s_144061f50_32 *)(uint64_t)(int32_t)v2->f0x8_32;
            goto L_b9;
        case 2:
            v2 = (struct s_144061f50_32 *)f64_to_i64_trunc(as_f64(v2->f0x8_64));
            goto L_b9;
        case 3:
            v2 = (struct s_144061f50_32 *)(uint64_t)v2->f0x8_8;
            goto L_b9;
        default:
            __unreachable();
        }
    }
    v2 = (struct s_144061f50_32 *)sub_145537290(((struct s_1410dc7e0_33 *)(*(uint64_u *)(this->f0x8_64 + 44))), v1, 0, &local_1c);
    if (local_1c == 2) {
        return (uint64_t)v2;
    }
L_b9:
    v4 = (struct s_144061f50_33 *)this->f0x8_64;
    v5 = v4->f0x1d_8;
    if (v5 > 3) {
        return (uint64_t)v2;
    }
    switch ((uint64_t)v5) {
    case 0:
        *(ptr_u *)(a3 + v4->f0x10_64) = v2;
        return (uint64_t)v2;
    case 1:
        *(uint32_u *)(a3 + v4->f0x10_64) = (uint32_t)(uint64_t)v2;
        return (uint64_t)v2;
    case 2:
        *(uint16_u *)(a3 + v4->f0x10_64) = (uint16_t)(uint64_t)v2;
        return (uint64_t)v2;
    case 3:
        *(uint8_t *)(a3 + v4->f0x10_64) = (uint8_t)(uint64_t)v2;
        return (uint64_t)v2;
    default:
        __unreachable();
    }
}

struct class_14659e700 *class_14659e700::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_14659e700::vf1(struct s_1420ac830_0 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144062070_33 *v1, *v7, *v37, *v43, *v44, *v48;
    uint8_t v2, v8, v25, v54;
    struct s_144062070_34 *v3;
    bool v4, v39;
    uint64_t v5, v6, v12, v13, v16, v17, v19, v20, v24, v26, v27, v29, v31, v32, v33, v34, v35, v36, v47,
        v50, v51, v52, v55, v56, v57;
    uint32_t v9, v11, v21, v22, v30, v38, v42, v53;
    void *v10, *v18, *v28, *v41, *v58;
    uint128_t v14;
    struct s_144062070_32 *v15, *v40;
    struct s_144062070_37 *v23;
    struct s_144062070_35 *v45;
    struct s_140103770_0 *v46;
    struct s_144062070_36 *v49;
    uint8_t local_e8[48];
    uint8_t local_b8[42];
    uint8_t local_88[48];
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v1 = (struct s_144062070_33 *)this->f0x10_64;
    v2 = *(uint8_t *)(this->f0x8_64 + 29);
    v3 = (struct s_144062070_34 *)((rdi & 0xffffffffffffff00) | v2);
    v4 = v2 != 9;
    if (v4) {
        sub_1402945d0(((struct class_14659e760 *)(this)), a3, (int64_t)(int32_t)sub_1454965b0(*(uint8_t *)(v1->f0x8_64 + 28), a2), (__clobbered_r9 & 0xffffffffffffff00) | 7);
        sub_140293fd0(((struct class_14659e760 *)(this)), a3, local_50, &local_58);
        v5 = 0;
    } else {
        v6 = (VCALL(v1, 4)(v1)   + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = (uint64_t)local_e8 - v6;
    }
    v7 = (struct s_144062070_33 *)this->f0x10_64;
    v8 = *(uint8_t *)(v7->f0x8_64 + 28);
    if (v8 <= 40 && ((uint64_t)0x13bf03800fe >> ((uint64_t)v8 & 0x3f)) & 1) {
        v9 = a2->f0x4_32;
        if ((v9 >> 11) & 1 && !((v9 >> 12) & 1)) {
            v10 = ((char *)((void *)a2)) + 8;
            v11 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)(v9 & 0x1f) << 2) + ((uint64_t)((v9 >> 5) & 0x3f) << 2));
            v12 = sub_1454eda80(a2);
            v13 = sub_140c17d70((uint32_t)v12);
            v14 = (uint128_t)v11 / (uint128_t)v13;
            if ((uint128_t)(uint64_t)v14 != v14) __trap("de");
            v15 = (struct s_144062070_32 *)this->f0x8_64;
            *(ptr_u *)&local_88[24] = this;
            v16 = v15->f0x24_64;
            v17 = local_58;
            *(uint64_u *)&local_50[8] = v17;
            *(uint64_u *)&local_88[32] = v14;
            if (__builtin_expect(!!(v17 * v16 != v11), 0)) {
                if (v17 != 0) {
                    v18 = *(ptr_u *)local_50;
                    v19 = *(uint64_u *)&local_50[8];
                    *(uint64_u *)&local_88[40] = v13 < v16 ? v13 : v16;
                    v20 = 0;
                    do {
                        v21 = a2->f0x4_32;
                        memcpy(v18, ((void *)(((v21 >> 11) & 1 ? (uint64_t)v10 + ((uint64_t)(v21 & 0x1f) << 2) + ((uint64_t)((v21 >> 5) & 0x3f) << 2) + 4 : 0) + v20)), *(uint64_u *)&local_88[40]);
                        v20 = v20 + v13;
                        v18 = ((char *)(v18)) + v16;
                        v19 = v19 - 1;
                    } while (v19 != 0);
                }
            } else {
                v22 = a2->f0x4_32;
                memcpy(((void *)(*(uint64_u *)local_50)), ((void *)((v22 >> 11) & 1 ? (uint64_t)v10 + ((uint64_t)(v22 & 0x1f) << 2) + ((uint64_t)((v22 >> 5) & 0x3f) << 2) + 4 : 0)), v11);
            }
            v23 = ((struct s_144062070_37 *)(*(ptr_u *)&local_88[24]));
            v24 = *(uint64_u *)&local_50[8];
            v25 = *(uint8_t *)(v23->f0x8_64 + 29);
            if (__builtin_expect(!!(v25 > 9 || !(((uint32_t)540 >> ((uint32_t)v25 & 0x1f)) & 1) || *(uint64_u *)&local_88[32] >= v24), 1)) {
                return v25;
            }
            v26 = *(int32_u *)&local_88[32];
            if (v24 <= v26) {
                return v25;
            }
            v27 = *(uint64_u *)local_50;
            for (;;) {
                v28 = (void *)sub_1451612c0(((struct s_140293fd0_32 *)(v23->f0x8_64)), ((void *)(v27)), v26);
                ((struct class_14659ef10 *)((struct class_14659ef10 *)local_b8))->ctor();
                *(ptr_u *)local_b8 = (void *)&g_1465a0890;
                *(uint16_u *)&local_b8[40] = 0;
                v29 = ((struct class_1465a0890 *)((struct class_1465a0890 *)local_b8))->vf71(v28, ((struct class_14659e760 *)(v23->f0x10_64)));
                v26 = v26 + 1;
                if (v24 <= v26) {
                    return v29;
                }
            }
        }
    }
    if (v4) {
        v30 = a2->f0x4_32;
        v31 = local_58;
        if (__builtin_expect(!!(((v31 != 0) & (uint8_t)(v30 >> 12)) != 1), 0)) {
            v32 = 0;
            goto L_b27;
        }
        v33 = *(uint64_u *)local_50;
        *(uint8_t *)&local_50[8] = v2;
        v34 = v31 - 1;
        v35 = 0;
        v3 = ((struct s_140001550_33 *)(((char *)((void *)a2)) + ((uint64_t)(v30 & 0x1f) << 2) + ((uint64_t)((v30 >> 5) & 0x3f) << 2) + 8));
        for (;;) {
            v36 = ((uint64_t)(sub_1451612c0(((struct s_140293fd0_32 *)(this->f0x8_64)), ((void *)(v33)), v35)));
            v37 = (struct s_144062070_33 *)this->f0x10_64;
            VCALL(v37, 1)(v37, v3, v36);
            v38 = v3->f0x4_32;
            v32 = v35 + 1;
            v39 = v38 < 8192;
            v3 = (struct s_144062070_34 *)(v39 ? 0 : (uint64_t)v3 + ((uint64_t)(v38 >> 13) << 2) + 8);
            if (v39 || v34 == v35) {
                break;
            } else {
                v35 = v32;
            }
        }
    } else {
        v40 = (struct s_144062070_32 *)this->f0x8_64;
        *(uint8_t *)&local_50[8] = v2;
        v41 = (void *)sub_1451612c0(v40, ((void *)(v5)), 0);
        *(ptr_u *)&local_88[8] = v7;
        *(uint64_u *)&local_88[16] = 0;
        ((struct class_14659ef10 *)((struct class_14659ef10 *)local_b8))->ctor();
        *(ptr_u *)local_b8 = (void *)&g_1465a0890;
        *(uint16_u *)&local_b8[40] = 0;
        ((struct class_14659fed0 *)((struct class_14659fed0 *)local_e8))->ctor(1);
        v42 = a2->f0x4_32;
        if ((v42 >> 12) & 1) {
            *(uint64_u *)&local_88[40] = v5;
            v3 = ((struct s_140001550_33 *)(((char *)((void *)a2)) + ((uint64_t)(v42 & 0x1f) << 2) + ((uint64_t)((v42 >> 5) & 0x3f) << 2) + 8));
            v32 = 0;
            do {
                v43 = (struct s_144062070_33 *)this->f0x10_64;
                memset(((void *)(v5)), (__clobbered_rdx & 0xffffffffffffff00) | 161, VCALL(v43, 4)(v43));
                v44 = (struct s_144062070_33 *)this->f0x10_64;
                v45 = (struct s_144062070_35 *)v44->f0x8_64;
                if (v45->f0x1c_8 == 12 && v45->f0x1d_8 == 0) {
                    v46 = (struct s_140103770_0 *)sub_144e699b0(((struct s_144e699b0_0 *)(v45)));
                    v47 = sub_144f836d0(v45, v41);
                    v5 = *(uint64_u *)&local_88[40];
                    sub_140103770(v46, ((void *)(v47)));
                    v44 = (struct s_144062070_33 *)this->f0x10_64;
                }
                ((struct class_1465a0890 *)((struct class_1465a0890 *)local_b8))->vf71(v41, v44);
                v48 = (struct s_144062070_33 *)this->f0x10_64;
                VCALL(v48, 1)(v48, v3, v41);
                *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 56) = v41;
                *(uint32_u *)local_88 = v32;
                v49 = ((struct s_140045f20_0 *)(*(ptr_u *)(this->f0x8_64 + 56)));
                v50 = v49->f0x0_64;
                v51 = v49->f0x8_64;
                if (v50 == 0) {
                    v52 = ((fn_t)v51)(v41, local_88);
                } else {
                    v52 = ((fn_t)v51)(v50, v41, local_88);
                }
                if (__builtin_expect(!!((uint8_t)v52 != 0), 1)) {
                    sub_140087040(((struct class_146558760 *)(local_e8)), v41, ((struct class_14659e760 *)(this->f0x10_64)));
                }
                v53 = v3->f0x4_32;
                v32 = (uint32_t)v32 + 1;
                v3 = ((struct s_140001550_33 *)(((char *)((void *)v3)) + ((uint64_t)(v53 >> 13) << 2) + 8));
            } while (v53 > 8191);
        } else {
            v32 = 0;
        }
    }
    v3 = (struct s_144062070_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | *(uint8_t *)&local_50[8]);
L_b27:
    v54 = *(uint8_t *)(this->f0x8_64 + 29);
    if (v54 > 9 || !(((uint32_t)540 >> ((uint32_t)v54 & 0x1f)) & 1) || (uint8_t)(uint64_t)v3 == 9) {
        return v54;
    }
    v55 = local_58;
    v56 = (uint32_t)v32;
    if (v55 <= v56) {
        return v54;
    }
    v57 = *(uint64_u *)local_50;
    do {
        v58 = (void *)sub_1451612c0(((struct s_140293fd0_32 *)(this->f0x8_64)), ((void *)(v57)), v56);
        ((struct class_14659ef10 *)((struct class_14659ef10 *)local_b8))->ctor();
        *(ptr_u *)local_b8 = (void *)&g_1465a0890;
        *(uint16_u *)&local_b8[40] = 0;
        v29 = ((struct class_1465a0890 *)((struct class_1465a0890 *)local_b8))->vf71(v58, ((struct class_14659e760 *)(this->f0x10_64)));
        v56 = v56 + 1;
    } while (v55 != v56);
    return v29;
}

uint64_t class_14659e700::vf2(struct s_1411cc480_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144062610_33 *v1, *v7, *v16, *v20, *v21, *v25;
    uint8_t v2, v8, v30, v50;
    uint32_t v3, v36;
    bool v4;
    uint64_t v5, v6, v10, v11, v12, v13, v14, v15, v24, v27, v28, v29, v31, v32, v33, v34, v37, v38, v40,
        v41, v42, v43, v44, v46, v47, v49, v51, v52;
    struct s_144062610_35 *v9, *v19;
    struct s_144062610_32 *v17;
    void *v18, *v35, *v45, *v48, *v53;
    struct s_144062610_34 *v22;
    struct s_140103770_0 *v23;
    struct s_144062610_36 *v26;
    uint128_t v39;
    uint8_t local_e8[8];
    uint8_t local_e0[48];
    uint8_t local_b0[42];
    uint8_t local_80[32];
    uint8_t local_60[24];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)local_60 = 0;
    local_48 = 0;
    v1 = (struct s_144062610_33 *)this->f0x10_64;
    v2 = *(uint8_t *)(this->f0x8_64 + 29);
    v3 = (r14 & 0xffffffffffffff00) | v2;
    v4 = v2 != 9;
    if (v4) {
        sub_1402945d0(((struct class_14659e760 *)(this)), a3, (int64_t)(int32_t)sub_1411cc480(*(uint8_t *)(v1->f0x8_64 + 28), a2), (__clobbered_r9 & 0xffffffffffffff00) | 7);
        sub_140293fd0(((struct class_14659e760 *)(this)), a3, &local_48, local_60);
        v5 = 0;
    } else {
        v6 = (VCALL(v1, 4)(v1)   + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = (uint64_t)local_e8 - v6;
    }
    v7 = (struct s_144062610_33 *)this->f0x10_64;
    v8 = *(uint8_t *)(v7->f0x8_64 + 28);
    if (v8 > 40 || !(((uint64_t)0x13bf03800fe >> ((uint64_t)v8 & 0x3f)) & 1) || (a2->f0x1a_8 & 0x20) == 0 || a2->f0x48_64 != 0) {
        if (v4) {
            v9 = (struct s_144062610_35 *)a2->f0x48_64;
            v10 = *(uint64_u *)local_60;
            if (__builtin_expect(!!(((v10 != 0) & (v9 != NULL)) != 1), 0)) {
                v11 = 0;
            } else {
                v12 = local_48;
                v13 = v10 - 1;
                v14 = 0;
                for (;;) {
                    v15 = ((uint64_t)(sub_1451612c0(((struct s_140293fd0_32 *)(this->f0x8_64)), ((void *)(v12)), v14)));
                    v16 = (struct s_144062610_33 *)this->f0x10_64;
                    VCALL(v16, 2)(v16, v9, v15);
                    v9 = (struct s_144062610_35 *)v9->f0x30_64;
                    v11 = v14 + 1;
                    if (v9 == NULL || v13 == v14) {
                        break;
                    } else {
                        v14 = v11;
                    }
                }
                v3 = v3;
            }
        } else {
            v17 = (struct s_144062610_32 *)this->f0x8_64;
            *(uint8_t *)&local_60[16] = v2;
            v18 = (void *)sub_1451612c0(v17, ((void *)(v5)), 0);
            *(ptr_u *)&local_80[8] = v7;
            *(uint64_u *)&local_80[16] = 0;
            ((struct class_14659ef10 *)((struct class_14659ef10 *)local_b0))->ctor();
            *(ptr_u *)local_b0 = (void *)&g_1465a0890;
            *(uint16_u *)&local_b0[40] = 0;
            ((struct class_14659fed0 *)((struct class_14659fed0 *)local_e0))->ctor(1);
            v19 = (struct s_144062610_35 *)a2->f0x48_64;
            if (v19 == NULL) {
                v11 = 0;
            } else {
                *(uint64_u *)&local_60[8] = v5;
                v11 = 0;
                do {
                    v20 = (struct s_144062610_33 *)this->f0x10_64;
                    memset(((void *)(v5)), (__clobbered_rdx & 0xffffffffffffff00) | 161, VCALL(v20, 4)(v20));
                    v21 = (struct s_144062610_33 *)this->f0x10_64;
                    v22 = (struct s_144062610_34 *)v21->f0x8_64;
                    if (__builtin_expect(!!(v22->f0x1c_8 == 12 && v22->f0x1d_8 == 0), 0)) {
                        v23 = (struct s_140103770_0 *)sub_144e699b0(((struct s_144e699b0_0 *)(v22)));
                        v24 = sub_144f836d0(v22, v18);
                        v5 = *(uint64_u *)&local_60[8];
                        sub_140103770(v23, ((void *)(v24)));
                        v21 = (struct s_144062610_33 *)this->f0x10_64;
                    }
                    ((struct class_1465a0890 *)((struct class_1465a0890 *)local_b0))->vf71(v18, v21);
                    v25 = (struct s_144062610_33 *)this->f0x10_64;
                    VCALL(v25, 2)(v25, v19, v18);
                    *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 56) = v18;
                    *(uint32_u *)local_80 = v11;
                    v26 = ((struct s_140045f20_0 *)(*(ptr_u *)(this->f0x8_64 + 56)));
                    v27 = v26->f0x0_64;
                    v28 = v26->f0x8_64;
                    if (v27 == 0) {
                        v29 = ((fn_t)v28)(v18, local_80);
                    } else {
                        v29 = ((fn_t)v28)(v27, v18, local_80);
                    }
                    if ((uint8_t)v29 != 0) {
                        sub_140087040(((struct class_146558760 *)(local_e0)), v18, ((struct class_14659e760 *)(this->f0x10_64)));
                    }
                    v19 = (struct s_144062610_35 *)v19->f0x30_64;
                    v11 = (uint32_t)v11 + 1;
                } while (v19 != NULL);
            }
            v3 = ((uint64_t)v18 & 0xffffffffffffff00) | *(uint8_t *)&local_60[16];
        }
        v30 = *(uint8_t *)(this->f0x8_64 + 29);
        if (v30 > 9 || !(((uint32_t)540 >> ((uint32_t)v30 & 0x1f)) & 1) || (uint8_t)v3 == 9) {
            return v30;
        }
        v31 = *(uint64_u *)local_60;
        v32 = (uint32_t)v11;
        if (v31 <= v32) {
            v33 = v30;
        } else {
            v34 = local_48;
            do {
                v35 = (void *)sub_1451612c0(((struct s_140293fd0_32 *)(this->f0x8_64)), ((void *)(v34)), v32);
                ((struct class_14659ef10 *)((struct class_14659ef10 *)local_b0))->ctor();
                *(ptr_u *)local_b0 = (void *)&g_1465a0890;
                *(uint16_u *)&local_b0[40] = 0;
                v33 = ((struct class_1465a0890 *)((struct class_1465a0890 *)local_b0))->vf71(v35, ((struct class_14659e760 *)(this->f0x10_64)));
                v32 = v32 + 1;
            } while (v31 != v32);
        }
    } else {
        v36 = a2->f0x58_32;
        v37 = sub_1411cc4e0(a2);
        v38 = sub_140c17d70((uint32_t)v37);
        *(uint64_u *)&local_60[8] = v38;
        v39 = (uint128_t)v36 / (uint128_t)v38;
        if ((uint128_t)(uint64_t)v39 != v39) __trap("de");
        v40 = *(uint64_u *)(this->f0x8_64 + 36);
        v41 = *(uint64_u *)local_60;
        *(uint64_u *)&local_60[16] = v41;
        *(uint64_u *)&local_80[24] = v39;
        if (v41 * v40 != v36) {
            if (v41 != 0) {
                v42 = *(uint64_u *)&local_60[8];
                v43 = v42 < v40 ? v42 : v40;
                v44 = 0;
                v45 = (void *)local_48;
                v46 = *(uint64_u *)&local_60[16];
                do {
                    if (a2->f0x58_32 == 0) {
                        v47 = 0;
                    } else {
                        v47 = a2->f0x50_64;
                    }
                    memcpy(v45, ((void *)(v47 + v44)), v43);
                    v44 = v44 + *(uint64_u *)&local_60[8];
                    v45 = ((char *)(v45)) + v40;
                    v46 = v46 - 1;
                } while (v46 != 0);
            }
        } else {
            if (a2->f0x58_32 == 0) {
                v48 = NULL;
            } else {
                v48 = (void *)a2->f0x50_64;
            }
            memcpy(((void *)(local_48)), v48, v36);
        }
        v49 = *(uint64_u *)&local_60[16];
        v50 = *(uint8_t *)(this->f0x8_64 + 29);
        if (v50 > 9 || !(((uint32_t)540 >> ((uint32_t)v50 & 0x1f)) & 1) || *(uint64_u *)&local_80[24] >= v49) {
            v33 = v50;
        } else {
            v51 = *(int32_u *)&local_80[24];
            if (v49 <= v51) {
                v33 = v50;
            } else {
                v52 = local_48;
                do {
                    v53 = (void *)sub_1451612c0(((struct s_140293fd0_32 *)(this->f0x8_64)), ((void *)(v52)), v51);
                    ((struct class_14659ef10 *)((struct class_14659ef10 *)local_b0))->ctor();
                    *(ptr_u *)local_b0 = (void *)&g_1465a0890;
                    *(uint16_u *)&local_b0[40] = 0;
                    v33 = ((struct class_1465a0890 *)((struct class_1465a0890 *)local_b0))->vf71(v53, ((struct class_14659e760 *)(this->f0x10_64)));
                    v51 = v51 + 1;
                } while (v49 > v51);
            }
        }
    }
    return v33;
}

uint64_t class_14659e700::vf3(void *a2)
{
    uint64_t v1;
    void *v2;

    ((struct class_14659e690 *)((struct class_14659e690 *)this))->vf3(a2);
    v1 = ((uint64_t)(sub_14044fe00(a2, ((void *)("Contents")), 0)));
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        if (v2 != NULL) {
            return VCALL(v2, 3)(v2, v1);
        }
    }
    return v1;
}

void class_14659e700::dtor()
{
    struct s_144062b40_33 *v1;
    uint64_t v2;
    void *v3;

    this->vt = ((struct class_14659e700_vtbl *)((void *)&g_14659e700));
    v1 = (struct s_144062b40_33 *)this->f0x8_64;
    if (v1->f0x1d_8 != 9) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = (struct s_144062b40_33 *)this->f0x8_64;
        }
        if ((v1->f0x1e_8 & 1) != 0) goto L_b6;
    }
    v2 = v1->f0x38_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
L_b6:
    v3 = (void *)this->f0x10_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    ((struct class_14659e690 *)((struct class_14659e690 *)this))->dtor(); return;
}

void sub_144062bc0(struct s_144062bc0_0 *a1, struct s_144062bc0_1 *a2, uint64_t a3)
{
    struct s_144062bc0_33 *v1, *v9;
    uint8_t v2, v3;
    struct s_144062bc0_35 *v4;
    uint32_t v5, v8, v12, v13, v15, v18, v25, v26, v29, v32, v34, v36, v39, v42, v46, v49, v55, v58, v59,
        v62, v65, v66, v68, v71;
    uint64_t v6, v10, v14, v16, v17, v20, v22, v24, v27, v33, v35, v37, v38, v40, v43, v44, v45, v48,
        v52, v53, v54, v56, v57, v60, v61, v64, v67, v70, v72;
    void *v7, *v11, *v19, *v23, *v28, *v30, *v31, *v41, *v47, *v50, *v51, *v63, *v69;
    int32_t v21;
    uint8_t local_48[16];

    v1 = (struct s_144062bc0_33 *)a1->f0x8_64;
    v2 = v1->f0x1d_8;
    v3 = v2;
    if ((uint8_t)sub_14515f6a0(v2) != 0) {
        v4 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
        if (__builtin_expect(!!(*(int8_t *)((v4 != NULL ? (uint64_t)v4 : *(uint64_u *)&g_14abcd240 + 104) + 20) <= -1), 1)) {
            v5 = a2->f0x4_32;
            if ((v5 >> 11) & 1) {
                v6 = (uint64_t)a2 + ((uint64_t)(v5 & 0x1f) << 2) + ((uint64_t)((v5 >> 5) & 0x3f) << 2);
                v7 = (void *)(v6 + 8);
                v8 = *(uint32_u *)v7;
                if (v8 != 0) {
                    *(uint64_u *)local_48 = 0;
                    if ((uint8_t)sub_1418e1060(((void *)(v6 + 12)), local_48, ((char *)(v7)) + v8 + 4) != 0) {
                        v10 = *(uint64_u *)local_48;
                        v9 = (struct s_144062bc0_33 *)a1->f0x8_64;
                        if ((v9->f0x1d_8 & 0xfe) != 14) {
                            *(uint32_u *)(a3 + v9->f0x10_64) = v10;
                            return;
                        }
                        *(uint64_u *)(a3 + v9->f0x10_64) = v10;
                        return;
                    }
                    v1 = (struct s_144062bc0_33 *)a1->f0x8_64;
                    v3 = v1->f0x1d_8;
                }
            }
        }
    }
    if (v3 > 15) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        v11 = (void *)(a3 + v1->f0x10_64);
        v12 = a2->f0x4_32;
        if ((v12 >> 11) & 1) {
            v13 = v1->f0x24_32;
            v14 = (uint64_t)a2 + ((uint64_t)(v12 & 0x1f) << 2) + ((uint64_t)((v12 >> 5) & 0x3f) << 2);
            v15 = *(uint32_u *)(v14 + 8);
            memcpy(v11, ((void *)(v14 + 12)), v15 < v13 ? v15 : v13);
            *(uint8_t *)(((char *)(v11)) + (*(uint32_u *)(a1->f0x8_64 + 36) - 1)) = 0;
            return;
        }
        *(uint8_t *)v11 = 0;
        return;
    case 1:
        v16 = a3 + v1->f0x10_64;
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        v18 = a2->f0x4_32;
        if (!((v18 >> 11) & 1)) {
            *(uint64_u *)v16 = 0;
            return;
        }
        v19 = ((char *)((void *)a2)) + 8;
        v20 = (uint64_t)a2 + ((uint64_t)(v18 & 0x1f) << 2) + 8 + ((uint64_t)((v18 >> 5) & 0x3f) << 2);
        v21 = *(uint32_u *)v20;
        if (v21 == 0) {
            v22 = 0;
        } else {
            v22 = v21 - (uint32_t)(*(uint8_t *)(v20 + v21 + 3) == 0);
        }
        v23 = (void *)sub_144d9c140(1, (int64_t)(int32_t)(v22 + 1));
        *(ptr_u *)v16 = v23;
        v24 = (int32_t)v22;
        v25 = a2->f0x4_32;
        memcpy(v23, ((void *)((v25 >> 11) & 1 ? (uint64_t)v19 + ((uint64_t)(v25 & 0x1f) << 2) + ((uint64_t)((v25 >> 5) & 0x3f) << 2) + 4 : 0)), v24);
        *(uint8_t *)(*(uint64_u *)v16 + v24) = 0;
        return;
    case 2:
        v26 = a2->f0x4_32;
        if ((v26 >> 11) & 1) {
            v27 = a3 + v1->f0x10_64;
            v28 = ((char *)((void *)a2)) + ((uint64_t)(v26 & 0x1f) << 2) + ((uint64_t)((v26 >> 5) & 0x3f) << 2) + 12;
        } else {
            v27 = a3 + v1->f0x10_64;
            v28 = (void *)&g_14678d1bb;
        }
        sub_140c1b970(((void *)(v27)), v28); return;
    case 3:
        v29 = a2->f0x4_32;
        if ((v29 >> 11) & 1) {
            sub_14079e350(((struct s_140008d40_0 *)(a3 + v1->f0x10_64)), ((char *)((void *)a2)) + ((uint64_t)(v29 & 0x1f) << 2) + ((uint64_t)((v29 >> 5) & 0x3f) << 2) + 12); return;
        }
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_48)), 0, 0);
        v30 = (void *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16));
        sub_1403c9020(((struct s_140008d40_0 *)(v30)));
        *(uint128_u *)v30 = *(uint128_t *)local_48;
        *(uint128_t *)local_48 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
        return;
    case 4:
        v31 = (void *)(a3 + v1->f0x10_64);
        if ((a2->f0x5_8 & 8) == 0) {
            *(uint16_u *)v31 = 0;
            return;
        }
        if ((uint32_t)sub_1454eda80(a2) != 2) {
            return;
        }
        v32 = a2->f0x4_32;
        v33 = v32 & 0x1f;
        v34 = *(uint32_u *)(a1->f0x8_64 + 36) << 1;
        if ((v32 >> 11) & 1) {
            v35 = (v32 >> 5) & 0x3f;
            v36 = *(uint32_u *)(((char *)((void *)a2)) + (v33 << 2) + (v35 << 2) + 8);
        } else {
            v36 = 0;
            v35 = (v32 >> 5) & 0x3f;
        }
        memcpy(v31, ((void *)((v32 >> 11) & 1 ? (uint64_t)a2 + (v33 << 2) + (v35 << 2) + 12 : 0)), v36 < v34 ? v36 : v34);
        *(uint16_u *)(((char *)(v31)) + ((uint64_t)(*(uint32_u *)(a1->f0x8_64 + 36) - 1) << 1)) = 0;
        return;
    case 5:
        v37 = a3 + v1->f0x10_64;
        v38 = *(uint64_u *)v37;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        if (__builtin_expect(!!((a2->f0x5_8 & 8) == 0), 0)) {
            *(uint64_u *)v37 = 0;
            return;
        }
        if ((uint32_t)sub_1454eda80(a2) != 2) {
            *(uint64_u *)v37 = 0;
            return;
        }
        v39 = a2->f0x4_32;
        if ((v39 >> 11) & 1) {
            v40 = (uint64_t)(*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v39 & 0x1f) << 2) + ((uint64_t)((v39 >> 5) & 0x3f) << 2) + 8) >> 1) + 1;
        } else {
            v40 = 1;
        }
        v41 = (void *)sub_14582f890(2, v40);
        *(ptr_u *)v37 = v41;
        v42 = a2->f0x4_32;
        v43 = v42 & 0x1f;
        if ((v42 >> 11) & 1) {
            v44 = (v42 >> 5) & 0x3f;
            v45 = *(uint32_u *)(((char *)((void *)a2)) + (v43 << 2) + (v44 << 2) + 8);
        } else {
            v44 = (v42 >> 5) & 0x3f;
            v45 = 0;
        }
        memcpy(v41, ((void *)((v42 >> 11) & 1 ? (uint64_t)a2 + (v43 << 2) + 8 + (v44 << 2) + 4 : 0)), v45);
        v46 = a2->f0x4_32;
        v47 = *(ptr_u *)v37;
        if ((v46 >> 11) & 1) {
            v48 = *(uint32_u *)(((char *)((void *)a2)) + 8 + ((uint64_t)(v46 & 0x1f) << 2) + ((uint64_t)((v46 >> 5) & 0x3f) << 2)) >> 1;
        } else {
            v48 = 0;
        }
        *(uint16_u *)(((char *)(v47)) + (v48 << 1)) = 0;
        return;
    case 6:
        if ((a2->f0x5_8 & 8) != 0) {
            if ((uint32_t)sub_1454eda80(a2) != 2) {
                return;
            }
            v49 = a2->f0x4_32;
            v50 = (void *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16));
            *(uint16_u *)(((char *)(v50)) + 8) = 0;
            if ((v49 >> 11) & 1) {
                v51 = ((char *)((void *)a2)) + ((uint64_t)(v49 & 0x1f) << 2) + ((uint64_t)((v49 >> 5) & 0x3f) << 2) + 12;
                v52 = wcslen(v51);
                sub_1428d4e80(((struct s_140123730_33 *)(v50)), v51, (uint32_t)v52); return;
            }
            return;
        }
        v53 = a3 + v1->f0x10_64;
        v54 = *(uint64_u *)v53;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
        *(uint32_u *)(v53 + 8) = 0;
        *(uint64_u *)v53 = 0;
        return;
    case 7: case 9:
        v55 = a2->f0x4_32;
        v56 = v1->f0x10_64;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (v55 >> 11) & 1 ? (uint64_t)a2 + ((uint64_t)(v55 & 0x1f) << 2) + ((uint64_t)((v55 >> 5) & 0x3f) << 2) + 12 : 0,   &v57);
        *(uint32_u *)(a3 + v56) = v57;
        return;
    case 8:
        v58 = a2->f0x4_32;
        v56 = v1->f0x10_64;
        v57 = sub_144fc1290(1, ((void *)((v58 >> 11) & 1 ? (uint64_t)a2 + ((uint64_t)(v58 & 0x1f) << 2) + ((uint64_t)((v58 >> 5) & 0x3f) << 2) + 12 : 0)));
        *(uint32_u *)(a3 + v56) = v57;
        return;
    case 10:
        v59 = a2->f0x4_32;
        v60 = sub_140115aa0(((void *)((v59 >> 11) & 1 ? (uint64_t)a2 + ((uint64_t)(v59 & 0x1f) << 2) + ((uint64_t)((v59 >> 5) & 0x3f) << 2) + 12 : 0)), 0);
        v61 = v1->f0x10_64;
        break;
    case 11:
        v62 = a2->f0x4_32;
        v63 = (void *)((v62 >> 11) & 1 ? (uint64_t)a2 + ((uint64_t)(v62 & 0x1f) << 2) + ((uint64_t)((v62 >> 5) & 0x3f) << 2) + 12 : 0);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(v1->f0x22_8, v63,   &v64);
        sub_14554ae00(*(uint8_t *)(a1->f0x8_64 + 34), (uint32_t)v64, ((uint64_t)(v63)));
        *(uint32_u *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16)) = v64;
        return;
    case 12:
        v65 = a2->f0x4_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(v1->f0x22_8, (v65 >> 11) & 1 ? (uint64_t)a2 + ((uint64_t)(v65 & 0x1f) << 2) + ((uint64_t)((v65 >> 5) & 0x3f) << 2) + 12 : 0,   &v60);
        v61 = *(uint64_u *)(a1->f0x8_64 + 16);
        break;
    case 13:
        v66 = a2->f0x4_32;
        v67 = sub_1428d4c90(((void *)((v66 >> 11) & 1 ? (uint64_t)a2 + ((uint64_t)(v66 & 0x1f) << 2) + ((uint64_t)((v66 >> 5) & 0x3f) << 2) + 12 : 0)));
        *(uint16_u *)(a3 + v1->f0x10_64) = v67;
        return;
    case 14:
        v68 = a2->f0x4_32;
        v69 = (void *)((v68 >> 11) & 1 ? (uint64_t)a2 + ((uint64_t)(v68 & 0x1f) << 2) + ((uint64_t)((v68 >> 5) & 0x3f) << 2) + 12 : 0);
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(v1->f0x22_8, v69,   &v70);
        sub_144fd8e70(*(uint8_t *)(a1->f0x8_64 + 34), v70, ((uint64_t)(v69)));
        *(uint64_u *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16)) = v70;
        return;
    case 15:
        v71 = a2->f0x4_32;
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(v1->f0x22_8, (v71 >> 11) & 1 ? (uint64_t)a2 + ((uint64_t)(v71 & 0x1f) << 2) + ((uint64_t)((v71 >> 5) & 0x3f) << 2) + 12 : 0,   &v72);
        *(uint64_u *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16)) = v72;
        return;
    default:
        __unreachable();
    }
    *(uint32_u *)(a3 + v61) = v60;
    return;
}

void sub_1440632e0(struct s_1440632e0_0 *a1, struct s_1440632e0_1 *a2, uint64_t a3)
{
    struct s_1440632e0_33 *v1, *v7;
    uint8_t v2, v3, v36;
    struct s_1440632e0_35 *v4;
    uint32_t v5, v10, v11, v26, v27, v33;
    uint64_t v6, v8, v12, v13, v14, v15, v17, v19, v20, v21, v22, v24, v28, v29, v30, v31, v34, v35, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    void *v9, *v18, *v23, *v25, *v32, *v37;
    int32_t v16;
    uint8_t local_38[16];

    v1 = (struct s_1440632e0_33 *)a1->f0x8_64;
    v2 = v1->f0x1d_8;
    v3 = v2;
    if (__builtin_expect(!!((uint8_t)sub_14515f6a0(v2) != 0), 1)) {
        v4 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
        if (__builtin_expect(!!(*(int8_t *)((v4 != NULL ? (uint64_t)v4 : *(uint64_u *)&g_14abcd240 + 104) + 20) <= -1), 1)) {
            v5 = a2->f0x58_32;
            if (v5 != 0) {
                *(uint64_u *)local_38 = 0;
                v6 = a2->f0x50_64;
                if ((uint8_t)sub_1418e1060(((void *)(v6)), local_38, ((void *)(v5 + v6))) != 0) {
                    v8 = *(uint64_u *)local_38;
                    v7 = (struct s_1440632e0_33 *)a1->f0x8_64;
                    if ((v7->f0x1d_8 & 0xfe) != 14) {
                        *(uint32_u *)(a3 + v7->f0x10_64) = v8;
                        return;
                    }
                    *(uint64_u *)(a3 + v7->f0x10_64) = v8;
                    return;
                }
                v1 = (struct s_1440632e0_33 *)a1->f0x8_64;
                v3 = v1->f0x1d_8;
            }
        }
    }
    if (v3 > 15) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        v9 = (void *)(a3 + v1->f0x10_64);
        if ((a2->f0x1a_8 & 0x20) == 0) {
            *(uint8_t *)v9 = 0;
            return;
        }
        v10 = a2->f0x58_32;
        v11 = v1->f0x24_32;
        v12 = v10 < v11 ? v10 : v11;
        if (v10 == 0) {
            v13 = 0;
        } else {
            v13 = a2->f0x50_64;
        }
        memcpy(v9, ((void *)(v13)), v12);
        *(uint8_t *)(((char *)(v9)) + (*(uint32_u *)(a1->f0x8_64 + 36) - 1)) = 0;
        return;
    case 1:
        v14 = a3 + v1->f0x10_64;
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        if ((a2->f0x1a_8 & 0x20) == 0) {
            *(uint64_u *)v14 = 0;
            return;
        }
        v16 = a2->f0x58_32;
        if (v16 == 0) {
            v17 = 0;
        } else {
            v17 = v16 - (uint32_t)(*(uint8_t *)(a2->f0x50_64 + v16 - 1) == 0);
        }
        v18 = (void *)sub_144d9c140(1, (int64_t)(int32_t)(v17 + 1));
        *(ptr_u *)v14 = v18;
        v19 = (int32_t)v17;
        if (a2->f0x58_32 == 0) {
            v20 = 0;
        } else {
            v20 = a2->f0x50_64;
        }
        memcpy(v18, ((void *)(v20)), v19);
        *(uint8_t *)(*(uint64_u *)v14 + v19) = 0;
        return;
    case 2:
        if ((a2->f0x1a_8 & 0x20) != 0) {
            if (a2->f0x58_32 == 0) {
                v21 = 0;
            } else {
                v21 = a2->f0x50_64;
            }
            v22 = a3 + v1->f0x10_64;
        } else {
            v22 = a3 + v1->f0x10_64;
            v21 = (uint64_t)&g_14678d1bb;
        }
        sub_140c1b970(((void *)(v22)), ((void *)(v21))); return;
    case 3:
        if ((a2->f0x1a_8 & 0x20) == 0) {
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_38)), 0, 0);
            v23 = (void *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16));
            sub_1403c9020(((struct s_140008d40_0 *)(v23)));
            *(uint128_u *)v23 = *(uint128_t *)local_38;
            *(uint128_t *)local_38 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
            return;
        }
        if (a2->f0x58_32 == 0) {
            v24 = 0;
        } else {
            v24 = a2->f0x50_64;
        }
        sub_14079e350(((struct s_140008d40_0 *)(a3 + v1->f0x10_64)), ((void *)(v24))); return;
    case 4:
        v25 = (void *)(a3 + v1->f0x10_64);
        if ((a2->f0x1a_8 & 0x20) == 0) {
            *(uint16_u *)v25 = 0;
            return;
        }
        if ((uint32_t)sub_1411cc4e0(a2) != 2) {
            return;
        }
        v26 = a2->f0x58_32;
        v27 = *(uint32_u *)(a1->f0x8_64 + 36) << 1;
        v28 = v26 < v27 ? v26 : v27;
        if (__builtin_expect(!!(v26 == 0), 0)) {
            v29 = 0;
        } else {
            v29 = a2->f0x50_64;
        }
        memcpy(v25, ((void *)(v29)), v28);
        *(uint16_u *)(((char *)(v25)) + ((uint64_t)(*(uint32_u *)(a1->f0x8_64 + 36) - 1) << 1)) = 0;
        return;
    case 5:
        v30 = a3 + v1->f0x10_64;
        v31 = *(uint64_u *)v30;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        if ((a2->f0x1a_8 & 0x20) == 0) {
            *(uint64_u *)v30 = 0;
            return;
        }
        if (__builtin_expect(!!((uint32_t)sub_1411cc4e0(a2) == 2), 1)) {
            v32 = (void *)sub_14582f890(2, (uint64_t)(a2->f0x58_32 >> 1) + 1);
            *(ptr_u *)v30 = v32;
            v33 = a2->f0x58_32;
            if (__builtin_expect(!!(v33 == 0), 0)) {
                v34 = v33;
            } else {
                v34 = a2->f0x50_64;
            }
            memcpy(v32, ((void *)(v34)), v33);
            *(uint16_u *)(*(uint64_u *)v30 + (a2->f0x58_32 & 0xfffffffe)) = 0;
            return;
        }
        *(uint64_u *)v30 = 0;
        return;
    case 6:
        if ((a2->f0x1a_8 & 0x20) != 0) {
            if ((uint32_t)sub_1411cc4e0(a2) != 2) {
                return;
            }
            v35 = a2->f0x50_64;
            v36 = (v35 == 0) | (a2->f0x58_32 == 0);
            v37 = (void *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16));
            *(uint16_u *)(((char *)(v37)) + 8) = 0;
            if (v36 != 0) {
                return;
            }
            v38 = wcslen(((void *)(v35)));
            sub_1428d4e80(((struct s_140123730_33 *)(v37)), ((void *)(v35)), (uint32_t)v38); return;
        }
        v39 = a3 + v1->f0x10_64;
        v40 = *(uint64_u *)v39;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
        *(uint32_u *)(v39 + 8) = 0;
        *(uint64_u *)v39 = 0;
        return;
    case 7: case 9:
        if (a2->f0x58_32 == 0) {
            v41 = 0;
        } else {
            v41 = a2->f0x50_64;
        }
        v42 = v1->f0x10_64;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v41,   &v43);
        *(uint32_u *)(a3 + v42) = v43;
        return;
    case 8:
        if (a2->f0x58_32 == 0) {
            v44 = 0;
        } else {
            v44 = a2->f0x50_64;
        }
        v42 = v1->f0x10_64;
        v43 = sub_144fc1290(1, ((void *)(v44)));
        *(uint32_u *)(a3 + v42) = v43;
        return;
    case 10:
        if (__builtin_expect(!!(a2->f0x58_32 == 0), 0)) {
            v45 = 0;
        } else {
            v45 = a2->f0x50_64;
        }
        v46 = sub_140115aa0(((void *)(v45)), 0);
        v47 = v1->f0x10_64;
        break;
    case 11:
        if (a2->f0x58_32 == 0) {
            v48 = 0;
        } else {
            v48 = a2->f0x50_64;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(v1->f0x22_8, v48,   &v49);
        sub_14554ae00(*(uint8_t *)(a1->f0x8_64 + 34), (uint32_t)v49, v48);
        *(uint32_u *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16)) = v49;
        return;
    case 12:
        if (a2->f0x58_32 == 0) {
            v50 = 0;
        } else {
            v50 = a2->f0x50_64;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(v1->f0x22_8, v50,   &v46);
        v47 = *(uint64_u *)(a1->f0x8_64 + 16);
        break;
    case 13:
        if (a2->f0x58_32 == 0) {
            v51 = 0;
        } else {
            v51 = a2->f0x50_64;
        }
        v52 = sub_1428d4c90(((void *)(v51)));
        *(uint16_u *)(a3 + v1->f0x10_64) = v52;
        return;
    case 14:
        if (__builtin_expect(!!(a2->f0x58_32 == 0), 0)) {
            v53 = 0;
        } else {
            v53 = a2->f0x50_64;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(v1->f0x22_8, v53,   &v54);
        sub_144fd8e70(*(uint8_t *)(a1->f0x8_64 + 34), v54, v53);
        *(uint64_u *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16)) = v54;
        return;
    case 15:
        if (a2->f0x58_32 == 0) {
            v55 = 0;
        } else {
            v55 = a2->f0x50_64;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(v1->f0x22_8, v55,   &v56);
        *(uint64_u *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16)) = v56;
        return;
    default:
        __unreachable();
    }
    *(uint32_u *)(a3 + v47) = v46;
    return;
}

void class_1465a13c0::vf1(struct s_1419f72f0_32 *a2, uint64_t a3)
{
    struct s_144063840_33 *v1, *v38;
    uint8_t v2, v19;
    void *v3, *v9, *v11, *v12, *v15, *v20, *v22, *v23, *v29, *v31, *v32;
    uint64_t v4, v6, v8, v10, v14, v21, v25, v30, v35, v36, v37, v39;
    uint32_t v5, v7, v13, v17, v18, v24, v27, v28, v33;
    bool v16;
    struct s_144063840_34 *v26;
    struct s_144063840_36 *v34;
    uint64_t local_78;
    uint8_t local_70[48];

    v1 = (struct s_144063840_33 *)this->f0x8_64;
    v2 = v1->f0x1d_8;
    if (v2 > 6) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (void *)sub_144e699b0(((struct s_144e699b0_0 *)(v1)));
        if (v3 != NULL) {
            v4 = sub_144f836d0(v1, ((void *)(a3)));
            VCALL(v3, 2)(v3, a2, v4); return;
        }
        break;
    case 1: case 2:
        v5 = a2->f0x4_32;
        v6 = v1->f0x10_64;
        v7 = (v5 >> 5) & 0x3f;
        if (v7 == 0) {
            v8 = 0;
            *(uint64_u *)(a3 + v6) = v8;
            return;
        }
        v9 = ((char *)((void *)a2)) + ((uint64_t)(v5 & 0x1f) << 2);
        v10 = (uint64_t)v9 + ((uint64_t)v7 << 2) + 8;
        v11 = ((char *)(v9)) + 8;
        for (;;) {
            v12 = ((char *)(v11)) + 4;
            if (*(uint32_u *)v11 == 0xbb95f893) break;
            v11 = v12;
            do {
                v13 = *(uint32_u *)v11;
                v11 = ((char *)(v11)) + 4;
            } while ((~((0x1010100 - v13) | v13) & 0x80808080) == 0);
            if ((uint64_t)v11 == v10) {
                v8 = 0;
                *(uint64_u *)(a3 + v6) = v8;
                return;
            }
        }
        if (v2 != 2) {
            if ((uint32_t)strcmp(v12, ((void *)("NULL"))) == 0) {
                v8 = 0;
                *(uint64_u *)(a3 + v6) = v8;
                return;
            }
        }
        v8 = ((fn_t)v1->f0x2c_64)(v12);
        *(uint64_u *)(a3 + v6) = v8;
        return;
    case 3: case 4: case 6:
        v14 = sub_144f836d0(v1, ((void *)(a3)));
        v15 = (void *)sub_144e699b0(((struct s_144e699b0_0 *)(v1)));
        local_78 = (uint64_t)v15;
        v16 = v14 == 0;
        if (((a2 == NULL) | v16) == 0) {
            v17 = a2->f0x4_32;
            v18 = (v17 >> 5) & 0x3f;
            if (v18 == 0) {
                v19 = v2;
                goto L_b31;
            }
            v20 = ((char *)((void *)a2)) + ((uint64_t)(v17 & 0x1f) << 2);
            v21 = (uint64_t)v20 + ((uint64_t)v18 << 2) + 8;
            v22 = ((char *)(v20)) + 8;
            for (;;) {
                v23 = ((char *)(v22)) + 4;
                if (*(uint32_u *)v22 == 0x3165b05d) break;
                v22 = v23;
                do {
                    v24 = *(uint32_u *)v22;
                    v22 = ((char *)(v22)) + 4;
                } while ((~((0x1010100 - v24) | v24) & 0x80808080) == 0);
                if ((uint64_t)v22 == v21) goto L_b29;
            }
            v25 = sub_144fc2280(v23, 0);
            v26 = (struct s_144063840_34 *)sub_14019ae30(v1, ((void *)(v14)));
            if (v26->f0x68_32 != (uint32_t)v25) {
                ((struct class_14659fed0 *)((struct class_14659fed0 *)local_70))->ctor(1);
                sub_144fc5a80(((struct class_146307100 *)(local_70)), ((void *)(v14)), ((struct class_14659e650 *)(v26)));
                sub_144d9c130(v14);
                sub_144f836a0(*(uint64_u *)(this->f0x8_64 + 16), a3, 0);
                goto L_b37;
            }
        }
    L_b29:
        if (v16) goto L_b37;
        v1 = (struct s_144063840_33 *)this->f0x8_64;
        v19 = v1->f0x1d_8;
    L_b31:
        if ((uint8_t)sub_144f836b0(v19, 0) != 0) {
            v15 = (void *)sub_14019ae30(v1, ((void *)(v14)));
            local_78 = (uint64_t)v15;
        }
        VCALL(v15, 2)(v15, a2, v14);
        break;
    case 5:
        v27 = a2->f0x4_32;
        v28 = (v27 >> 5) & 0x3f;
        if (v28 == 0) {
            return;
        }
        v6 = v1->f0x10_64;
        v29 = ((char *)((void *)a2)) + ((uint64_t)(v27 & 0x1f) << 2);
        v30 = (uint64_t)v29 + ((uint64_t)v28 << 2) + 8;
        v31 = ((char *)(v29)) + 8;
        for (;;) {
            v32 = ((char *)(v31)) + 4;
            if (*(uint32_u *)v31 == 0xbb95f893) break;
            v31 = v32;
            do {
                v33 = *(uint32_u *)v31;
                v31 = ((char *)(v31)) + 4;
            } while ((~((0x1010100 - v33) | v33) & 0x80808080) == 0);
            if ((uint64_t)v31 == v30) {
                return;
            }
        }
        if (__builtin_expect(!!((uint32_t)strcmp(v32, ((void *)("NULL"))) != 0), 1)) {
            v34 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
            if ((*(uint8_t *)((v34 != NULL ? (uint64_t)v34 : *(uint64_u *)&g_14abcd240 + 104) + 20) & 0x10) == 0) {
                v35 = v1->f0x3c_64;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v32,   &v36);
                v8 = ((fn_t)v35)((uint32_t)v36);
                *(uint64_u *)(a3 + v6) = v8;
                return;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v32,   &v37);
            *(uint32_u *)(a3 + v6) = v37;
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b37:
    v14 = sub_144063fe0(this, a2, &local_78);
    v38 = (struct s_144063840_33 *)this->f0x8_64;
    v39 = v38->f0x10_64;
    if (__builtin_expect(!!(v38->f0x1d_8 != 6), 0)) {
        sub_144f836a0(v39, a3, ((void *)(v14)));
    } else {
        sub_1400f25d0(v39, a3, ((void *)(v14)));
    }
    if (v14 == 0) {
        return;
    }
    v15 = (void *)local_78;
    VCALL(v15, 2)(v15, a2, v14);
    return;
}

uint64_t class_1465a13c0::vf2(struct s_140055dd0_32 *a2, uint64_t a3)
{
    struct s_144063ba0_33 *v1, *v7, *v15, *v17, *v23;
    uint8_t v2, v12;
    struct s_144063ba0_36 *v3;
    uint64_t v4, v5, v9, v16, v18, v21, v22;
    struct s_144063ba0_35 *v6;
    void *v8, *v10, *v19;
    struct s_144063ba0_34 *v11;
    uint32_t v13;
    struct s_144063ba0_39 *v14;
    struct s_144063ba0_38 *v20;
    uint64_t local_70;
    uint8_t local_68[48];

    v1 = (struct s_144063ba0_33 *)this->f0x8_64;
    v2 = v1->f0x1d_8;
    if (v2 > 6) {
        return v2;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (struct s_144063ba0_36 *)((void * (*)(FD_ANYARGS))sub_144e699b0)(v1, 96);
        if (v3 != NULL) {
            v4 = sub_144f836d0(v1, ((void *)(a3)));
            return VCALL(v3, 3)(v3, a2, v4);
        }
        break;
    case 1: case 2:
        v5 = v1->f0x10_64;
        v6 = (struct s_144063ba0_35 *)sub_14044fdf0(a2, ((void *)("ref")));
        if (v6 != NULL) {
            v7 = (struct s_144063ba0_33 *)this->f0x8_64;
            v8 = (void *)v6->f0x8_64;
            if (v7->f0x1d_8 != 2) {
                if ((uint32_t)strcmp(v8, ((void *)("NULL"))) == 0) {
                    v3 = NULL;
                    *(ptr_u *)(a3 + v5) = v3;
                    return (uint64_t)v3;
                }
            }
            v3 = (struct s_144063ba0_36 *)((fn_t)v7->f0x2c_64)(v8);
            *(ptr_u *)(a3 + v5) = v3;
            return (uint64_t)v3;
        }
        v3 = NULL;
        *(ptr_u *)(a3 + v5) = v3;
        break;
    case 3: case 4: case 6:
        v9 = sub_144f836d0(v1, ((void *)(a3)));
        v10 = (void *)sub_144e699b0(((struct s_144e699b0_0 *)(v1)));
        local_70 = (uint64_t)v10;
        if (__builtin_expect(!!(((a2 == NULL) | (v9 == 0)) != 0), 0)) {
            if (v9 != 0) goto L_b23;
        } else {
            v11 = (struct s_144063ba0_34 *)sub_14044fdf0(a2, ((void *)("type")));
            if (v11 == NULL) goto L_b23;
            v12 = v11->f0x10_8;
            if (v12 == 1) {
                v13 = v11->f0x8_32;
            } else if (v12 != 0) {
                v13 = 0;
            } else {
                v13 = (uint32_t)sub_144fc2280(((void *)(v11->f0x8_64)), 0);
            }
            v14 = (struct s_144063ba0_39 *)sub_14019ae30(((struct s_14004bc60_32 *)(this->f0x8_64)), ((void *)(v9)));
            if (v14->f0x68_32 == v13) goto L_b23;
            ((struct class_14659fed0 *)((struct class_14659fed0 *)local_68))->ctor(1);
            sub_144fc5a80(((struct class_146307100 *)(local_68)), ((void *)(v9)), ((struct class_14659e650 *)(v14)));
            sub_144d9c130(v9);
            v15 = (struct s_144063ba0_33 *)this->f0x8_64;
            v16 = v15->f0x10_64;
            if (v15->f0x1d_8 != 6) {
                sub_144f836a0(v16, a3, 0);
            } else {
                sub_1400f25d0(v16, a3, 0);
            }
        }
        v9 = sub_144063e70(this, a2, &local_70);
        v17 = (struct s_144063ba0_33 *)this->f0x8_64;
        v18 = v17->f0x10_64;
        if (v17->f0x1d_8 != 6) {
            sub_144f836a0(v18, a3, ((void *)(v9)));
            v3 = (struct s_144063ba0_36 *)v9;
        } else {
            v3 = (struct s_144063ba0_36 *)sub_1400f25d0(v18, a3, ((void *)(v9)));
        }
        if (v9 != 0) {
            v10 = (void *)local_70;
            v3 = (struct s_144063ba0_36 *)VCALL(v10, 3)(v10, a2, v9);
        }
        break;
    case 5:
        v5 = v1->f0x10_64;
        v3 = (struct s_144063ba0_36 *)sub_14044fdf0(a2, ((void *)("ref")));
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v19 = (void *)v3->f0x8_64;
        v3 = (struct s_144063ba0_36 *)strcmp(v19, ((void *)("NULL")));
        if ((uint32_t)(uint64_t)v3 != 0) {
            v20 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
            if ((*(uint8_t *)((v20 != NULL ? (uint64_t)v20 : *(uint64_u *)&g_14abcd240 + 104) + 20) & 0x10) == 0) {
                v21 = *(uint64_u *)(this->f0x8_64 + 60);
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v19,   &v22);
                v3 = (struct s_144063ba0_36 *)((fn_t)v21)((uint32_t)v22);
                *(ptr_u *)(a3 + v5) = v3;
                return (uint64_t)v3;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v19,   &v3);
            *(uint32_u *)(a3 + v5) = (uint32_t)(uint64_t)v3;
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v3;
L_b23:
    v23 = (struct s_144063ba0_33 *)this->f0x8_64;
    if ((uint8_t)sub_144f836b0(v23->f0x1d_8, 0) == 0) {
        v3 = (struct s_144063ba0_36 *)VCALL(v10, 3)(v10, a2, v9);
        return (uint64_t)v3;
    }
    v10 = (void *)sub_14019ae30(v23, ((void *)(v9)));
    local_70 = (uint64_t)v10;
    v3 = (struct s_144063ba0_36 *)VCALL(v10, 3)(v10, a2, v9);
    return (uint64_t)v3;
}

uint64_t sub_144063e70(struct s_144063e70_0 *a1, struct s_144063e70_1 *a2, void *a3)
{
    bool v1, v3;
    uint8_t v2, v4, v7, v15;
    uint32_t v5, v8;
    struct s_144063e70_33 *v6;
    void *v9;
    struct s_144063e70_32 *v10;
    struct s_144063e70_34 *v11, *v13;
    struct s_144063e70_35 *v12;
    uint64_t v14, v16;

    v1 = a3 == NULL;
    if (!v1) {
        *(uint64_u *)a3 = ((uint64_u)(sub_144e699b0(((struct s_144e699b0_0 *)(a1->f0x8_64)))));
    }
    v2 = *(uint8_t *)(a1->f0x8_64 + 29);
    if (__builtin_expect(!!(v2 > 6), 0)) {
        return 0;
    }
    if (!(((uint32_t)88 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = a2 == NULL;
    if (v3) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (struct s_144063e70_33 *)sub_14044fdf0(a2, ((void *)("type")));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v7 = v6->f0x10_8;
            v4 = 1;
            if (v7 == 1) {
                v8 = v6->f0x8_32;
                if (v8 == 0x209f39e2) {
                    return 0;
                }
                sub_144da8040(30, v8);
                v5 = v8;
            } else if (v7 != 0) {
                v5 = 0;
            } else {
                v9 = (void *)v6->f0x8_64;
                if ((uint32_t)strcmp(v9, ((void *)("NULL"))) == 0) {
                    return 0;
                }
                v5 = (uint32_t)sub_144fc2280(v9, 0);
            }
        }
    }
    v10 = (struct s_144063e70_32 *)a1->f0x8_64;
    v11 = (struct s_144063e70_34 *)sub_144e699b0(((struct s_144e699b0_0 *)(v10)));
    if (v10->f0x1d_8 != 4) {
        if ((v3 | v4) == 0 && a2->f0x48_64 == 0) {
            return 0;
        }
        if (v5 != 0) {
            v12 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
            v13 = (struct s_144063e70_34 *)sub_144e95f70(v12->f0x48_32, ((void *)(v12->f0x50_64)), v5);
            if (v13 != NULL) goto L_b21;
        }
        v14 = v10->f0x4c_64;
        v15 = (v14 == 0) | v3;
        if (v15 == 0) {
            return ((fn_t)v14)(a2, v15);
        }
        v13 = v11;
    L_b21:
        v11 = (uint8_t)sub_144d9f880(((struct class_14659e650 *)(v13)), v11) != 0 ? v13 : v11;
    }
    if ((v11->f0x78_8 & 0x10) != 0) {
        v16 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(v11)))));
        if (!v1) {
            *(ptr_u *)a3 = v11;
        }
    } else {
        v16 = 0;
    }
    return v16;
}

uint64_t sub_144063fe0(struct s_144063fe0_0 *a1, struct s_144063fe0_1 *a2, void *a3)
{
    bool v1, v4;
    struct s_144063fe0_32 *v2;
    uint8_t v3, v12, v18;
    uint32_t v5, v6, v11, v13;
    void *v7, *v9, *v10;
    uint64_t v8, v17, v19;
    struct s_144063fe0_33 *v14, *v16;
    struct s_144063fe0_34 *v15;

    v1 = a3 == NULL;
    if (!v1) {
        *(uint64_u *)a3 = ((uint64_u)(sub_144e699b0(((struct s_144e699b0_0 *)(a1->f0x8_64)))));
    }
    v2 = (struct s_144063fe0_32 *)a1->f0x8_64;
    v3 = v2->f0x1d_8;
    if (__builtin_expect(!!(v3 > 6), 0)) {
        return 0;
    }
    if (!(((uint32_t)88 >> ((uint32_t)v3 & 0x1f)) & 1)) {
        return 0;
    }
    v4 = a2 == NULL;
    if (!v4) {
        v5 = a2->f0x4_32;
        v6 = (v5 >> 5) & 0x3f;
        if (v6 != 0) {
            v7 = ((char *)((void *)a2)) + ((uint64_t)(v5 & 0x1f) << 2);
            v8 = (uint64_t)v7 + ((uint64_t)v6 << 2) + 8;
            v9 = ((char *)(v7)) + 8;
            do {
                v10 = ((char *)(v9)) + 4;
                if (*(uint32_u *)v9 == 0x3165b05d) {
                    if ((uint32_t)strcmp(v10, ((void *)("NULL"))) == 0) {
                        return 0;
                    }
                    v11 = (uint32_t)sub_144fc2280(v10, 0);
                    v12 = 1;
                    goto L_b11;
                }
                v9 = v10;
                do {
                    v13 = *(uint32_u *)v9;
                    v9 = ((char *)(v9)) + 4;
                } while ((~((0x1010100 - v13) | v13) & 0x80808080) == 0);
            } while ((uint64_t)v9 != v8);
        }
    }
    v12 = 0;
    v11 = 0;
L_b11:
    v14 = (struct s_144063fe0_33 *)sub_144e699b0(((struct s_144e699b0_0 *)(v2)));
    if (v3 != 4) {
        if ((v4 | v12) == 0 && (a2->f0x5_8 & 0x10) == 0) {
            return 0;
        }
        if (v11 != 0) {
            v15 = ((struct s_144063fe0_34 *)(*(ptr_u *)&g_14abcd240));
            v16 = (struct s_144063fe0_33 *)sub_144e95f70(v15->f0x48_32, ((void *)(v15->f0x50_64)), v11);
            if (v16 != NULL) goto L_b18;
        }
        v17 = v2->f0x54_64;
        v18 = (v17 == 0) | v4;
        if (v18 == 0) {
            return ((fn_t)v17)(a2, v18);
        }
        v16 = v14;
    L_b18:
        v14 = (uint8_t)sub_144d9f880(((struct class_14659e650 *)(v16)), v14) != 0 ? v16 : v14;
    }
    if ((v14->f0x78_8 & 0x10) != 0) {
        v19 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(v14)))));
        if (!v1) {
            *(ptr_u *)a3 = v14;
        }
    } else {
        v19 = 0;
    }
    return v19;
}

void sub_144064160(struct s_144064160_0 *a1, struct s_1440641c0_0 *a2, uint64_t a3)
{
    struct s_144064160_32 *v1;
    int32_t v2;
    void *v3, *v4, *v5;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = (struct s_144064160_32 *)a1->f0x8_64;
    v2 = (uint32_t)v1->f0x1c_8 - 17;
    if (__builtin_expect(!!(v2 > 7), 1)) {
        __trap("bp");
    }
    switch ((uint64_t)v2) {
    case 0: case 6:
        v3 = (void *)(a3 + v1->f0x10_64);
        sub_1440641c0(a2, v3); return;
    case 1: case 7:
        v4 = (void *)(a3 + v1->f0x10_64);
        sub_144064210(a2, v4); return;
    case 2: case 3: case 4:
        break;
    case 5:
        v5 = (void *)(a3 + v1->f0x10_64);
        sub_144064250(a2, v5); return;
    default:
        __unreachable();
    }
    __trap("bp");
}

uint64_t sub_1440641c0(struct s_1440641c0_0 *a1, void *a2)
{
    uint64_t v1;
    v256_t v2;

    v1 = sub_1411cc4e0(a1);
    if ((uint32_t)v1 != 16 && (uint32_t)v1 != 11) {
        return v1;
    }
    if (a1->f0x58_32 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x50_64;
    }
    v2 = *(v256_u *)v1;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(v1 + 32);
    *(v256_u *)a2 = v2;
    return v1;
}

void *sub_144064210(struct s_144064210_0 *a1, void *a2)
{
    void *v1;
    v256_t v2;

    sub_1411cc4e0(a1);
    if (a1->f0x58_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x50_64;
    }
    v2 = *(v256_u *)v1;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)a2 = v2;
    return v1;
}

void *sub_144064250(struct s_144064250_0 *a1, void *a2)
{
    void *v1;
    v256_t v2;

    sub_1411cc4e0(a1);
    if (a1->f0x58_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x50_64;
    }
    v2 = *(v256_u *)v1;
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)(v1)) + 16);
    *(v256_u *)a2 = v2;
    return v1;
}

void sub_144064290(struct s_144064290_0 *a1, struct s_14043b510_0 *a2, uint64_t a3)
{
    uint128_t xmm6;
    uint128_t xmm0;
    struct s_144064290_32 *v1;
    uint8_t v2;
    int32_t v3, v4;
    struct s_14043b460_1 *v5;
    uint64_t v6, v7, v8, v10;
    uint128_t v9, v11, v12, v13, v14, v15, v16;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144064290_32 *)a1->f0x8_64;
    v2 = v1->f0x1c_8;
    v3 = (uint64_t)v2 - 19;
    if (v3 >= 9) {
        v4 = (uint32_t)v2 - 35;
        if (__builtin_expect(!!(v4 > 5), 0)) {
            __trap("bp");
        }
        switch ((uint64_t)v4) {
        case 0:
            v5 = (struct s_14043b460_1 *)(a3 + v1->f0x10_64);
            v6 = 2;
            v7 = 2;
            sub_14043b460(a2, v5, v6, v7); return;
        case 1: case 2:
            v5 = (struct s_14043b460_1 *)(a3 + v1->f0x10_64);
            v6 = 4;
            v7 = 4;
            sub_14043b460(a2, v5, v6, v7); return;
        case 3: case 4:
            __trap("bp");
        case 5:
            v5 = (struct s_14043b460_1 *)(a3 + v1->f0x10_64);
            v6 = 3;
            v7 = 3;
            sub_14043b460(a2, v5, v6, v7); return;
        default:
            __unreachable();
        }
    }
    switch ((uint64_t)v3) {
    case 0:
        v5 = (struct s_14043b460_1 *)(a3 + v1->f0x10_64);
        v6 = 2;
        v7 = 4;
        sub_14043b460(a2, v5, v6, v7); return;
    case 1:
        v5 = (struct s_14043b460_1 *)(a3 + v1->f0x10_64);
        v6 = 3;
        v7 = 4;
        sub_14043b460(a2, v5, v6, v7); return;
    case 2:
        v5 = (struct s_14043b460_1 *)(a3 + v1->f0x10_64);
        v6 = 4;
        v7 = 4;
        sub_14043b460(a2, v5, v6, v7); return;
    case 3: case 4: case 5: case 6: case 7:
        __trap("bp");
    case 8:
        v8 = v1->f0x10_64;
        if ((uint8_t)sub_144064720(a2, 0x9303a5e5) != 0) {
            v9 = v_eq32x4(xmm0, xmm0);
        } else {
            v9 = 0;
        }
        v10 = a3 + v8;
        v11 = v_shuffle32x4(v9, *(uint128_u *)v10, 0, 5, 6, 7);
        *(uint128_t *)v10 = v11;
        if ((uint8_t)sub_144064720(a2, 0x80950108) != 0) {
            v12 = v_eq32x4(v9, v9);
        } else {
            v12 = 0;
        }
        v13 = v_shuffle32x4(v11, v12, 0, 5, 2, 3);
        *(uint128_t *)v10 = v13;
        if (__builtin_expect(!!((uint8_t)sub_144064720(a2, 0xb6606c9e) != 0), 0)) {
            v14 = v_eq32x4(v12, v12);
        } else {
            v14 = 0;
        }
        v15 = v_shuffle32x4(v13, v14, 0, 1, 6, 3);
        *(uint128_t *)v10 = v15;
        if ((uint8_t)sub_144064720(a2, 0x58a0b120) != 0) {
            v16 = v_eq32x4(xmm6, xmm6);
        } else {
            v16 = 0;
        }
        *(uint128_t *)v10 = v_shuffle32x4(v15, v16, 0, 1, 2, 7);
        return;
    default:
        __unreachable();
    }
}

void sub_144064430(struct s_144064430_0 *a1, void *a2, uint64_t a3)
{
    uint128_t xmm6;
    struct s_144064430_32 *v1;
    int8_t v2;
    uint32_t v3, v17;
    uint64_t v4, v5, v6, v9, v10, v13, v18;
    uint128_t v7, v8, v11, v12, v14, v15, v16;
    uint8_t local_38[12];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144064430_32 *)a1->f0x8_64;
    v2 = v1->f0x1c_8;
    v3 = (uint64_t)v2 - 19;
    if (__builtin_expect(!!(v3 < 9), 1)) {
        switch ((uint64_t)v3) {
        case 0:
            sub_1420ac6c0(a2, local_38);
            v4 = (uint64_t)local_38;
            *(uint128_t *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16)) = *(uint128_t *)v4;
            return;
        case 1:
            sub_1420ac710(a2, local_38);
            v4 = (uint64_t)local_38;
            *(uint128_t *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16)) = *(uint128_t *)v4;
            return;
        case 2:
            sub_1420ac790(a2, local_38);
            v4 = (uint64_t)local_38;
            *(uint128_t *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16)) = *(uint128_t *)v4;
            return;
        case 3: case 4: case 5: case 6: case 7:
            break;
        case 8:
            v5 = v1->f0x10_64;
            v6 = ((uint64_t (*)(FD_ANYARGS))sub_1409d4bc0)(a2, &g_146778eee,   &v7);
            if ((uint8_t)v6 != 0) {
                v8 = v_eq32x4(v7, v7);
            } else {
                v8 = 0;
            }
            v9 = a3 + v5;
            *(uint128_t *)v9 = v_shuffle32x4(v8, *(uint128_u *)v9, 0, 5, 6, 7);
            v10 = ((uint64_t (*)(FD_ANYARGS))sub_1409d4bc0)(a2, &g_1467789e4,   &v11);
            if ((uint8_t)v10 != 0) {
                v12 = v_eq32x4(v11, v11);
            } else {
                v12 = 0;
            }
            *(uint128_t *)v9 = v_shuffle32x4(v12, *(uint128_u *)v9, 4, 1, 6, 7);
            v13 = ((uint64_t (*)(FD_ANYARGS))sub_1409d4bc0)(a2, &g_1467783f3,   &v14);
            if ((uint8_t)v13 != 0) {
                v15 = v_eq32x4(v14, v14);
            } else {
                v15 = 0;
            }
            *(uint128_t *)v9 = v_shuffle32x4(v15, *(uint128_u *)v9, 4, 5, 2, 7);
            if ((uint8_t)sub_1409d4bc0(a2, ((void *)(&g_14677955b))) != 0) {
                v16 = v_eq32x4(xmm6, xmm6);
            } else {
                v16 = 0;
            }
            *(uint128_t *)v9 = v_shuffle32x4(v16, *(uint128_u *)v9, 4, 5, 6, 3);
            return;
        default:
            __unreachable();
        }
    } else {
        v17 = (uint32_t)v2 - 35;
        if (__builtin_expect(!!(v17 > 5), 1)) {
            __trap("bp");
        }
        switch ((uint64_t)v17) {
        case 0:
            sub_14044f620(a2, local_38);
            *(uint64_u *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16)) = *(uint64_u *)local_38;
            return;
        case 1:
            sub_1420ac790(a2, local_38);
            v4 = (uint64_t)local_38;
            *(uint128_t *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16)) = *(uint128_t *)v4;
            return;
        case 2:
            sub_144064680(a2, local_38);
            v4 = (uint64_t)local_38;
            *(uint128_t *)(a3 + *(uint64_u *)(a1->f0x8_64 + 16)) = *(uint128_t *)v4;
            return;
        case 3: case 4:
            break;
        case 5:
            sub_144064610(a2, ((struct s_14005d3e0_0 *)(local_38)));
            v18 = a3 + *(uint64_u *)(a1->f0x8_64 + 16);
            *(uint64_u *)v18 = *(uint64_u *)local_38;
            *(uint32_u *)(v18 + 8) = *(uint32_u *)&local_38[8];
            return;
        default:
            __unreachable();
        }
    }
    __trap("bp");
}

void sub_144064610(void *a1, struct s_144064610_1 *a2)
{
    uint128_t v1, v3, v4;
    float v2;

    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_1467783f3,   &v1);
    v2 = (float)as_f64((uint64_t)v1);
    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_1467789e4,   &v3);
    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_146778eee,   &v4);
    a2->f0x0_64 = v_fconvert64to32x2(insert128(v4, (uint64_t)v3, 64, 64));
    a2->f0x8_f32 = v2;
    return;
}

void sub_144064680(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;

    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_146778eee,   &v1);
    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_1467789e4,   &v2);
    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_1467783f3,   &v3);
    ((uint64_t (*)(FD_ANYARGS))sub_14044f670)(a1, &g_14677955b,   &v4);
    *(uint128_t *)a2 = v_fconvert64to32x4(concat256_128(v_shuffle64x2(v3, v4, 0, 2), v_shuffle64x2(v1, v2, 0, 2)));
    return;
}

int8_t sub_144064720(struct s_144064720_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v7;
    void *v3;
    uint64_t v4;
    struct s_144064720_32 *v5, *v6;
    uint8_t v8, v9;

    v1 = a1->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((char *)((void *)a1)) + ((uint64_t)(v1 & 0x1f) << 2);
    v4 = (uint64_t)v3 + ((uint64_t)v2 << 2) + 8;
    v5 = ((struct s_1400554e0_0 *)(((char *)(v3)) + 8));
    for (;;) {
        if (v5->f0x0_32 == a2) break;
        v6 = ((struct s_1400554e0_0 *)(((char *)((void *)v5)) + 4));
        for (;;) {
            v7 = v6->f0x0_32;
            if ((~((0x1010100 - v7) | v7) & 0x80808080) == 0) {
                v6 = ((struct s_1400554e0_0 *)(((char *)((void *)v6)) + 4));
            } else {
                break;
            }
        }
        if ((uint64_t)&v6->f0x4_8 == v4) {
            return 0;
        }
        v5 = ((struct s_1400554e0_0 *)(((char *)((void *)v6)) + 4));
    }
    v8 = v5->f0x4_8;
    v9 = 1;
    if (v8 == 49 || v8 == 84 || v8 == 116) {
        return v9;
    }
    return 0;
}

struct class_14659e6c0 *class_14659e6c0::deleting_dtor(uint32_t a2)
{
    this->deleting_dtor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_14659e6c0::vf1(struct s_1420ac830_0 *a2, uint64_t a3)
{
    uint128_t xmm0;
    struct s_1440647c0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6, v8, v11;
    uint128_t v7, v9, v10, v12, v13;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1440647c0_32 *)this->f0x8_64;
    v2 = v1->f0x1c_8;
    if (v2 > 33) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = sub_14405c5c0(a2);
        *(uint8_t *)(a3 + v1->f0x10_64) = v3;
        break;
    case 1: case 2:
        v4 = sub_144061d50(a2);
        *(uint8_t *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v4;
        break;
    case 3: case 4:
        v5 = sub_144061d50(a2);
        *(uint16_u *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v5;
        break;
    case 5: case 6:
        v6 = sub_144061d50(a2);
        *(uint32_u *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v6;
        break;
    case 7:
        v7 = sub_1420ac830(a2);
        *(uint32_u *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v7;
        break;
    case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 27:
        break;
    case 25:
        v8 = v1->f0x10_64;
        v9 = (uint32_t)sub_1420ac830(a2);
        *(uint128_t *)(a3 + v8) = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        break;
    case 26:
        if ((uint8_t)sub_14405c5c0(a2) != 0) {
            v10 = v_eq32x4(xmm0, xmm0);
        } else {
            v10 = 0;
        }
        *(uint128_t *)(a3 + v1->f0x10_64) = v10;
        break;
    case 28: case 29:
        v11 = (int32_t)sub_144061d50(a2);
        *(uint64_u *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v11;
        break;
    case 30:
        __unknown("unlifted vcvtps2ph",   sub_1420ac830(a2),   &v12);
        *(uint16_u *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v12;
        break;
    case 31: case 32:
        v11 = sub_14405c640(a2);
        *(uint64_u *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v11;
        break;
    case 33:
        ((void (*)(FD_ANYARGS))sub_14405c700)(a2,   &v13);
        *(uint64_u *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v13;
        break;
    default:
        __unreachable();
    }
    return;
}

void class_14659e6c0::vf2(void *a2, uint64_t a3)
{
    struct s_144064910_32 *v1, *v16;
    uint8_t v2;
    uint64_t v3, v4, v5, v6, v8, v11, v14;
    uint128_t v7, v9, v10, v12, v13, v15, v17, v18;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144064910_32 *)this->f0x8_64;
    v2 = v1->f0x1c_8;
    if (v2 > 33) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = sub_1409d4bb0(a2);
        *(uint8_t *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v3;
        break;
    case 1: case 2:
        v4 = sub_14013e320(a2);
        *(uint8_t *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v4;
        break;
    case 3: case 4:
        v5 = sub_14013e320(a2);
        *(uint16_u *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v5;
        break;
    case 5: case 6:
        v6 = sub_14013e320(a2);
        *(uint32_u *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v6;
        break;
    case 7:
        ((void (*)(FD_ANYARGS))sub_1420ac0a0)(a2,   &v7);
        *(float_u *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = (float)as_f64((uint64_t)v7);
        break;
    case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 27:
        break;
    case 25:
        v8 = v1->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_1420ac0a0)(a2,   &v9);
        v10 = (uint128_t)as_u32((float)as_f64((uint64_t)v9));
        *(uint128_t *)(a3 + v8) = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        break;
    case 26:
        v11 = ((uint64_t (*)(FD_ANYARGS))sub_1409d4bb0)(a2,   &v12);
        if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
            v13 = v_eq32x4(v12, v12);
        } else {
            v13 = 0;
        }
        *(uint128_t *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v13;
        break;
    case 28: case 29:
        v14 = (int32_t)sub_14013e320(a2);
        *(uint64_u *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v14;
        break;
    case 30:
        ((void (*)(FD_ANYARGS))sub_1420ac0a0)(a2,   &v15);
        v16 = (struct s_144064910_32 *)this->f0x8_64;
        __unknown("unlifted vcvtps2ph",   insert128(v15, as_u32((float)as_f64((uint64_t)v15)), 0, 32),   &v17);
        *(uint16_u *)(a3 + v16->f0x10_64) = v17;
        break;
    case 31: case 32:
        v14 = sub_14013e320(a2);
        *(uint64_u *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v14;
        break;
    case 33:
        ((void (*)(FD_ANYARGS))sub_1420ac0a0)(a2,   &v18);
        *(uint64_u *)(a3 + *(uint64_u *)(this->f0x8_64 + 16)) = v18;
        break;
    default:
        __unreachable();
    }
    return;
}

void class_14659e6c0::deleting_dtor_2()
{
    this->vt = ((struct class_14659e6c0_vtbl *)((void *)&g_14659e6c0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14659e690 *)((struct class_14659e690 *)this))->dtor(); return;
}
