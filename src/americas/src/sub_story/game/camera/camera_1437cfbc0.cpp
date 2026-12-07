#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14055ff80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_14067b120.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e7be0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407ecc50.h"
#include "americas/src/sub_story/game/peds/peds_14087d080.h"
#include "americas/src/sub_story/game/audio/audio_14087d870.h"
#include "americas/src/sub_story/game/system/system_1408b9590.h"
#include "americas/src/sub_story/game/network/network_140976fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140977140.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18b60.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/audio/audio_140d833b0.h"
#include "americas/src/sub_story/game/script/script_140e135c0.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/audio/audio_1411daaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe010.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe190.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/script/script_1416a8970.h"
#include "americas/src/sub_story/game/camera/camera_1416b88e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141760f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1417841f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788c50.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"
#include "americas/src/sub_story/game/camera/camera_14178a590.h"
#include "americas/src/sub_story/game/script/script_14196f130.h"
#include "americas/src/sub_story/game/script/script_1419fdc90.h"
#include "americas/src/sub_story/game/script/script_1419fdcd0.h"
#include "americas/src/sub_story/game/network/network_141b22760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/weapons/WeaponRequests.h"
#include "americas/src/sub_story/game/network/network_142059720.h"
#include "americas/src/sub_story/game/network/network_142059a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/camera/camera_142628670.h"
#include "americas/src/sub_story/game/camera/camera_142628690.h"
#include "americas/src/sub_story/game/camera/camera_142628700.h"
#include "americas/src/sub_story/game/camera/camera_142628870.h"
#include "americas/src/sub_story/game/camera/camera_142628900.h"
#include "americas/src/sub_story/game/camera/camera_1426289c0.h"
#include "americas/src/sub_story/game/camera/camera_1426289d0.h"
#include "americas/src/sub_story/game/camera/camera_142628a50.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/physics/physics_142c8c440.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8070.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/audio/audio_1433ac830.h"
#include "americas/src/sub_story/game/audio/audio_1433b6000.h"
#include "americas/src/sub_story/game/audio/audio_1437cf3b0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/system/system_143ef79c0.h"
#include "americas/src/sub_story/game/audio/audio_143ef7a00.h"
#include "americas/src/sub_story/game/camera/camera_1440ecc80.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450022b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/system/system_145121f70.h"
#include "americas/src/sub_story/game/renderer/renderer_145304830.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/camera/camera_145402700.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/network_1455d5940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/scene/scene_145a0c6c0.h"
#include "americas/src/sub_story/game/peds/peds_145ef41f0.h"
#include "americas/src/sub_story/game/peds/peds_145ef4270.h"

void sub_1437cfbc0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fe3d0c = 0;
    v1 = *(uint64_u *)&g_148fe3d10;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148fe3d18)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe3d08 = 8;
    *(uint64_u *)&g_148fe3d10 = 0;
    return;
}

void sub_1437cfc10(void)
{
    sub_1437d0710(((struct s_1408b9590_0 *)(&g_148fe6e28)));
    sub_1437d0710(((struct s_1408b9590_0 *)(&g_148fe6be0))); return;
}

void sub_1437cfc30(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_148fe3d78;
    v2 = *(uint32_u *)&g_148fe3d70;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 208;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 208;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_148fe3d74 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148fe3d70 = 0;
    *(uint64_u *)&g_148fe3d78 = 0;
    return;
}

void sub_1437cfd70(void)
{
    uint64_t v1;

    sub_140c99be0(((struct s_14016dd30_0 *)(&g_148fe3f58)));
    v1 = *(uint64_u *)&g_148fe3f60;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148fe3f60 = 0;
    return;
}

void sub_1437cfdb0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1437cfdb0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_148fe3fe0;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1437cfdb0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148fe3fd8 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1437cfdb0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_148fe3fe0;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_148fe3fd8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_148fe3fd8 = 0;
    *(uint32_u *)&g_148fe3fe8 = 0;
    *(uint32_u *)&g_148fe3fe0 = 0;
    sub_1437d00b0(((struct s_1437d00b0_0 *)(&g_148fe3f68))); return;
}

uint64_t sub_1437cfe40(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_148fe4038)));
}

void sub_1437cfe50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fe41d4 = 0;
    v1 = *(uint64_u *)&g_148fe41d8;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148fe41e0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe41d0 = 1024;
    *(uint64_u *)&g_148fe41d8 = 0;
    return;
}

uint64_t sub_1437cfea0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148fe63e0))->dtor();
}

struct class_14659e650 *sub_1437cfeb0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc97c0));
}

struct s_1437cff40_0 *sub_1437cfec0(void)
{
    struct s_1437cff40_0 *v1;

    v1 = (struct s_1437cff40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (v1 != NULL) {
        sub_1437cff00(v1);
    }
    return v1;
}

void sub_1437cfef0(uint64_t a1, struct s_1437cff40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1437cff00(a2); return;
}

struct s_1437cff40_0 *sub_1437cff00(struct s_1437cff40_0 *a1)
{
    sub_1437cff40(a1);
    sub_1437cff80(((char *)((void *)a1)) + 40);
    sub_1437cff80(((char *)((void *)a1)) + 41);
    sub_141788c50(((char *)((void *)a1)) + 42);
    sub_141788c50(((char *)((void *)a1)) + 44);
    return a1;
}

struct s_1437cff40_0 *sub_1437cff40(struct s_1437cff40_0 *a1)
{
    a1->f0x0_32 = 257;
    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0;
    sub_14493fff0(((struct s_140038110_0 *)(((char *)((void *)a1)) + 12)));
    sub_144940010(((struct s_1412aff10_36 *)(((char *)((void *)a1)) + 24)));
    return a1;
}

void *sub_1437cff80(void *a1)
{
    *(uint8_t *)a1 = 1;
    return a1;
}

struct class_14659e650 *sub_1437cff90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc95c0));
}

struct class_14659e650 *sub_1437cffa0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc9538));
}

struct class_14659e650 *sub_1437cffb0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc94b8));
}

void *sub_1437cffc0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1, 1);
    if (v1 != NULL) {
        sub_1437cff80(v1);
    }
    return v1;
}

void sub_1437cfff0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1437cff80(a2); return;
}

struct class_14659e650 *sub_1437d0000(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc9468));
}

struct class_14659e650 *sub_1437d0010(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc9400));
}

struct s_1437cff40_0 *sub_1437d0020(void)
{
    struct s_1437cff40_0 *v1;

    v1 = (struct s_1437cff40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (v1 != NULL) {
        sub_1437cff40(v1);
    }
    return v1;
}

void sub_1437d0050(uint64_t a1, struct s_1437cff40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1437cff40(a2); return;
}

struct s_145ef41f0_0 *sub_1437d0060(void)
{
    struct s_145ef41f0_0 *v1;

    v1 = (struct s_145ef41f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ef41f0(v1);
    }
    return v1;
}

void sub_1437d0090(uint64_t a1, struct s_145ef41f0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145ef41f0(a2); return;
    }
    return;
}

void sub_1437d00a0(uint64_t a1, struct s_1437d00b0_0 *a2)
{
    sub_1437d00b0(a2); return;
}

void sub_1437d00b0(struct s_1437d00b0_0 *a1)
{
    uint16_t v1, v6;
    uint64_t v2, v3, v5, v8, v9, v12, v23;
    void *v4, *v7, *v10, *v11, *v13, *v15, *v18, *v20;
    uint32_t v14, v16, v17, v19, v21, v22;

    v1 = a1->f0x58_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x50_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    if (a1->f0x5a_16 != 0) {
        v5 = a1->f0x50_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v6 = a1->f0x42_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x38_64;
        v8 = (uint64_t)((uint32_t)v6 << 3) * 3;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            *(uint32_u *)(((char *)(v10)) + 12) = 0;
            v11 = ((char *)(v10)) + 16;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v10)) + 8) = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 24;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    v13 = (void *)a1->f0x28_64;
    v14 = a1->f0x24_32;
    v15 = v13;
    v16 = v14;
    while (v16 != 0) {
        if (*(uint32_u *)v15 != 0) {
            v17 = v16 - 1;
            *(uint32_u *)v15 = 0;
            a1->f0x24_32 = v17;
            v16 = v17;
        }
        v15 = ((char *)(v15)) + 4;
    }
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v18 = (void *)a1->f0x18_64;
    v19 = a1->f0x14_32;
    v20 = v18;
    v21 = v19;
    while (v21 != 0) {
        if (*(uint32_u *)v20 != 0) {
            v22 = v21 - 1;
            *(uint32_u *)v20 = 0;
            a1->f0x14_32 = v22;
            v21 = v22;
        }
        v20 = ((char *)(v20)) + 4;
    }
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v23 = a1->f0x8_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1437d0200(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc8f60));
}

struct class_14659e650 *sub_1437d0210(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc8e70));
}

struct class_14659e650 *sub_1437d0220(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc8de0));
}

void sub_1437d0230(uint64_t a1, struct s_1416a8970_0 *a2)
{
    sub_1416a8970(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 16)));
    sub_1416a8970(a2); return;
}

void sub_1437d0250(uint64_t a1, struct class_146510420 *a2)
{
    if (a2 != NULL) {
        ((struct class_14650f5e0 *)((struct class_14650f5e0 *)a2))->ctor();
        a2->vt = ((struct class_146510420_vtbl *)((void *)&g_146510420));
        *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
    }
    return;
}

void class_14650f5e0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14650f5e0_vtbl *)((void *)&g_14650f5e0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_14659e650 *class_14650f5e0__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc8a50));
}

void sub_1437d02d0(uint64_t a1, struct class_146510390 *a2)
{
    if (a2 != NULL) {
        ((struct class_14650f5e0 *)((struct class_14650f5e0 *)a2))->ctor();
        a2->f0x30_64 = 0;
        a2->vt = ((struct class_146510390_vtbl *)((void *)&g_146510390));
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
    }
    return;
}

struct class_146510390 *class_146510390::deleting_dtor(uint32_t a2)
{
    ((struct class_14650f5e0 *)((struct class_14650f5e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t sub_1437d0340(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_148fe401c != 0) {
        *(uint32_u *)&g_148fe401c = 0;
    }
    *(uint64_u *)&g_148fe4020 = 0;
    v1 = *(uint64_u *)&g_148fe4028;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe4018 = 0;
    *(uint64_u *)&g_148fe4028 = 0;
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_148fe4000)));
}

void *sub_1437d03a0(void *a1)
{
    uint32_t v1, v2, v5, v10, v12, v18, v19;
    int32_t v3;
    uint64_t v4, v6, v13, v14, v21;
    void *v7, *v11, *v17;
    struct s_1437d03a0_32 *v8, *v9;
    struct s_1437d03a0_33 *v15, *v16;
    struct s_1437d03a0_34 *v20;

    v1 = *(uint32_u *)&g_148fe3fe0;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_148fe3fe0 = v3;
        *(uint64_u *)&g_148fe3fd8 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_148fe3fd8 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        *(uint8_t *)&g_148fe3fef = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a1;
    v6 = v5 % v2;
    v7 = *(ptr_u *)&g_148fe3fd8;
    v8 = ((struct s_1437d03a0_32 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 4;
        }
        v9 = (struct s_1437d03a0_32 *)v9->f0x8_64;
    }
    v10 = *(uint32_u *)&g_148fe3fe8 + 1;
    *(uint32_u *)&g_148fe3fe8 = v10;
    if (v10 != v2 || *(uint8_t *)&g_148fe3fef == 0) {
        v11 = v7;
    } else {
        v12 = (uint32_t)sub_1400f6200(v2);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = 0;
        do {
            v15 = ((struct s_1437d03a0_33 *)(*(ptr_u *)(((char *)(v7)) + (v14 << 3))));
            while (v15 != NULL) {
                v16 = (struct s_1437d03a0_33 *)v15->f0x8_64;
                v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                v15->f0x8_64 = *(uint64_u *)v17;
                *(ptr_u *)v17 = v15;
                v15 = v16;
            }
            v14 = v14 + 1;
        } while (v14 != v2);
        *(uint32_u *)&g_148fe3fe0 = v12;
        if (v7 == NULL) {
            v18 = v5;
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v7)));
            v18 = *(uint32_u *)a1;
            v19 = *(uint32_u *)&g_148fe3fe0;
        }
        v6 = v18 % v19;
        *(ptr_u *)&g_148fe3fd8 = v11;
        v8 = ((struct s_1437d03a0_32 *)(*(ptr_u *)(((char *)(v11)) + (v6 << 3))));
    }
    v20 = (struct s_1437d03a0_34 *)sub_144f97130(16);
    if (v20 != NULL) {
        v20->f0x0_32 = *(uint32_u *)a1;
        v20->f0x4_32 = 0;
        v20->f0x8_64 = (uint64_t)v8;
    }
    v21 = v6 << 3;
    *(ptr_u *)(((char *)(v11)) + v21) = v20;
    return (void *)(*(uint64_u *)(*(uint64_u *)&g_148fe3fd8 + v21) + 4);
}

void sub_1437d0550(uint64_t a1, struct class_146510300 *a2)
{
    if (a2 != NULL) {
        ((struct class_14650f5e0 *)((struct class_14650f5e0 *)a2))->ctor();
        a2->vt = ((struct class_146510300_vtbl *)((void *)&g_146510300));
        a2->f0x30_64 = 0;
    }
    return;
}

void sub_1437d0580(uint64_t a1, struct class_146510270 *a2)
{
    if (a2 != NULL) {
        ((struct class_14650f5e0 *)((struct class_14650f5e0 *)a2))->ctor();
        a2->vt = ((struct class_146510270_vtbl *)((void *)&g_146510270));
        a2->f0x30_32 = 0;
    }
    return;
}

