#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/peds/peds_1402e2ff0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3040.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14044b7e0.h"
#include "americas/src/sub_story/game/scene/scene_140874660.h"
#include "americas/src/sub_story/game/streaming/streaming_140f42ff0.h"
#include "americas/src/sub_story/game/peds/peds_141500f50.h"
#include "americas/src/sub_story/game/scene/scene_141581de0.h"
#include "americas/src/sub_story/game/scene/scene_141582040.h"
#include "americas/src/sub_story/game/peds/peds_1415835a0.h"
#include "americas/src/sub_story/game/network/network_1416e8990.h"
#include "americas/src/sub_story/game/network/network_1416e8ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8aa0.h"
#include "americas/src/sub_story/game/peds/peds_141922310.h"
#include "americas/src/sub_story/game/peds/peds_141922a40.h"
#include "americas/src/sub_story/game/peds/peds_1419258d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/network/network_141a95990.h"
#include "americas/src/sub_story/game/network/network_141a95a50.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1610.h"
#include "americas/src/sub_story/game/peds/peds_141fa9100.h"
#include "americas/src/sub_story/game/weapons/weapons_14230ad70.h"
#include "americas/src/sub_story/game/camera/camera_142651cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_142724980.h"
#include "americas/src/sub_story/game/task/ai_142d02d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/peds/peds_1451a31f0.h"
#include "americas/src/sub_story/game/peds/peds_1456b0a70.h"
#include "americas/src/sub_story/game/frontend/frontend_145807040.h"
#include "americas/src/sub_story/game/peds/peds_145810790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813950.h"
#include "americas/src/sub_story/game/audio/audio_1458205e0.h"
#include "americas/src/sub_story/game/audio/audio_145820620.h"
#include "americas/src/sub_story/game/audio/audio_145820690.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"

void sub_14276f220(void)
{
    ((struct class_1462eaec0 *)((struct class_1462eaec0 *)&g_14a9d60a0))->dtor(); return;
}

struct class_14659e650 *sub_14276f230(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146916018));
}

uint64_t sub_14276f240(uint64_t a1, struct s_14276f240_1 *a2)
{
    struct s_14276f240_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_1403c9020_0 *v4;

    v1 = (struct s_14276f240_32 *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 48 + (uint64_t)v1;
        do {
            v4 = (struct s_1403c9020_0 *)v1->f0x28_64;
            v5 = v1->f0x24_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 * 56;
                do {
                    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v4)) + 40)));
                    sub_1403c9020(v4);
                    v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 56));
                    v6 = v6 - 56;
                } while (v6 != 0);
                v4 = (struct s_1403c9020_0 *)v1->f0x28_64;
            }
            v1->f0x24_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x20_32 = 0;
            v1->f0x28_64 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(v1)));
            v1 = ((struct s_142724980_1 *)(((char *)((void *)v1)) + 48));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_14276f240_32 *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return sub_1403c9020(((struct s_140008d40_0 *)(a2)));
}

struct class_14659e650 *sub_14276f2f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915f18));
}

struct s_14276f3b0_0 *sub_14276f300(void)
{
    struct s_14276f3b0_0 *v1;

    v1 = (struct s_14276f3b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_14276f3b0(v1);
    }
    return v1;
}

void sub_14276f330(uint64_t a1, struct s_14276f3b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14276f3b0(a2); return;
}

uint64_t sub_14276f340(uint64_t a1, struct s_14276f340_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1403c9020_0 *)a2->f0x28_64;
    v2 = a2->f0x24_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 40)));
            sub_1403c9020(v1);
            v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 56));
            v3 = v3 - 56;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0x28_64;
    }
    a2->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    return sub_1403c9020(((struct s_140008d40_0 *)(a2)));
}

struct s_14276f3b0_0 *sub_14276f3b0(struct s_14276f3b0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x10_64 = 0xbf80000000000000;
    a1->f0x18_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    return a1;
}

struct class_14659e650 *sub_14276f3f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915d88));
}

struct s_14276f460_0 *sub_14276f400(void)
{
    struct s_14276f460_0 *v1;

    v1 = (struct s_14276f460_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_14276f460(v1);
    }
    return v1;
}

void sub_14276f430(uint64_t a1, struct s_14276f460_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14276f460(a2); return;
}

uint64_t sub_14276f440(uint64_t a1, struct s_1403c9020_0 *a2)
{
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 40)));
    return sub_1403c9020(a2);
}

struct s_14276f460_0 *sub_14276f460(struct s_14276f460_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    a1->f0x18_64 = 0x3f8000003f800000;
    a1->f0x20_32 = 0x3f800000;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 40)), 0, 0);
    return a1;
}

struct class_14659e650 *sub_14276f4b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915bf8));
}

void sub_14276f4c0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141925900(a2); return;
}

struct class_14659e650 *sub_14276f4d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915b48));
}

void sub_14276f4e0(uint64_t a1, struct s_14276f4e0_1 *a2)
{
    struct s_14276f4e0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_1403c9020_0 *v4;

    v1 = (struct s_14276f4e0_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 72 + (uint64_t)v1;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 56)));
            v4 = (struct s_1403c9020_0 *)v1->f0x30_64;
            v5 = v1->f0x2c_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                do {
                    sub_1403c9020(v4);
                    v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 16));
                    v6 = v6 - 16;
                } while (v6 != 0);
                v4 = (struct s_1403c9020_0 *)v1->f0x30_64;
            }
            v1->f0x2c_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x28_32 = 0;
            v1->f0x30_64 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(v1)));
            v1 = ((struct s_14276f4e0_32 *)(((char *)((void *)v1)) + 72));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_14276f4e0_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14276f590(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915a78));
}

