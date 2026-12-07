#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1427e1880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_141b50840.h"
#include "americas/src/sub_story/game/system/system_141b50880.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a900.h"
#include "americas/src/sub_story/game/scene/scene_1427e1810.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/network/network_145ab6390.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9b20.h"

int8_t class_1462ef660__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e1d90)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ef660__vf2(uint64_t a1, void *a2)
{
    sub_1427e1d90(a2);
    return a2;
}

uint64_t class_1462ef660::vf8()
{
    this->f0x24_32 = 0;
    sub_144ec8b40();
    return sub_141b50880(sub_140539010(), 10, 6.0f);
}

void class_1462ef660::vf14(float a2)
{
    uint64_t v1, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v20;
    v256_t v13;
    uint8_t local_485;
    uint8_t local_484[4];
    uint8_t local_480[44];
    uint8_t local_441[89];
    uint8_t local_3d9[89];
    uint8_t local_371[89];
    uint8_t local_318[44];
    uint8_t local_2d9[89];
    uint8_t local_271[89];
    uint8_t local_209[89];
    uint8_t local_1b0[388];

    if (this->f0x1c_8 != 1) {
        return;
    }
    sub_140019da0(this->f0x18_32, local_1b0);
    if (*(uint32_u *)local_1b0 != 0) {
        return;
    }
    v1 = sub_145ab6390(this->f0x20_32, &local_485);
    if (*(int32_u *)&g_1478ad3b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478ad3b0);
        v1 = (uint32_t)v1;
        if (*(uint32_u *)&g_1478ad3b0 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478ad378))->ctor(0xc67d7872);
            *(ptr_u *)&g_1478ad378 = (void *)&g_1465b5c40;
            *(uint32_u *)&g_1478ad3a8 = 30;
            *(uint8_t *)&g_1478ad3ac = 0;
            v2 = *(uint32_u *)&g_1478ad384;
            if ((*(uint64_u *)&g_1478ad398 | *(uint64_u *)&g_1478ad388) == 0) {
                v3 = *(uint32_u *)&g_1478ad380;
            } else {
                v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1478ad3a0))(&g_1478ad388);
            }
            *(uint32_u *)&g_1478ad3a8 = (uint32_t)sub_1451cce80(v3 + v2, 30);
            atexit(sub_1427e1d80);
            sub_1455db934(&g_1478ad3b0);
        }
    }
    if ((uint8_t)v1 == 0) {
        if (!(this->f0x24_f32 > (float)(int32_t)(*(uint32_u *)&g_1478ad3a8 * 1000))) {
            this->f0x24_f32 = a2 + this->f0x24_f32;
            return;
        }
        sub_145be9b20(((struct s_142208970_0 *)(local_480)));
        *(uint8_t *)&local_480[32] = 1;
        *(uint64_u *)&local_480[4] = 0x1500000098823c8d;
        v4 = (uint32_t)local_485 - 5;
        if (v4 <= 8) {
            switch ((uint64_t)v4) {
            case 0:
                *(uint32_u *)&local_480[4] = 0x7136a7e1;
                v5 = 0x15010000;
                *(uint32_u *)&local_480[8] = v5;
                break;
            case 1:
                *(uint32_u *)&local_480[4] = 0x7136a7e1;
                v6 = 0x15020000;
                *(uint32_u *)&local_480[8] = v6;
                break;
            case 2:
                v7 = 0x15030000;
                *(uint32_u *)&local_480[8] = v7;
                break;
            case 3: case 4:
                break;
            case 5:
                v8 = 0x15040000;
                *(uint32_u *)&local_480[8] = v8;
                break;
            case 6:
                *(uint32_u *)&local_480[4] = 0x7136a7e1;
                v9 = 0x15050000;
                *(uint32_u *)&local_480[8] = v9;
                break;
            case 7:
                *(uint32_u *)&local_480[4] = 0x7136a7e1;
                v10 = 0x15060000;
                *(uint32_u *)&local_480[8] = v10;
                break;
            case 8:
                *(uint32_u *)&local_480[4] = 0x7136a7e1;
                v11 = 0x15070000;
                *(uint32_u *)&local_480[8] = v11;
                break;
            default:
                __unreachable();
            }
        }
        v12 = this->f0x20_32;
        if (v12 == 5 || v12 == 0) {
            sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941);
        } else {
            sub_140019da0(*(uint32_u *)(this->f0x10_64 + 4), local_484);
            v13 = *(v256_u *)&local_480[12];
            v14 = *(uint64_u *)&local_441[73];
            *(v256_u *)local_318 = *(v256_u *)local_480;
            *(v256_u *)&local_318[12] = v13;
            if (v14 != 0) {
                ((fn_t)v14)((uint64_t)local_2d9 & 0xfffffffffffffff0, (uint64_t)local_441 & 0xfffffffffffffff0);
            }
            v15 = *(uint64_u *)&local_441[81];
            *(uint64_u *)&local_2d9[65] = *(uint64_u *)&local_441[65];
            *(uint64_u *)&local_2d9[73] = v14;
            v16 = *(uint64_u *)&local_3d9[73];
            *(uint64_u *)&local_2d9[81] = v15;
            if (v16 != 0) {
                ((fn_t)v16)((uint64_t)local_271 & 0xfffffffffffffff0, (uint64_t)local_3d9 & 0xfffffffffffffff0);
            }
            v17 = *(uint64_u *)&local_3d9[81];
            *(uint64_u *)&local_271[65] = *(uint64_u *)&local_3d9[65];
            *(uint64_u *)&local_271[73] = v16;
            v18 = *(uint64_u *)&local_371[73];
            *(uint64_u *)&local_271[81] = v17;
            if (v18 != 0) {
                ((fn_t)v18)((uint64_t)local_209 & 0xfffffffffffffff0, (uint64_t)local_371 & 0xfffffffffffffff0);
            }
            v19 = *(uint64_u *)&local_371[81];
            *(uint64_u *)&local_209[65] = *(uint64_u *)&local_371[65];
            *(uint64_u *)&local_209[73] = v18;
            *(uint64_u *)&local_209[81] = v19;
            ((struct class_1461b3480 *)((struct class_1461b3480 *)local_1b0))->ctor(local_484, this->f0x20_32, ((struct s_14220cc40_0 *)(local_318)));
            sub_144ec8b40();
            sub_14583f040(((struct s_14131c200_0 *)(sub_144ec8b50())), ((struct s_14131c280_1 *)(local_1b0)));
            v20 = *(uint32_u *)&local_1b0[384];
            if (v20 != 0) {
                sub_140864100(((struct class_1462f1ef0 *)(this)), v20);
            }
            sub_144ec8b40();
            sub_141b50840(sub_140539010(), 10);
            ((struct class_1461b3430 *)((struct class_1461b3430 *)local_1b0))->dtor((uint64_t)(10));
        }
        sub_140019da0(this->f0x18_32, local_1b0);
        if (*(uint32_u *)local_1b0 != 0) {
            v21 = (uint64_t)local_1b0;
        } else {
            sub_140864100(((struct class_1462f1ef0 *)(this)), 0x22e6dee9);
            v21 = 0x22e6dee9;
        }
        v22 = *(uint64_u *)&local_371[81];
        if (v22 != 0) {
            ((fn_t)v22)((uint64_t)local_371 & 0xfffffffffffffff0, v21);
        }
        v23 = *(uint64_u *)&local_3d9[81];
        if (v23 != 0) {
            ((fn_t)v23)((uint64_t)local_3d9 & 0xfffffffffffffff0);
        }
        v24 = *(uint64_u *)&local_441[81];
        if (v24 != 0) {
            ((fn_t)v24)((uint64_t)local_441 & 0xfffffffffffffff0);
        }
    } else {
        sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941);
    }
    this->f0x24_f32 = a2 + this->f0x24_f32;
    return;
}

uint64_t class_1462ef660__vf19(void)
{
    sub_144ec8b40();
    return sub_141b50840(sub_140539010(), 10);
}

uint64_t sub_1427e1d80(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478ad378))->dtor();
}

void sub_1427e1d90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918730;
    return;
}