void *class_146510270::vf4(void *a2, struct s_140007210_32 *a3)
{
    void *v1;
    uint32_t v2, v5;
    struct s_142c8c440_0 *v3;
    struct s_1437d05b0_32 *v4;

    v1 = (void *)(a3->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (*(uint8_t *)(((char *)(v1)) + 48) == 4) {
            v3 = ((struct s_142c8c440_0 *)(*(ptr_u *)&g_149dc62c0));
            v4 = (struct s_1437d05b0_32 *)sub_142c8c440(v3, ((struct s_140001440_32 *)(v1)));
            if (v4 != NULL) {
                v5 = v4->f0x10_32;
                if (v5 != 0) {
                    v2 = v5;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
            }
        }
        v2 = this->f0x30_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

void class_146510270__vf13(uint64_t a1, struct s_1437d0610_1 *a2, struct s_140c1b770_0 *a3)
{
    void *v1;
    struct s_1437d0610_32 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL && *(uint8_t *)(((char *)(v1)) + 48) == 4) {
        v2 = (struct s_1437d0610_32 *)sub_142c8c440(((struct s_142c8c440_0 *)(*(uint64_u *)&g_149dc62c0)), ((struct s_140001440_32 *)(v1)));
        if (v2 != NULL) {
            v3 = v2->f0x14_32;
            if (v3 != 0) {
                sub_140c1ac80(((struct s_14001b020_1 *)(local_20)), v3);
                sub_140c1b770(a3, ((struct s_140004ce0_1 *)(local_20)));
                sub_140c1b950(local_20);
            }
        }
    }
    return;
}

void sub_1437d0670(uint64_t a1, struct class_1465101e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14650f5e0 *)((struct class_14650f5e0 *)a2))->ctor();
        a2->f0x30_64 = 0;
        a2->vt = ((struct class_1465101e0_vtbl *)((void *)&g_1465101e0));
    }
    return;
}

void *class_146510150::vf4(void *a2, struct s_14074bad0_0 *a3)
{
    uint32_t v1, v2;

    if (this->f0x38_8 == 1) {
        v1 = *(uint32_u *)sub_14178a740(a3, this->f0x8_32);
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v2 = this->f0x30_32;
    *(uint32_u *)a2 = v2;
    return a2;
}

void sub_1437d06e0(uint64_t a1, struct class_146510150 *a2)
{
    if (a2 != NULL) {
        ((struct class_14650f5e0 *)((struct class_14650f5e0 *)a2))->ctor();
        a2->vt = ((struct class_146510150_vtbl *)((void *)&g_146510150));
        a2->f0x30_64 = 0;
    }
    return;
}

void sub_1437d0710(struct s_1437d0710_0 *a1)
{
    uint64_t rax;
    uint64_t rdx;
    uint16_t v1, v3, v31, v32, v34;
    void *v2, *v30, *v35;
    uint32_t v4, v33, v36;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v37, v38;
    bool v39;

    v1 = a1->f0x222_16;
    for (;;) {
        if (__builtin_expect(!!(v1 != 0xffff), 1)) {
            v2 = (void *)(((uint32_t)v1 << 1) + a1->f0x228_64);
        } else {
            v3 = atomic_xchg16((uint64_t)&a1->f0x220_16, 0xffff);
            v4 = (rax & 0xffffffffffff0000) | v3;
            if (v3 == 0xffff) {
                a1->f0x210_64 = 0;
                v5 = a1->f0x240_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                a1->f0x240_64 = 0;
                v6 = a1->f0x238_64;
                if (v6 == 0) {
                    a1->f0x240_64 = 0;
                } else {
                    sub_144d9c130(v6);
                    v7 = a1->f0x240_64;
                    a1->f0x238_64 = 0;
                    if (v7 == 0) {
                        a1->f0x240_64 = 0;
                    } else {
                        sub_144d9c130(v7);
                        v8 = a1->f0x238_64;
                        a1->f0x240_64 = 0;
                        if (v8 != 0) {
                            sub_144d9c130(v8);
                        }
                    }
                }
                a1->f0x238_64 = 0;
                a1->f0x210_64 = 0;
                if (a1->f0x1c2_16 != 0) {
                    v9 = a1->f0x1b8_64;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                if (a1->f0x1b2_16 != 0) {
                    v10 = a1->f0x1a8_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                }
                if (a1->f0x1a2_16 != 0) {
                    v11 = a1->f0x198_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                }
                if (a1->f0x192_16 != 0) {
                    v12 = a1->f0x188_64;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                }
                a1->f0x134_32 = 0;
                v13 = a1->f0x138_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                a1->f0x130_32 = 0;
                a1->f0x138_64 = 0;
                a1->f0x124_32 = 0;
                v14 = a1->f0x128_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a1->f0x120_32 = 0;
                a1->f0x128_64 = 0;
                a1->f0x10c_32 = 0;
                v15 = a1->f0x110_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a1->f0x108_32 = 0;
                a1->f0x110_64 = 0;
                a1->f0xfc_32 = 0;
                v16 = a1->f0x100_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                a1->f0xf8_32 = 0;
                a1->f0x100_64 = 0;
                a1->f0xe4_32 = 0;
                v17 = a1->f0xe8_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                a1->f0xe0_32 = 0;
                a1->f0xe8_64 = 0;
                a1->f0xd4_32 = 0;
                v18 = a1->f0xd8_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                a1->f0xd0_32 = 0;
                a1->f0xd8_64 = 0;
                a1->f0xbc_32 = 0;
                v19 = a1->f0xc0_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                a1->f0xb8_32 = 0;
                a1->f0xc0_64 = 0;
                a1->f0xac_32 = 0;
                v20 = a1->f0xb0_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                a1->f0xa8_32 = 0;
                a1->f0xb0_64 = 0;
                a1->f0x94_32 = 0;
                v21 = a1->f0x98_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                a1->f0x90_32 = 0;
                a1->f0x98_64 = 0;
                a1->f0x84_32 = 0;
                v22 = a1->f0x88_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                a1->f0x80_32 = 0;
                a1->f0x88_64 = 0;
                a1->f0x6c_32 = 0;
                v23 = a1->f0x70_64;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                a1->f0x68_32 = 0;
                a1->f0x70_64 = 0;
                a1->f0x5c_32 = 0;
                v24 = a1->f0x60_64;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                a1->f0x58_32 = 0;
                a1->f0x60_64 = 0;
                a1->f0x44_32 = 0;
                v25 = a1->f0x48_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                a1->f0x40_32 = 0;
                a1->f0x48_64 = 0;
                a1->f0x34_32 = 0;
                v26 = a1->f0x38_64;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                a1->f0x30_32 = 0;
                a1->f0x38_64 = 0;
                if (a1->f0x2a_16 != 0) {
                    v27 = a1->f0x20_64;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                }
                if (a1->f0x1a_16 != 0) {
                    v28 = a1->f0x10_64;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                }
                if (a1->f0xa_16 != 0) {
                    v29 = a1->f0x0_64;
                    if (v29 != 0) {
                        sub_144d9c130(v29); return;
                    }
                }
                return;
            }
            v30 = (void *)a1->f0x228_64;
            v31 = 0xffff;
            for (;;) {
                v1 = v4;
                v2 = ((char *)(v30)) + ((uint64_t)(uint16_t)v4 << 1);
                *(uint16_u *)v2 = v31;
                v32 = *(uint16_u *)v2;
                if (v32 != 0xffff) {
                    v4 = v32;
                    v31 = v1;
                } else {
                    break;
                }
            }
            a1->f0x222_16 = v4;
        }
        v33 = a1->f0x21c_32;
        v34 = *(uint16_u *)v2;
        v35 = (void *)a1->f0x210_64;
        v36 = v1 * v33;
        rdx = (uint64_t)(uint16_t)(v36 / v33) << 32;
        v37 = a1->f0x208_64;
        for (;;) {
            *(uint16_u *)(((char *)(v35)) + v36) = (uint16_t)(v37 >> 32);
            v38 = atomic_cas64((uint64_t)&a1->f0x208_64, v37, (uint32_t)(v37 + 1) | (((v37 & 0xffff000000000000) | rdx) + 0x1000000000000));
            v39 = v37 == v38;
            rax = v39 ? v37 : v38;
            if (v37 != v38) {
                v37 = rax;
            } else {
                break;
            }
        }
        a1->f0x222_16 = v34;
        v1 = v34;
    }
}

struct class_14650f160 *class_14650f160::ctor()
{
    void *v1;
    uint64_t v2, v3;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14650f160_vtbl *)((void *)&g_14650f160));
    this->f0x10_64 = 0x1ffff;
    this->f0x18_32 = 0;
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        this->f0x1c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0x1d_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0x1e_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0x1f_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0x20_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0x21_8 = 0;
    }
    this->f0x22_8 = 255;
    this->f0x23_8 = this->f0x23_8 & 0xf0;
    return this;
}

struct class_14650f160 *class_14650f160::vf0(uint32_t a2)
{
    struct s_1437d0cc0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1437d0fb0(this->f0x10_32);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae28));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14650f160::vf4()
{
    uint64_t v1, v10;
    void *v2, *v8, *v9;
    uint32_t v3, v5, v6, v7;
    struct s_1437d0da0_32 *v4;

    v1 = this->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v2))) == 0) {
        sub_1437d0e40(v1);
    }
    v3 = this->f0x10_32;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        this->f0x8_8 = this->f0x8_8 | 1;
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_148fe6470));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v3 ^ v6) > 0x1ffff) {
        this->f0x8_8 = this->f0x8_8 | 1;
        return;
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7) {
        this->f0x8_8 = this->f0x8_8 | 1;
        return;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 != NULL) {
        v9 = ((char *)(v8)) + v5 * v4->f0x8_32;
        v10 = ((uint64_t)(sub_1426289c0(*(uint32_u *)(((char *)(v9)) + 12), ((void *)(*(uint64_u *)(((char *)(v9)) + 16))))));
        if (__builtin_expect(!!(v10 == 0 || v10 == (uint64_t)v2), 0)) {
            sub_1437d0e70(this);
        }
    }
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

void sub_1437d0e40(uint64_t a1)
{
    uint64_t v1;
    struct s_1437d0e40_32 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1437d0e40_32 *)(*(ptr_u *)(v1 + 56)));
    if (v2 != NULL && v2->f0x10_32 != 0 && (v2->f0x19_8 & 0x10) == 0) {
        v2->f0x102_8 = v2->f0x102_8 | 0x40;
    }
    return;
}

void sub_1437d0e70(struct s_1437d0e70_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v11, v13, v15;
    struct s_1437d0e70_32 *v2;
    void *v6, *v7;
    struct s_1437d0e70_33 *v8;
    uint64_t v12, v14, v16;
    bool v17;

    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_148fe6470));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    sub_142628900(((struct s_14000cce0_41 *)(v7)));
    sub_142628690(((struct s_14000cce0_41 *)(v7)));
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe6470));
    v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v14 = v11 & 0x1ffff;
    v15 = v11 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v12 == v16;
        if (v12 != v16) {
            v12 = v17 ? v12 : v16;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        sub_140189080(v8, v7);
    }
    a1->f0x10_32 = 0x1ffff;
    return;
}

void sub_1437d0fb0(uint32_t a1)
{
    struct s_1437d0fb0_32 *v1;
    uint32_t v2, v3, v4, v8, v9, v10, v12, v14;
    void *v5, *v6;
    struct s_1437d0fb0_33 *v7;
    uint64_t v11, v13, v15;
    bool v16;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_148fe6470));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return;
    }
    v4 = v1->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
    sub_142628690(((struct s_14000cce0_41 *)(v6)));
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe6470));
    v8 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        if (v11 != v15) {
            v11 = v16 ? v11 : v15;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        sub_140189080(v7, v6); return;
    }
    return;
}

uint64_t sub_1437d10c0(struct s_1437d1110_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1437d1110(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 87, 0x64636c);
        v1 = NULL;
    } else {
        sub_1437d11b0(v1);
    }
    return (uint64_t)v1;
}

void *sub_1437d1110(struct s_1437d1110_0 *a1)
{
    int32_t v1, v3;
    uint64_t v2, v6, v7;
    uint8_t v4;
    int16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint8_t *)(g_14abbf3ed + v2);
    if (v4 == 255) {
        return NULL;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return (void *)(v7 + v5 * *(uint64_u *)(v6 + 8));
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return ((void *)(VCALL(v8, 1)(v8, a1, v1, 0)));
}

void sub_1437d11b0(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 28;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    v2 = ((char *)(a1)) + 35;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
    return;
}

void sub_1437d11c0(struct s_1437d11c0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1437d11c0_32 *v2;
    void *v6, *v7;

    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 154, 0x654b9533); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_148fe6470));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 154, 0x654b9533); return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 154, 0x654b9533); return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 154, 0x654b9533); return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if (__builtin_expect(!!((a1->f0x21_8 == 0 || (a1->f0x14_32 | 2) != 3) && (a1->f0x20_8 | a1->f0x1f_8) == 0), 0)) {
        *(uint8_t *)(((char *)(v7)) + 24) = 0;
    } else {
        *(uint8_t *)(((char *)(v7)) + 24) = 1;
    }
    sub_1426289d0(((struct s_1426289d0_0 *)(v7)), a1->f0x14_32); return;
}