struct s_14276f610_0 *sub_14276f5a0(void)
{
    struct s_14276f610_0 *v1;

    v1 = (struct s_14276f610_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_14276f610(v1);
    }
    return v1;
}

void sub_14276f5d0(uint64_t a1, struct s_14276f610_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14276f610(a2); return;
}

uint64_t sub_14276f5e0(uint64_t a1, struct s_1403c9020_0 *a2)
{
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 56)));
    sub_141a66d00(((struct s_1413b6810_0 *)(((char *)((void *)a2)) + 40)));
    return sub_1403c9020(a2);
}

struct s_14276f610_0 *sub_14276f610(struct s_14276f610_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x10_32 = 0;
    sub_14276f660(((struct s_14276f660_0 *)(((char *)((void *)a1)) + 20)));
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 56)), 0, 0);
    return a1;
}

struct s_14276f660_0 *sub_14276f660(struct s_14276f660_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0xffffffff00000000;
    a1->f0xc_32 = 0;
    return a1;
}

struct class_14659e650 *sub_14276f680(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469158f0));
}

struct s_14276f660_0 *sub_14276f690(void)
{
    struct s_14276f660_0 *v1;

    v1 = (struct s_14276f660_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_14276f660(v1);
    }
    return v1;
}

void sub_14276f6c0(uint64_t a1, struct s_14276f660_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14276f660(a2); return;
}

struct class_14659e650 *sub_14276f6d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469157f0));
}

struct s_1456b0ca0_0 *sub_14276f6e0(void)
{
    struct s_1456b0ca0_0 *v1;

    v1 = (struct s_1456b0ca0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1456b0ca0(v1);
    }
    return v1;
}

void sub_14276f710(uint64_t a1, struct s_1456b0ca0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1456b0ca0(a2); return;
    }
    return;
}

void sub_14276f720(uint64_t a1, struct s_1458205e0_0 *a2)
{
    sub_1458205e0(a2); return;
}

struct class_14659e650 *sub_14276f730(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915680));
}

struct s_141922a40_0 *sub_14276f740(void)
{
    struct s_141922a40_0 *v1;

    v1 = (struct s_141922a40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_141922a40(v1);
    }
    return v1;
}

void sub_14276f770(uint64_t a1, struct s_14276f770_1 *a2)
{
    sub_141a95a50(((void *)(a2->f0x38_64)), a2->f0x42_16); return;
}

struct class_14659e650 *sub_14276f780(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915468));
}

struct s_145810790_0 *sub_14276f790(void)
{
    struct s_145810790_0 *v1;

    v1 = (struct s_145810790_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145810790(v1);
    }
    return v1;
}

struct class_14659e650 *sub_14276f7c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915120));
}

struct s_14276f7d0_16 *sub_14276f7d0(void)
{
    struct s_14276f7d0_16 *v1;

    v1 = (struct s_14276f7d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
    }
    return v1;
}

void sub_14276f820(uint64_t a1, struct s_14276f820_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
    }
    return;
}

void sub_14276f860(uint64_t a1, struct s_145820620_0 *a2)
{
    sub_145820620(a2); return;
}

struct class_14659e650 *sub_14276f870(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146914de0));
}

void *sub_14276f880(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        sub_1451a31f0(((struct s_140a5b440_48 *)(((char *)(v1)) + 8)));
    }
    return v1;
}

void sub_14276f8c0(uint64_t a1, void *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    *(uint32_u *)a2 = 0;
    v1 = ((char *)(a2)) + 8;
    sub_1451a31f0(((struct s_140a5b440_48 *)(v1))); return;
}

struct class_14659e650 *sub_14276f8e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146914d20));
}

struct s_14276f8f0_16 *sub_14276f8f0(void)
{
    struct s_14276f8f0_16 *v1;

    v1 = (struct s_14276f8f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        v1->f0x48_8 = 1;
    }
    return v1;
}

void sub_14276f950(uint64_t a1, struct s_14276f950_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0;
        a2->f0x48_8 = 1;
    }
    return;
}

void sub_14276f990(uint64_t a1, struct s_14276f990_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x5a_16;
    if (v1 == 0) {
        return;
    }
    sub_140155dd0(((void *)(a2->f0x50_64)), v1); return;
}

struct class_14659e650 *sub_14276f9b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146914a80));
}

struct class_14659e650 *sub_14276f9c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146914a00));
}

struct s_1416e8990_0 *sub_14276f9d0(void)
{
    struct s_1416e8990_0 *v1;

    v1 = (struct s_1416e8990_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_1416e8990(v1);
    }
    return v1;
}

struct class_14659e650 *sub_14276fa00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146914740));
}

struct s_141500f50_0 *sub_14276fa10(void)
{
    struct s_141500f50_0 *v1;

    v1 = (struct s_141500f50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 8);
    if (v1 != NULL) {
        sub_141500f50(v1);
    }
    return v1;
}

