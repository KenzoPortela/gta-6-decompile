#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce52e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401174e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/task/ai_1415294b0.h"
#include "americas/src/sub_story/game/task/ai_141529660.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/script/script_1418517d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdb30.h"
#include "americas/src/sub_story/game/text/text_141be5e00.h"
#include "americas/src/sub_story/game/script/script_141dc36e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f903c0.h"
#include "americas/src/sub_story/game/text/text_141fba640.h"
#include "americas/src/sub_story/game/network/network_14256d000.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_14288d830.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/peds/peds_143cccb50.h"
#include "americas/src/sub_story/game/system/system_143cd9810.h"
#include "americas/src/sub_story/game/system/system_143e09d20.h"
#include "americas/src/sub_story/game/system/system_144488b50.h"
#include "americas/src/sub_story/game/system/system_1444898b0.h"
#include "americas/src/sub_story/game/system/datbHandle.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/system/system_1455aec90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1458be450.h"
#include "americas/src/sub_story/game/renderer/renderer_145a471f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c27460.h"
#include "americas/src/sub_story/game/streaming/streaming_145c7cbe0.h"
#include "americas/src/sub_story/game/system/system_145dad7d0.h"
#include "americas/src/sub_story/game/system/system_145dad820.h"
#include "americas/src/sub_story/game/system/system_145efc8b0.h"
#include "americas/src/sub_story/game/system/system_145efc980.h"

void sub_143ce52e0(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    sub_143ce5390(a1, a2, a3, 0, a4);
    return;
}

uint64_t sub_143ce5300(struct s_143ce5300_0 *a1)
{
    struct s_143ce5300_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_143ce5300_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce5300_32 *)a1->f0x0_64;
        }
    }
    sub_143ce52e0(((uint64_t)(&local_18)), v1->f0x8_32, v1->f0x10_64, v1->f0x20_64);
    v6 = local_18;
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

void sub_143ce5390(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    sub_143ce8e20(a1, a2, a3, a4, a5); return;
}

uint64_t sub_143ce53a0(struct s_143ce53a0_0 *a1)
{
    struct s_143ce53a0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t local_20[8];
    uint64_t local_18;

    v1 = (struct s_143ce53a0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce53a0_32 *)a1->f0x0_64;
        }
    }
    ((void (*)(FD_ANYARGS))sub_143ce5390)(&local_18, v1->f0x8_32, v1->f0x10_64, v1->f0x20_64, v1->f0x28_64, v3);
    v6 = local_18;
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

int32_t sub_143ce5440(uint64_t a1)
{
    return sub_143ce54d0(a1);
}

int32_t sub_143ce5450(void *a1)
{
    struct s_143ce5450_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        }
    }
    return sub_143ce5440(v1->f0x8_64);
}

int32_t sub_143ce54d0(uint64_t a1)
{
    return sub_1444b4540(((struct s_141a4d6c0_37 *)(*(uint64_u *)(((char *)(sub_141529660())) + 0xb030))), a1);
}

int32_t sub_143ce5500(void *a1)
{
    struct s_143ce5500_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        }
    }
    return sub_143ce54d0(v1->f0x8_64);
}

int32_t sub_143ce5580(uint64_t a1)
{
    return sub_143cdb9f0(a1);
}

int8_t sub_143ce5590(struct s_143ce5590_0 *a1)
{
    struct s_143ce5590_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ce5590_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce5590_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ce5580(v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143ce5610(struct s_143ce5610_0 *a1)
{
    struct s_143ce5610_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ce5610_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce5610_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143cdb9f0(v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

uint64_t sub_143ce5690(struct s_143ce5720_0 *a1)
{
    return ((uint64_t)(sub_143ce5720(a1)));
}

uint64_t sub_143ce56a0(struct s_143ce56a0_0 *a1)
{
    struct s_143ce56a0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ce56a0_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce56a0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ce5690(((struct s_14020a340_34 *)(v1->f0x8_64)));
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

struct s_140aeb590_16 *sub_143ce5720(struct s_143ce5720_0 *a1)
{
    struct s_140aeb590_16 *v1;
    bool v2;
    uint32_t v3, v4, v5;
    uint8_t local_29;

    v1 = (struct s_140aeb590_16 *)sub_140aeb590(0, a1->f0x8_32, ((struct s_1408f6da0_32 *)(&g_14abc45b8)));
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    if (a1->f0x8_32 != 0) {
        v4 = 0;
        do {
            local_29 = (uint8_t)sub_1444b5780(*(uint64_u *)(((char *)((void *)a1)) + a1->f0x10_32 * v4 + 40));
            sub_1453c7f30(v1, v4, &local_29);
            v5 = v4 + 1;
            v4 = v5;
        } while (v4 < a1->f0x8_32);
    }
    if (!v2) {
        sub_145171ef0(v3);
    }
    return v1;
}

struct s_140aeb590_16 *sub_143ce57b0(struct s_143ce57b0_0 *a1)
{
    struct s_143ce57b0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_140aeb590_16 *v6;
    uint64_t local_10;

    v1 = (struct s_143ce57b0_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce57b0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_140aeb590_16 *)sub_143ce5720(((struct s_14020a340_34 *)(v1->f0x8_64)));
    *(ptr_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_143ce5830(uint64_t a1, struct s_143ce58c0_1 *a2)
{
    return sub_143ce58c0(a1, a2);
}

uint64_t sub_143ce5840(void *a1)
{
    struct s_143ce5840_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_143ce5840_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ce5840_32 *)(*(ptr_u *)a1));
        }
    }
    return sub_143ce5830(v1->f0x8_64, ((struct s_14020a340_34 *)(v1->f0x10_64)));
}

uint64_t sub_143ce58c0(uint64_t a1, struct s_143ce58c0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v5;
    void *v6;
    struct s_143ce58c0_33 *v7;
    struct s_1444b4690_16 *v8;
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
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_38 = rax;
    v1 = sub_144db6ef0(a2->f0x8_32);
    v2 = (uint16_t)v1;
    v3 = (uint32_t)((v2 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)&local_38 - v3;
    if ((uint16_t)v1 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)((void *)a2)) + a2->f0x10_32 * (uint32_t)v5;
            v7 = (struct s_143ce58c0_33 *)sub_143cdba00(*(uint64_u *)(*(uint64_u *)(((char *)(v6)) + 40) + 16), *(uint64_u *)(((char *)(v6)) + 48));
            if (v7 == NULL) {
                *(uint16_u *)(v4 + (v5 << 2) + 2) = 0;
            } else {
                *(uint32_u *)(v4 + (v5 << 2)) = v7->f0x8_32;
            }
            v5 = v5 + 1;
        } while (v2 != v5);
    }
    v8 = (struct s_1444b4690_16 *)sub_1444b4690(((void *)(*(uint64_u *)(((char *)(sub_141529660())) + 0xb030))), a1);
    sub_1444b5a90(v8, ((void *)(v4)), (uint16_t)v1);
    return ((uint64_t)(sub_1444b4a60(v8)));
}

uint64_t sub_143ce59a0(void *a1)
{
    struct s_143ce59a0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_143ce59a0_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ce59a0_32 *)(*(ptr_u *)a1));
        }
    }
    return sub_143ce58c0(v1->f0x8_64, ((struct s_14020a340_34 *)(v1->f0x18_64)));
}

uint64_t sub_143ce5a20(uint64_t a1, struct s_143ce5a20_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v9, v10;
    uint64_t v2, v3, v4, v5, v12, v13, v14, v17;
    void *v6, *v15, *v16;
    struct s_143ce5a20_33 *v7;
    uint16_t v8;
    struct s_1444b4690_16 *v11;
    struct s_143ce5a20_36 *v18;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = a2->f0x8_32;
    v2 = sub_144db6ef0(v1);
    v3 = (uint32_t)(((uint64_t)(uint16_t)v2 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)&local_38 - v3;
    if (v1 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)((void *)a2)) + a2->f0x10_32 * (uint32_t)v5;
            v7 = (struct s_143ce5a20_33 *)sub_143cdba00(*(uint64_u *)(*(uint64_u *)(((char *)(v6)) + 40) + 16), *(uint64_u *)(((char *)(v6)) + 48));
            if (v7 == NULL) {
                v8 = 0xffff;
                v9 = 0xffff0000;
            } else {
                v10 = v7->f0x8_32;
                v8 = v10;
                v9 = v10 & 0xffff0000;
            }
            *(uint32_u *)(v4 + (v5 << 2)) = v8 | v9;
            v5 = v5 + 1;
        } while (v5 < a2->f0x8_32);
    }
    v11 = (struct s_1444b4690_16 *)sub_1444b4690(((void *)(*(uint64_u *)(((char *)(sub_141529660())) + 0xb030))), a1);
    sub_1444b5a90(v11, ((void *)(v4)), (uint16_t)v2);
    v12 = ((uint64_t)(sub_1444b4a60(v11)));
    if (a2->f0x8_32 == 0) {
        return v12;
    }
    v13 = 0;
    do {
        v14 = a2->f0x10_32 * (uint32_t)v13;
        v15 = (void *)sub_14448ae30(a1, *(uint32_u *)(v4 + (v13 << 2)));
        v16 = ((char *)((void *)a2)) + v14;
        v17 = *(uint64_u *)(*(uint64_u *)(((char *)(v16)) + 40) + 16);
        if (((uint32_t)v17 & 3) == 1) {
            v18 = (struct s_143ce5a20_36 *)&g_14abc4750;
        } else {
            v18 = (struct s_143ce5a20_36 *)(v17 & 0xfffffffffffffff8);
        }
        memcpy(v15, ((void *)(*(uint64_u *)(((char *)(v16)) + 56) + 8)), v18->f0x70_16);
        v12 = a2->f0x8_32;
        v13 = v13 + 1;
    } while (v13 < v12);
    return v12;
}