void sub_1437d1260(struct s_1437d1260_0 *a1)
{
    uint64_t v1;
    uint64_t local_38;
    uint8_t local_30[9];
    uint8_t local_20[32];

    a1->f0x23_8 = a1->f0x23_8 & 0xfe;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        local_38 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_38;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[8] = (void *)sub_1437d12c0;
        *(uint64_u *)local_30 = v1;
        *(uint8_t *)&local_30[8] = 4;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_14220f050(((struct s_14220f050_0 *)(local_30)), ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

uint64_t sub_1437d12c0(void *a1, struct s_1437d12c0_1 *a2)
{
    struct s_1437d12c0_32 *v1;
    struct s_1437d12c0_33 *v2;
    uint32_t v3, v5, v6, v7, v12, v13, v14, v15;
    struct s_1437d12c0_34 *v4;
    void *v8, *v9, *v16;
    uint64_t v10;
    uint8_t v11;

    v1 = ((struct s_1437d12c0_32 *)(*(ptr_u *)a1));
    v2 = (struct s_1437d12c0_33 *)sub_1437d13b0(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x10_32;
    if (v3 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_148fe6470));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v3 ^ v6) > 0x1ffff) {
        return (uint64_t)v2;
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7) {
        return (uint64_t)v2;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return (uint64_t)v2;
    }
    v9 = ((char *)(v8)) + v5 * v4->f0x8_32;
    v10 = sub_142628840(*(uint32_u *)(((char *)(v9)) + 12), ((void *)(*(uint64_u *)(((char *)(v9)) + 16))), ((void *)(v1->f0x8_64 & 0xfffffffffffffff0)));
    if ((uint8_t)v10 == 0) {
        return v10;
    }
    v1->f0x23_8 = v1->f0x23_8 | 1;
    v11 = 255;
    v12 = v2->f0x10_32;
    if (v12 != 0x1ffff) {
        v13 = v12 & 0x1ffff;
        v14 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v13 << 2));
        if ((v12 ^ v14) <= 0x1ffff) {
            v15 = v4->f0x30_32;
            if ((v14 & v15) == v15) {
                v16 = (void *)v4->f0x0_64;
                if (v16 != NULL) {
                    v11 = *(uint8_t *)(((char *)(v16)) + v13 * v4->f0x8_32 + 4);
                }
            }
        }
    }
    v1->f0x22_8 = v11;
    v2 = (struct s_1437d12c0_33 *)sub_1437d1420(v2);
    v1->f0x18_32 = (uint32_t)(uint64_t)v2;
    return (uint64_t)v2;
}

void *sub_1437d13b0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3ed + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int32_t sub_1437d1420(struct s_1437d1420_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1437d1420_32 *v2;
    void *v6;

    v1 = a1->f0x10_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_148fe6470));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)), 0)) {
            v6 = NULL;
        } else {
            v6 = (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    if (__builtin_expect(!!((a1->f0x23_8 & 1) == 0), 0)) {
        if (v6 == NULL) {
            return 0;
        }
    } else {
        v6 = ((char *)((void *)a1)) + 24;
    }
    return *(uint32_u *)v6;
}

void sub_1437d1490(struct s_1437d1490_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v10;
    struct s_1437d1490_32 *v2;
    struct s_1437d1490_33 *v5;

    v1 = a1->f0x10_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_148fe6470));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_1437d1490_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    if (__builtin_expect(!!(a1->f0x1c_8 == 0), 0)) {
        if (a1->f0x1d_8 == 0) {
            if (__builtin_expect(!!(a1->f0x1e_8 != 0), 0)) {
                a1->f0x14_32 = 11 - (uint32_t)((a1->f0x23_8 & 4) == 0);
                return;
            }
            if (a1->f0x20_8 != 0) {
                if (__builtin_expect(!!(v5 != NULL), 1)) {
                    v7 = v5->f0x0_32;
                    if (v7 == 5) {
                        a1->f0x14_32 = 5;
                        return;
                    }
                    if (v7 == 8) {
                        if ((uint32_t)sub_142628a50(v5) == 1) {
                            a1->f0x14_32 = 5;
                            return;
                        }
                    }
                }
                a1->f0x14_32 = 8;
                return;
            }
            if (a1->f0x1f_8 == 0) {
                if (a1->f0x21_8 == 0) {
                    a1->f0x14_32 = 0;
                    return;
                }
                if ((a1->f0x23_8 & 8) != 0) {
                    a1->f0x14_32 = 9;
                    return;
                }
                a1->f0x14_32 = 6;
                return;
            }
            if (v5 == NULL) {
                a1->f0x14_32 = 7;
                return;
            }
            v8 = v5->f0x0_32;
            if (v8 != 6 && v8 != 9) {
                if (v8 != 7) {
                    a1->f0x14_32 = 7;
                    return;
                }
                if ((uint32_t)sub_142628a50(v5) != 1) {
                    a1->f0x14_32 = 7;
                    return;
                }
            }
            v9 = (uint64_t)((a1->f0x23_8 & 8) >> 3) * 3 + 6;
            a1->f0x14_32 = v9;
            return;
        }
        if (v5 != NULL) {
            if ((v5->f0x0_32 | 2) == 3) {
                if ((uint32_t)sub_142628a50(v5) == 1) {
                    a1->f0x1d_8 = 0;
                    return;
                }
            }
        }
        v9 = ((uint32_t)a1->f0x23_8 & 2) + 1;
    } else {
        if (v5 == NULL) {
            v9 = ((uint32_t)a1->f0x23_8 & 2) + 2;
            a1->f0x14_32 = v9;
            return;
        }
        v10 = v5->f0x0_32;
        if (v10 != 2) {
            if (v10 == 5) {
                a1->f0x14_32 = 5;
                return;
            }
            if (v10 != 4) {
                v9 = ((uint32_t)a1->f0x23_8 & 2) + 2;
                a1->f0x14_32 = v9;
                return;
            }
        }
        if ((uint32_t)sub_142628a50(v5) == 1) {
            a1->f0x14_32 = 5;
            return;
        }
        v9 = ((uint32_t)a1->f0x23_8 & 2) + 2;
    }
    a1->f0x14_32 = v9;
    return;
}

void sub_1437d1640(struct s_1437d1640_0 *a1)
{
    uint32_t v1, v3, v4, v6, v12, v14, v15, v16, v17;
    struct s_1437d1640_32 *v2;
    struct s_1437d1640_33 *v5;
    uint8_t v7;
    uint64_t v8, v9, v10, v13;
    struct s_1437d1640_34 *v11;
    void *v18;

    v1 = a1->f0x10_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_148fe6470));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_1437d1640_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    v7 = a1->f0x23_8;
    sub_1437d1260(a1);
    if (__builtin_expect(!!((a1->f0x23_8 & 1) == 0), 0)) {
        sub_1437d1490(a1);
        if (a1->f0x14_32 == 0) {
            return;
        }
        sub_1437d17e0(a1->f0x8_64);
        v8 = a1->f0x8_64;
        v9 = v8 & 0xfffffffffffffff0;
        if (v5 == NULL) {
            v10 = sub_1437d1850(v8, a1->f0x14_32);
            if (v10 == 0) {
                a1->f0x10_32 = 0x1ffff;
            } else {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_148fe6470));
                v12 = (uint32_t)((v10 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                v13 = (uint64_t)v12 << 2;
                v14 = *(uint32_u *)(v11->f0x28_64 + v13);
                v15 = (v14 & 0xfffe0000) | v12;
                a1->f0x10_32 = v15;
                if (v15 == 0x1ffff) {
                    return;
                }
                v16 = *(uint32_u *)(v11->f0x28_64 + v13);
                if ((v14 ^ v16) > 0x1ffff) {
                    return;
                }
                v17 = v11->f0x30_32;
                if ((v16 & v17) != v17) {
                    return;
                }
                v18 = (void *)v11->f0x0_64;
                if (v18 != NULL) {
                    if ((v7 & 1) != 0) {
                        *(uint8_t *)(((char *)(v18)) + v12 * v11->f0x8_32 + 4) = a1->f0x22_8;
                    }
                    sub_1437d11c0(a1);
                    sub_1437d2060(a1, ((void *)(v9))); return;
                }
            }
        } else if (v5->f0x0_32 != a1->f0x14_32) {
            if (((uint64_t)(sub_1426289c0(v5->f0xc_32, ((void *)(v5->f0x10_64))))) == v9) {
                sub_1437d11c0(a1); return;
            }
        }
    } else if (v5 != NULL) {
        sub_1437d0e70(a1); return;
    }
    return;
}

void sub_1437d17e0(uint64_t a1)
{
    uint64_t v1;
    struct s_1437d17e0_32 *v2;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)(v1 + 48) != 3) {
        v2 = ((struct s_1437d0e40_32 *)(*(ptr_u *)(v1 + 56)));
        if (v2 != NULL && v2->f0x10_32 != 0 && (v2->f0x19_8 & 0x10) == 0) {
            v2->f0x102_8 = v2->f0x102_8 & 0xbf;
        }
    } else {
        local_28 = v1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1437d21c0;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

uint64_t sub_1437d1850(uint64_t a1, uint32_t a2)
{
    struct s_1437d1850_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v35, v36, v37, v38, v41, v70, v71, v72, v73, v76;
    bool v6, v39, v74;
    uint32_t v7, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v40, v44, v45, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v75, v79;
    void *v9, *v10, *v14, *v42, *v46, *v49, *v77;
    struct s_1437d1850_33 *v11;
    struct s_1437d1850_35 *v43;
    struct s_1437d1850_34 *v47;
    struct s_1437d1850_36 *v78;

    if (__builtin_expect(!!((uint8_t)sub_1437d2160(a1) != 0), 0)) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe6470));
        if (v1->f0xc_32 == v1->f0x10_32) {
            return 0;
        }
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                sub_142628670(((struct s_1411daaa0_0 *)(v10)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    if (a2 - 6 <= 5) {
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe6470));
        v12 = *(uint32_u *)&g_146bc8880;
        if (v12 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = (void *)v11->f0x28_64;
            v15 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)(v12 & 0x1ffff) << 2));
            v16 = v11->f0x30_32;
            if ((((v15 ^ v12) > 0x1ffff) | ((~v15 & v16) != 0)) != 0) {
                v13 = 0;
            } else if (v11->f0x0_64 == 0) {
                v13 = 0;
            } else {
                v17 = *(uint32_u *)&g_146bc8884;
                if (v17 == 0x1ffff || (v18 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)(v17 & 0x1ffff) << 2)), (((v18 ^ v17) > 0x1ffff) | ((~v18 & v16) != 0)) != 0)) {
                    v13 = 1;
                } else {
                    v19 = *(uint32_u *)&g_146bc8888;
                    if (v19 == 0x1ffff || (v20 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)(v19 & 0x1ffff) << 2)), (((v20 ^ v19) > 0x1ffff) | ((~v20 & v16) != 0)) != 0)) {
                        v13 = 2;
                    } else {
                        v21 = *(uint32_u *)&g_146bc888c;
                        if (v21 == 0x1ffff || (v22 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)(v21 & 0x1ffff) << 2)), (((v22 ^ v21) > 0x1ffff) | ((~v22 & v16) != 0)) != 0)) {
                            v13 = 3;
                        } else {
                            v23 = *(uint32_u *)&g_146bc8890;
                            if (v23 == 0x1ffff || (v24 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)(v23 & 0x1ffff) << 2)), (((v24 ^ v23) > 0x1ffff) | ((~v24 & v16) != 0)) != 0)) {
                                v13 = 4;
                            } else {
                                v25 = *(uint32_u *)&g_146bc8894;
                                if (v25 == 0x1ffff || (v26 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)(v25 & 0x1ffff) << 2)), (((v26 ^ v25) > 0x1ffff) | ((~v26 & v16) != 0)) != 0)) {
                                    v13 = 5;
                                } else {
                                    v27 = *(uint32_u *)&g_146bc8898;
                                    if (v27 == 0x1ffff || (v28 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)(v27 & 0x1ffff) << 2)), (((v28 ^ v27) > 0x1ffff) | ((~v28 & v16) != 0)) != 0)) {
                                        v13 = 6;
                                    } else {
                                        v29 = *(uint32_u *)&g_146bc889c;
                                        if (v29 == 0x1ffff || (v30 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)(v29 & 0x1ffff) << 2)), (((v30 ^ v29) > 0x1ffff) | ((~v30 & v16) != 0)) != 0)) {
                                            v13 = 7;
                                        } else {
                                            v31 = *(uint32_u *)&g_146bc88a0;
                                            if (v31 == 0x1ffff || (v32 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)(v31 & 0x1ffff) << 2)), (((v32 ^ v31) > 0x1ffff) | ((~v32 & v16) != 0)) != 0)) {
                                                v13 = 8;
                                            } else {
                                                v33 = *(uint32_u *)&g_146bc88a4;
                                                if (v33 != 0x1ffff && (v34 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)(v33 & 0x1ffff) << 2)), (((v34 ^ v33) < 0x20000) & ((~v34 & v16) == 0)) != 0)) {
                                                    return 0;
                                                }
                                                v13 = 9;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v11->f0xc_32 == v11->f0x10_32) {
            return 0;
        }
        v35 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v35 == 0x1fffe) break;
            v36 = (uint64_t)(uint32_t)v35 << 2;
            v37 = (*(uint32_u *)(v11->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000);
            v38 = atomic_cas64((uint64_t)&v11->f0x20_64, v35, v37);
            v39 = v35 == v38;
            if (v35 == v38) {
                v40 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                v41 = v11->f0x28_64 + v36;
                *(uint32_u *)v41 = *(uint32_u *)v41 | v11->f0x30_32;
                v42 = (void *)v11->f0x0_64;
                if (v42 == NULL) break;
                v10 = ((char *)(v42)) + v11->f0x8_32 * (uint32_t)v35;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v10);
                }
                sub_142628670(((struct s_1411daaa0_0 *)(v10)));
                v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_148fe6470));
                v44 = (uint32_t)(((uint64_t)v10 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
                v45 = (*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
                v46 = (void *)&g_146bc8880;
                *(uint32_u *)(((char *)(v46)) + (v13 << 2)) = v45;
                return (uint64_t)v10;
            }
            v35 = v39 ? v35 : v38;
        }
        __trap("bp");
    }
    if (a2 - 1 > 4) {
        return 0;
    }
    v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe6470));
    v48 = *(uint32_u *)&g_146bc88b0;
    if (v48 == 0x1ffff) {
        v13 = 0;
    } else {
        v49 = (void *)v47->f0x28_64;
        v50 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)(v48 & 0x1ffff) << 2));
        v51 = v47->f0x30_32;
        if ((((v50 ^ v48) > 0x1ffff) | ((~v50 & v51) != 0)) != 0) {
            v13 = 0;
        } else if (v47->f0x0_64 == 0) {
            v13 = 0;
        } else {
            v52 = *(uint32_u *)&g_146bc88b4;
            if (v52 == 0x1ffff || (v53 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)(v52 & 0x1ffff) << 2)), (((v53 ^ v52) > 0x1ffff) | ((~v53 & v51) != 0)) != 0)) {
                v13 = 1;
            } else {
                v54 = *(uint32_u *)&g_146bc88b8;
                if (v54 == 0x1ffff || (v55 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)(v54 & 0x1ffff) << 2)), (((v55 ^ v54) > 0x1ffff) | ((~v55 & v51) != 0)) != 0)) {
                    v13 = 2;
                } else {
                    v56 = *(uint32_u *)&g_146bc88bc;
                    if (v56 == 0x1ffff || (v57 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)(v56 & 0x1ffff) << 2)), (((v57 ^ v56) > 0x1ffff) | ((~v57 & v51) != 0)) != 0)) {
                        v13 = 3;
                    } else {
                        v58 = *(uint32_u *)&g_146bc88c0;
                        if (v58 == 0x1ffff || (v59 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)(v58 & 0x1ffff) << 2)), (((v59 ^ v58) > 0x1ffff) | ((~v59 & v51) != 0)) != 0)) {
                            v13 = 4;
                        } else {
                            v60 = *(uint32_u *)&g_146bc88c4;
                            if (v60 == 0x1ffff || (v61 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)(v60 & 0x1ffff) << 2)), (((v61 ^ v60) > 0x1ffff) | ((~v61 & v51) != 0)) != 0)) {
                                v13 = 5;
                            } else {
                                v62 = *(uint32_u *)&g_146bc88c8;
                                if (v62 == 0x1ffff || (v63 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)(v62 & 0x1ffff) << 2)), (((v63 ^ v62) > 0x1ffff) | ((~v63 & v51) != 0)) != 0)) {
                                    v13 = 6;
                                } else {
                                    v64 = *(uint32_u *)&g_146bc88cc;
                                    if (v64 == 0x1ffff || (v65 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)(v64 & 0x1ffff) << 2)), (((v65 ^ v64) > 0x1ffff) | ((~v65 & v51) != 0)) != 0)) {
                                        v13 = 7;
                                    } else {
                                        v66 = *(uint32_u *)&g_146bc88d0;
                                        if (v66 == 0x1ffff || (v67 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)(v66 & 0x1ffff) << 2)), (((v67 ^ v66) > 0x1ffff) | ((~v67 & v51) != 0)) != 0)) {
                                            v13 = 8;
                                        } else {
                                            v68 = *(uint32_u *)&g_146bc88d4;
                                            if (v68 != 0x1ffff && (v69 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)(v68 & 0x1ffff) << 2)), (((v69 ^ v68) < 0x20000) & ((~v69 & v51) == 0)) != 0)) {
                                                return 0;
                                            }
                                            v13 = 9;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v47->f0xc_32 == v47->f0x10_32), 1)) {
        return 0;
    }
    v70 = v47->f0x20_64;
    for (;;) {
        if ((uint32_t)v70 == 0x1fffe) break;
        v71 = (uint64_t)(uint32_t)v70 << 2;
        v72 = (*(uint32_u *)(v47->f0x28_64 + v71) & 0x1ffff) | (v70 & 0xffffffff00000000);
        v73 = atomic_cas64((uint64_t)&v47->f0x20_64, v70, v72);
        v74 = v70 == v73;
        if (v70 == v73) {
            v75 = atomic_add32((uint64_t)&v47->f0x10_32, 1);
            v76 = v47->f0x28_64 + v71;
            *(uint32_u *)v76 = *(uint32_u *)v76 | v47->f0x30_32;
            v77 = (void *)v47->f0x0_64;
            if (v77 == NULL) break;
            v10 = ((char *)(v77)) + v47->f0x8_32 * (uint32_t)v70;
            if (v47->f0x18_64 != 0) {
                sub_14004c030(v47, v10);
            }
            sub_142628670(((struct s_1411daaa0_0 *)(v10)));
            v78 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_148fe6470));
            v79 = (uint32_t)(((uint64_t)v10 - v78->f0x0_64) / v78->f0x8_32) & 0x1ffff;
            v45 = (*(uint32_u *)(v78->f0x28_64 + ((uint64_t)v79 << 2)) & 0xfffe0000) | v79;
            v46 = (void *)&g_146bc88b0;
            *(uint32_u *)(((char *)(v46)) + (v13 << 2)) = v45;
            return (uint64_t)v10;
        }
        v70 = v74 ? v70 : v73;
    }
    __trap("bp");
}

