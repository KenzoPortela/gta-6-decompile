#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2050.h"
#include "americas/src/sub_story/game/network/network_1406b1d50.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141338a10.h"
#include "americas/src/sub_story/game/network/network_14214f730.h"
#include "americas/src/sub_story/game/network/network_14214f850.h"
#include "americas/src/sub_story/game/camera/camera_1433f6870.h"
#include "americas/src/sub_story/game/camera/camera_1433f69a0.h"
#include "americas/src/sub_story/game/vfx/vfx_144cd5fc0.h"
#include "americas/src/sub_story/game/task/ai_14516bcf0.h"
#include "americas/src/sub_story/game/task/ai_1452f8e50.h"
#include "americas/src/sub_story/game/audio/audio_1455a77e0.h"
#include "americas/src/sub_story/game/network/network_1455d9f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56910.h"

void sub_14016c040(struct s_14016c040_0 *a1, uint128_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint8_t v1, v2, v3, v4, v6, v14, v17;
    uint64_t v5, v15, v18;
    uint32_t v7, v13, v16;
    struct s_140b24940_0 *v8;
    struct s_1433f6870_0 *v9;
    struct s_1433f69a0_0 *v10;
    struct s_14214f730_1 *v11;
    struct s_14016c040_32 *v12;
    uint32_t local_52c;
    uint8_t local_528[1257];

    v1 = a1->f0x5aa_8;
    v2 = v1 & 0xef;
    v3 = v2;
    a1->f0x5aa_8 = v2;
    if ((v1 & 1) != 0) {
        return;
    }
    if ((v1 & 4) != 0) {
        if (a1->f0x330_32 == 0) {
            sub_144cd6000(a1);
            sub_140b2d5b0(a1);
            sub_140b2d530(((struct s_140b2d530_0 *)(a1)));
            sub_140b2d4b0(a1);
            sub_140b2d4d0(a1);
            v3 = a1->f0x5aa_8;
        }
        v4 = v3 & 0xfb;
        a1->f0x5aa_8 = v4;
        v3 = v4;
    }
    if (a1->f0x330_32 == 0) {
        return;
    }
    v5 = a7;
    v6 = a5;
    a1->f0x5aa_8 = v3 | 2;
    *(uint32_u *)&local_528[96] = 0;
    *(uint32_u *)&local_528[200] = 0;
    *(uint32_u *)&local_528[304] = 0;
    *(uint32_u *)&local_528[408] = 0;
    *(uint32_u *)&local_528[512] = 0;
    *(uint32_u *)&local_528[616] = 0;
    *(uint32_u *)&local_528[720] = 0;
    *(uint32_u *)&local_528[824] = 0;
    *(uint32_u *)&local_528[928] = 0;
    *(uint32_u *)&local_528[1032] = 0;
    *(uint64_u *)&local_528[1040] = 0;
    *(uint32_u *)&local_528[1048] = 0;
    *(uint64_u *)&local_528[1064] = 0;
    sub_1452f8e50(a1, ((struct s_1452f8e50_1 *)(local_528)), a2, *(uint32_u *)a3, a4, v5, v6);
    if ((a1->f0x5aa_8 & 8) != 0) {
        sub_144cd6000(a1);
        v7 = a1->f0x330_32 - 1;
        if (v7 <= 3) {
            switch ((uint64_t)v7) {
            case 0:
                a1->f0x5aa_8 = (a1->f0x5aa_8 & 0xdf) | ((a1->f0x334_32 == 0xab7c13b3) << 5);
                break;
            case 1:
                v8 = ((struct class_1464011d0 *)(*(ptr_u *)&g_14abc3ad0));
                local_52c = a1->f0x334_32;
                a1->f0x318_64 = ((uint64_t)(((struct class_1464011d0 *)(v8))->sub_140b24940(&local_52c)));
                sub_141338a10(a1, ((struct s_1402a2560_1 *)(local_528)));
                break;
            case 2:
                v9 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14abbe948));
                local_52c = a1->f0x334_32;
                a1->f0x318_64 = ((struct class_146400e40 *)(v9))->sub_1433f6870(&local_52c);
                break;
            case 3:
                v10 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14abbe950));
                local_52c = a1->f0x334_32;
                v11 = (struct s_14214f730_1 *)((struct class_146400f10 *)(v10))->sub_1433f69a0(&local_52c);
                a1->f0x318_64 = (uint64_t)v11;
                if (v11 != NULL) {
                    sub_14214f730(((struct s_14214f730_0 *)(a1)), v11);
                }
                sub_14516bcf0(((struct s_14516bcf0_0 *)(a1)), ((struct s_1402a2610_1 *)(local_528)));
                break;
            default:
                __unreachable();
            }
        }
        a1->f0x5aa_8 = a1->f0x5aa_8 & 0xf7;
    }
    v12 = (struct s_14016c040_32 *)a8;
    v13 = a1->f0x330_32 - 1;
    if (v13 <= 3) {
        switch ((uint64_t)v13) {
        case 0:
            sub_1406b1d50(a1, ((struct s_144cd6540_1 *)(a6)), ((struct s_1406b1d50_2 *)(local_528)));
            *(uint32_u *)a3 = *(uint32_u *)&local_528[1244];
            if (*(uint64_u *)&local_528[1040] != 0 || *(int32_u *)&local_528[1032] > 0) {
                v14 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_14214f850)(a1,   &v15);
                v14 = (uint8_t)v15 << 2;
            }
            a1->f0x5ae_8 = (a1->f0x5ae_8 & 0xfb) | v14;
            break;
        case 1:
            *(uint8_t *)&local_528[1256] = a1->f0x318_64 != 0;
            break;
        case 2:
            sub_144cd60a0(((struct s_144cd60a0_0 *)(a1)), ((struct s_144cd60a0_1 *)(local_528)));
            break;
        case 3:
            sub_14516bcf0(((struct s_14516bcf0_0 *)(a1)), ((struct s_1402a2610_1 *)(local_528)));
            *(uint8_t *)&local_528[1256] = a1->f0x318_64 != 0;
            break;
        default:
            __unreachable();
        }
    }
    if (v12 != NULL) {
        v16 = v12->f0x22c_32;
        if (((uint8_t)v16 & 2) == 0) {
            v17 = v16;
        } else {
            sub_1402a2050(a1, ((char *)((void *)v12)) + 260);
            v17 = v12->f0x22c_32;
        }
        if ((v17 & 4) != 0) {
            sub_1413392e0(a1, ((struct s_1400542f0_0 *)(((char *)((void *)v12)) + 112)));
            v17 = v12->f0x22c_32;
        }
        if ((v17 & 0x10) != 0) {
            sub_141339340(a1, ((char *)((void *)v12)) + 212);
        }
    }
    sub_1455d9f10(a1);
    if ((a1->f0x5aa_8 & 0x20) == 0) {
        sub_1455a77e0(((struct s_14383a250_0 *)(a1)), ((struct s_1455a77e0_1 *)(local_528)));
    }
    if (a1->f0x330_32 == 2) {
        ((void (*)(FD_ANYARGS))sub_14214f850)(a1,   &v18);
        a1->f0x5ae_8 = (a1->f0x5ae_8 & 0xfb) | ((uint8_t)v18 << 2);
    }
    if (*(uint8_t *)&local_528[1256] == 0) {
        a1->f0x5ac_8 = a1->f0x5ac_8 & 0xbf;
    }
    return;
}