uint64_t sub_143ce5b80(void *a1)
{
    struct s_143ce5b80_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_143ce5b80_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ce5b80_32 *)(*(ptr_u *)a1));
        }
    }
    return sub_143ce5a20(v1->f0x8_64, ((struct s_14020a340_34 *)(v1->f0x18_64)));
}

uint64_t sub_143ce5c00(uint64_t a1, struct s_143ce5c90_1 *a2)
{
    return sub_143ce5c90(a1, a2);
}

uint64_t sub_143ce5c10(void *a1)
{
    struct s_143ce5c10_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_143ce5c10_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ce5c10_32 *)(*(ptr_u *)a1));
        }
    }
    return sub_143ce5c00(v1->f0x8_64, ((struct s_14020a340_34 *)(v1->f0x10_64)));
}

uint64_t sub_143ce5c90(uint64_t a1, struct s_143ce5c90_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v5;
    void *v6;
    struct s_143ce5c90_33 *v7;
    struct s_1444b4690_16 *v8;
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
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_38 = rax;
    v1 = sub_144db6ef0(a2->f0x8_32);
    v2 = (uint16_t)v1;
    v3 = (uint32_t)((v2 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)&local_38 - v3;
    if ((uint16_t)v1 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)((void *)a2)) + a2->f0x10_32 * (uint32_t)v5;
            v7 = (struct s_143ce5c90_33 *)sub_143cdba00(*(uint64_u *)(*(uint64_u *)(((char *)(v6)) + 40) + 16), *(uint64_u *)(((char *)(v6)) + 48));
            if (v7 == NULL) {
                *(uint16_u *)(v4 + (v5 << 2) + 2) = 0;
            } else {
                *(uint32_u *)(v4 + (v5 << 2)) = v7->f0x8_32;
            }
            v5 = v5 + 1;
        } while (v2 != v5);
    }
    v8 = (struct s_1444b4690_16 *)sub_1444b4690(((void *)(*(uint64_u *)(((char *)(sub_141529660())) + 0xb030))), a1);
    sub_1444b5b10(v8, ((void *)(v4)), (uint16_t)v1);
    return ((uint64_t)(sub_1444b4a60(v8)));
}

uint64_t sub_143ce5d70(void *a1)
{
    struct s_143ce5d70_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_143ce5d70_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ce5d70_32 *)(*(ptr_u *)a1));
        }
    }
    return sub_143ce5c90(v1->f0x8_64, ((struct s_14020a340_34 *)(v1->f0x18_64)));
}

void sub_143ce5df0(void *a1, uint32_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a3;
    sub_143ce5f70(a1, a2, ((struct s_143ce5eb0_3 *)(&local_18)));
    return;
}

uint64_t sub_143ce5e10(struct s_143ce5e10_0 *a1)
{
    struct s_143ce5e10_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ce5e10_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_38 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_38 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_38 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce5e10_32 *)a1->f0x0_64;
        }
    }
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_143ce5df0(&local_30, v1->f0x8_64, &local_28);
    v6 = local_30;
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

void sub_143ce5eb0(void *a1, uint32_t a2, int32_t a3, struct s_143ce5eb0_3 *a4)
{
    sub_143ce6030(a1, a2, (uint32_t)a3, ((struct s_140001830_35 *)(a4->f0x0_64)), a4->f0x8_64);
    return;
}

uint64_t sub_143ce5ed0(struct s_143ce5ed0_0 *a1)
{
    struct s_143ce5ed0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ce5ed0_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_38 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_38 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_38 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce5ed0_32 *)a1->f0x0_64;
        }
    }
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    sub_143ce5eb0(&local_30, v1->f0x8_64, v1->f0x10_32, ((struct s_143ce5eb0_3 *)(&local_28)));
    v6 = local_30;
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

void sub_143ce5f70(void *a1, uint32_t a2, struct s_143ce5f70_2 *a3)
{
    sub_143ce6030(a1, a2, 0, ((struct s_140001830_35 *)(a3->f0x0_64)), a3->f0x8_64);
    return;
}

uint64_t sub_143ce5f90(struct s_143ce5f90_0 *a1)
{
    struct s_143ce5f90_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ce5f90_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_38 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_38 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_38 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce5f90_32 *)a1->f0x0_64;
        }
    }
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_143ce5f70(&local_30, v1->f0x8_64, ((struct s_143ce5eb0_3 *)(&local_28)));
    v6 = local_30;
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

void sub_143ce6030(void *a1, uint32_t a2, int32_t a3, struct s_143ce6030_3 *a4, uint64_t a5)
{
    struct s_143ce6030_32 *v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = (struct s_143ce6030_32 *)sub_143cdba00(a4->f0x10_64, a5);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_14448ae30(a2, v1->f0x8_32)));
        v3 = a4->f0x10_64;
        sub_1407cd3d0(a1, ((struct s_1407cd390_32 *)(((uint32_t)v3 & 3) != 1 ? v3 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750)), ((void *)(a3 * (uint64_t)v1->f0xa_16 + v2))); return;
    }
    v4 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = 0;
    if (v4 == 0) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)a1 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)a1 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
        }
    }
    return;
}

uint64_t sub_143ce60f0(struct s_143ce60f0_0 *a1)
{
    struct s_143ce60f0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t local_20[8];
    uint64_t local_18;

    v1 = (struct s_143ce60f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce60f0_32 *)a1->f0x0_64;
        }
    }
    ((void (*)(FD_ANYARGS))sub_143ce6030)(&local_18, v1->f0x8_64, v1->f0x10_32, v1->f0x18_64, v1->f0x20_64, v3);
    v6 = local_18;
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_143ce6190(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14abce178;
    local_20 = a3;
    if (((v1 + 0x1fffff >= a3) & (v1 <= a3)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_20 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_20 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a3 = local_20;
        }
    }
    local_18 = *(uint128_u *)a2;
    return sub_143ce6470(a1, ((struct s_143ce6470_1 *)(&local_18)), a3);
}

uint64_t sub_143ce6210(void *a1)
{
    struct s_143ce6210_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    uint64_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_142fdd610_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142fdd610_32 *)(*(ptr_u *)a1));
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v6 = v1->f0x20_64;
    local_28 = v6;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1), 1)) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_28 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_28 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = ((struct s_142fdd610_32 *)(*(ptr_u *)a1));
            v6 = local_28;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    return sub_143ce6190(v1->f0x8_64, &local_18, v6);
}

int8_t sub_143ce6300(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14abce178;
    local_20 = a3;
    if (((v1 + 0x1fffff >= a3) & (v1 <= a3)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_20 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_20 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    local_18 = *(uint128_u *)a2;
    return sub_143ce65e0(a1, ((struct s_143ce65e0_1 *)(&local_18)), &local_20);
}

int8_t sub_143ce6380(struct s_143ce6380_0 *a1)
{
    struct s_143ce6380_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_143ce6380_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce6380_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v6 = v1->f0x20_64;
    local_28 = v6;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1), 1)) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_28 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_28 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = (struct s_143ce6380_32 *)a1->f0x0_64;
            v6 = local_28;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    v9 = sub_143ce6300(v1->f0x8_64, &local_18, v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

uint64_t sub_143ce6470(uint64_t a1, struct s_143ce6470_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = a3;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= a3) & (v1 <= a3)) == 1), 1)) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    return sub_143ce6c20(a1, 0, ((struct s_140001830_35 *)(a2->f0x0_64)), a2->f0x8_64, ((uint64_t)(&local_8)));
}

uint64_t sub_143ce64f0(void *a1)
{
    struct s_143ce64f0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    uint64_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_142fdd610_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142fdd610_32 *)(*(ptr_u *)a1));
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v6 = v1->f0x20_64;
    local_28 = v6;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1), 1)) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_28 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_28 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = ((struct s_142fdd610_32 *)(*(ptr_u *)a1));
            v6 = local_28;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    return sub_143ce6470(v1->f0x8_64, ((struct s_143ce6470_1 *)(&local_18)), v6);
}

