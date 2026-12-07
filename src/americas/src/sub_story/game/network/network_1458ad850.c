#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458ad850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7abe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d81d60.h"
#include "americas/src/sub_story/game/network/network_142779700.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/renderer/renderer_145545b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1462eb300__vf1(uint64_t a1, struct s_1458ad850_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x90_32;
    if (v1 != 459) {
        if (v1 != 496) {
            return 0;
        }
        sub_145545b50(a2);
    } else {
        sub_1458ad890(a2);
    }
    *(uint8_t *)&g_1478a9774 = 1;
    return 1;
}

void sub_1458ad890(void *a1)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    int64_t v4;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[104];
    uint8_t local_a8[15];
    uint8_t local_99[89];
    uint8_t local_40[24];

    if (*(int32_u *)&g_1498d4678 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498d4678);
        if (*(uint32_u *)&g_1498d4678 == -1) {
            *(uint64_u *)&g_1498d4660 = 127;
            *(uint64_u *)&g_1498d4658 = 0xffffffff00000000;
            *(uint32_u *)&g_1498d4668 = 0;
            *(uint32_u *)&g_1498d4674 = 1000;
            sub_1455db934(&g_1498d4678);
        }
    }
    sub_1401bd1f0(local_138, 0, 0);
    if (*(int8_t *)&local_138[15] < 0) {
        *(uint128_t *)local_118 = *(uint128_u *)local_138;
    } else {
        sub_1401bd1f0(local_118, *(uint64_u *)local_138, *(uint16_u *)&local_138[8]);
    }
    v1 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v1 != 0) {
        if (*(int8_t *)&local_118[15] < 0) {
            *(uint128_u *)v1 = *(uint128_t *)local_118;
        } else {
            sub_1401bd1f0(v1, *(uint64_u *)local_118, *(uint16_u *)&local_118[8]);
        }
    }
    *(ptr_u *)&local_99[65] = (void *)sub_140004380;
    *(ptr_u *)&local_99[73] = (void *)sub_143e46cd0;
    *(ptr_u *)&local_99[81] = (void *)sub_14292f200;
    sub_1403c9020(local_118);
    v2 = (uint64_t)&local_118[15] & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = (void *)&g_14ab566b0;
    }
    *(ptr_u *)&local_118[80] = (void *)sub_143e46d00;
    *(ptr_u *)&local_118[88] = (void *)sub_1401167b0;
    *(ptr_u *)&local_118[96] = (void *)sub_140004380;
    if (a1 == NULL) {
        v3 = (uint64_t)local_128;
        a1 = NULL;
        v4 = 0;
    } else {
        v4 = (uint32_t)strlen(a1);
        v3 = (uint64_t)local_128;
    }
    sub_1401bd1f0(v3, a1, v4);
    sub_1458adad0(local_40);
    v5 = *(uint64_u *)local_128;
    sub_141b7abe0(local_40, *(int8_t *)&local_128[15] < 0 ? (uint64_t)local_128 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb), local_118, local_a8, 0, 32);
    sub_1403c9020(local_128);
    v6 = *(uint64_u *)&local_118[96];
    if (v6 != 0) {
        ((fn_t)v6)(v2);
    }
    v7 = *(uint64_u *)&local_99[81];
    if (v7 != 0) {
        ((fn_t)v7)(v1);
    }
    sub_1403c9020(local_138);
    return;
}

void sub_1458adad0(struct s_1458adad0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146c51ae0;
    return;
}
