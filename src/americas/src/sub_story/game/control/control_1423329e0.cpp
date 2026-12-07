#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423329e0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/system/system_140f2c110.h"
#include "americas/src/sub_story/game/system/system_140f2c1b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151d0.h"
#include "americas/src/sub_story/game/task/ai_141f6bcd0.h"
#include "americas/src/sub_story/game/control/control_1422da100.h"
#include "americas/src/sub_story/game/control/control_1422da2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bb90.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bc50.h"
#include "americas/src/sub_story/game/scene/scene_14231ec50.h"
#include "americas/src/sub_story/game/scene/scene_14231ec70.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/control/control_1423293e0.h"
#include "americas/src/sub_story/game/control/control_142329a00.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/control/control_142332950.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/animation/animation_142a4fa10.h"
#include "americas/src/sub_story/game/animation/animation_142a54380.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"
#include "americas/src/sub_story/game/text/text_145999bb0.h"

int8_t class_1461b99f0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423330f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b97c0__vf3(((uint64_t)((struct class_1461b97c0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b99f0__vf4(uint64_t a1, void *a2)
{
    sub_1423330f0(a2);
    return a2;
}

void *sub_142332a40(uint64_t a1, void *a2)
{
    class_1461b97c0__vf4(((uint64_t)((struct class_1461b97c0 *)__noarg)), a2);
    return a2;
}

uint64_t sub_142332a60(struct s_142332a60_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_1c[4];

    sub_142333060(a1->f0x90_32, a1->f0x94_8, local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
        v1 = 0;
    } else if ((uint8_t)sub_142329dc0(((struct class_146314fe0 *)(a1)), __noarg) == 0) {
        v1 = 1;
    } else {
        v1 = VCALL(a1, 28)(a1, a2);
        if ((uint32_t)v1 == 2) {
            sub_142a81490(((struct s_142a81490_0 *)(*(uint64_u *)&g_14999aba0)), 3);
            v1 = 2;
        }
    }
    return v1;
}

void class_1461b99f0::vf23()
{
    this->sub_142332ff0(); return;
}

uint64_t class_1461b99f0::vf24(uint32_t a2)
{
    return sub_142332f80(this, a2);
}

void class_1461b99f0::vf25()
{
    sub_142332f70(((void *)(this->f0x48_64)), this->f0x98_32); return;
}

void sub_142332b20(struct s_142332f20_0 *a1)
{
    sub_142332f20(a1); return;
}

int32_t sub_142332b30(struct s_142332bb0_0 *a1, struct s_142332b30_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_38[9];
    uint8_t local_28[12];

    v1 = a2->f0x8_8;
    if (v1 == 0) {
        return 2;
    }
    ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)local_28))->ctor();
    *(ptr_u *)local_28 = (void *)&g_1461cda50;
    *(uint32_u *)&local_28[8] = v1;
    sub_142332bb0(a1, (uint32_t)v1, ((struct class_1461ca4e0 *)(local_28)));
    if (v1 < 1) {
        *(ptr_u *)local_38 = (void *)&g_1461bbc20;
        v2 = (uint64_t)local_38;
        *(uint8_t *)&local_38[8] = 255;
    } else {
        *(ptr_u *)local_38 = (void *)&g_1461bbbe0;
        *(uint8_t *)&local_38[8] = 1;
        v2 = (uint64_t)local_38;
    }
    sub_142332c60(a1, ((void *)(v2)));
    return 2;
}

void sub_142332bb0(struct s_142332bb0_0 *a1, uint32_t a2, struct class_1461ca4e0 *a3)
{
    struct s_14059a980_0 *v1;
    void *v2, *v3, *v5;
    struct s_142329450_0 *v4;
    uint32_t local_38;
    uint32_t local_2c;

    v1 = (struct s_14059a980_0 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    sub_1458ca660(&local_2c, 64);
    v2 = (void *)a1->f0x40_64;
    v3 = (void *)a1->f0x70_64;
    if (v3 != NULL) {
        local_38 = a2;
        ((uint64_t (*)(FD_ANYARGS))sub_140bb7060)(v3, &g_1474f8e98);
    }
    v4 = (struct s_142329450_0 *)a1->f0x68_64;
    if (v4 != NULL) {
        sub_142329450(v4, v1, local_2c, a3);
    }
    if (a1->f0x78_32 != 0) {
        sub_14230bb90(((char *)((void *)a1)) + 120, v2, (uint8_t)local_2c);
    }
    v5 = (void *)a1->f0x60_64;
    if (v5 != NULL) {
        sub_14230bc50(v5, v1, v2, local_2c);
    }
    return;
}

void sub_142332c60(struct s_142332c60_0 *a1, void *a2)
{
    sub_144ec8b40();
    sub_1423c2cc0(((struct s_1423c2cc0_0 *)(sub_14583e680())), a2);
    sub_14530e210(((struct s_140669d40_32 *)(*(uint64_u *)(((char *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 120))), a2); return;
}

int8_t class_1461bbc20__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142332d30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142332d40(v1);
    }
    return 1;
}

void *class_1461bbc20__vf1(uint64_t a1, void *a2)
{
    sub_142332d30(a2);
    return a2;
}

void *sub_142332cf0(uint64_t a1, void *a2)
{
    sub_142332d10(a2);
    return a2;
}

void sub_142332d10(void *a1)
{
    sub_142332d20(a1); return;
}

void sub_142332d20(void *a1)
{
    *(uint32_u *)a1 = 0x87240e9d;
    return;
}

void sub_142332d30(void *a1)
{
    *(uint32_u *)a1 = 0x6f5fb9ca;
    return;
}

int8_t sub_142332d40(uint32_t a1)
{
    uint32_t local_14;

    sub_142332d20(&local_14);
    if (local_14 != a1) {
        return sub_1422f3860(a1);
    }
    return 1;
}

int8_t class_1461bbbe0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142332dc0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142332d40(v1);
    }
    return 1;
}