int8_t sub_143ce65e0(uint64_t a1, struct s_143ce65e0_1 *a2, void *a3)
{
    struct s_143ce65e0_33 *v1;
    uint32_t v2;
    uint128_t v3, v4;
    uint64_t v5, v7, v8, v9, v10, v11, v12, v13, v14;
    v256_t v6;
    uint8_t local_a8[40];
    uint8_t local_80[40];
    uint128_t local_58;
    uint8_t local_48[40];

    if ((uint8_t)sub_143cdb9f0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_143ce65e0_33 *)sub_143cdba00(*(uint64_u *)(a2->f0x0_64 + 16), a2->f0x8_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_32;
    sub_1444b5900(local_48, ((struct s_1444b5900_1 *)(*(uint64_u *)(((char *)(sub_141529660())) + 0xb030))), a1);
    *(v256_u *)&local_80[8] = v256(0, 0, 0, 0);
    if ((uint16_t)v2 == 0xffff || (uint16_t)((v2 >> 16) - 1) > 0xfffd) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (uint64_t)local_a8 + ((uint64_t)((uint32_t)(uint16_t)v2 >> 6) << 3) + 48;
        *(uint64_u *)v5 = *(uint64_u *)v5 | ((uint64_t)1 << ((uint8_t)v2 & 0x3f));
        v6 = *(v256_u *)&local_80[8];
        v3 = trunc128_256(v6);
        v4 = extract128_256(v6, 128);
    }
    if (ne1_256(concat256_128(v4, v3), v256(0, 0, 0, 0))) {
        v7 = 0;
        do {
            v8 = (uint64_t)local_a8 + (v7 << 3);
            v9 = *(uint64_u *)(v8 + 48);
            v10 = *(uint64_u *)(v8 + 96) & v9;
            if (v7 > 2) break;
            v7 = v7 + 1;
        } while (v9 == v10);
        if (v9 != v10) {
            return 1;
        }
    }
    v11 = *(uint64_u *)a3;
    v12 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_80 = v11;
    if (((v12 + 0x1fffff >= v11) & (v12 <= v11)) == 1) {
        v13 = *(uint64_u *)&g_14abce1e8;
        v14 = (uint64_t)local_80 - v13;
        if (((v14 > 0xffffff) | ((uint64_t)local_80 < v13)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
            v11 = *(uint64_u *)local_80;
        }
    }
    local_58 = *(uint128_u *)a2;
    sub_143ce6470(a1, ((struct s_143ce6470_1 *)(&local_58)), v11);
    return 1;
}

int8_t sub_143ce6730(struct s_143ce6730_0 *a1)
{
    struct s_143ce6730_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_143ce6730_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce6730_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v6 = v1->f0x20_64;
    local_28 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_28 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_28 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = (struct s_143ce6730_32 *)a1->f0x0_64;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    v9 = sub_143ce65e0(v1->f0x8_64, ((struct s_143ce65e0_1 *)(&local_18)), &local_28);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

void sub_143ce6820(uint64_t a1, struct s_143ce6820_1 *a2)
{
    uint32_t v1, v9;
    void *v2, *v3, *v7;
    struct s_143ce6820_33 *v4;
    uint64_t v5, v6;
    struct s_143ce6820_35 *v8;

    if (a2->f0x8_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((char *)((void *)a2)) + a2->f0x10_32 * v1;
        v3 = ((char *)(v2)) + 40;
        v4 = (struct s_143ce6820_33 *)sub_143cdba00(*(uint64_u *)(*(uint64_u *)v3 + 16), *(uint64_u *)(((char *)(v2)) + 48));
        if (v4 != NULL) {
            v5 = *(uint64_u *)(*(uint64_u *)v3 + 16);
            v6 = ((uint32_t)v5 & 3) == 1 ? (uint64_t)&g_14abc4750 : v5 & 0xfffffffffffffff8;
            v7 = (void *)sub_14448ae30(a1, v4->f0x8_32);
            memcpy(v7, ((void *)(*(uint64_u *)(((char *)(v2)) + 56) + 8)), *(uint16_u *)(v6 + 112));
            v8 = (struct s_143ce6820_35 *)sub_141529660();
            sub_14448af70(((struct s_141a4d6c0_37 *)(v8->f0xb030_64)), a1, v4->f0x8_32, v7);
        }
        v9 = v1 + 1;
        v1 = v9;
    } while (v1 < a2->f0x8_32);
    return;
}

void sub_143ce68f0(void *a1)
{
    struct s_143ce68f0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_143ce68f0_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ce68f0_32 *)(*(ptr_u *)a1));
        }
    }
    sub_143ce6820(v1->f0x8_64, ((struct s_14020a340_34 *)(v1->f0x18_64)));
    return;
}

void sub_143ce6970(struct s_143ce6970_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v9;
    uint64_t v3, v4, v5, v6, v7, v8;
    uint64_t local_50;
    uint128_t local_48;

    if (a2 >= a3) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 40;
    v2 = a2;
    do {
        v3 = *(uint64_u *)&g_14abce178;
        v4 = a1->f0x10_32 * v2;
        v5 = *(uint64_u *)(((char *)((void *)a1)) + v4 + 64);
        local_50 = v5;
        if (((v3 + 0x1fffff >= v5) & (v3 <= v5)) != 1) goto continue_b5;
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_50 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_50 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v5 = local_50;
        }
    continue_b5:
        v8 = v4 + (uint64_t)v1;
        local_48 = *(uint128_u *)(v8 + 8);
        sub_143ce6470(*(uint64_u *)v8, ((struct s_143ce6470_1 *)(&local_48)), v5);
        v9 = v2 + 1;
        v2 = v9;
    } while (a3 != v2);
    return;
}

void sub_143ce6a30(void *a1)
{
    struct s_143ce6a30_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_143ce6a30_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ce6a30_32 *)(*(ptr_u *)a1));
        }
    }
    sub_143ce6970(((struct s_140003340_34 *)(v1->f0x8_64)), v1->f0x10_32, v1->f0x18_32);
    return;
}

uint64_t sub_143ce6ab0(uint64_t a1, int32_t a2, struct s_143ce6ab0_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = a4;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= a4) & (v1 <= a4)) == 1), 1)) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    return sub_143ce6c20(a1, (uint32_t)a2, ((struct s_140001830_35 *)(a3->f0x0_64)), a3->f0x8_64, ((uint64_t)(&local_8)));
}

uint64_t sub_143ce6b30(void *a1)
{
    struct s_143ce6b30_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    uint64_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_143ce6b30_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ce6b30_32 *)(*(ptr_u *)a1));
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v6 = v1->f0x28_64;
    local_28 = v6;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1), 1)) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_28 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_28 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = ((struct s_143ce6b30_32 *)(*(ptr_u *)a1));
            v6 = local_28;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    return sub_143ce6ab0(v1->f0x8_64, v1->f0x10_32, ((struct s_143ce6470_1 *)(&local_18)), v6);
}

uint64_t sub_143ce6c20(uint64_t a1, int32_t a2, struct s_143ce6c20_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v4, *v6;
    struct s_143ce6c20_32 *v2;
    uint64_t v3, v5;
    struct s_143ce6c20_33 *v7;

    v1 = (void *)a5;
    v2 = (struct s_143ce6c20_32 *)sub_143cdba00(a3->f0x10_64, a4);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = ((uint64_t)(sub_14448ae30(a1, v2->f0x8_32)));
        v4 = (void *)(v2->f0xa_16 * (uint64_t)a2 + v3);
        v5 = a3->f0x10_64;
        v6 = (void *)memcpy(v4, ((void *)(*(uint64_u *)v1 + 8)), *(uint16_u *)((((uint32_t)v5 & 3) != 1 ? v5 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750) + 112));
        if (a2 == 0) {
            v7 = (struct s_143ce6c20_33 *)sub_141529660();
            return sub_14448af70(((struct s_141a4d6c0_37 *)(v7->f0xb030_64)), a1, v2->f0x8_32, v4);
        }
        v2 = (struct s_143ce6c20_32 *)v6;
    }
    return (uint64_t)v2;
}

uint64_t sub_143ce6ce0(void *a1)
{
    struct s_143ce6ce0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_10[8];
    uint64_t local_8;

    v1 = ((struct s_143ce6ce0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_10 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)local_10 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ce6ce0_32 *)(*(ptr_u *)a1));
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v6 = v1->f0x28_64;
    local_8 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_8 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_8 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = ((struct s_143ce6ce0_32 *)(*(ptr_u *)a1));
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_143ce6c20)(v1->f0x8_64, v1->f0x10_32, v1->f0x18_64, v1->f0x20_64, &local_8, v3);
}

int16_t sub_143ce6dd0(uint32_t a1)
{
    return sub_143ce6e60(a1);
}

