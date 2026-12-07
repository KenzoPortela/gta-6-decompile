#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427eea50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad230.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/physics/physics_145ebc3a0.h"

int8_t class_1462f3c20__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1427eee90(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1427eeea0(v1);
    }
    return 1;
}

void *class_1462f3c20__vf2(uint64_t a1, void *a2)
{
    sub_1427eee90(a2);
    return a2;
}

void *sub_1427eeaa0(uint64_t a1, void *a2)
{
    sub_1427eed70(a2);
    return a2;
}

uint64_t sub_1427eeac0(struct s_1427eeac0_0 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    if ((uint8_t)sub_141898ad0() == 0) {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_1427eeb30;
        local_30 = (uint64_t)a1;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        v1 = sub_1427eeb40(((struct s_1400548c0_2 *)(local_28)));
    } else {
        v1 = VCALL(a1, 25)(a1);
    }
    sub_140864100(a1, 0x4bcd2941);
    return v1;
}

uint64_t sub_1427eeb30(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    return VCALL(v1, 25)(v1);
}

uint64_t sub_1427eeb40(struct s_1427eeb40_0 *a1)
{
    struct s_1427eeb40_32 *v1;
    uint64_t v2, v3, v4;
    struct s_1427eeb40_33 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476bbe40)));
    if (*(uint8_t *)&g_1476bca28 != 0) {
        if (__builtin_expect(!!(*(uint64_u *)&g_1476bca20 < 16), 0)) {
            v1 = (struct s_1427eeb40_32 *)sub_145ebc3a0();
            if (v1 != NULL) {
                v1->f0xa0_64 = 0;
                *(v256_u *)&v1->f0x80_64 = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v1 = v256(0, 0, 0, 0);
                v1->f0x90_8 = 1;
                goto L_b4;
            }
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 1, 243, 0xc9d32c24);
        }
        v1 = (struct s_1427eeb40_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(*(uint64_u *)&g_1476bbe60)), 168, 16);
        if (v1 == NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 148, 0xd8224884, 2184, &g_14678d1bb, &g_14678d1bb, &g_14678d1bb);
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476bbe40)))));
        }
        v1->f0xa0_64 = 0;
        *(v256_u *)&v1->f0x80_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    L_b4:
        v2 = v1->f0x88_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        v3 = a1->f0x0_64;
        if (!(v3 == 0)) {
            ((fn_t)a1->f0x10_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, v3);
            v1->f0x78_64 = a1->f0x8_64;
            v1->f0x88_64 = a1->f0x18_64;
            v1->f0x80_64 = a1->f0x10_64;
        } else {
            v4 = a1->f0x8_64;
            if (v4 == 0) {
                *(uint128_u *)&v1->f0x78_64 = 0;
            } else {
                *(uint64_u *)(((uint64_t)v1 + 15) & 0xfffffffffffffff0) = v4;
                v1->f0x78_64 = (uint64_t)sub_1406b9e30;
                v1->f0x80_64 = (uint64_t)sub_145220e00;
            }
            v1->f0x88_64 = 0;
        }
        v5 = ((struct s_1427eeb40_33 *)(*(ptr_u *)&g_1476bbe70));
        if (v5 == NULL) {
            *(ptr_u *)&g_1476bbe70 = v1;
        } else {
            v5->f0x98_64 = (uint64_t)v1;
            v1->f0xa0_64 = (uint64_t)v5;
            *(ptr_u *)&g_1476bbe70 = v1;
            if (*(uint64_u *)&g_1476bbe68 != 0) {
                *(uint64_u *)&g_1476bbe78 = *(uint64_u *)&g_1476bbe78 + 1;
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476bbe40)))));
            }
        }
        *(ptr_u *)&g_1476bbe68 = v1;
        *(uint64_u *)&g_1476bbe78 = *(uint64_u *)&g_1476bbe78 + 1;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476bbe40)))));
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 1, 144, 0xfc3b7b6a);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476bbe40)))));
}

void sub_1427eed70(void *a1)
{
    sub_1427eed80(a1); return;
}

void sub_1427eed80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916d98;
    return;
}

uint64_t sub_1427eed90(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478aef90 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478aef80 : 0;
    }
    sub_1455db8cc(&g_1478aef90);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478aef90 == -1) {
        *(uint128_u *)&g_1478aef80 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478aef88 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478aef80 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478aef84 = 1;
        atexit(sub_1427eee50);
        sub_1455db934(&g_1478aef90);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478aef80 : 0;
}

void sub_1427eee50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478aef84 = 0;
    v1 = *(uint64_u *)&g_1478aef88;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478aef80 = 0;
    *(uint64_u *)&g_1478aef88 = 0;
    return;
}

void sub_1427eee90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916dd8;
    return;
}

int8_t sub_1427eeea0(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427eed80)(&local_14,   &v1);
    if (local_14 == a1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v2 = sub_14402c660(((uint64_t)((struct class_146209118 *)&local_14)), &local_18);
    }
    return v2;
}

struct class_14659e650 *sub_1427eeed0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146916da8));
}

void sub_1427eeee0(uint64_t a1, struct class_1462f3b50 *a2)
{
    if (a2 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_1462f3b50_vtbl *)((void *)&g_1462f3b50));
    }
    return;
}

int8_t class_1462f3b50__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1427eef60(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1427eeea0(v1);
    }
    return 1;
}

void *class_1462f3b50__vf2(uint64_t a1, void *a2)
{
    sub_1427eef60(a2);
    return a2;
}

void sub_1427eef60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916db8;
    return;
}