void *class_1461bbbe0__vf1(uint64_t a1, void *a2)
{
    sub_142332dc0(a2);
    return a2;
}

void sub_142332dc0(void *a1)
{
    *(uint32_u *)a1 = 0xafa34d87;
    return;
}

struct class_1461cda50 *class_1461cda50::vf5()
{
    struct class_1461cda50 *v1;

    v1 = (struct class_1461cda50 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cda50_vtbl *)((void *)&g_1461cda50));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}

struct class_14659e650 *class_1461cda50__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468857b8));
}

int8_t sub_142332e10(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 8;
    return sub_14231ec50(((struct s_141620fd0_0 *)(VCALL(a1, 6)(a1))), a1, v1);
}

struct s_14231ec70_0 *sub_142332e40(void *a1, struct s_14231ec70_0 *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 8;
    sub_14231ec70(a2, ((struct s_141620fd0_0 *)(VCALL(a1, 6)(a1))), a1, v1);
    return a2;
}

int8_t sub_142332e80(void *a1, struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_142332e80_32 *v1;
    uint64_t v2, v3;
    bool v4;
    uint8_t local_48[6];
    uint8_t local_40[8];

    v1 = (struct s_142332e80_32 *)a5;
    VCALL(a1, 8)(a1, local_40);
    v2 = VCALL(a1, 7)(a1);
    v3 = VCALL(a1, 9)(a1);
    *(uint32_u *)local_48 = v1->f0x0_32;
    *(uint8_t *)&local_48[4] = v1->f0x4_8;
    *(uint8_t *)&local_48[5] = v1->f0x5_8;
    v4 = (uint32_t)sub_140592930(a2, a3, a4, ((struct s_140063cc0_0 *)(local_48)), ((uint64_t)(((char *)(a1)) + 8)), v3, (uint8_t)v2, ((uint64_t)(local_40))) != 0;
    return v4;
}