int32_t sub_143ce6de0(struct s_143ce6de0_0 *a1)
{
    struct s_143ce6de0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ce6de0_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce6de0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ce6dd0(v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int16_t sub_143ce6e60(uint32_t a1)
{
    return sub_1444b56d0(a1);
}

int32_t sub_143ce6e70(struct s_143ce6e70_0 *a1)
{
    struct s_143ce6e70_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ce6e70_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce6e70_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ce6e60(v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int32_t sub_143ce6ef0(uint32_t a1, struct s_143ce6f90_1 *a2)
{
    return sub_143ce6f90(a1, a2);
}

int8_t sub_143ce6f00(struct s_143ce6f00_0 *a1)
{
    struct s_143ce6f00_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ce6f00_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce6f00_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ce6ef0(v1->f0x8_64, ((struct s_14020a340_34 *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int32_t sub_143ce6f90(uint32_t a1, struct s_143ce6f90_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v9;
    uint64_t v2, v3, v4, v7, v8, v10, v11, v12, v13;
    void *v5;
    struct s_143ce6f90_33 *v6;
    bool v14;
    uint8_t local_78[64];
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = (uint16_t)sub_144db6ef0(a2->f0x8_32);
    v2 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)local_78 - v2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1444b5900(local_78, ((struct s_1444b5900_1 *)(*(uint64_u *)(((char *)(sub_141529660())) + 0xb030))), a1);
    } else {
        v4 = 0;
        rbx = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = ((char *)((void *)a2)) + a2->f0x10_32 * (uint32_t)v4;
            v6 = (struct s_143ce6f90_33 *)sub_143cdba00(*(uint64_u *)(*(uint64_u *)(((char *)(v5)) + 40) + 16), *(uint64_u *)(((char *)(v5)) + 48));
            if (v6 != NULL) {
                *(uint32_u *)(v3 + (v4 << 2)) = v6->f0x8_32;
                v4 = v4 + 1;
                if (v1 != v4) continue;
                if (((uint8_t)rbx & 1) == 0) {
                    rbx = 0;
                    return rbx;
                }
                sub_1444b5900(local_78, ((struct s_1444b5900_1 *)(*(uint64_u *)(((char *)(sub_141529660())) + 0xb030))), a1);
                *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
                v7 = 0;
                do {
                    v8 = v3 + (v7 << 2);
                    v9 = *(uint16_u *)v8;
                    if (v9 != 0xffff && (uint16_t)(*(uint16_u *)(v8 + 2) - 1) <= 0xfffd) {
                        v10 = (uint64_t)&local_38 + ((uint64_t)((uint32_t)v9 >> 6) << 3) - 32;
                        *(uint64_u *)v10 = *(uint64_u *)v10 | ((uint64_t)1 << ((uint8_t)v9 & 0x3f));
                    }
                    v7 = v7 + 1;
                } while (v1 != v7);
                if (eq1_256(*(v256_u *)&local_78[32], v256(0, 0, 0, 0))) break;
                v11 = 0;
                do {
                    v12 = (uint64_t)&local_38 + (v11 << 3);
                    v13 = *(uint64_u *)(v12 - 32);
                    v14 = v13 == (*(uint64_u *)(v12 - 64) & v13);
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v14;
                    if (v11 > 2) {
                        return rbx;
                    }
                    v11 = v11 + 1;
                } while (v14);
                return rbx;
            }
            *(uint16_u *)(v3 + (v4 << 2) + 2) = 0;
            v4 = v4 + 1;
            if (v4 == v1) {
                rbx = 0;
                return rbx;
            }
            rbx = 0;
        }
    }
    rbx = (rbx & 0xffffffffffffff00) | 1;
    return rbx;
}

int8_t sub_143ce7120(struct s_143ce7120_0 *a1)
{
    struct s_143ce7120_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ce7120_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce7120_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ce6f90(v1->f0x8_64, ((struct s_14020a340_34 *)(v1->f0x18_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

uint64_t sub_143ce71b0(struct s_143ce71b0_0 *a1, uint8_t a2, uint64_t a3)
{
    return sub_143ce72f0(a1, 0, a1->f0x8_32, a2, a3);
}

uint64_t sub_143ce71d0(struct s_143ce71d0_0 *a1)
{
    struct s_143ce71d0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    uint8_t v4, v8;
    uint64_t local_10;

    v1 = (struct s_143ce71d0_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    v4 = v2 <= v3;
    if (((v2 + 0x1fffff >= v3) & v4) != 1) {
        v5 = (v2 & 0xffffffffffffff00) | v4;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_10 - v6;
        v8 = (uint64_t)&local_10 < v6;
        v5 = (v2 & 0xffffffffffffff00) | v8;
        if (((v7 > 0xffffff) | v8) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v1 = (struct s_143ce71d0_32 *)a1->f0x0_64;
        }
    }
    v9 = sub_143ce71b0(((struct s_14020a340_34 *)(v1->f0x8_64)), (v5 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0), v1->f0x18_64);
    *(uint64_u *)a1->f0x8_64 = v9;
    return v9;
}

uint64_t sub_143ce7260(struct s_143ce7260_0 *a1)
{
    struct s_143ce7260_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    uint8_t v4, v8;
    uint64_t local_10;

    v1 = (struct s_143ce7260_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    v4 = v2 <= v3;
    if (((v2 + 0x1fffff >= v3) & v4) != 1) {
        v5 = (v2 & 0xffffffffffffff00) | v4;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_10 - v6;
        v8 = (uint64_t)&local_10 < v6;
        v5 = (v2 & 0xffffffffffffff00) | v8;
        if (((v7 > 0xffffff) | v8) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v1 = (struct s_143ce7260_32 *)a1->f0x0_64;
        }
    }
    v9 = sub_143ce71b0(((struct s_14020a340_34 *)(v1->f0x8_64)), (v5 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0), v1->f0x20_64);
    *(uint64_u *)a1->f0x8_64 = v9;
    return v9;
}

uint64_t sub_143ce72f0(struct s_143ce72f0_0 *a1, int32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_143ce72f0_32 *v1;
    int16_t v2, v28;
    uint64_t v3, v4, v6, v13, v14, v16, v25, v26, v27, v29, v30, v31, v32, v33;
    bool v5, v22;
    uint8_t v7, v24;
    void *v8, *v15, *v17, *v19;
    struct s_143ce72f0_34 *v9;
    struct s_143ce72f0_35 *v10;
    uint32_t v11, v12, v18, v23, v34;
    struct s_1451a42f0_0 *v20;
    struct s_140aeb590_16 *v21;
    uint8_t local_98[17];
    uint8_t local_78[32];
    uint8_t local_58[16];
    uint8_t local_48[8];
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
    v1 = (struct s_143ce72f0_32 *)a5;
    *(uint8_t *)&local_48[7] = a4;
    *(uint32_u *)&local_58[12] = a3;
    v2 = (uint16_t)sub_144db6ef0(v1->f0x8_32);
    v3 = (uint32_t)(((uint64_t)v2 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)local_98 - v3;
    v5 = v2 == 0;
    if (__builtin_expect(!!(!v5), 1)) {
        v6 = 0;
        v7 = 1;
        for (;;) {
            v8 = ((char *)((void *)v1)) + v1->f0x10_32 * (uint32_t)v6;
            v9 = (struct s_143ce72f0_34 *)sub_143cdba00(*(uint64_u *)(*(uint64_u *)(((char *)(v8)) + 40) + 16), *(uint64_u *)(((char *)(v8)) + 48));
            if (v9 == NULL) {
                *(uint16_u *)(v4 + (v6 << 2) + 2) = 0;
                v6 = v6 + 1;
                if (v6 == v2) {
                    return 0;
                }
                v7 = 0;
            } else {
                *(uint32_u *)(v4 + (v6 << 2)) = v9->f0x8_32;
                v6 = v6 + 1;
                if (v2 == v6) break;
            }
        }
        if ((v7 & 1) == 0) {
            return 0;
        }
    }
    sub_144f61f00(local_58);
    v10 = (struct s_143ce72f0_35 *)sub_144f61f30(*(uint32_u *)local_58);
    *(uint64_u *)local_78 = 0xe7e9e0227b2d0190;
    v11 = v10->f0x248_32;
    if (v11 != 0) {
        v12 = v11 - 1;
        v13 = v10->f0x250_64;
        v14 = v12 & 0x7b2d0190;
        v15 = (void *)(v13 + (v14 << 4));
        v16 = *(uint64_u *)v15;
        if (v16 != 0xe7e9e0227b2d0190) {
            if (v16 != 0) {
                v17 = (void *)(v13 + 16);
                do {
                    v14 = (uint32_t)(((v14 << 4) + (uint64_t)v17 - v13) >> 4) & v12;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint64_u *)v15;
                } while (v16 != 0 && v16 != 0xe7e9e0227b2d0190);
            }
        }
        if (v16 != 0) {
            v18 = ((uint64_t)v15 - v13) >> 4;
            for (;;) {
                if (v11 == v18) break;
                v19 = (void *)(v13 + ((uint64_t)v18 << 4));
                if (*(uint64_u *)v19 == 0) goto continue_143ce7467;
                if (v18 == v11) break;
                v20 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v19)) + 8)));
                goto L_b24;
            continue_143ce7467:
                v18 = v18 + 1;
            }
        }
    }
    v20 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v10->f0x270_64)), 0xe7e9e0227b2d0190);
    if (v20 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v10)) + 584)), ((struct s_1400155c0_1 *)(local_98)), local_78);
        if (*(uint8_t *)&local_98[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_98 + ((uint64_t)*(uint32_u *)&local_98[12] << 4) + 8) = v20;
        }
    }