void sub_1437d2060(struct s_1437d2060_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_1437d2060_32 *v2;
    uint64_t local_38;
    uint8_t local_30[9];
    uint8_t local_20[32];

    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_148fe6470));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) <= 0x1ffff && (v4 = v2->f0x30_32, (v3 & v4) == v4) && v2->f0x0_64 != 0) {
        local_38 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_1437d2100;
        *(ptr_u *)local_30 = a2;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(uint8_t *)&local_30[8] = 3;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_14220f050(((struct s_14220f050_0 *)(local_30)), ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

uint64_t sub_1437d2100(void *a1, struct s_1437d2100_1 *a2)
{
    struct s_1437d2100_33 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_148fe6470));
    ((void (*)(FD_ANYARGS))sub_142628700)((*(uint32_u *)(*(uint64_u *)a1 + 16) & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64, a2,   &v2);
    v3 = a2->f0x30_8 & 0xfe;
    if (v3 != 2) {
        v4 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v4 = sub_1450022c0(a2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
            return ((uint64_t)(sub_1437d1110(a2)));
        }
    }
    return v4;
}

int8_t sub_1437d2160(uint64_t a1)
{
    uint64_t v1, v3, v4, v6;
    uint32_t v2;
    struct s_1437d2160_32 *v5;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    if (*(uint8_t *)(v1 + 48) == 3) {
        v3 = sub_144e52850(v2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    v4 = sub_144eb3780(v2);
    if (v4 != 0) {
        v5 = (struct s_1437d2160_32 *)sub_144eb37f0(((void *)(v4 + 64)));
        if (v5 != NULL) {
            v6 = sub_144e52850(v5->f0x9c_32);
            if ((uint8_t)v6 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

struct s_1437d21c0_16 *sub_1437d21c0(void *a1)
{
    struct s_1437d21c0_16 *v1;

    v1 = (struct s_1437d21c0_16 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x222_8 = v1->f0x222_8 | 1;
    }
    return v1;
}

void sub_1437d21f0(uint32_t a1, void *a2)
{
    struct s_1437d21f0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[9];
    uint8_t local_20[32];

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_148fe6470));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
        v5 = v1->f0x0_64;
        local_40 = v2 * v1->f0x8_32 + v5;
        if (v5 != 0) {
            *(ptr_u *)local_20 = &local_38;
            local_38 = (uint64_t)&local_40;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[8] = (void *)sub_1437d22a0;
            *(ptr_u *)local_30 = a2;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            *(uint8_t *)&local_30[8] = 3;
            sub_14220f050(((struct s_14220f050_0 *)(local_30)), ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}

void sub_1437d22a0(void *a1, struct s_1432a8190_0 *a2)
{
    sub_142628870(((struct s_14004cb50_0 *)(*(uint64_u *)*(uint64_u *)a1)), a2); return;
}

int8_t sub_1437d22b0(struct s_1437d22b0_0 *a1)
{
    return (a1->f0x1c_32 != 0) | (a1->f0x20_8 != 0) | (a1->f0x21_8 != 0);
}

struct class_14650f1f0 *class_14650f1f0::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_14650f1f0_vtbl *)((void *)&g_14650f1f0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_8 = 0;
    }
    return this;
}

struct class_14650f1f0 *class_14650f1f0::vf0(uint32_t a2)
{
    struct s_1437d2330_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974910));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_14650f210 *class_14650f210::vf0(uint32_t a2)
{
    struct s_1437d2400_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14015caa0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae30));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_1437d24d0(struct s_1437d24d0_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v3, *v5;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = v2;
    v4 = v1;
    do {
        v5 = *(ptr_u *)v2;
        if (v5 != NULL) {
            VCALL(v5, 18)(v5, v3);
            v3 = (void *)a1->f0x20_64;
            v4 = a1->f0x1c_32;
        }
        v2 = ((char *)(v2)) + 8;
    } while ((uint64_t)v2 != (uint64_t)v3 + ((uint64_t)v4 << 3));
    return;
}

void sub_1437d2520(struct s_1437d2520_0 *a1, struct s_1437d2520_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    void *v1, *v2;
    uint8_t v3, v6, v8;
    uint64_t v4, v5;
    uint128_t v7, v9;
    uint8_t local_fc[4];
    uint8_t local_f8[48];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[40];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x70_64))) == 0) {
        v2 = ((char *)(v1)) + 156;
        v3 = a5;
        v4 = sub_144dd1230(*(uint32_u *)v2);
        if (v4 == 0) {
            v5 = 0;
        } else {
            local_c8 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_c8, local_88);
            *(uint64_u *)&local_88[16] = 0x3e4ccccd00000000;
            *(uint128_u *)&local_88[24] = 0;
            *(ptr_u *)local_f8 = local_fc;
            *(v256_u *)&local_f8[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_f8[40] = 0;
            v5 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(v4 + 16)), ((struct s_1453325c0_1 *)(local_88)), ((struct s_1453325c0_2 *)(local_f8))) != 0);
        }
        v6 = (uint8_t)v5 & v3;
        a1->f0x89_8 = (a1->f0x89_8 & 0xfd) | (uint8_t)(((v5 & 0xffffffffffffff00) | v6) << 1);
        sub_140385c50(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)), v6);
        ((void (*)(FD_ANYARGS))sub_1433b6000)(*(uint32_u *)v2,   &v7);
        local_98 = *(uint128_t *)a2;
        v8 = (a1->f0x89_8 & 2) >> 1;
        sub_140385f80(a1, ((struct s_1400044d0_16 *)(&local_98)), a3, a4, v8, (uint32_t)v7);
    } else {
        if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
            return;
        }
        *(uint128_t *)local_f8 = 0;
        if ((a1->f0x89_8 & 2) != 0) {
            if ((uint8_t)sub_1433acc10(((struct class_1462e6510 *)(v1)), local_f8) != 0) goto L_1437d25bd;
        }
        if ((uint8_t)sub_1430c8070(((struct class_1462e6510 *)(v1)), 0xeb676ad, local_88, 1) == 0) {
            local_b8 = *(uint128_t *)a2;
            sub_14437fe60(((char *)((void *)a1)) + 112, &local_b8);
            goto L_b11;
        }
    L_1437d25bd:
        a2->f0x8_f32 = *(float_u *)&local_f8[8] + a2->f0x8_f32;
        local_a8 = *(uint128_t *)a2;
        sub_140384720(((char *)((void *)a1)) + 112, &local_a8);
    L_b11:
        ((void (*)(FD_ANYARGS))sub_1433b6000)(*(uint32_u *)(((char *)(v1)) + 156),   &v9);
        sub_140acbf60(((char *)((void *)a1)) + 112, v9);
    }
    return;
}

struct class_14650f240 *class_14650f240::vf0(uint32_t a2)
{
    struct s_1437d2730_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974928));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_14650f240::vf20(uint64_t a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_142bdd6c0_0 *v12;

    if ((uint8_t)a2 == 3) {
        v1 = (rax & 0xffffffffffffff00) | 2;
    } else {
        if ((uint8_t)a2 != 4) {
            v2 = (uint8_t)a2;
            return (v2 & 0xffffffffffffff00) | 1;
        }
        v2 = this->f0x30_64;
        if (v2 == 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
        v4 = (void *)(v2 + v3);
        v5 = *(uint8_t *)(((char *)(v4)) + 24);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v4)) + 25);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v4)) + 26);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v4)) + 27);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v4)) + 28);
                        if (v10 != 30) {
                            v6 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v4)) + 29);
                            if (v11 == 30) {
                                return (v2 & 0xffffffffffffff00) | 1;
                            }
                            v6 = v11;
                        }
                    }
                }
            }
        }
        v12 = ((struct s_142bdd6c0_0 *)(*(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160)));
        if (v12 != NULL) {
            v1 = sub_142bdd6c0(v12);
            return v1;
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int8_t class_14650f240::vf30(uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(VCALL(v1, 21)(v1)   == 0), 0)) {
        if (VCALL(v1, 82)(v1)   != 0) {
            sub_140ae0b10(((struct s_1400016d0_33 *)(v1)), 0);
            v2 = VCALL(v1, 21)(v1);
            if (v2 == 0) {
                v3 = 1;
                rbp = 0;
                return v3 & (uint8_t)rbp;
            }
            rbp = 0;
        }
    }
    if ((uint8_t)sub_1440ecc80(this, a2, a3) == 0) {
        return 0 & (uint8_t)rbp;
    }
    sub_1437d2920(this);
    v3 = 1;
    rbp = (rbp & 0xffffffffffffff00) | 1;
    return v3 & (uint8_t)rbp;
}