void sub_14276fa40(uint64_t a1, struct s_14276fa40_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0xfa_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_140155dd0(((void *)(a2->f0xf0_64)), v1); return;
    }
    return;
}

struct class_14659e650 *sub_14276fa60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146914430));
}

struct s_14276fa70_16 *sub_14276fa70(void)
{
    struct s_14276fa70_16 *v1;

    v1 = (struct s_14276fa70_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        sub_1451a31f0(((struct s_140a5b440_48 *)(((char *)((void *)v1)) + 16)));
        sub_1451a31f0(((struct s_140a5b440_48 *)(((char *)((void *)v1)) + 32)));
        v1->f0x30_16 = 0;
    }
    return v1;
}

void sub_14276fac0(uint64_t a1, struct s_14276fac0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x8_64 = 0;
        sub_1451a31f0(((struct s_140a5b440_48 *)(((char *)((void *)a2)) + 16)));
        sub_1451a31f0(((struct s_140a5b440_48 *)(((char *)((void *)a2)) + 32)));
        a2->f0x30_16 = 0;
    }
    return;
}

struct class_14659e650 *sub_14276fb00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146914280));
}

struct s_1416e8ba0_0 *sub_14276fb10(void)
{
    struct s_1416e8ba0_0 *v1;

    v1 = (struct s_1416e8ba0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        sub_1416e8ba0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_14276fb40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146913e18));
}

struct s_14276fb50_16 *sub_14276fb50(void)
{
    struct s_14276fb50_16 *v1;

    v1 = (struct s_14276fb50_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_32 = 0;
        v1->f0x40_8 = 1;
    }
    return v1;
}

void sub_14276fba0(uint64_t a1, struct s_14276fba0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x48_64 = 0;
        a2->f0x50_32 = 0;
        a2->f0x40_8 = 1;
    }
    return;
}

void sub_14276fbe0(uint64_t a1, struct s_145820690_0 *a2)
{
    sub_145820690(a2); return;
}

struct class_14659e650 *sub_14276fbf0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146913ad0));
}

struct s_14276fc00_16 *sub_14276fc00(void)
{
    struct s_14276fc00_16 *v1;

    v1 = (struct s_14276fc00_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
        sub_145813950(v1);
    }
    return v1;
}

void sub_14276fc50(uint64_t a1, struct s_145820750_0 *a2)
{
    sub_145820750(a2); return;
}

struct class_14659e650 *sub_14276fc60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146913908));
}

void *sub_14276fc70(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint32_u *)v1 = 0;
        sub_145807040(v1);
    }
    return v1;
}

struct class_14659e650 *sub_14276fcb0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146913878));
}

struct s_14276fcc0_16 *sub_14276fcc0(void)
{
    struct s_14276fcc0_16 *v1;

    v1 = (struct s_14276fcc0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
        v1->f0x48_64 = 0xffffffff00000000;
        sub_1415835a0(((struct s_1415835a0_0 *)(v1)));
    }
    return v1;
}

void sub_14276fd10(uint64_t a1, struct s_14276fd10_1 *a2)
{
    uint64_t v1;
    uint16_t v2;

    v1 = a2->f0x40_64;
    a2->f0x3c_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    sub_140155dd0(((void *)(a2->f0x8_64)), v2); return;
}

struct class_14659e650 *sub_14276fd50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469135c0));
}

struct s_140f43000_0 *sub_14276fd60(void)
{
    struct s_140f43000_0 *v1;

    v1 = (struct s_140f43000_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        sub_140f43000(v1);
    }
    return v1;
}

struct class_14659e650 *sub_14276fd90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146913310));
}

struct s_14276fda0_16 *sub_14276fda0(void)
{
    struct s_14276fda0_16 *v1;

    v1 = (struct s_14276fda0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_1451a31f0(((struct s_140a5b440_48 *)(v1)));
        *(uint64_u *)(((char *)((void *)v1)) + 16) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 24) = 0x3f8000003f800000;
        v1->f0x48_64 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 32) = 0;
        v1->f0x2e_64 = 0;
        sub_141581de0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_14276fe00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146913028));
}

struct s_141582040_0 *sub_14276fe10(void)
{
    struct s_141582040_0 *v1;

    v1 = (struct s_141582040_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        sub_141582040(v1);
    }
    return v1;
}

struct class_14659e650 *sub_14276fe40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146912ad8));
}

struct s_14276fe50_16 *sub_14276fe50(void)
{
    struct s_14276fe50_16 *v1;

    v1 = (struct s_14276fe50_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 8) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)((void *)v1)) + 16) = 0;
        v1->f0x1e_64 = 0;
    }
    return v1;
}

uint128_t sub_14276fe90(uint128_t a1, struct s_14276fe90_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)a2)) + 8) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)((void *)a2)) + 16) = 0;
        a2->f0x1e_64 = 0;
        a1 = 0;
    }
    return a1;
}