L_b24:
    v21 = (struct s_140aeb590_16 *)sub_140aeb590(0, a1->f0x8_32, v20);
    v22 = v21 == NULL;
    if (__builtin_expect(!!(v22), 1)) {
        *(uint32_u *)local_48 = 0xffffffff;
    } else {
        *(uint32_u *)local_48 = (uint32_t)sub_145171ec0(((uint64_t)(v21)));
    }
    if (a2 < *(int32_u *)&local_58[12]) {
        v23 = a2;
        do {
            v24 = *(uint8_t *)&local_48[7];
            v25 = *(uint64_u *)(((char *)((void *)a1)) + a1->f0x10_32 * v23 + 40);
            *(uint64_u *)local_58 = v25;
            if (v24 != 0) {
                if ((uint8_t)sub_1444b5780(v25) == 0) goto continue_b44;
                v25 = *(uint64_u *)local_58;
            }
            sub_1444b5900(local_98, ((struct s_1444b5900_1 *)(*(uint64_u *)(((char *)(sub_141529660())) + 0xb030))), v25);
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            if (!v5) {
                v26 = 0;
                do {
                    v27 = v4 + (v26 << 2);
                    v28 = *(uint16_u *)v27;
                    if (v28 != 0xffff && (uint16_t)(*(uint16_u *)(v27 + 2) - 1) <= 0xfffd) {
                        v29 = (uint64_t)local_48 + ((uint64_t)((uint32_t)v28 >> 6) << 3) - 48;
                        *(uint64_u *)v29 = *(uint64_u *)v29 | ((uint64_t)1 << ((uint8_t)v28 & 0x3f));
                    }
                    v26 = v26 + 1;
                } while (v2 != v26);
                if (ne1_256(*(v256_u *)local_78, v256(0, 0, 0, 0))) {
                    v30 = 0;
                    do {
                        v31 = (uint64_t)local_48 + (v30 << 3);
                        v32 = *(uint64_u *)(v31 - 48);
                        v33 = *(uint64_u *)(v31 - 80) & v32;
                        if (v30 > 2) break;
                        v30 = v30 + 1;
                    } while (v32 == v33);
                    if (v32 != v33) goto continue_b44;
                }
            }
            sub_140e5eee0(v21, local_58);
        continue_b44:
            v34 = v23 + 1;
            v23 = v34;
        } while (v23 != *(uint32_u *)&local_58[12]);
    }
    if (v22) {
        return 0;
    }
    sub_145171ef0(*(uint32_u *)local_48);
    return (uint64_t)v21;
}

uint64_t sub_143ce7650(struct s_143ce7650_0 *a1)
{
    struct s_143ce7650_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t local_10[8];

    v1 = (struct s_143ce7650_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce7650_32 *)a1->f0x0_64;
        }
    }
    v6 = ((uint64_t (*)(FD_ANYARGS))sub_143ce72f0)(v1->f0x8_64, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32 != 0, v1->f0x30_64, v3);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_143ce76f0(void)
{
    struct s_1444b6a70_0 *v1;

    v1 = (struct s_1444b6a70_0 *)sub_141529660();
    sub_1444b6a70(v1);
    return ((uint64_t)(sub_1458be450(v1)));
}

uint64_t sub_143ce7720(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v2 = *(uint64_u *)*(uint64_u *)a1;
    v1 = *(uint64_u *)&g_14abce178;
    local_8 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    return sub_143ce76f0();
}

void sub_143ce7790(void)
{
    struct s_1444b6a70_0 *v1;
    struct s_1444b6a70_0 *v2;

    v1 = (struct s_1444b6a70_0 *)sub_141529660();
    sub_1444b6a70(v1);
    sub_1458be450(v1);
    v2 = (struct s_1444b6a70_0 *)sub_141529660();
    sub_1444b6a70(v2);
    sub_1458be450(v2);
    sub_144488b50(((struct s_144488b50_0 *)(sub_140117500(0))));
    sub_145a471f0(((struct s_145a471f0_0 *)(sub_140117500(0)))); return;
}

void sub_143ce77f0(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v2 = *(uint64_u *)*(uint64_u *)a1;
    v1 = *(uint64_u *)&g_14abce178;
    local_8 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    sub_143ce7790();
    return;
}

int8_t sub_143ce7860(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (uint32_t)sub_145efc8b0(a1);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = (uint64_t)(v1 >> 4) * 528 + *(uint64_u *)&g_1492df698;
        v2 = *(uint64_u *)(((v1 & 0xf) << 5) + v3 + 40) == 0;
    }
    return v2;
}