void sub_1437d2920(struct class_14650f240 *a1)
{
    void *v1, *v2, *v4, *v18, *v20, *v21, *v24, *v25, *v28, *v38;
    uint64_t v3, v13, v19, v22, v27, v36, v37;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v14, v23, v26, v29, v30, v31, v32, v33, v34, v39, v40, v41,
        v42, v43, v44, v45, v47;
    struct s_1437d2920_32 *v12;
    struct s_1437d2920_33 *v15;
    uint128_t v16;
    struct s_1437d2920_34 *v17;
    struct s_1437d2920_35 *v35;
    struct s_1413fe190_0 *v46;
    uint32_t v48;
    struct s_1413fe010_0 *v49;

    v1 = (void *)a1->f0x30_64;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e88 << 1) * 3;
    v4 = ((char *)(v1)) + v3;
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) goto L_1437d29a5;
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = ((struct s_1437d2920_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v6 << 3) + 160)));
    if (v12 != NULL) {
        v12->f0x1c5_8 = ((*(uint8_t *)(((char *)(v2)) + 48) - 2) & 0xfd) == 0;
    }
L_1437d29a5:
    v13 = VCALL(v2, 36)(v2);
    v14 = *(uint8_t *)(v13 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v14 != 255) {
        v15 = ((struct s_1437d2920_33 *)(*(ptr_u *)(v13 + ((uint64_t)v14 << 3) + 16)));
        if (v15 != NULL) {
            sub_1447b0960(((struct s_14019ab30_0 *)(v15)), ((struct s_140075a70_38 *)(VCALL(v2, 38)(v2))));
            sub_1455d5940(((struct s_1455d5940_0 *)(((char *)((void *)v15)) + 104)));
            ((void (*)(FD_ANYARGS))sub_1455d5940)(((char *)((void *)v15)) + 168,   &v16);
            if (*(uint8_t *)(((char *)(v2)) + 48) == 3) {
                v17 = (struct s_1437d2920_34 *)v15->f0xb0_64;
                if (v17 != NULL) {
                    v18 = (void *)v17->f0x0_64;
                    v19 = ((uint64_t)(sub_1401cfe60(v18, v17->f0x30_32, 0x2deefadd, 0xdcf7b441)));
                    if (v19 != 0) {
                        v20 = (void *)v15->f0xa8_64;
                        v21 = ((char *)(v18)) + (uint64_t)((uint32_t)((v19 - (uint64_t)v18) >> 2) * 0xaaaaaaab) * 12;
                        v22 = *(uint16_u *)(((char *)(v21)) + 10);
                        v23 = *(uint8_t *)(((char *)(v21)) + 8);
                        if (v23 == 3) {
                            *(uint64_u *)(((char *)(v20)) + (v22 << 2)) = 0xffffffffffffffff;
                        } else if (v23 != 4) {
                            *(uint128_t *)(((char *)(v20)) + (v22 << 2)) = v_eq32x4(v16, v16);
                        } else {
                            *(uint32_u *)(((char *)(v20)) + (v22 << 2)) = 0xffffffff;
                        }
                    }
                }
            }
        }
    }
    sub_1416b88e0(a1);
    a1->vt->vf8(a1);
    v24 = ((char *)(v2)) + 156;
    sub_1411148e0(*(uint32_u *)v24);
    v25 = ((char *)(v2)) + 48;
    if (*(uint8_t *)v25 != 2) {
        v26 = __clobbered_rcx;
    } else {
        v27 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
        v28 = ((char *)(v1)) + v27;
        v29 = *(uint8_t *)(((char *)(v28)) + 24);
        if (v29 != 30) {
            v26 = v29;
        } else {
            v30 = *(uint8_t *)(((char *)(v28)) + 25);
            if (v30 != 30) {
                v26 = v30;
            } else {
                v31 = *(uint8_t *)(((char *)(v28)) + 26);
                if (v31 != 30) {
                    v26 = v31;
                } else {
                    v32 = *(uint8_t *)(((char *)(v28)) + 27);
                    if (v32 != 30) {
                        v26 = v32;
                    } else {
                        v33 = *(uint8_t *)(((char *)(v28)) + 28);
                        if (v33 != 30) {
                            v26 = v33;
                        } else {
                            v34 = *(uint8_t *)(((char *)(v28)) + 29);
                            v26 = v34;
                            if (v34 == 30) goto L_b28;
                        }
                    }
                }
            }
        }
        v35 = ((struct s_1400f1480_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v26 << 3) + 160)));
        if (v35 != NULL) {
            v36 = sub_144e258f0(((struct s_1400016d0_33 *)(v2)));
            if (v36 == 0) {
                v26 = __clobbered_rcx;
            } else {
                sub_140994550(((struct s_1408bb260_34 *)(v36 + 376)), ((struct s_140034e90_1 *)(v35->f0x18_64)));
                v26 = __clobbered_rcx;
            }
        }
    }
L_b28:
    v37 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
    v38 = ((char *)(v1)) + v37;
    v39 = *(uint8_t *)(((char *)(v38)) + 24);
    if (v39 != 30) {
        v40 = v39;
    } else {
        v41 = *(uint8_t *)(((char *)(v38)) + 25);
        if (v41 != 30) {
            v40 = v41;
        } else {
            v42 = *(uint8_t *)(((char *)(v38)) + 26);
            if (v42 != 30) {
                v40 = v42;
            } else {
                v43 = *(uint8_t *)(((char *)(v38)) + 27);
                if (v43 != 30) {
                    v40 = v43;
                } else {
                    v44 = *(uint8_t *)(((char *)(v38)) + 28);
                    if (v44 != 30) {
                        v40 = v44;
                    } else {
                        v45 = *(uint8_t *)(((char *)(v38)) + 29);
                        if (v45 == 30) {
                            return;
                        }
                        v40 = v45;
                    }
                }
            }
        }
    }
    v46 = ((struct s_1413fe190_0 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v40 << 3) + 160)));
    if (v46 == NULL) {
        return;
    }
    v47 = *(uint8_t *)v25;
    if (v47 == 3) {
        v48 = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + 32) + 268);
        if (v48 == 0) {
            return;
        }
        sub_1413fe190(v46, v48); return;
    }
    if (__builtin_expect(!!(v47 != 4), 0)) {
        return;
    }
    v49 = (struct s_1413fe010_0 *)sub_144f39fd0(*(uint32_u *)v24);
    if (v49 == NULL) {
        return;
    }
    sub_1413fe010(v49); return;
}

void sub_1437d2be0(struct class_14650f240 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v23, v28, v32, v34, v43, v44, v45,
        v46, v48, v49, v50, v53, v55, v56, v57, v58, v59;
    void *v2, *v12, *v15, *v20, *v21, *v22, *v24, *v25, *v27, *v29, *v31, *v41, *v47, *v51, *v54;
    uint128_t v8, v9, v13, v52;
    uint64_t v19, v26, v33, v36, v39, v42;
    struct s_1437d2be0_32 *v30, *v38, *v40;
    struct s_1437d2be0_33 *v35;
    struct s_145a0c6c0_0 *v37;
    uint8_t local_148[8];
    uint8_t local_140[23];
    uint8_t local_129[89];
    uint8_t local_d0[104];

    if (a1->f0x114_32 == 0) {
        return;
    }
    v1 = a1->f0x110_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x118_64;
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v2)) + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 24) != a2) goto continue_1437d2ca3;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                *(uint32_u *)&local_148[4] = a2;
                v19 = v17 & 0xf;
                v20 = ((char *)(v2)) + (uint64_t)(v18 >> 4) * 400;
                sub_140644b10(((struct s_140005030_32 *)(local_140)), 2);
                sub_140644ef0();
                v21 = ((char *)(v20)) + v19 * 24;
                v22 = ((char *)(v21)) + 28;
                v23 = *(uint32_u *)v22;
                if (v23 != 0) {
                    v24 = ((char *)(v21)) + 32;
                    v25 = *(ptr_u *)v24;
                    v26 = (uint64_t)local_129 & 0xfffffffffffffff0;
                    v27 = ((char *)(v25)) + (uint64_t)v23 * 24;
                    v28 = v23;
                    do {
                        v29 = ((char *)(v25)) + 16;
                        v30 = ((struct s_140005030_32 *)(*(ptr_u *)v29));
                        if (v30 == NULL) {
                            v31 = ((char *)(v25)) + 24;
                            if (v31 == v27) {
                                v32 = v28 - 1;
                                *(uint32_u *)v22 = v32;
                                v28 = v32;
                                goto continue_b28;
                            }
                            do {
                                *(uint128_u *)(((char *)(v31)) - 24) = *(uint128_u *)v31;
                                *(uint64_u *)(((char *)(v31)) - 8) = *(uint64_u *)(((char *)(v31)) + 16);
                                v31 = ((char *)(v31)) + 24;
                            } while (v31 != v27);
                            v33 = *(uint32_u *)v22;
                        } else {
                            sub_1454bfed0(local_148, v30->f0x4_32);
                            v34 = *(uint32_u *)local_148;
                            if (v34 != 0) {
                                v35 = (struct s_1437d2be0_33 *)sub_144f61f30(v34);
                                if (v35 != NULL) {
                                    if (v35->f0x344_8 != 7) {
                                        v36 = ((uint64_t)(((char *)(sub_144f61f30(*(uint32_u *)local_148))) + 836));
                                        if (*(uint8_t *)v36 != 4 && *(uint8_t *)v36 != 5 && *(uint8_t *)v36 != 6) {
                                            v37 = (struct s_145a0c6c0_0 *)sub_144f61f30(*(uint32_u *)local_148);
                                            v38 = ((struct s_140005030_32 *)(*(ptr_u *)v29));
                                            *(uint64_u *)&local_129[81] = 0;
                                            *(uint128_u *)&local_129[65] = 0;
                                            *(uint64_u *)&local_d0[96] = 0;
                                            *(uint128_u *)&local_d0[80] = 0;
                                            sub_145a0c6c0(v37, v38->f0x0_32, ((struct s_14006be10_32 *)(local_d0)));
                                            v39 = *(uint64_u *)&local_129[81];
                                            if (v39 != 0) {
                                                ((fn_t)v39)(v26);
                                            }
                                            v28 = *(uint32_u *)v22;
                                            v25 = ((char *)(v25)) + 24;
                                            goto continue_b28;
                                        }
                                    }
                                }
                            }
                            v40 = ((struct s_140005030_32 *)(*(ptr_u *)v29));
                            if (v40 != NULL) {
                                sub_14131d9d0(v40);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 8);
                            }
                            *(uint64_u *)v29 = 0;
                            v41 = ((char *)(v25)) + 24;
                            v33 = *(uint32_u *)v22;
                            v42 = v33 * 24 + *(uint64_u *)v24;
                            if ((uint64_t)v41 != v42) {
                                do {
                                    *(uint128_u *)(((char *)(v41)) - 24) = *(uint128_u *)v41;
                                    *(uint64_u *)(((char *)(v41)) - 8) = *(uint64_u *)(((char *)(v41)) + 16);
                                    v41 = ((char *)(v41)) + 24;
                                } while ((uint64_t)v41 != v42);
                                v43 = *(uint32_u *)v22;
                                v44 = v43 - 1;
                                *(uint32_u *)v22 = v44;
                                v28 = v44;
                                goto continue_b28;
                            }
                        }
                        v45 = (uint32_t)v33 - 1;
                        *(uint32_u *)v22 = v45;
                        v28 = v45;
                    continue_b28:
                        v27 = (void *)((uint64_t)v28 * 24 + *(uint64_u *)v24);
                    } while (v25 != v27);
                    if (v28 != 0) goto L_b43;
                }
                v46 = a1->f0x110_32;
                if (v46 != 0) {
                    v47 = (void *)a1->f0x118_64;
                    v48 = *(uint32_u *)&local_148[4];
                    v49 = v46 - 1;
                    for (;;) {
                        v50 = v7 & v49;
                        v51 = ((char *)(v47)) + (uint64_t)v50 * 400;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_eq8x16(v52, v9));
                        if (v53 != 0) {
                            v54 = ((char *)(v51)) + 16;
                            v55 = (uint16_t)v53;
                            do {
                                v56 = ctz32(v55);
                                if (*(uint32_u *)(((char *)(v54)) + (uint64_t)v56 * 24) != v48) goto continue_1437d2edc;
                                v57 = v56 | (v50 << 4);
                                if (v57 == -1) goto L_b43;
                                sub_142059720(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 272)), v57);
                                goto L_b43;
                            continue_1437d2edc:
                                v58 = (v55 - 1) & v55;
                                v55 = v58;
                            } while (v55 != 0);
                        }
                        if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
                        v7 = v50 + 1;
                    }
                }
            L_b43:
                sub_140645130();
                sub_140644920(((struct s_140005030_32 *)(local_140)));
                if (a1->f0x134_32 != 0 || a1->f0x124_32 != 0 || a1->f0x114_32 != 0) {
                    return;
                }
                sub_1437d2f70(a1);
                return;
            continue_1437d2ca3:
                v59 = (v16 - 1) & v16;
                v16 = v59;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_1437d2f70(struct s_1437d2f70_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6, *v7;

    if (a1->f0x198_8 != 1) {
        return;
    }
    v1 = a1->f0x8_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fe3ce8)));
    v2 = *(uint32_u *)&g_148fe3d0c;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_148fe3d10;
        v4 = v1 & 0xfffffffffffffff0;
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v3)) + v5;
        for (;;) {
            v7 = ((char *)(v3)) + 8;
            if (*(uint64_u *)v3 == v4) break;
            if (v5 == 8) goto L_b8;
            v3 = v7;
            v5 = v5 - 8;
        }
        memmove(v3, v7, ((uint64_t)(((char *)(v6)) - (uint64_t)v7)));
        *(uint32_u *)&g_148fe3d0c = *(uint32_u *)&g_148fe3d0c - 1;
        a1->f0x198_8 = 0;
    }