void class_1462eaec0::dtor()
{
    uint64_t v1, v3, v7, v9, v13, v14;
    uint32_t v2, v4, v8, v10;
    struct s_14276fec0_32 *v5, *v6;
    struct s_14276fec0_33 *v11, *v12;

    this->vt = ((struct class_1462eaec0_vtbl *)((void *)&g_1462eaec0));
    this->f0x11b2c_32 = 0;
    v1 = this->f0x11b30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x11b28_32 = 0;
    this->f0x11b30_64 = 0;
    v2 = this->f0x11b18_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_14276fec0_32 *)(*(ptr_u *)(this->f0x11b10_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b7;
            do {
                v6 = (struct s_14276fec0_32 *)v5->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
                v5 = v6;
            } while (v5 != NULL);
            v4 = this->f0x11b18_32;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = this->f0x11b10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x11b10_64 = 0;
    this->f0x11b20_32 = 0;
    this->f0x11b18_32 = 0;
    v8 = this->f0x11b00_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_14276fec0_33 *)(*(ptr_u *)(this->f0x11af8_64 + (v9 << 3))));
            if (v11 == NULL) goto continue_b15;
            do {
                v12 = (struct s_14276fec0_33 *)v11->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                v11 = v12;
            } while (v11 != NULL);
            v10 = this->f0x11b00_32;
        continue_b15:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = this->f0x11af8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x11af8_64 = 0;
    this->f0x11b08_32 = 0;
    this->f0x11b00_32 = 0;
    ((struct class_1462eade0 *)((struct class_1462eade0 *)((uint64_t)this + 6776)))->dtor();
    ((struct class_1462eb110 *)((struct class_1462eb110 *)((uint64_t)this + 5568)))->dtor();
    ((struct class_1462eb0f0 *)((struct class_1462eb0f0 *)((uint64_t)this + 672)))->dtor();
    ((struct class_1462eb130 *)((struct class_1462eb130 *)((uint64_t)this + 224)))->dtor();
    this->f0xd4_32 = 0;
    v14 = this->f0xd8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    return;
}

void class_1462eade0::dtor()
{
    uint32_t v1, v3, v8, v10;
    uint64_t v2, v6, v7, v9, v13;
    struct s_142770040_32 *v4, *v5;
    struct s_142770040_33 *v11, *v12;

    this->vt = ((struct class_1462eade0_vtbl *)((void *)&g_1462eade0));
    this->f0x9c_32 = 0;
    this->f0x98_32 = 2047;
    v1 = this->f0x68_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142770040_32 *)(*(ptr_u *)(this->f0x60_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142770040_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x68_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x60_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x60_64 = 0;
    this->f0x70_32 = 0;
    this->f0x68_32 = 0;
    if (this->f0x5a_16 != 0) {
        v7 = this->f0x50_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_141a95990(((void *)(this->f0x40_64)), this->f0x4a_16);
    v8 = this->f0x30_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_142770040_33 *)(*(ptr_u *)(this->f0x28_64 + (v9 << 3))));
            if (v11 == NULL) goto continue_b16;
            do {
                v12 = (struct s_142770040_33 *)v11->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                v11 = v12;
            } while (v11 != NULL);
            v10 = this->f0x30_32;
        continue_b16:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = this->f0x28_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    ((struct class_1462eae00 *)((struct class_1462eae00 *)this))->dtor(); return;
}