int8_t sub_143ce78a0(struct s_143ce78a0_0 *a1)
{
    struct s_143ce78a0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ce78a0_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce78a0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ce7860(v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143ce7920(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (uint32_t)sub_145efc8b0(a1);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = (uint64_t)(v1 >> 4) * 528 + *(uint64_u *)&g_1492df698;
        v2 = *(int64_u *)(((v1 & 0xf) << 5) + v3 + 40) > 0;
    }
    return v2;
}

int8_t sub_143ce7960(struct s_143ce7960_0 *a1)
{
    struct s_143ce7960_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ce7960_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce7960_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ce7920(v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

uint64_t sub_143ce79e0(uint32_t a1, uint8_t a2, uint64_t a3, uint32_t a4)
{
    return sub_143ce7b70(a1, a2, 0xcc8d1701, 0, a3, a4);
}

uint64_t sub_143ce7a10(struct s_143ce7a10_0 *a1)
{
    struct s_143ce7a10_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ce7a10_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce7a10_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ce79e0(v1->f0x8_32, v1->f0x10_32 != 0, v1->f0x18_64, v1->f0x20_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_143ce7aa0(uint32_t a1, uint8_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    return sub_143ce7b70(a1, a2, 0xcc8d1701, a3, a4, a5);
}

uint64_t sub_143ce7ad0(struct s_143ce7ad0_0 *a1)
{
    struct s_143ce7ad0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t local_10[8];

    v1 = (struct s_143ce7ad0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce7ad0_32 *)a1->f0x0_64;
        }
    }
    v6 = ((uint64_t (*)(FD_ANYARGS))sub_143ce7aa0)(v1->f0x8_32, v1->f0x10_32 != 0, v1->f0x18_64, v1->f0x20_64, v1->f0x28_32, v3);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_143ce7b70(uint32_t a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3, v7, v9, v13, v15, v21, v23, v24, v25, v26, v30, v32, v33, v38, v39, v41, v48;
    int32_t v2, v17, v18, v20, v22, v29, v36, v40, v42, v43, v44, v45, v47;
    uint16_t v4, v10, v35;
    bool v5, v11, v34, v46;
    void *v6, *v8, *v12, *v14, *v28, *v31;
    struct s_143ce7b70_33 *v16;
    uint8_t v19, v37;
    struct s_143ce7b70_36 *v27;
    uint8_t local_e9;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[40];
    uint8_t local_90[8];
    uint8_t local_88[24];
    uint8_t local_70[32];
    uint8_t local_50[12];

    v1 = a5;
    v2 = a6;
    *(uint32_u *)local_e8 = 0xfffffff;
    v3 = a1;
    local_c8 = v3;
    *(uint64_u *)local_d8 = v1;
    if ((uint32_t)sub_145efc8b0(v3) == -1) {
        if (__builtin_expect(!!((uint8_t)a2 != 0), 1)) {
            local_e9 = a2;
            v4 = *(uint16_u *)&g_14abcd208;
            *(uint32_u *)&local_e8[4] = a3;
            *(uint64_u *)&local_d8[8] = a4;
            v5 = v4 == 0;
            if (v5) {
                v6 = NULL;
            } else {
                v7 = (uint32_t)v4 << 4;
                v6 = (void *)sub_144d9c140(8, v7);
                v8 = *(ptr_u *)&g_14abcd200;
                v9 = 0;
                do {
                    *(uint128_u *)(((char *)(v6)) + v9) = *(uint128_u *)(((char *)(v8)) + v9);
                    v9 = v9 + 16;
                } while (v7 != v9);
            }
            v10 = *(uint16_u *)&g_14abcd218;
            v11 = v10 == 0;
            if (v11) {
                v12 = NULL;
            } else {
                v13 = (uint64_t)v10 << 3;
                v12 = (void *)sub_144d9c140(8, v13);
                v14 = *(ptr_u *)&g_14abcd210;
                v15 = 0;
                do {
                    *(uint64_u *)(((char *)(v12)) + v15) = *(uint64_u *)(((char *)(v14)) + v15);
                    v15 = v15 + 8;
                } while (v13 != v15);
            }
            v16 = (struct s_143ce7b70_33 *)sub_1455aec90(14);
            if (v16 != NULL) {
                *(uint32_u *)local_50 = 3;
                *(uint32_u *)&local_50[8] = a1;
                VCALL(v16, 2)(v16, local_c0, local_50);
                v17 = *(uint32_u *)local_c0;
                if (__builtin_expect(!!((~v17 & 0x3fffff) != 0), 1)) {
                    sub_1451d0a60(local_88, v17, v16->f0xc_32);
                    sub_144fefc40(local_e8, *(uint32_u *)local_88, (__clobbered_r8 & 0xffffffffffff0000) | 40);
                    v2 = a6;
                    if (((v12 == NULL) | v11) == 0) {
                        sub_144d9c130(((uint64_t)(v12)));
                    }
                    a4 = *(uint64_u *)&local_d8[8];
                    if (((v6 == NULL) | v5) == 0) {
                        sub_144d9c130(((uint64_t)(v6)));
                    }
                    v18 = *(uint32_u *)&local_e8[4];
                    v19 = local_e9;
                    goto L_b19;
                }
                v2 = a6;
            }
            if (((v12 == NULL) | v11) == 0) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            if (((v6 == NULL) | v5) != 0) goto L_b47;
            sub_144d9c130(((uint64_t)(v6)));
            goto L_b47;
        }
        v18 = a3;
        v19 = a2;
    L_b19:
        sub_141acdb30(((struct s_14192d3c0_0 *)(local_88)), local_d8, v2);
        sub_145c27460(((struct s_1400155c0_1 *)(local_c0)), &local_c8);
        v20 = *(uint32_u *)&local_b8[4];
        v21 = ((v20 & 0xf) << 5) + ((uint64_t)(v20 >> 4) * 528 + *(uint64_u *)local_c0);
        *(uint32_u *)(v21 + 24) = a1;
        *(uint32_u *)(v21 + 28) = v18;
        *(uint8_t *)(v21 + 32) = v19;
        *(uint64_u *)(v21 + 40) = 0;
        *(uint64_u *)local_c0 = v3;
        *(uint64_u *)local_b8 = 0;
        *(uint8_t *)&local_b8[8] = 0;
        *(uint128_u *)&local_b8[16] = 0;
        sub_14192d780(((struct s_140d95680_0 *)(local_b8)), ((struct s_140d95680_0 *)(local_70)));
        if (a4 == 0) {
            v22 = 0;
        } else {
            v23 = *(uint64_u *)&g_14abce178;
            local_e0 = a4;
            if (((v23 + 0x1fffff >= a4) & (v23 <= a4)) == 1) {
                v24 = *(uint64_u *)&g_14abce1e8;
                v25 = (uint64_t)&local_e0 - v24;
                if (((v25 > 0xffffff) | ((uint64_t)&local_e0 < v24)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v25 >> 9)) = 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v26 = local_e0;
            v27 = ((struct s_1416f5f00_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
            v28 = (void *)v27->f0x1610_64;
            v29 = v27->f0x161c_32;
            v30 = v27->f0x1608_64;
            if ((~v30 & 0xffff00000000) == 0) {
                __trap("bp");
            }
            for (;;) {
                v31 = ((char *)(v28)) + (uint16_t)(v30 >> 32) * v29;
                v32 = (uint32_t)(v30 + 1) | ((v30 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v31 << 32);
                v33 = atomic_cas64((uint64_t)&v27->f0x1608_64, v30, v32);
                v34 = v30 == v33;
                v30 = v34 ? v30 : v33;
                if (v34) break;
                if ((~v30 & 0xffff00000000) == 0) {
                    __trap("bp");
                }
            }
            v35 = ((uint32_t)(uint64_t)v31 - v27->f0x1610_32) / v27->f0x161c_32;
            *(uint64_u *)v31 = (v26 & 0xffffffffffffff) + 0x100000000000000;
            v36 = v35;
            v37 = (uint8_t)v35 & 0x1f;
            v38 = v36 >> 5 << 2;
            v39 = v27->f0x1620_64 + v38;
            v40 = atomic_or32(v39, shl32(1, v37));
            v41 = v27->f0x1630_64 + v38;
            v42 = atomic_and32(v41, rol32(0xfffffffe, v37));
            v43 = (uint64_t)v35 + 1;
            v44 = v27->f0x1640_32;
            for (;;) {
                if (v44 > v36) break;
                v45 = atomic_cas32((uint64_t)&v27->f0x1640_32, v44, v43);
                v46 = v44 == v45;
                v47 = v46 ? (uint64_t)v44 : (uint64_t)v45;
                if (v44 != v47) {
                    v44 = v47;
                } else {
                    break;
                }
            }
            if (v36 == v27->f0x1618_32) {
                __trap("bp");
            }
            v22 = (v36 << 4) | (v27->f0x17d0_32 << 28) | 0x80000002;
        }
        *(uint32_u *)&local_b8[32] = v22;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_b8[36] = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840);
        sub_1454b5ec0(local_90, local_e8);
        sub_145dad820(((struct s_140260450_32 *)(local_c0)));
        sub_144fefc30(local_90);
        sub_140d95680(((struct s_140d95680_0 *)(local_b8)));
        goto L_b33;
    }
L_b47:
    sub_141acdb30(((struct s_14192d3c0_0 *)(local_88)), local_d8, v2);
    *(uint8_t *)local_c0 = 0;
    sub_141fba640(((struct s_140d95680_0 *)(local_70)), local_c0);
L_b33:
    v48 = *(uint64_u *)&local_88[16];
    sub_140d95680(((struct s_140d95680_0 *)(local_70)));
    if (*(uint64_u *)local_88 != 0) {
        sub_145171ef0(*(uint32_u *)&local_88[8]);
    }
    sub_144fefc30(local_e8);
    return v48;
}

uint64_t sub_143ce8080(struct s_143ce8080_0 *a1)
{
    struct s_143ce8080_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ce8080_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce8080_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ce7b70(v1->f0x8_32, v1->f0x10_32 != 0, v1->f0x18_32, v1->f0x20_64, v1->f0x28_64, v1->f0x30_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

void sub_143ce8120(uint32_t a1, uint32_t a2)
{
    sub_143ce81b0(a1, a2, 0xcc8d1701); return;
}

void sub_143ce8130(void *a1)
{
    struct s_143ce8130_32 *v1;
    uint64_t v2, v3, v5, v6;
    uint8_t v4;
    uint64_t local_8;

    v1 = ((struct s_14121e480_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    v4 = (v2 + 0x1fffff >= v3) & (v2 <= v3);
    if (v4 != 1) {
        v5 = (v3 & 0xffffffffffffff00) | v4;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v6;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v6)) == 0) {
            v5 = v5 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v5) = 1;
            v1 = ((struct s_14121e480_32 *)(*(ptr_u *)a1));
        }
    }
    sub_143ce8120(v1->f0x8_32, (v5 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0));
    return;
}

void sub_143ce81b0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    uint64_t local_48;
    uint8_t local_40[16];

    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        if ((uint8_t)sub_143ce85d0(a1, (a2 & 0xffffffffffffff00) | 1) != 0) {
            v1 = a1;
            local_48 = v1;
            if ((uint32_t)sub_145efc8b0(v1) == -1) {
                QueryPerformanceCounter(local_40);
                v2 = *(uint64_u *)local_40;
                sub_145c27460(((struct s_1400155c0_1 *)(local_40)), &local_48);
                v3 = *(uint32_u *)&local_40[12];
                v4 = ((v3 & 0xf) << 5) + ((uint64_t)(v3 >> 4) * 528 + *(uint64_u *)local_40);
                *(uint32_u *)(v4 + 24) = a1;
                *(uint32_u *)(((char *)((void *)(v4 + 24))) + 4) = a3;
                *(uint8_t *)(v4 + 32) = a2;
                *(uint64_u *)(v4 + 40) = v2;
            }
        }
    }
    return;
}

void sub_143ce8250(void *a1)
{
    struct s_143ce8250_32 *v1;
    uint64_t v2, v3, v5, v6;
    uint8_t v4;
    uint64_t local_8;

    v1 = ((struct s_14256d000_16 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    v4 = (v2 + 0x1fffff >= v3) & (v2 <= v3);
    if (v4 != 1) {
        v5 = (v3 & 0xffffffffffffff00) | v4;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v6;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v6)) == 0) {
            v5 = v5 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v5) = 1;
            v1 = ((struct s_14256d000_16 *)(*(ptr_u *)a1));
        }
    }
    sub_143ce81b0(v1->f0x8_32, (v5 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0), v1->f0x18_32);
    return;
}

void sub_143ce82d0(uint32_t a1)
{
    sub_143ce8360(a1); return;
}

void sub_143ce82e0(void *a1)
{
    struct s_143ce82e0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
        }
    }
    sub_143ce82d0(v1->f0x8_32);
    return;
}

void sub_143ce8360(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = a1;
    v2 = sub_145efc8b0(v1);
    if ((uint32_t)v2 != -1) {
        sub_143ce8410((uint32_t)v2);
    }
    sub_1444b6f90(((struct s_14288e1c0_32 *)(sub_141529660())), v1); return;
}

void sub_143ce8390(void *a1)
{
    struct s_143ce8390_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
        }
    }
    sub_143ce8360(v1->f0x8_32);
    return;
}