L_b8:
    if (a1->f0x198_8 == 0) {
        a1->f0x198_8 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fe3ce8))); return;
}

void sub_1437d3010(struct s_1437d3010_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    struct s_1437d3010_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_1437d3010_33 *v6;
    uint8_t local_58[41];

    v1 = (struct s_1437d3010_32 *)a1->f0x0_64;
    *(ptr_u *)&local_58[8] = v1;
    *(ptr_u *)&local_58[16] = a1;
    *(uint64_u *)&local_58[24] = 0;
    *(ptr_u *)&local_58[32] = a1;
    *(uint8_t *)&local_58[40] = 255;
    v2 = a1->f0x18_64;
    *(uint64_u *)local_58 = v2;
    a1->f0x18_64 = (uint64_t)local_58;
    if (v1 == NULL) {
        a1->f0x18_64 = v2;
        return;
    }
    do {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(a2, a3, a4);
        } else {
            ((fn_t)v4)(v3, a2, a3);
        }
        v5 = *(uint8_t *)&local_58[40];
        if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
            *(uint8_t *)&local_58[40] = v5 | 1;
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_58[8]));
        } else {
            v6 = ((struct s_1437d3010_33 *)(*(ptr_u *)&local_58[8]));
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = *(uint64_u *)&local_58[16];
                if (__builtin_expect(!!(((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0), 0)) {
                    v1 = NULL;
                    continue;
                }
                v8 = v7 & 0xfffffffffffffffe;
                *(uint64_u *)&local_58[16] = v8;
                v1 = ((struct s_140007b80_0 *)(*(ptr_u *)v8));
            } else {
                v1 = (struct s_1437d3010_32 *)v6->f0x10_64;
            }
            *(ptr_u *)&local_58[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_58[24]);
    v2 = *(uint64_u *)a1->f0x18_64;
    a1->f0x18_64 = v2;
    return;
}

void sub_1437d3100(struct s_1437d3100_0 *a1, uint64_t a2)
{
    struct s_1437d3100_32 *v1;
    struct s_1437d3100_33 *v2;

    VCALL(a1, 35)(a1, 255);
    v1 = (struct s_1437d3100_32 *)a1->f0x1a0_64;
    if (v1 != NULL) {
        v1->f0x48_64 = 0;
        v1->f0x40_32 = 1;
        sub_141760f30(((struct s_140430870_37 *)(v1)));
    }
    v2 = (struct s_1437d3100_33 *)a1->f0x1a8_64;
    if (v2 == NULL) {
        return;
    }
    v2->f0x48_64 = 0;
    v2->f0x40_32 = 1;
    sub_141760f30(((struct s_140430870_37 *)(v2))); return;
}

uint64_t sub_1437d3160(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct class_146510060 *v4, *v6;
    uint16_t v5, v7;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    if (__builtin_expect(!!(v1 > 1), 0)) {
        v2 = 0;
    } else {
        v3 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 416;
        if (*(uint64_u *)v3 == 0) {
            v4 = (struct class_146510060 *)sub_144f97130(80);
            ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v4))->ctor();
            v4->vt = ((struct class_146510060_vtbl *)((void *)&g_146510060));
            v4->f0x40_32 = 1;
            v4->f0x48_64 = 0;
            v5 = atomic_add16((uint64_t)&v4->f0x38_16, 1);
            v6 = (struct class_146510060 *)atomic_cas64(v3, 0, (uint64_t)v4);
            if (-(uint64_t)v6 != 0) {
                v7 = atomic_add16((uint64_t)&v4->f0x38_16, 0xffff);
                if (v7 == 1) {
                    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v4))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 80);
                }
            }
        }
        v2 = *(uint64_u *)v3;
    }
    return v2;
}

struct class_146510060 *class_146510060::deleting_dtor(uint32_t a2)
{
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_146510060::vf2(uint64_t a2)
{
    struct s_1437d3260_32 *v1;
    void *v2;
    struct class_146510080 *v3;

    v1 = (struct s_1437d3260_32 *)sub_145121f70();
    if (v1 != NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x78_64 + 8) + (int64_t)(int32_t)v1->f0x80_32 * 48 + 8);
        v3 = (struct class_146510080 *)sub_144f97130(64);
        if (v3 != NULL) {
            ((struct class_14655e4e0 *)((struct class_14655e4e0 *)v3))->ctor(v2);
            v3->vt = ((struct class_146510080_vtbl *)((void *)&g_146510080));
            sub_140977140(((struct s_1400f8e20_33 *)(((char *)((void *)v3)) + 48)), a2, *(uint32_u *)(*(uint64_u *)v2 + 24));
            return (uint64_t)v3;
        }
    }
    return 0;
}

struct class_146510080 *class_146510080::vf0(uint32_t a2)
{
    this->vt = ((struct class_146510080_vtbl *)((void *)&g_146510080));
    sub_140c18b60(this->f0x38_32);
    ((struct class_14655e4e0 *)((struct class_14655e4e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_146510080 *class_146510080::vf4()
{
    struct class_146510080 *v1;

    v1 = (struct class_146510080 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14655e4e0 *)((struct class_14655e4e0 *)v1))->ctor_2(((struct class_14655e4e0 *)(this)));
        v1->vt = ((struct class_146510080_vtbl *)((void *)&g_146510080));
        sub_143ef7a00(((struct s_1400f8e20_33 *)(((char *)((void *)v1)) + 48)), ((struct s_1400f8e20_33 *)(((char *)((void *)this)) + 48)));
    }
    return v1;
}

void class_146510080::vf5(struct s_140057970_32 *a2)
{
    struct s_1437d3370_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[24];
    uint8_t local_c0[24];
    uint8_t local_a8[136];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1437d3370_32 *)this->f0x30_64;
    v2 = a2->f0x0_32;
    v3 = a2->f0x8_64;
    sub_145304830(v1, ((struct s_140ba3960_32 *)(local_a8)), sub_14055ff80(v1->f0x4_32, ((void *)(v1->f0x8_64)), this->f0x3c_32));
    sub_140644ef0();
    v4 = sub_140976fc0(this->f0x38_32);
    if (v4 != 0) {
        v5 = *(uint64_u *)&g_14abce178;
        local_f0 = v4;
        if (((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1) {
            v6 = *(uint64_u *)&g_14abce1e8;
            v7 = (uint64_t)&local_f0 - v6;
            if (__builtin_expect(!!(((v7 > 0xffffff) | ((uint64_t)&local_f0 < v6)) == 0), 1)) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                v5 = *(uint64_u *)&g_14abce178;
                v4 = local_f0;
            }
        }
        local_e8 = v4;
        if (((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1) {
            v8 = *(uint64_u *)&g_14abce1e8;
            v9 = (uint64_t)&local_e8 - v8;
            if (((v9 > 0xffffff) | ((uint64_t)&local_e8 < v8)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
                v4 = local_e8;
            }
        }
        *(uint64_u *)local_d8 = v4;
        *(uint64_u *)&local_d8[8] = v3;
        *(uint32_u *)&local_d8[16] = v2;
        *(ptr_u *)local_c0 = local_d8;
        *(uint32_u *)&local_d8[20] = 0;
        *(uint64_u *)&local_c0[16] = 0x100000003;
        *(ptr_u *)&local_c0[8] = local_e0;
        sub_140b7b6b0(((struct s_1400634d0_0 *)(local_c0)));
    }
    sub_140645130();
    sub_144eac600(((struct s_144eac600_0 *)(local_a8)));
    return;
}

void sub_1437d34e0(struct s_1437d34e0_0 *a1)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v5, v6;
    void *v4;

    if (__builtin_expect(!!(a1->f0x198_8 != 0), 0)) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fe3ce8)));
    v2 = *(uint32_u *)&g_148fe3d0c;
    if (v2 != *(uint32_u *)&g_148fe3d08) {
        v3 = v2;
        v4 = *(ptr_u *)&g_148fe3d10;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v5 < 9) {
            v6 = v2;
            v4 = (void *)&g_148fe3d18;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = *(uint32_u *)&g_148fe3d0c;
        }
        if (v6 != 0) {
            memcpy(v4, ((void *)(*(uint64_u *)&g_148fe3d10)), (uint64_t)v6 << 3);
        }
        v7 = *(uint64_u *)&g_148fe3d10;
        if (((v7 == 0) | (v7 == (uint64_t)&g_148fe3d18)) == 0) {
            sub_144d9c130(v7);
        }
        *(ptr_u *)&g_148fe3d10 = v4;
        *(uint32_u *)&g_148fe3d08 = v5;
        v3 = *(uint32_u *)&g_148fe3d0c;
    }
    *(uint32_u *)&g_148fe3d0c = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    a1->f0x198_8 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fe3ce8))); return;
}

void sub_1437d35e0(uint32_t a1)
{
    uint32_t v1, v3, v8;
    void *v2, *v4, *v7;
    struct s_1437d35e0_32 *v5;
    struct s_1437d35e0_33 *v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fe3ce8)));
    v1 = *(uint32_u *)&g_148fe3d0c;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fe3ce8))); return;
    }
    v2 = *(ptr_u *)&g_148fe3d10;
    v3 = v1;
    v4 = v2;
    do {
        v5 = ((struct s_140001440_32 *)(*(ptr_u *)v2));
        if (v5 != NULL) {
            v6 = (struct s_1437d35e0_33 *)sub_144e688c0(v5->f0x9c_32);
            if (v6 != NULL) {
                sub_1437d36c0(v6, a1);
                v3 = *(uint32_u *)&g_148fe3d0c;
                if (__builtin_expect(!!(v6->f0x134_32 == 0 && v6->f0x124_32 == 0 && v6->f0x114_32 == 0), 1)) {
                    v6->f0x198_8 = 0;
                    v4 = *(ptr_u *)&g_148fe3d10;
                    goto L_b8;
                }
            }
            v2 = ((char *)(v2)) + 8;
            goto continue_b10;
        }
    L_b8:
        v7 = ((char *)(v2)) + 8;
        memmove(v2, v7, ((uint64_t)(((char *)(v4)) + ((uint64_t)v3 << 3) - (uint64_t)v7)));
        v8 = *(uint32_u *)&g_148fe3d0c - 1;
        *(uint32_u *)&g_148fe3d0c = v8;
        v3 = v8;
    continue_b10:
        v4 = *(ptr_u *)&g_148fe3d10;
    } while ((uint64_t)v2 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fe3ce8))); return;
}