void class_1462eb110::dtor()
{
    uint16_t v1, v2, v9, v45, v58;
    void *v3, *v6, *v7, *v10, *v13, *v14, *v46, *v49, *v50, *v59, *v62, *v63;
    uint64_t v4, v5, v8, v11, v12, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v47, v48, v51, v52,
        v54, v60, v61, v64, v65, v67, v71;
    uint32_t v16, v18, v22, v24, v28, v30, v34, v36, v40, v42, v53, v55, v66, v68;
    struct s_142770150_32 *v19, *v20;
    struct s_142770150_33 *v25, *v26;
    struct s_142770150_34 *v31, *v32;
    struct s_142770150_35 *v37, *v38;
    struct s_142770150_36 *v43, *v44;
    struct s_142770150_37 *v56, *v57;
    struct s_142770150_38 *v69, *v70;

    this->vt = ((struct class_1462eb110_vtbl *)((void *)&g_1462eb110));
    v1 = this->f0x4b2_16;
    if (v1 != 0) {
        sub_145ad0110(((void *)(this->f0x4a8_64)), v1);
    }
    v2 = this->f0x482_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)this->f0x478_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            *(uint32_u *)(((char *)(v6)) + 12) = 0;
            v7 = ((char *)(v6)) + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v9 = this->f0x382_16;
    if (v9 != 0) {
        v10 = (void *)this->f0x378_64;
        v11 = (uint64_t)((uint32_t)v9 << 3) * 3;
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            *(uint32_u *)(((char *)(v13)) + 12) = 0;
            v14 = ((char *)(v13)) + 16;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(((char *)(v13)) + 8) = 0;
            *(uint64_u *)v14 = 0;
            v12 = v12 + 24;
        } while (v11 != v12);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    sub_14044b9a0(((struct s_14044b9a0_0 *)(((char *)((void *)this)) + 296)));
    v16 = this->f0x118_32;
    if (v16 != 0) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = ((struct s_142770150_32 *)(*(ptr_u *)(this->f0x110_64 + (v17 << 3))));
            if (v19 == NULL) goto continue_b15;
            do {
                v20 = (struct s_142770150_32 *)v19->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 32);
                v19 = v20;
            } while (v19 != NULL);
            v18 = this->f0x118_32;
        continue_b15:
            v17 = v17 + 1;
        } while (v17 < v18);
    }
    v21 = this->f0x110_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x110_64 = 0;
    this->f0x120_32 = 0;
    this->f0x118_32 = 0;
    v22 = this->f0x100_32;
    if (v22 != 0) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = ((struct s_142770150_33 *)(*(ptr_u *)(this->f0xf8_64 + (v23 << 3))));
            if (v25 == NULL) goto continue_b23;
            do {
                v26 = (struct s_142770150_33 *)v25->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 40);
                v25 = v26;
            } while (v25 != NULL);
            v24 = this->f0x100_32;
        continue_b23:
            v23 = v23 + 1;
        } while (v23 < v24);
    }
    v27 = this->f0xf8_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    this->f0xf8_64 = 0;
    this->f0x108_32 = 0;
    this->f0x100_32 = 0;
    v28 = this->f0xe8_32;
    if (v28 != 0) {
        v29 = 0;
        v30 = v28;
        do {
            v31 = ((struct s_142770150_34 *)(*(ptr_u *)(this->f0xe0_64 + (v29 << 3))));
            if (v31 == NULL) goto continue_b31;
            do {
                v32 = (struct s_142770150_34 *)v31->f0x50_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 88);
                v31 = v32;
            } while (v31 != NULL);
            v30 = this->f0xe8_32;
        continue_b31:
            v29 = v29 + 1;
        } while (v29 < v30);
    }
    v33 = this->f0xe0_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    this->f0xe0_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xe8_32 = 0;
    v34 = this->f0xd0_32;
    if (v34 != 0) {
        v35 = 0;
        v36 = v34;
        do {
            v37 = ((struct s_142770150_35 *)(*(ptr_u *)(this->f0xc8_64 + (v35 << 3))));
            if (v37 == NULL) goto continue_b39;
            do {
                v38 = (struct s_142770150_35 *)v37->f0x80_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 136);
                v37 = v38;
            } while (v37 != NULL);
            v36 = this->f0xd0_32;
        continue_b39:
            v35 = v35 + 1;
        } while (v35 < v36);
    }
    v39 = this->f0xc8_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    this->f0xc8_64 = 0;
    this->f0xd8_32 = 0;
    this->f0xd0_32 = 0;
    v40 = this->f0xb8_32;
    if (v40 != 0) {
        v41 = 0;
        v42 = v40;
        do {
            v43 = ((struct s_142770150_36 *)(*(ptr_u *)(this->f0xb0_64 + (v41 << 3))));
            if (v43 == NULL) goto continue_b54;
            do {
                v44 = (struct s_142770150_36 *)v43->f0x68_64;
                v45 = v43->f0x62_16;
                if (v45 == 0) goto continue_b52;
                v46 = (void *)v43->f0x58_64;
                v47 = (uint64_t)((uint32_t)v45 << 3) * 3;
                v48 = 0;
                do {
                    v49 = ((char *)(v46)) + v48;
                    *(uint32_u *)(((char *)(v49)) + 12) = 0;
                    v50 = ((char *)(v49)) + 16;
                    v51 = *(uint64_u *)v50;
                    if (v51 != 0) {
                        sub_144d9c130(v51);
                    }
                    *(uint32_u *)(((char *)(v49)) + 8) = 0;
                    *(uint64_u *)v50 = 0;
                    v48 = v48 + 24;
                } while (v47 != v48);
                if (v46 != NULL) {
                    sub_144d9c130(((uint64_t)(v46)));
                }
            continue_b52:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 112);
                v43 = v44;
            } while (v43 != NULL);
            v42 = this->f0xb8_32;
        continue_b54:
            v41 = v41 + 1;
        } while (v41 < v42);
    }
    v52 = this->f0xb0_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    this->f0xb0_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xb8_32 = 0;
    v53 = this->f0xa0_32;
    if (v53 != 0) {
        v54 = 0;
        v55 = v53;
        do {
            v56 = ((struct s_142770150_37 *)(*(ptr_u *)(this->f0x98_64 + (v54 << 3))));
            if (v56 == NULL) goto continue_b69;
            do {
                v57 = (struct s_142770150_37 *)v56->f0x108_64;
                v58 = v56->f0x102_16;
                if (v58 == 0) goto continue_b61;
                v59 = (void *)v56->f0xf8_64;
                v60 = (uint64_t)((uint32_t)v58 << 3) * 3;
                v61 = 0;
                do {
                    v62 = ((char *)(v59)) + v61;
                    *(uint32_u *)(((char *)(v62)) + 12) = 0;
                    v63 = ((char *)(v62)) + 16;
                    v64 = *(uint64_u *)v63;
                    if (v64 != 0) {
                        sub_144d9c130(v64);
                    }
                    *(uint32_u *)(((char *)(v62)) + 8) = 0;
                    *(uint64_u *)v63 = 0;
                    v61 = v61 + 24;
                } while (v60 != v61);
                if (v59 != NULL) {
                    sub_144d9c130(((uint64_t)(v59)));
                }
            continue_b61:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 16);
                v56 = v57;
            } while (v56 != NULL);
            v55 = this->f0xa0_32;
        continue_b69:
            v54 = v54 + 1;
        } while (v54 < v55);
    }
    v65 = this->f0x98_64;
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    this->f0x98_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xa0_32 = 0;
    v66 = this->f0x88_32;
    if (v66 != 0) {
        v67 = 0;
        v68 = v66;
        do {
            v69 = ((struct s_142770150_38 *)(*(ptr_u *)(this->f0x80_64 + (v67 << 3))));
            if (v69 == NULL) goto continue_b77;
            do {
                v70 = (struct s_142770150_38 *)v69->f0x1f8_64;
                sub_14044b9a0(((struct s_14044b9a0_0 *)(((char *)((void *)v69)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v69, 0);
                v69 = v70;
            } while (v69 != NULL);
            v68 = this->f0x88_32;
        continue_b77:
            v67 = v67 + 1;
        } while (v67 < v68);
    }
    v71 = this->f0x80_64;
    if (v71 != 0) {
        sub_144d9c130(v71);
    }
    this->f0x80_64 = 0;
    this->f0x90_32 = 0;
    this->f0x88_32 = 0;
    sub_145820620(((struct s_145820620_0 *)(((char *)((void *)this)) + 40)));
    ((struct class_1462eae00 *)((struct class_1462eae00 *)this))->dtor(); return;
}

void class_1462eb0f0::dtor()
{
    void *v1, *v4, *v7, *v10, *v13, *v18, *v21, *v22, *v25, *v28, *v29;
    uint32_t v2, v5, v8, v11, v14, v31, v33, v37, v39;
    uint64_t v3, v6, v9, v12, v15, v16, v19, v20, v23, v26, v27, v30, v32, v36, v38, v42;
    uint16_t v17, v24;
    struct s_142770660_32 *v34, *v35;
    struct s_142770660_33 *v40, *v41;

    this->vt = ((struct class_1462eb0f0_vtbl *)((void *)&g_1462eb0f0));
    v1 = (void *)this->f0x1308_64;
    v2 = this->f0x1304_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 2;
        do {
            sub_144e3af50(v1);
            v1 = ((char *)(v1)) + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
        v1 = (void *)this->f0x1308_64;
    }
    this->f0x1304_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x1300_32 = 0;
    this->f0x1308_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 4856);
    sub_144fefc30(((char *)((void *)this)) + 4852);
    v4 = (void *)this->f0x12e0_64;
    v5 = this->f0x12dc_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v5 << 2;
        do {
            sub_144e3af50(v4);
            v4 = ((char *)(v4)) + 4;
            v6 = v6 - 4;
        } while (v6 != 0);
        v4 = (void *)this->f0x12e0_64;
    }
    this->f0x12dc_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x12d8_32 = 0;
    this->f0x12e0_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 4816);
    sub_144fefc30(((char *)((void *)this)) + 4812);
    v7 = (void *)this->f0x12b8_64;
    v8 = this->f0x12b4_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (uint64_t)v8 << 2;
        do {
            sub_144e3af50(v7);
            v7 = ((char *)(v7)) + 4;
            v9 = v9 - 4;
        } while (v9 != 0);
        v7 = (void *)this->f0x12b8_64;
    }
    this->f0x12b4_32 = 0;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x12b0_32 = 0;
    this->f0x12b8_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 4776);
    sub_144fefc30(((char *)((void *)this)) + 4772);
    v10 = (void *)this->f0x1290_64;
    v11 = this->f0x128c_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = (uint64_t)v11 << 2;
        do {
            sub_144e3af50(v10);
            v10 = ((char *)(v10)) + 4;
            v12 = v12 - 4;
        } while (v12 != 0);
        v10 = (void *)this->f0x1290_64;
    }
    this->f0x128c_32 = 0;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x1288_32 = 0;
    this->f0x1290_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 4736);
    sub_144fefc30(((char *)((void *)this)) + 4732);
    v13 = (void *)this->f0x1268_64;
    v14 = this->f0x1264_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (uint64_t)v14 << 2;
        do {
            sub_144e3af50(v13);
            v13 = ((char *)(v13)) + 4;
            v15 = v15 - 4;
        } while (v15 != 0);
        v13 = (void *)this->f0x1268_64;
    }
    this->f0x1264_32 = 0;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x1260_32 = 0;
    this->f0x1268_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 4696);
    sub_144fefc30(((char *)((void *)this)) + 4692);
    sub_145820690(((struct s_145820690_0 *)(((char *)((void *)this)) + 4584)));
    v16 = this->f0x11d0_64;
    this->f0x11cc_32 = 0;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x11c8_32 = 0;
    this->f0x11d0_64 = 0;
    v17 = this->f0x11a2_16;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = (void *)this->f0x1198_64;
        v19 = (uint64_t)((uint32_t)v17 << 3) * 3;
        v20 = 0;
        do {
            v21 = ((char *)(v18)) + v20;
            *(uint32_u *)(((char *)(v21)) + 12) = 0;
            v22 = ((char *)(v21)) + 16;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(((char *)(v21)) + 8) = 0;
            *(uint64_u *)v22 = 0;
            v20 = v20 + 24;
        } while (v19 != v20);
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
    }
    v24 = this->f0x1182_16;
    if (v24 != 0) {
        v25 = (void *)this->f0x1178_64;
        v26 = (uint64_t)((uint32_t)v24 << 3) * 3;
        v27 = 0;
        do {
            v28 = ((char *)(v25)) + v27;
            *(uint32_u *)(((char *)(v28)) + 12) = 0;
            v29 = ((char *)(v28)) + 16;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)(((char *)(v28)) + 8) = 0;
            *(uint64_u *)v29 = 0;
            v27 = v27 + 24;
        } while (v26 != v27);
        if (v25 != NULL) {
            sub_144d9c130(((uint64_t)(v25)));
        }
    }
    sub_140392360(((struct s_1402e3010_0 *)(((char *)((void *)this)) + 88)));
    v31 = this->f0x48_32;
    if (v31 != 0) {
        v32 = 0;
        v33 = v31;
        do {
            v34 = ((struct s_142770660_32 *)(*(ptr_u *)(this->f0x40_64 + (v32 << 3))));
            if (v34 == NULL) goto continue_b30;
            do {
                v35 = (struct s_142770660_32 *)v34->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 16);
                v34 = v35;
            } while (v34 != NULL);
            v33 = this->f0x48_32;
        continue_b30:
            v32 = v32 + 1;
        } while (v32 < v33);
    }
    v36 = this->f0x40_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    this->f0x40_64 = 0;
    this->f0x50_32 = 0;
    this->f0x48_32 = 0;
    v37 = this->f0x30_32;
    if (v37 != 0) {
        v38 = 0;
        v39 = v37;
        do {
            v40 = ((struct s_142770660_33 *)(*(ptr_u *)(this->f0x28_64 + (v38 << 3))));
            if (v40 == NULL) goto continue_b38;
            do {
                v41 = (struct s_142770660_33 *)v40->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 16);
                v40 = v41;
            } while (v40 != NULL);
            v39 = this->f0x30_32;
        continue_b38:
            v38 = v38 + 1;
        } while (v38 < v39);
    }
    v42 = this->f0x28_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    ((struct class_1462eae00 *)((struct class_1462eae00 *)this))->dtor(); return;
}