void sub_143ce8410(uint32_t a1)
{
    void *v1, *v8, *v12;
    uint32_t v2, v3, v4, v5, v6, v10, v11, v17, v22, v23;
    uint64_t v7, v13, v14, v15, v16, v18, v19, v20, v24;
    uint128_t v9, v21;

    v1 = *(ptr_u *)&g_1492df698;
    v2 = *(uint32_u *)&g_1492df690;
    v3 = a1 >> 4;
    v4 = v2 - 1;
    v5 = v3;
    v6 = a1 & 0xf;
    for (;;) {
        v7 = v3;
        v8 = ((char *)(v1)) + v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (__builtin_expect(!!(v3 != v5), 1)) {
            if (v11 == 0) break;
            v12 = ((char *)(v8)) + 16;
            v13 = 0;
            while ((v14 = *(uint64_u *)v12, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & v4, (v5 < v17 ? v2 : 0) + (v5 - v17) > v3 - v17 + (v3 < v17 ? v2 : 0))) {
                v13 = v13 + 1;
                if (__builtin_expect(!!(v11 == v13), 0)) {
                    v18 = v11;
                    goto L_b12;
                }
                v12 = ((char *)(v12)) + 32;
            }
            v20 = (uint64_t)v5 * 528 + (uint64_t)v1;
            v19 = v6;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(((char *)(v8)) + v13);
            *(v256_u *)((v19 << 5) + v20 + 16) = *(v256_u *)v12;
            v21 = *(uint128_t *)v8;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v18 = v11;
            v13 = v6;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v8)) + v24) = *(uint8_t *)(((char *)(v8)) + v23);
            *(v256_u *)(((char *)(v8)) + (v24 << 5) + 16) = *(v256_u *)(((char *)(v8)) + ((uint64_t)v23 << 5) + 16);
            v5 = v7;
            v6 = v23;
        } else {
            v5 = v7;
            v6 = v13;
        }
    L_b12:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & v4;
    }
    *(uint8_t *)(((char *)(v1)) + (uint64_t)v5 * 528 + v6) = 128;
    *(uint32_u *)&g_1492df694 = *(uint32_u *)&g_1492df694 - 1;
    return;
}

int32_t sub_143ce85d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v15;
    uint16_t v2, v8;
    bool v3, v9;
    void *v4, *v6, *v10, *v12, *v19;
    uint64_t v5, v7, v11, v13, v16, v17, v18, v20;
    struct s_143ce85d0_35 *v14;
    uint8_t local_c4[12];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_98;
    uint8_t local_89[57];
    uint8_t local_50[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint16_u *)&g_14abcd208;
        v3 = v2 == 0;
        if (v3) {
            v4 = NULL;
        } else {
            v5 = (uint32_t)v2 << 4;
            v4 = (void *)sub_144d9c140(8, v5);
            v6 = *(ptr_u *)&g_14abcd200;
            v7 = 0;
            do {
                *(uint128_u *)(((char *)(v4)) + v7) = *(uint128_u *)(((char *)(v6)) + v7);
                v7 = v7 + 16;
            } while (v5 != v7);
        }
        v8 = *(uint16_u *)&g_14abcd218;
        v9 = v8 == 0;
        if (v9) {
            v10 = NULL;
        } else {
            v11 = (uint64_t)v8 << 3;
            v10 = (void *)sub_144d9c140(8, v11);
            v12 = *(ptr_u *)&g_14abcd210;
            v13 = 0;
            do {
                *(uint64_u *)(((char *)(v10)) + v13) = *(uint64_u *)(((char *)(v12)) + v13);
                v13 = v13 + 8;
            } while (v11 != v13);
        }
        v14 = (struct s_143ce85d0_35 *)sub_1455aec90(14);
        *(uint32_u *)local_50 = 3;
        *(uint32_u *)&local_50[8] = a1;
        VCALL(v14, 2)(v14, local_c4, local_50);
        if ((uint8_t)a2 != 0) {
            sub_144d9edb0(v14->f0x8_32, &local_98, *(uint32_u *)local_c4);
            sub_14044a6e0(local_98, (__clobbered_rdx & 0xffffffffffff0000) | 40, 16);
            sub_141dc36e0();
        }
        sub_144d9edb0(v14->f0x8_32, &local_b0, *(uint32_u *)local_c4);
        v15 = local_b0 & 0xfffffff;
        sub_144da2320(((uint64_t)(v15 != 0xfffffff ? v15 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, &local_98);
        v16 = sub_144da2360(&local_98);
        v1 = v16;
        if (__builtin_expect(!!((uint8_t)v16 != 0), 0)) {
            *(uint64_u *)&local_c4[4] = VCALL(v14, 13)(v14, *(uint32_u *)local_c4);
            v17 = a1;
            local_b8 = (uint64_t)&g_146540c48;
            sub_145efc980(&local_b0);
            v18 = (uint64_t)local_89 & 0xfffffffffffffff0;
            if (v18 != 0) {
                *(ptr_u *)v18 = &local_b0;
            }
            *(ptr_u *)&local_89[33] = (void *)sub_143ce8850;
            *(ptr_u *)&local_89[41] = (void *)sub_1401167b0;
            *(ptr_u *)&local_89[49] = (void *)sub_140004380;
            v19 = (void *)sub_141529660();
            sub_145c7cbe0(v19, ((struct s_141edcf70_1 *)(*(uint64_u *)&local_c4[4])), v17, ((uint64_t)(&local_b8)));
            v20 = *(uint64_u *)&local_89[49];
            if (v20 != 0) {
                ((fn_t)v20)(v18);
            }
            sub_145dad7d0(((struct s_140bd4e40_1 *)(&local_b0)));
        }
        if (((v10 == NULL) | v9) == 0) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        if (((v4 == NULL) | v3) == 0) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    return v1;
}

int8_t sub_143ce8850(void *a1, uint64_t a2)
{
    return sub_143ce8860(((struct s_143ce8a20_0 *)(*(uint64_u *)a1)), a2);
}

int8_t sub_143ce8860(struct s_143ce8a20_0 *a1, uint64_t a2)
{
    if ((uint8_t)sub_143ce88a0(a2) == 0) {
        return sub_143ce8a20(a1, a2);
    }
    return 1;
}

int32_t sub_143ce88a0(uint64_t a1)
{
    uint32_t v1, v4, v5, v14;
    struct s_143ce88a0_32 *v2;
    struct s_143ce88a0_33 *v3;
    uint64_t v6, v7, v9, v12, v13;
    void *v8, *v11, *v15;
    uint8_t v10;
    struct s_143ce88a0_34 *v16;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[17];

    sub_144f61f00(&local_3c);
    v1 = local_3c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143ce88a0_32 *)sub_144f61f30(v1);
    if (v2 == NULL || v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = (struct s_143ce88a0_33 *)sub_144f61f30(local_3c);
    local_38 = a1;
    if (a1 == 0) {
        return 0;
    }
    v4 = v3->f0x248_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = v3->f0x250_64;
        v7 = v5 & (uint32_t)a1;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        v10 = v9 != 0;
        if (__builtin_expect(!!(((v9 == a1) | (v9 == 0)) == 0), 0)) {
            v11 = (void *)(v6 + 16);
            for (;;) {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v11 - v6) >> 4) & v5;
                v12 = v7 << 4;
                v8 = (void *)(v6 + v12);
                v13 = *(uint64_u *)v8;
                v10 = v13 != 0;
                if (v13 == 0) break;
                if (v13 == a1) break;
            }
        }
        if (v10 != 0) {
            v14 = ((uint64_t)v8 - v6) >> 4;
            for (;;) {
                if (v4 == v14) break;
                v15 = (void *)(v6 + ((uint64_t)v14 << 4));
                if (*(uint64_u *)v15 == 0) goto continue_143ce8991;
                if (v14 == v4) break;
                v16 = ((struct s_1401d69d0_0 *)(*(ptr_u *)(((char *)(v15)) + 8)));
                if (v16 != NULL) goto L_b20;
                return 0;
            continue_143ce8991:
                v14 = v14 + 1;
            }
        }
    }
    v16 = (struct s_143ce88a0_34 *)sub_140c275f0(((struct s_140c275f0_0 *)(v3->f0x270_64)), a1);
    if (v16 == NULL) {
        return 0;
    }
    sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v3)) + 584)), ((struct s_1400155c0_1 *)(local_30)), &local_38);
    if (*(uint8_t *)&local_30[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 4) + 8) = v16;
    }
L_b20:
    if ((uint16_t)sub_140c272e0(((struct s_140c27280_1 *)(v16)), 0, 0) == 0) {
        return 0;
    }
    return (uint32_t)(v16->f0x6c_8 & 1);
}

int8_t sub_143ce8a20(struct s_143ce8a20_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v13, v14, v15;
    uint64_t v3, v5;
    void *v4, *v10;
    uint128_t v7, v11;

    if (a1->f0x0_8 == 0) {
        sub_143ce8b00(a1);
        a1->f0x0_8 = 1;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v4 = (void *)a1->f0x10_64;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) == a2) {
                    return (v14 | (v9 << 4)) != -1;
                }
                v15 = (v13 - 1) & v13;
                if (v15 == 0) break;
                v13 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