void sub_1437d36c0(void *a1, uint32_t a2)
{
    void *v1, *v5, *v7, *v9, *v17, *v19, *v20, *v23, *v25, *v26, *v27;
    uint64_t v2, v3, v6, v13, v35, v36;
    uint32_t v4, v8, v10, v11, v12, v15, v16, v18, v22, v28, v29, v30, v32, v33;
    struct s_1437d36c0_33 *v14;
    struct s_1437d36c0_34 *v21;
    uint8_t v24;
    struct s_1437d36c0_39 *v31;
    struct s_1437d36c0_40 *v34;
    uint64_t local_80;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(((struct s_140005030_32 *)(local_48)), 2);
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    local_68 = (uint64_t)a1 + 272;
    v2 = *(uint64_u *)v1;
    local_74 = a2;
    local_60 = v2 + 5232;
    local_58 = v2 + 5208;
    v3 = 0;
    v4 = a2;
    do {
        v5 = (void *)local_68;
        local_50 = v3;
        v6 = v3 << 4;
        local_80 = v6;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint32_u *)v7;
        v9 = *(ptr_u *)(((char *)(v7)) + 8);
        v10 = v8 << 4;
        if (__builtin_expect(!!(v10 == 0), 1)) {
            v11 = 0;
        } else {
            v11 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) break;
                v12 = v11 + 1;
                if (v10 == v12) {
                    v11 = v10;
                    break;
                }
                v11 = v12;
            }
        }
        v13 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24;
        if (v13 == (uint64_t)(v8 & 0xfffffff) * 400) goto continue_b45;
        local_80 = local_80 + local_68;
        v14 = ((struct s_14004cb50_0 *)(((char *)(v9)) + (v13 + 16)));
        v15 = v10;
        do {
            v16 = v14->f0xc_32;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                v17 = (void *)v14->f0x10_64;
                v18 = v16;
                v19 = v17;
                do {
                    v20 = ((char *)(v17)) + 16;
                    v21 = ((struct s_140005030_32 *)(*(ptr_u *)v20));
                    if (v21 != NULL) {
                        if (v21->f0x4_32 != v4) {
                            v17 = ((char *)(v17)) + 24;
                            continue;
                        }
                        v22 = v21->f0x0_32;
                        if (v22 != 0) {
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                            }
                            v23 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_58 << 3)) + 136);
                            sub_140004b40(((struct s_140004b40_0 *)(v23)));
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                                v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                local_70 = *(uint64_u *)local_60;
                                if (__builtin_expect(!!(v24 == 0), 0)) {
                                    sub_1455db994();
                                }
                                v25 = (void *)local_70;
                            } else {
                                v25 = *(ptr_u *)local_60;
                            }
                            sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v25)) + 5512)), v22, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_58 << 3)) + 129) & 1);
                            sub_144d9dab0(((struct s_140004b40_0 *)(v23)));
                            v4 = local_74;
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 8);
                        v18 = v14->f0xc_32;
                    }
                    *(uint64_u *)v20 = 0;
                    v26 = ((char *)(v17)) + 24;
                    v19 = (void *)v14->f0x10_64;
                    v27 = ((char *)(v19)) + (uint64_t)v18 * 24;
                    if (v26 != v27) {
                        do {
                            *(uint128_u *)(((char *)(v26)) - 24) = *(uint128_u *)v26;
                            *(uint64_u *)(((char *)(v26)) - 8) = *(uint64_u *)(((char *)(v26)) + 16);
                            v26 = ((char *)(v26)) + 24;
                        } while (v26 != v27);
                        v18 = v14->f0xc_32;
                        v19 = (void *)v14->f0x10_64;
                    }
                    v28 = v18 - 1;
                    v14->f0xc_32 = v28;
                    v18 = v28;
                } while ((uint64_t)v17 != (uint64_t)v19 + (uint64_t)v18 * 24);
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    if (v11 == v15) {
                        v15 = v11;
                        goto continue_b44;
                    }
                    for (;;) {
                        v29 = v11 + 1;
                        if (v29 >= v15) {
                            if (v29 == v15) break;
                            v11 = v29;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) {
                                v11 = v29;
                                goto continue_b44;
                            }
                            v11 = v29;
                        }
                    }
                    v11 = v15;
                    goto continue_b44;
                }
            }
            if (v11 != v15) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) break;
                    v30 = v11 + 1;
                    if (v15 == v30) {
                        v11 = v15;
                        break;
                    }
                    v11 = v30;
                }
            }
            v31 = (struct s_1437d36c0_39 *)local_80;
            sub_142059720(v31, v11);
            v9 = (void *)v31->f0x8_64;
            v32 = v31->f0x0_32 << 4;
            if (v11 != v32) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) {
                        v15 = v32;
                        break;
                    }
                    v33 = v11 + 1;
                    if (v32 == v33) {
                        v15 = v32;
                        v11 = v15;
                        break;
                    }
                    v11 = v33;
                }
            } else {
                v15 = v11;
            }
        continue_b44:
            v34 = (struct s_1437d36c0_40 *)local_80;
            v35 = (uint64_t)(v11 >> 4) * 400 + (uint64_t)v9 + (uint64_t)(v11 & 0xf) * 24;
            v14 = (struct s_1437d36c0_33 *)(v35 + 16);
        } while (v35 != (uint64_t)(v34->f0x0_32 & 0xfffffff) * 400 + v34->f0x8_64);
    continue_b45:
        v36 = local_50;
        v3 = v36 + 1;
    } while (v36 != 2);
    sub_140644920(((struct s_140005030_32 *)(local_48)));
    return;
}

void sub_1437d3a70(struct s_1437d3a70_0 *a1, struct s_1437d3a70_1 *a2)
{
    uint32_t v1, v5, v9, v11, v18;
    bool v2;
    uint64_t v3, v8, v12, v14, v19, v21, v23;
    struct s_1437d3a70_32 *v4;
    uint8_t v6;
    int32_t v7;
    void *v10, *v13, *v17, *v20;
    struct s_1437d3a70_33 *v15, *v16;
    struct s_1437d3a70_34 *v22;
    struct s_1437d3a70_1 *v24;

    v1 = a1->f0x178_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = 0xd489fe5c / (uint64_t)v1;
        v4 = ((struct s_1437d3a70_32 *)(*(ptr_u *)(a1->f0x170_64 + ((0xd489fe5c % (uint64_t)v1) << 3))));
        if (v4 != NULL) {
            for (;;) {
                if (v4->f0x0_32 == 0xd489fe5c) goto L_b24;
                v4 = (struct s_1437d3a70_32 *)v4->f0x28_64;
                if (v4 == NULL) {
                    if (v2) goto L_b6;
                    break;
                }
            }
        }
        v5 = v1;
        v6 = a1->f0x187_8 == 0;
        goto L_b10;
    }
L_b6:
    v7 = (uint32_t)sub_1400f6200(10);
    a1->f0x178_32 = v7;
    a1->f0x170_64 = sub_144f97130(v7 > -1 ? (uint64_t)(uint32_t)v7 << 3 : 0xffffffffffffffff);
    if (v7 != 0) {
        v8 = 0;
        do {
            *(uint64_u *)(a1->f0x170_64 + (v8 << 3)) = 0;
            v8 = v8 + 1;
        } while ((uint32_t)v7 != v8);
    }
    a1->f0x187_8 = 1;
    v5 = v7;
    v6 = 0;
L_b10:
    v9 = a1->f0x180_32 + 1;
    a1->f0x180_32 = v9;
    if (v9 != v5 || v6 != 0) {
        v10 = (void *)a1->f0x170_64;
    } else {
        v11 = (uint32_t)sub_1400f6200(v5);
        v12 = (uint64_t)v11 << 3;
        v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
        memset(v10, 0, v12);
        v13 = (void *)a1->f0x170_64;
        if (v5 != 0) {
            v14 = 0;
            do {
                v15 = ((struct s_1437d3a70_33 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_1437d3a70_33 *)v15->f0x28_64;
                    v17 = ((char *)(v10)) + ((uint64_t)(v15->f0x0_32 % v11) << 3);
                    v15->f0x28_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v5);
        }
        a1->f0x178_32 = v11;
        if (v13 == NULL) {
            v18 = v11;
        } else {
            sub_144d9c130(((uint64_t)(v13)));
            v18 = a1->f0x178_32;
        }
        a1->f0x170_64 = (uint64_t)v10;
        v5 = v18;
    }
    v19 = (0xd489fe5c % (uint64_t)v5) << 3;
    v20 = ((char *)(v10)) + v19;
    v21 = *(uint64_u *)v20;
    v22 = (struct s_1437d3a70_34 *)sub_144f97130(48);
    if (v22 != NULL) {
        v22->f0x0_32 = 0xd489fe5c;
        *(v256_u *)(((char *)((void *)v22)) + 8) = v256(0, 0, 0, 0);
        v22->f0x28_64 = v21;
    }
    *(ptr_u *)v20 = v22;
    v4 = ((struct s_1437d3a70_32 *)(*(ptr_u *)(a1->f0x170_64 + v19)));
L_b24:
    if (a2 == NULL) {
        return;
    }
    v23 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&v4->f0x8_64);
    if (-v23 != 0) {
        return;
    }
    v24 = (struct s_1437d3a70_1 *)v4->f0x10_64;
    if (v24 == NULL) {
        v4->f0x10_64 = (uint64_t)a2;
    } else {
        v24->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = v4->f0x10_64;
        v4->f0x10_64 = (uint64_t)a2;
        if (v4->f0x8_64 != 0) {
            v4->f0x18_64 = v4->f0x18_64 + 1;
            return;
        }
    }
    v4->f0x8_64 = (uint64_t)a2;
    v4->f0x18_64 = v4->f0x18_64 + 1;
    return;
}