void class_1462eb130::dtor()
{
    uint32_t v1, v3, v7, v9, v13, v15;
    uint64_t v2, v6, v8, v12, v14, v18;
    struct s_142770ab0_32 *v4, *v5;
    struct s_142770ab0_33 *v10, *v11;
    struct s_142770ab0_34 *v16, *v17;

    this->vt = ((struct class_1462eb130_vtbl *)((void *)&g_1462eb130));
    sub_141a95a50(((void *)(this->f0x188_64)), this->f0x192_16);
    v1 = this->f0x80_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142770ab0_32 *)(*(ptr_u *)(this->f0x78_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142770ab0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x80_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x78_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x78_64 = 0;
    this->f0x88_32 = 0;
    this->f0x80_32 = 0;
    v7 = this->f0x68_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_142770ab0_33 *)(*(ptr_u *)(this->f0x60_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_142770ab0_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = this->f0x68_32;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = this->f0x60_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x60_64 = 0;
    this->f0x70_32 = 0;
    this->f0x68_32 = 0;
    v13 = this->f0x50_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_142770ab0_34 *)(*(ptr_u *)(this->f0x48_64 + (v14 << 3))));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_142770ab0_34 *)v16->f0xd0_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 224);
                v16 = v17;
            } while (v16 != NULL);
            v15 = this->f0x50_32;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = this->f0x48_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x48_64 = 0;
    this->f0x58_32 = 0;
    this->f0x50_32 = 0;
    sub_1458205e0(((struct s_141dc1700_32 *)(((char *)((void *)this)) + 40)));
    ((struct class_1462eae00 *)((struct class_1462eae00 *)this))->dtor(); return;
}