void sub_142332f20(struct s_142332f20_0 *a1)
{
    struct s_142332f20_32 *v1;

    v1 = (struct s_142332f20_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    sub_142332f70(v1, a1->f0x98_32);
    sub_1422da2c0(v1, ((struct class_1461b8dd0 *)(a1)));
    sub_142a25f20(((struct s_141b151d0_0 *)(v1->f0x18_64)), ((char *)((void *)a1)) + 152); return;
}

void sub_142332f70(void *a1, uint64_t a2)
{
    sub_14232cb10(a1); return;
}

uint64_t sub_142332f80(struct s_142332f80_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    v1 = a1->f0x80_64;
    if (v1 == 0) {
        v2 = a1->f0x88_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = ((uint64_t)(sub_1410fbf80(v2, 1)));
            a2 = __clobbered_rdx;
        }
    }
    v3 = a1->f0x8c_8;
    v4 = sub_142329dc0(((struct class_146314fe0 *)(a1)), a2);
    return sub_142323fa0(((struct class_146314fe0 *)(a1)), a1->f0x98_32, v1, (uint32_t)v4, v3, a1->f0x8d_8);
}

void class_1461b99f0::sub_142332ff0()
{
    struct s_142332ff0_32 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_142332ff0_32 *)this->f0x48_64;
    if (v1 != NULL) {
        sub_1422da100(v1, ((struct class_1461b8dd0 *)(this)));
        sub_142333060(this->f0x90_32, this->f0x94_8, &local_1c);
        sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_20, local_1c);
        this->f0x98_32 = local_20;
        sub_142332f80(this, __noarg);
    }
    return;
}

void sub_142333060(uint32_t a1, uint8_t a2, void *a3)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        sub_142333090(a3, a1); return;
    }
    sub_142333080(a3, a1); return;
}

void sub_142333080(void *a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_142a4fcc0(a1); return;
    }
    sub_142a54380(a1); return;
}

void sub_142333090(void *a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_142a4fb50(a1); return;
    }
    sub_142a4fc20(a1); return;
}

void *class_1461b97c0__vf4(uint64_t a1, void *a2)
{
    sub_1423330c0(a2);
    return a2;
}

void sub_1423330c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146867ff0;
    return;
}

uint64_t sub_1423330d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a8cc : 0;
}

void sub_1423330f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146868038;
    return;
}

int8_t class_1461b97c0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423330c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1423229a0(__noarg, &local_18);
    }
    return v3;
}

struct class_14659e650 *class_1461b97c0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146867fe0));
}

struct class_1461b98b0 *sub_142333150(void)
{
    struct class_1461b98b0 *v1;

    v1 = (struct class_1461b98b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_1461b98b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142333180(uint64_t a1, struct class_1461b98b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b98b0 *)(a2))->ctor(); return;
}

struct class_1461b98b0 *class_1461b98b0::ctor()
{
    ((struct class_1461b97c0 *)((struct class_1461b97c0 *)this))->ctor();
    this->vt = ((struct class_1461b98b0_vtbl *)((void *)&g_1461b98b0));
    this->f0x8_64 = (uint64_t)&g_1461b9998;
    this->f0x10_64 = (uint64_t)&g_1461b99a8;
    this->f0x18_64 = (uint64_t)&g_1461b99b8;
    this->f0x20_64 = (uint64_t)&g_1461b99c8;
    this->f0x28_64 = (uint64_t)&g_1461b99d8;
    return this;
}

struct class_14659e650 *class_1461b98b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146868008));
}

int8_t class_1461b98b0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142333310)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b97c0__vf3(((uint64_t)((struct class_1461b97c0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b98b0__vf4(uint64_t a1, void *a2)
{
    sub_142333310(a2);
    return a2;
}

void class_1461b98b0::vf8(struct s_140f2c110_1 *a2)
{
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_141f6bcd0(((struct class_1461b8dd0 *)(this)), a2);
    sub_140f2c1c0(local_20);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_20)   == 0) {
        sub_140f2c1b0(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   != 0) {
            ((struct class_1461b99f0 *)((struct class_1461b99f0 *)this))->vf23();
        }
    } else {
        sub_142332b20(((struct class_1461b99f0 *)(this)));
    }
    return;
}

void sub_1423332d0(struct class_1461b99f0 *a1)
{
    if ((uint8_t)sub_140c80c60(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)))))) == 0) {
        return;
    }
    ((struct class_1461b99f0 *)(a1))->vf23(); return;
}

void sub_142333310(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146868018;
    return;
}