void sub_1437d3c70(struct s_1437d3c70_0 *a1, struct s_1437d3c70_1 *a2)
{
    uint32_t v1, v12;
    struct s_1437d3c70_32 *v2;
    uint64_t v3, v17, v26;
    bool v4, v18;
    struct s_1437d3c70_33 *v5;
    struct s_1437d3c70_34 *v6;
    struct s_1437d3c70_35 *v7, *v8;
    struct s_1437d3c70_36 *v9, *v10;
    struct s_1437d3c70_37 *v11;
    void *v13;
    struct s_1437d3c70_39 *v14, *v15;
    struct s_1437d3c70_40 *v16, *v21, *v22;
    struct s_1437d3c70_41 *v19;
    struct s_1437d3c70_42 *v20;
    struct s_1437d3c70_43 *v23, *v24;
    struct s_1437d3c70_44 *v25;

    v1 = a1->f0x178_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1437d3c70_32 *)(*(ptr_u *)(a1->f0x170_64 + ((0xd489fe5c % (uint64_t)v1) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != 0xd489fe5c) goto continue_1437d3caf;
        if (a2 != NULL) {
            v3 = atomic_cas64((uint64_t)&a2->f0x20_64, (uint64_t)&v2->f0x8_64, 0);
            v4 = (uint64_t)&v2->f0x8_64 == v3;
            if ((uint64_t)&v2->f0x8_64 == (v4 ? (uint64_t)&v2->f0x8_64 : v3)) {
                v5 = (struct s_1437d3c70_33 *)v2->f0x20_64;
                for (; v5 != NULL; v5 = ((struct s_1437d3c70_33 *)(v5->f0x0_64))) {
                    v6 = (struct s_1437d3c70_34 *)v5->f0x8_64;
                    if ((void *)v6 == a2 && (uint64_t)v6 != v5->f0x18_64) {
                        v5->f0x8_64 = v6->f0x10_64;
                        v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                    }
                }
                v7 = (struct s_1437d3c70_35 *)v2->f0x8_64;
                if ((void *)v7 == a2) {
                    v2->f0x8_64 = v7->f0x10_64;
                    a2->f0x10_64 = 0;
                    v8 = (struct s_1437d3c70_35 *)v2->f0x8_64;
                    if (v8 == NULL) {
                        v2->f0x10_64 = 0;
                    } else {
                        v8->f0x18_64 = 0;
                    }
                } else {
                    v9 = (struct s_1437d3c70_36 *)v2->f0x10_64;
                    if ((void *)v9 == a2) {
                        v2->f0x10_64 = v9->f0x18_64;
                        a2->f0x18_64 = 0;
                        v10 = (struct s_1437d3c70_36 *)v2->f0x10_64;
                        if (v10 != NULL) {
                            v10->f0x10_64 = 0;
                        }
                    } else {
                        v11 = (struct s_1437d3c70_37 *)a2->f0x10_64;
                        *(ptr_u *)(a2->f0x18_64 + 16) = v11;
                        v11->f0x18_64 = a2->f0x18_64;
                        *(uint128_u *)&a2->f0x10_64 = 0;
                    }
                }
                v2->f0x18_64 = v2->f0x18_64 - 1;
            }
        }
        if (v2->f0x18_32 != 0) break;
        v12 = a1->f0x178_32;
        if (v12 == 0) break;
        v13 = (void *)(a1->f0x170_64 + ((0xd489fe5c % (uint64_t)v12) << 3));
        v14 = ((struct s_1437d3c70_39 *)(*(ptr_u *)v13));
        if (v14 == NULL) break;
        if (v14->f0x0_32 != 0xd489fe5c) {
            for (;;) {
                v15 = (struct s_1437d3c70_39 *)v14->f0x28_64;
                if (v15 == NULL) {
                    return;
                }
                if (v15->f0x0_32 != 0xd489fe5c) {
                    v14 = v15;
                } else {
                    break;
                }
            }
            v13 = ((char *)((void *)v14)) + 40;
            v14 = v15;
        }
        *(uint64_u *)v13 = v14->f0x28_64;
        if (v14->f0x18_64 != 0) {
            for (;;) {
                v16 = (struct s_1437d3c70_40 *)v14->f0x8_64;
                if (v16 == NULL) continue;
                v17 = atomic_cas64((uint64_t)&v16->f0x20_64, (uint64_t)&v14->f0x8_64, 0);
                v18 = (uint64_t)&v14->f0x8_64 == v17;
                if (__builtin_expect(!!((uint64_t)&v14->f0x8_64 == (v18 ? (uint64_t)&v14->f0x8_64 : v17)), 0)) {
                    v19 = (struct s_1437d3c70_41 *)v14->f0x20_64;
                    for (; v19 != NULL; v19 = ((struct s_1437d3c70_41 *)(v19->f0x0_64))) {
                        v20 = (struct s_1437d3c70_42 *)v19->f0x8_64;
                        if ((void *)v20 == v16 && (uint64_t)v20 != v19->f0x18_64) {
                            v19->f0x8_64 = v20->f0x10_64;
                            v19->f0x28_8 = v19->f0x28_8 & 0xfe;
                        }
                    }
                    v21 = (struct s_1437d3c70_40 *)v14->f0x8_64;
                    if (v21 == v16) {
                        v14->f0x8_64 = v21->f0x10_64;
                        v16->f0x10_64 = 0;
                        v22 = (struct s_1437d3c70_40 *)v14->f0x8_64;
                        if (v22 == NULL) {
                            v14->f0x10_64 = 0;
                        } else {
                            v22->f0x18_64 = 0;
                        }
                    } else {
                        v23 = (struct s_1437d3c70_43 *)v14->f0x10_64;
                        if ((void *)v23 == v16) {
                            v14->f0x10_64 = v23->f0x18_64;
                            v16->f0x18_64 = 0;
                            v24 = (struct s_1437d3c70_43 *)v14->f0x10_64;
                            if (v24 != NULL) {
                                v24->f0x10_64 = 0;
                            }
                        } else {
                            v25 = (struct s_1437d3c70_44 *)v16->f0x10_64;
                            *(ptr_u *)(v16->f0x18_64 + 16) = v25;
                            v25->f0x18_64 = v16->f0x18_64;
                            *(uint128_u *)&v16->f0x10_64 = 0;
                        }
                    }
                    v26 = v14->f0x18_64 - 1;
                    v14->f0x18_64 = v26;
                } else {
                    v26 = v14->f0x18_64;
                }
                if (v26 == 0) break;
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 48);
        a1->f0x180_32 = a1->f0x180_32 - 1;
        break;
    continue_1437d3caf:
        v2 = (struct s_1437d3c70_32 *)v2->f0x28_64;
    }
    return;
}

void sub_1437d3ef0(struct s_1437d3ef0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2, v3, v27, v31, v32, v33, v35, v38, v39, v62, v63, v73, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v85, v87, v94, v98, v99, v105, v106, v111, v112, v115;
    uint32_t v4, v6, v8, v9, v10, v14, v17, v18, v19, v22, v24, v25, v26, v30, v36, v42, v43, v46, v47,
        v48, v49, v50, v53, v55, v56, v57, v58, v59, v60, v61, v64, v65, v67, v68, v69, v70, v71, v72,
        v74, v88, v89, v90, v91, v92, v97, v100, v108, v109;
    struct s_1437d3ef0_33 *v5;
    struct s_1437d3ef0_35 *v7;
    uint8_t v11;
    void *v12, *v13, *v16, *v20, *v23, *v29, *v37, *v40, *v41, *v44, *v45, *v51, *v54, *v66, *v84, *v86,
        *v93, *v95, *v101, *v102, *v103, *v104, *v107, *v110, *v113, *v114, *v116;
    uint128_t v15, v21, v52, v96;
    struct s_1437d3ef0_38 *v28;
    struct s_1437d34e0_0 *v34;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a4[12];
    uint8_t local_98[24];
    uint8_t local_80[8];

    sub_140644b10(((struct s_140005030_32 *)(local_80)), 2);
    if (a1->f0x108_32 == -1) {
        sub_1416b88e0(a1);
    }
    v1 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_98 = a3;
    if (((v1 + 0x1fffff >= a3) & (v1 <= a3)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)local_98 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)local_98 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a3 = *(uint64_u *)local_98;
        }
    }
    sub_14196f390(local_a4, a3);
    if (__builtin_expect(!!(*(uint32_u *)local_a4 == 0), 0)) {
        *(uint128_u *)a2 = 0;
    } else {
        v4 = a5;
        v5 = (struct s_1437d3ef0_33 *)sub_144f97130(8);
        v5->f0x0_64 = 0;
        sub_141b22760(v5, local_a4);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
        v7 = ((struct s_1437d3ef0_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        local_b8 = (uint64_t)v5;
        local_b0 = (uint64_t)a1;
        v8 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v5->f0x4_32 = *(uint32_u *)(*(uint64_u *)(v7->f0x1478_64 + 8) + 840);
        v10 = v9 >> 7;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = ((char *)((void *)a1)) + ((uint64_t)v4 << 4);
        v13 = ((char *)(v12)) + 272;
        v14 = *(uint32_u *)v13;
        if (__builtin_expect(!!(v14 == 0), 0)) {
            v15 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        } else {
            v16 = *(ptr_u *)(((char *)(v12)) + 280);
            v17 = v14 - 1;
            v15 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v18 = v10;
            for (;;) {
                v19 = v18 & v17;
                v20 = ((char *)(v16)) + (uint64_t)v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v15));
                if (v22 != 0) {
                    v23 = ((char *)(v20)) + 16;
                    v24 = (uint16_t)v22;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(((char *)(v23)) + (uint64_t)v25 * 24) != a4) goto continue_1437d40ba;
                        v26 = (v19 << 4) | v25;
                        sub_142059a10(a2);
                        if (v26 == -1) goto L_b27;
                        v27 = (uint64_t)v16 + (uint64_t)(v26 >> 4) * 400 + (uint64_t)(v25 & 0xf) * 24;
                        v28 = (struct s_1437d3ef0_38 *)(v27 + 24);
                        v29 = (void *)(v27 + 28);
                        v30 = *(uint32_u *)v29;
                        if (v30 != v28->f0x0_32) {
                            v31 = v30;
                            v32 = *(uint64_u *)(v27 + 32);
                            v33 = local_b8;
                            v34 = (struct s_1437d34e0_0 *)local_b0;
                            goto L_b72;
                        }
                        v35 = (v30 > 1 ? v30 >> 1 : 1) + v30;
                        v32 = sub_144d9c140(8, (v35 << 3) + (v35 << 4));
                        v36 = *(uint32_u *)v29;
                        v34 = (struct s_1437d34e0_0 *)local_b0;
                        v33 = local_b8;
                        if (v36 == 0) goto L_b70;
                        v37 = *(ptr_u *)(v27 + 32);
                        v38 = ((uint64_t)v36 << 3) + ((uint64_t)v36 << 4);
                        v39 = 0;
                        for (;;) {
                            v40 = (void *)(v32 + v39);
                            if (__builtin_expect(!!(v40 != NULL), 0)) {
                                v41 = ((char *)(v37)) + v39;
                                *(uint64_u *)(((char *)(v40)) + 16) = *(uint64_u *)(((char *)(v41)) + 16);
                                *(uint128_u *)v40 = *(uint128_u *)v41;
                            }
                            v39 = v39 + 24;
                            if (v38 == v39) goto L_b70;
                        }
                    continue_1437d40ba:
                        v42 = (v24 - 1) & v24;
                        v24 = v42;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
        }
        sub_142059a10(a2);
    L_b27:
        for (;;) {
            v43 = *(uint32_u *)v13;
            v44 = ((char *)(v12)) + 280;
            v45 = *(ptr_u *)v44;
            if (v43 == 0) {
                v46 = 0;
                v47 = 0;
            } else {
                v48 = v43 - 1;
                v49 = v10;
                for (;;) {
                    v50 = v49 & v48;
                    v51 = ((char *)(v45)) + (uint64_t)v50 * 400;
                    v52 = *(uint128_t *)v51;
                    v53 = movemask8x16(v_eq8x16(v52, v15));
                    if (v53 != 0) {
                        v54 = ((char *)(v51)) + 16;
                        v55 = (uint16_t)v53;
                        for (;;) {
                            v56 = ctz32(v55);
                            if (*(uint32_u *)(((char *)(v54)) + (uint64_t)v56 * 24) == a4) {
                                v58 = v56 | (v50 << 4);
                                v57 = v43 << 4;
                                if (v58 == v57) {
                                    v59 = v57;
                                } else {
                                    v60 = v58;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v45)) + (uint64_t)(v60 >> 4) * 400 + (v60 & 0xf)))) {
                                            v59 = v60;
                                            goto L_b85;
                                        }
                                        v61 = v60 + 1;
                                        v60 = v61;
                                    } while (v57 != v60);
                                    v59 = v57;
                                }
                            L_b85:
                                v62 = v59 >> 4;
                                v63 = v59 & 0xf;
                                v33 = local_b8;
                                v34 = (struct s_1437d34e0_0 *)local_b0;
                                goto break_b68;
                            }
                            v64 = (v55 - 1) & v55;
                            if (v64 == 0) break;
                            v55 = v64;
                        }
                    }
                    v65 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                    if (v65 != 0) break;
                    v49 = v50 + 1;
                }
                v66 = ((char *)(v12)) + 276;
                v67 = *(uint32_u *)v66;
                if (v67 != v43 * 1392 / 100) {
                    v68 = ctz32(v65);
                    *(uint8_t *)(((char *)(v51)) + v68) = v11;
                    *(uint32_u *)v66 = *(uint32_u *)v66 + 1;
                    v69 = (v50 << 4) | v68;
                    v45 = *(ptr_u *)v44;
                    v70 = *(uint32_u *)v13 << 4;
                    if (v69 == v70) {
                        v71 = v69;
                        v33 = local_b8;
                        v34 = (struct s_1437d34e0_0 *)local_b0;
                    } else {
                        v34 = (struct s_1437d34e0_0 *)local_b0;
                        v33 = local_b8;
                        v71 = v69;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v45)) + (uint64_t)(v71 >> 4) * 400 + (v71 & 0xf)))) break;
                            v72 = v71 + 1;
                            if (v70 == v72) {
                                v71 = v70;
                                break;
                            }
                            v71 = v72;
                        }
                    }
                    v62 = v71 >> 4;
                    v63 = v71 & 0xf;
                    v73 = v62 * 400 + (uint64_t)v45 + v63 * 24;
                    *(uint32_u *)(v73 + 16) = a4;
                    *(uint128_u *)(v73 + 24) = 0;
                    break;
                }
                v46 = v67;
                v47 = v43;
            }
            v74 = v46 << 1;
            *(ptr_u *)&local_98[16] = a2;
            v75 = mulhi_u64((uint64_t)(v74 < 17 ? 16 : v74) * 100 + 86, 0x2f149902f149903) - 1;
            v76 = (v75 >> 1) | v75;
            v77 = (v76 >> 2) | v76;
            v78 = (v77 >> 4) | v77;
            v79 = (v78 >> 8) | v78;
            v80 = ((v79 >> 16) | v79) + 1;
            v81 = (v80 >> 4) * 400;
            v82 = sub_144d9c140(16, v81);
            *(uint64_u *)v44 = v82;
            *(uint32_u *)v13 = (uint32_t)(v80 >> 4);
            v83 = 0;
            do {
                *(uint64_u *)(v82 + v83) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v82 + v83))) + 8) = 0x8080808080808080;
                v83 = v83 + 400;
            } while (v81 != v83);
            if (v47 != 0) {
                *(ptr_u *)&local_98[8] = ((char *)(v45)) + (uint64_t)v47 * 400;
                v84 = v45;
                for (;;) {
                    *(ptr_u *)&local_a4[4] = ((char *)(v84)) + 16;
                    v85 = 0;
                    do {
                        v86 = ((char *)(v84)) + v85;
                        if (sub_overflow_s8(0, *(uint8_t *)v86)) goto continue_b52;
                        v87 = v85 * 24;
                        v88 = *(uint32_u *)(*(uint64_u *)&local_a4[4] + v87);
                        v89 = *(uint32_u *)v13 - 1;
                        v93 = *(ptr_u *)v44;
                        v90 = ((v88 >> 16) ^ v88) * 0x85ebca6b;
                        v91 = ((v90 >> 13) ^ v90) * 0xc2b2ae35;
                        v92 = (v91 >> 16) ^ v91;
                        v94 = (v92 >> 7) & v89;
                        for (;;) {
                            v95 = ((char *)(v93)) + v94 * 400;
                            v96 = *(uint128_t *)v95;
                            v97 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                            if (v97 != 0) break;
                            v94 = ((uint32_t)v94 + 1) & v89;
                        }
                        v98 = *(uint64_u *)&local_a4[4] + v87;
                        v99 = ctz32(v97);
                        *(uint8_t *)(((char *)(v95)) + v99) = (uint8_t)v92 & 0x7f;
                        v100 = *(uint32_u *)v98;
                        v101 = ((char *)(v95)) + v99 * 24;
                        v102 = ((char *)(v101)) + 24;
                        v103 = (void *)(v98 + 8);
                        *(uint32_u *)(((char *)(v101)) + 16) = v100;
                        *(uint128_u *)v102 = 0;
                        ((void (*)(FD_ANYARGS))sub_145ef42c0)(v102, v103, v100);
                        *(uint8_t *)v86 = 128;
                        *(uint32_u *)(v98 + 12) = 0;
                        v104 = (void *)(v98 + 16);
                        v105 = *(uint64_u *)v104;
                        if (v105 != 0) {
                            sub_144d9c130(v105);
                        }
                        *(uint32_u *)v103 = 0;
                        *(uint64_u *)v104 = 0;
                    continue_b52:
                        v85 = v85 + 1;
                    } while (v85 != 16);
                    v84 = ((char *)(v84)) + 400;
                    if ((uint64_t)v84 == *(uint64_u *)&local_98[8]) break;
                }
            }
            a2 = *(ptr_u *)&local_98[16];
            if (v45 != NULL) {
                sub_144d9c130(((uint64_t)(v45)));
            }
        }
    break_b68:
        v106 = v62 * 400 + (uint64_t)v45 + v63 * 24;
        v28 = (struct s_1437d3ef0_38 *)(v106 + 24);
        v107 = (void *)(v106 + 28);
        v108 = *(uint32_u *)v107;
        if (__builtin_expect(!!(v108 != v28->f0x0_32), 1)) {
            v31 = v108;
            v32 = *(uint64_u *)(v106 + 32);
            goto L_b72;
        }
        v35 = (v108 > 1 ? v108 >> 1 : 1) + v108;
        v32 = sub_144d9c140(8, (v35 << 3) + (v35 << 4));
        v109 = *(uint32_u *)v107;
        if (__builtin_expect(!!(v109 != 0), 0)) {
            v110 = *(ptr_u *)(v106 + 32);
            v111 = ((uint64_t)v109 << 3) + ((uint64_t)v109 << 4);
            v112 = 0;
            for (;;) {
                v113 = (void *)(v32 + v112);
                if (__builtin_expect(!!(v113 != NULL), 0)) {
                    v114 = ((char *)(v110)) + v112;
                    *(uint64_u *)(((char *)(v113)) + 16) = *(uint64_u *)(((char *)(v114)) + 16);
                    *(uint128_u *)v113 = *(uint128_u *)v114;
                }
                v112 = v112 + 24;
                if (v111 == v112) break;
            }
        }
    L_b70:
        v115 = v28->f0x8_64;
        if (__builtin_expect(!!(v115 != 0), 0)) {
            sub_144d9c130(v115);
        }
        v28->f0x8_64 = v32;
        v28->f0x0_32 = v35;
        v31 = v28->f0x4_32;
    L_b72:
        v28->f0x4_32 = v31 + 1;
        if (v32 != 0) {
            v116 = (void *)(v32 + (uint64_t)(uint32_t)v31 * 24);
            *(uint128_u *)v116 = *(uint128_u *)a2;
            *(uint64_u *)(((char *)(v116)) + 16) = v33;
        }
        sub_1437d34e0(v34);
    }
    sub_14131d9d0(local_a4);
    sub_140644920(((struct s_140005030_32 *)(local_80)));
    return;
}