void class_1462eae00::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142770c10_32 *v4, *v5;

    this->vt = ((struct class_1462eae00_vtbl *)((void *)&g_1462eae00));
    v1 = this->f0x18_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142770c10_32 *)(*(ptr_u *)(this->f0x10_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142770c10_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x18_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x10_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x10_64 = 0;
    this->f0x20_32 = 0;
    this->f0x18_32 = 0;
    return;
}

struct class_1462eae00 *class_1462eae00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_1462eae00::vf2(uint64_t a2)
{
    uint32_t v1, v6, v7, v8, v10, v11, v12, v15, v17, v26;
    bool v2;
    struct s_142770cc0_32 *v3;
    uint64_t v4, v5, v9, v14, v20, v22, v28;
    int32_t v13, v19;
    uint8_t v16;
    void *v18, *v21, *v25, *v27;
    struct s_142770cc0_33 *v23, *v24;

    v1 = this->f0x18_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = ((struct s_142770cc0_32 *)(*(ptr_u *)(this->f0x10_64 + ((a2 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_142770cc0_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a2) {
                return (uint64_t)v3;
            }
        }
    }
    v4 = *(uint32_u *)&g_14ab42f20;
    v5 = a2 / v4;
    v6 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % v4) << 2));
    if (v6 == -1) {
        v7 = 0x3fffff;
    } else {
        v5 = *(uint64_u *)&g_14ab42f08;
        v8 = v6;
        for (;;) {
            v9 = v5 + ((uint64_t)v8 << 4);
            if (*(uint64_u *)v9 == a2) break;
            v10 = *(uint32_u *)(v9 + 12);
            if (v10 == -1) {
                v7 = 0x3fffff;
                goto L_b12;
            }
            v8 = v10;
        }
        v11 = *(uint32_u *)(v9 + 8);
        if (v11 == -1) {
            v5 = v11;
            v7 = 0x3fffff;
        } else {
            v12 = v11 & 0x3fffff;
            v5 = v12;
            v7 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v12;
        }
    }
L_b12:
    if (!(v2)) {
        v15 = v1;
        v16 = this->f0x27_8 == 0;
    } else {
        v13 = (uint32_t)sub_1400f6200(10);
        this->f0x18_32 = v13;
        this->f0x10_64 = sub_144f97130(v13 > -1 ? (uint64_t)(uint32_t)v13 << 3 : 0xffffffffffffffff);
        if (v13 != 0) {
            v14 = 0;
            do {
                *(uint64_u *)(this->f0x10_64 + (v14 << 3)) = 0;
                v14 = v14 + 1;
            } while ((uint32_t)v13 != v14);
        }
        this->f0x27_8 = 1;
        v15 = v13;
        v16 = 0;
    }
    v17 = this->f0x20_32 + 1;
    this->f0x20_32 = v17;
    if (v17 != v15 || v16 != 0) {
        v18 = (void *)this->f0x10_64;
    } else {
        v19 = (uint32_t)sub_1400f6200(v15);
        v20 = (uint64_t)(uint32_t)v19 << 3;
        v18 = (void *)sub_144f97130(v19 > -1 ? v20 : 0xffffffffffffffff);
        memset(v18, 0, v20);
        v21 = (void *)this->f0x10_64;
        if (v15 != 0) {
            v22 = 0;
            do {
                v23 = ((struct s_142770cc0_33 *)(*(ptr_u *)(((char *)(v21)) + (v22 << 3))));
                while (v23 != NULL) {
                    v24 = (struct s_142770cc0_33 *)v23->f0x10_64;
                    v25 = ((char *)(v18)) + ((v23->f0x0_64 % (uint32_t)v19) << 3);
                    v23->f0x10_64 = *(uint64_u *)v25;
                    *(ptr_u *)v25 = v23;
                    v23 = v24;
                }
                v22 = v22 + 1;
            } while (v22 != v15);
        }
        this->f0x18_32 = v19;
        if (v21 == NULL) {
            v26 = v19;
        } else {
            sub_144d9c130(((uint64_t)(v21)));
            v26 = this->f0x18_32;
        }
        this->f0x10_64 = (uint64_t)v18;
        v15 = v26;
    }
    v27 = ((char *)(v18)) + ((a2 % v15) << 3);
    v28 = *(uint64_u *)v27;
    v3 = (struct s_142770cc0_32 *)sub_144f97130(24);
    if (v3 != NULL) {
        v3->f0x0_64 = a2;
        *(uint32_u *)(((char *)((void *)v3)) + 8) = v7;
        v3->f0x10_64 = v28;
    }
    *(ptr_u *)v27 = v3;
    return (uint64_t)v3;
}