void sub_143ce8b00(void *a1)
{
    struct s_143ce8b00_33 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v7, v12;
    void *v6, *v8, *v10;
    struct s_143ce8b00_34 *v11;
    struct s_143e09d20_0 *v13;
    struct class_146540c60 *v14;
    uint64_t local_70;
    uint32_t local_64;
    uint8_t local_60[64];

    sub_144f61f00(&local_64);
    v1 = (struct s_143ce8b00_33 *)sub_144f61f30(local_64);
    local_70 = 0xf7ed8f09c0752ddc;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xc0752ddc;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xf7ed8f09c0752ddc) {
            if (v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xf7ed8f09c0752ddc);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143ce8bbd;
                if (v9 == v2) break;
                v11 = ((struct s_14005bce0_47 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                goto L_b15;
            continue_143ce8bbd:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_143ce8b00_34 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0xf7ed8f09c0752ddc);
    sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v1)) + 584)), ((struct s_1400155c0_1 *)(local_60)), &local_70);
    if (*(uint8_t *)&local_60[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v11;
    }
L_b15:
    v12 = v11->f0x50_64;
    *(ptr_u *)local_60 = (void *)&g_146540c60;
    *(uint64_u *)&local_60[8] = v12;
    *(ptr_u *)&local_60[16] = a1;
    *(ptr_u *)&local_60[56] = local_60;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = ((struct s_143e09d20_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 624)));
    if (v13 != NULL) {
        sub_143e09d20(v13, ((uint64_t)(local_60)));
    }
    v14 = ((struct class_146540c60 *)(*(ptr_u *)&local_60[56]));
    if (v14 != NULL) {
        v14->vt->vf4(v14, (void *)v14 != local_60);
    }
    return;
}

struct class_146540c60 *class_146540c60::sub_143ce8cb0(struct class_146540c60 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146540c60_vtbl *)((void *)&g_146540c60));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    }
    return a2;
}

uint64_t class_146540c60::vf2(void *a2)
{
    struct s_143ce8cd0_32 *v1;
    struct s_143ce8cd0_33 *v2;
    void *v3, *v11;
    struct s_143ce8cd0_34 *v4;
    struct s_143ce8cd0_35 *v5;
    uint64_t v6, v9, v10, v13, v15;
    uint32_t v7, v8, v12, v14, v16;
    uint8_t local_48[17];
    uint64_t local_30;
    uint64_t local_28;

    v1 = ((struct s_140c27280_1 *)(*(ptr_u *)a2));
    v2 = (struct s_143ce8cd0_33 *)this->f0x8_64;
    v3 = (void *)this->f0x10_64;
    v4 = (struct s_143ce8cd0_34 *)v1->f0x50_64;
    if (__builtin_expect(!!((void *)v2 == v4), 0)) {
        v5 = (struct s_143ce8cd0_35 *)v4->f0x148_64;
    } else {
        v7 = v4->f0x144_32;
        v6 = v4->f0x148_64;
        v8 = v2->f0x10_32;
        v5 = (struct s_143ce8cd0_35 *)(v6 + 24);
        if (v7 >= 2) {
            v9 = (uint64_t)v7 - 1;
            do {
                v10 = v9 >> 1;
                v11 = ((char *)((void *)v5)) + ((v10 + (v9 & 0xfffffffffffffffe)) << 3);
                v12 = *(uint32_u *)(((char *)(v11)) + 8);
                v9 = v12 >= v8 ? v10 : ~v10 + v9;
                v5 = (struct s_143ce8cd0_35 *)(v12 < v8 ? (uint64_t)v11 + 24 : (uint64_t)v5);
            } while ((int64_t)v9 > 0);
        }
        if ((uint64_t)v5 == v6 + (uint64_t)v7 * 24 || v5->f0x8_32 != v8) {
            return (uint64_t)v5;
        }
        v13 = mulhi_s64((uint64_t)v5 - v6, 0x2aaaaaaaaaaaaaab);
        v5 = (struct s_143ce8cd0_35 *)(v13 >> 63);
        v14 = (((uint32_t)v13 >> 2) + (uint32_t)(uint64_t)v5) & 0xff;
        if (v14 == 255) {
            return (uint64_t)v5;
        }
        v5 = (struct s_143ce8cd0_35 *)(v6 + (uint64_t)v14 * 24);
    }
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    if (__builtin_expect(!!((v1->f0x6c_8 & 1) == 0), 0)) {
        return (uint64_t)v5;
    }
    v5 = (struct s_143ce8cd0_35 *)sub_140c272e0(v1, 0, 0);
    if ((uint16_t)(uint64_t)v5 == 0) {
        return (uint64_t)v5;
    }
    v5 = (struct s_143ce8cd0_35 *)sub_140c27280(&local_28, v1, 0);
    v15 = local_28;
    if (v15 == v1->f0x10_64) {
        return (uint64_t)v5;
    }
    local_30 = v15;
    v5 = (struct s_143ce8cd0_35 *)sub_141f903c0(((struct s_14174afa0_0 *)(((char *)(v3)) + 8)), ((struct s_1400155c0_1 *)(local_48)), &local_30);
    if (*(uint8_t *)&local_48[16] != 1) {
        return (uint64_t)v5;
    }
    v16 = *(uint32_u *)&local_48[12];
    v5 = (struct s_143ce8cd0_35 *)(uint64_t)(v16 & 0xf);
    *(uint64_u *)((uint64_t)(v16 >> 4) * 144 + *(uint64_u *)local_48 + ((uint64_t)v5 << 3) + 16) = v15;
    return (uint64_t)v5;
}

void sub_143ce8e20(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_143ce8e20_32 *v1;
    int16_t v2;
    uint64_t v3, v4, v5, v10, v11, v12, v13, v14, v17, v18, v19, v21, v22, v23;
    void *v6, *v16, *v24;
    struct s_143ce8e20_34 *v7;
    bool v8;
    uint8_t v9;
    struct s_140c27280_1 *v15;
    struct s_143ce8e20_37 *v20;
    uint8_t local_88[48];
    uint8_t local_58[24];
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
    v1 = (struct s_143ce8e20_32 *)a5;
    *(uint64_u *)&local_88[32] = a1;
    *(uint64_u *)&local_88[40] = a3;
    *(uint32_u *)&local_58[20] = a2;
    v2 = (uint16_t)sub_144db6ef0(v1->f0x8_32);
    v3 = (uint32_t)(((uint64_t)v2 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)local_88 - v3;
    if (v2 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)((void *)v1)) + v1->f0x10_32 * (uint32_t)v5;
            v7 = (struct s_143ce8e20_34 *)sub_143cdba00(*(uint64_u *)(*(uint64_u *)(((char *)(v6)) + 40) + 16), *(uint64_u *)(((char *)(v6)) + 48));
            if (v7 == NULL) {
                *(uint16_u *)(v4 + (v5 << 2) + 2) = 0;
            } else {
                *(uint32_u *)(v4 + (v5 << 2)) = v7->f0x8_32;
            }
            v5 = v5 + 1;
        } while (v2 != v5);
    }
    v8 = a4 == 0;
    if (!v8) {
        v9 = (uint8_t)sub_144db6ef0(*(uint32_u *)(a4 + 8));
        if (v9 != 0) {
            v10 = (uint32_t)(((uint64_t)v9 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v11 = v4 - v10;
            *(uint8_t *)&local_58[9] = 0;
            *(uint64_u *)local_58 = v11;
            *(uint8_t *)&local_58[8] = v9;
            v12 = 0;
            do {
                v13 = a4 + *(uint32_u *)(a4 + 16) * (uint32_t)v12;
                v14 = *(uint64_u *)(*(uint64_u *)(v13 + 40) + 16);
                if (((uint32_t)v14 & 3) == 1) {
                    v15 = (struct s_140c27280_1 *)&g_14abc4750;
                } else {
                    v15 = (struct s_140c27280_1 *)(v14 & 0xfffffffffffffff8);
                }
                sub_140c27280(local_88, v15, *(uint64_u *)(v13 + 48));
                v16 = (void *)sub_141529660();
                *(uint32_u *)(v11 + (v12 << 2)) = *(uint32_u *)(((char *)(sub_1415294b0(v16, *(uint64_u *)local_88))) + 8);
                v12 = v12 + 1;
            } while (v9 != v12);
            goto L_b14;
        }
    }
    *(uint64_u *)local_58 = 0;
    *(uint16_u *)&local_58[8] = 0;
    v11 = v4;
L_b14:
    v17 = *(uint64_u *)&local_88[40];
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)local_88 = v17;
    v18 = v11 - 32;
    v19 = sub_144ed9290(0);
    v20 = ((struct s_1427bac00_32 *)(*(ptr_u *)&local_88[32]));
    v20->f0x0_16 = ((uint32_t)(uint16_t)v19 << 15) | 0x7fff;
    v20->f0x2_32 = 0;
    v20->f0x6_16 = 0;
    v21 = sub_140117500(0);
    v22 = sub_144db6ef0(*(uint32_u *)&local_58[20]);
    v23 = v8 ? a4 : (uint64_t)local_58;
    v24 = *(ptr_u *)(((char *)(sub_141529660())) + 0xb030);
    *(uint16_u *)(v11 - 16) = v22;
    *(uint16_u *)(v11 - 24) = v2;
    *(uint64_u *)v18 = v4;
    *(uint64_u *)(v11 - 40) = v23;
    *(uint64_u *)(v11 - 8) = 0;
    *(ptr_u *)(v11 - 48) = local_88;
    sub_14448a5d0(v24, v21, v20, 1, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
    return;
}