struct class_1462eb130 *class_1462eb130::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

struct class_1462eb0f0 *class_1462eb0f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1462eb110 *class_1462eb110::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

struct class_1462eade0 *class_1462eade0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint64_t class_1462eade0::vf2(uint64_t a2)
{
    uint32_t v1, v3, v6, v8, v17;
    struct s_142770f70_32 *v2;
    int32_t v4, v10;
    uint64_t v5, v11, v13, v19;
    uint8_t v7;
    void *v9, *v12, *v16, *v18;
    struct s_142770f70_33 *v14, *v15;
    struct s_142770f70_34 *v20;

    ((struct class_1462eae00 *)((struct class_1462eae00 *)this))->vf2(a2);
    v1 = this->f0x68_32;
    if (v1 != 0) {
        v2 = ((struct s_142770f70_32 *)(*(ptr_u *)(this->f0x60_64 + ((a2 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_142770f70_32 *)(v2->f0x10_64))) {
            if (v2->f0x0_64 == a2) {
                return (uint64_t)v2;
            }
        }
    }
    v2 = (struct s_142770f70_32 *)sub_144f66960(a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = this->f0x68_32;
    if (!(v3 == 0)) {
        v6 = v3;
        v7 = this->f0x77_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        this->f0x68_32 = v4;
        this->f0x60_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(this->f0x60_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        this->f0x77_8 = 1;
        v6 = v4;
        v7 = 0;
    }
    v8 = this->f0x70_32 + 1;
    this->f0x70_32 = v8;
    if (v8 != v6 || v7 != 0) {
        v9 = (void *)this->f0x60_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v6);
        v11 = (uint64_t)(uint32_t)v10 << 3;
        v9 = (void *)sub_144f97130(v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)this->f0x60_64;
        if (v6 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_142770f70_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_142770f70_33 *)v14->f0x10_64;
                    v16 = ((char *)(v9)) + ((v14->f0x0_64 % (uint32_t)v10) << 3);
                    v14->f0x10_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v6);
        }
        this->f0x68_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = this->f0x68_32;
        }
        this->f0x60_64 = (uint64_t)v9;
        v6 = v17;
    }
    v18 = ((char *)(v9)) + ((a2 % v6) << 3);
    v19 = *(uint64_u *)v18;
    v20 = (struct s_142770f70_34 *)sub_144f97130(24);
    if (v20 != NULL) {
        v20->f0x0_64 = a2;
        v20->f0x8_64 = (uint64_t)v2;
        v20->f0x10_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    return (uint64_t)v20;
}

struct class_1462eaec0 *class_1462eaec0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
