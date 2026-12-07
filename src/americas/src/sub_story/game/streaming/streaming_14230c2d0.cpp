#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/streaming/streaming_140a20370.h"
#include "americas/src/sub_story/game/text/text_140b5dc20.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/script/script_14100bc70.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/audio/audio_1412e00a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412ec0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_14131dc10.h"
#include "americas/src/sub_story/game/scene/scene_14133bc10.h"
#include "americas/src/sub_story/game/script/script_1414c1400.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f50.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/text/text_1415422c0.h"
#include "americas/src/sub_story/game/control/control_1417f2490.h"
#include "americas/src/sub_story/game/control/control_1417f2890.h"
#include "americas/src/sub_story/game/task/ai_141867cc0.h"
#include "americas/src/sub_story/game/task/ai_141868090.h"
#include "americas/src/sub_story/game/task/ai_1418681e0.h"
#include "americas/src/sub_story/game/system/system_14193d060.h"
#include "americas/src/sub_story/game/peds/peds_14194f140.h"
#include "americas/src/sub_story/game/task/ai_1419d4990.h"
#include "americas/src/sub_story/game/network/network_141a2c290.h"
#include "americas/src/sub_story/game/streaming/streaming_141a2c340.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141c3a150.h"
#include "americas/src/sub_story/game/audio/audio_141cb7f30.h"
#include "americas/src/sub_story/game/system/system_141cf4ad0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ac20.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ac30.h"
#include "americas/src/sub_story/game/streaming/streaming_141fbeec0.h"
#include "americas/src/sub_story/game/audio/audio_1422595e0.h"
#include "americas/src/sub_story/game/audio/audio_14225bc50.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4180.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e6720.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e6a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e75c0.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/control/control_1422f85a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230ed70.h"
#include "americas/src/sub_story/game/streaming/streaming_142a56270.h"
#include "americas/src/sub_story/game/audio/audio_142a85920.h"
#include "americas/src/sub_story/game/network/network_144034a00.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14576a120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/scene/scene_145a0ec50.h"
#include "americas/src/sub_story/game/network/network_145b78140.h"
#include "americas/src/sub_story/game/system/system_145ba9920.h"
#include "americas/src/sub_story/game/streaming/streaming_145ea98e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145eaa0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145eaa190.h"

void sub_14230c2d0(struct s_14230c2d0_0 *a1, void *a2)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[20];

    v1 = sub_144de8620();
    if (v1 == a1->f0x8_64) {
        local_30 = *(uint64_u *)a2;
        sub_142302030(a1, &local_30, 1);
    } else {
        *(ptr_u *)local_28 = (void *)&g_1461af400;
        *(uint64_u *)&local_28[8] = *(uint64_u *)a2;
        *(uint32_u *)&local_28[16] = 1;
        sub_141b18650(((struct s_141290d30_0 *)(((char *)((void *)a1)) + 40)), local_28);
    }
    return;
}

int8_t class_1461af400__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14230c3d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f3830(__noarg, &local_18);
    }
    return v2;
}

void *class_1461af400__vf1(uint64_t a1, void *a2)
{
    sub_14230c3d0(a2);
    return a2;
}

void class_1461af400::vf8(struct class_1461af400 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461af400_vtbl *)((void *)&g_1461af400));
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_32 = this->f0xc_32;
        a2->f0x10_32 = this->f0x10_32;
    }
    return;
}

void sub_14230c3d0(void *a1)
{
    *(uint32_u *)a1 = 0xd73a7a47;
    return;
}

int8_t sub_14230c3e0(struct s_14230c3e0_0 *a1, void *a2)
{
    struct s_14230c3e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14230c3e0_32 *)sub_14230c420(a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = (v1->f0x20_64 != a1->f0x8_64) | (v1->f0x18_32 != a1->f0x0_32);
    }
    return v2;
}

void *sub_14230c420(void *a1)
{
    uint8_t local_14[4];

    sub_141c3a150(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
}

int8_t class_1466246c0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_141c3a150(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146624710__vf0(((uint64_t)((struct class_146624710 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1466246c0__vf1(uint64_t a1, void *a2)
{
    sub_141c3a150(a2);
    return a2;
}

void *sub_14230c4c0(uint64_t a1, void *a2)
{
    class_146624710__vf1(((uint64_t)((struct class_146624710 *)__noarg)), a2);
    return a2;
}

void *class_146624710__vf1(uint64_t a1, void *a2)
{
    sub_141b19fe0(a2);
    return a2;
}

int8_t class_146624710__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_141b19fe0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f3830(__noarg, &local_18);
    }
    return v2;
}

void sub_14230c540(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v8;
    struct s_14230c540_35 *v4;
    uint32_t v5, v6;
    void *v7;
    uint64_t local_38;
    uint8_t local_30[24];

    if (*(uint8_t *)(((char *)(a1)) + 0x82b10) != 1) {
        return;
    }
    v1 = *(uint64_u *)&g_14abce178;
    local_38 = a3;
    if (((v1 + 0x1fffff >= a3) & (v1 <= a3)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_38 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_38 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_141868090_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
    *(uint64_u *)local_30 = local_38 | 0x100000000000000;
    v5 = (uint32_t)sub_1418681e0(((struct s_14139b640_0 *)(((char *)((void *)v4)) + 5512)), local_30, 1);
    if (__builtin_expect(!!(v5 == v4->f0x1598_32), 1)) {
        __trap("bp");
    }
    v6 = *(uint32_u *)a2;
    v7 = ((char *)(a1)) + 6728;
    *(uint32_u *)&local_30[8] = (v5 << 4) | (v4->f0x17d0_32 << 28) | 0x80000000;
    *(ptr_u *)local_30 = (void *)&g_1461af4a0;
    *(uint32_u *)&local_30[16] = v6;
    *(uint32_u *)&local_30[20] = 2;
    ((void (*)(FD_ANYARGS))sub_140c75480)(v7, (uint8_t)v6);
    if (*(uint8_t *)(((char *)(a1)) + 0x63d0) == 1) {
        v8 = ((uint64_t)(sub_1414e7960(((struct s_140c75480_0 *)(v7)), 24)));
        if (v8 != 0) {
            ((struct class_1461af4a0 *)((struct class_1461af4a0 *)local_30))->vf8(((struct class_1461af4a0 *)(*(uint64_u *)v8)));
        }
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v7)));
    *(ptr_u *)local_30 = (void *)&g_1461af4f0;
    sub_141290ab0(((struct class_1461af590 *)(local_30)));
    return;
}

int8_t class_1461af4a0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14230c730(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f3830(__noarg, &local_18);
    }
    return v2;
}

void *class_1461af4a0__vf1(uint64_t a1, void *a2)
{
    sub_14230c730(a2);
    return a2;
}

void class_1461af4a0::vf8(struct class_1461af4a0 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        v1 = this->f0x8_32;
        this->f0x8_32 = 0;
        a2->f0x8_32 = v1;
        a2->vt = ((struct class_1461af4a0_vtbl *)((void *)&g_1461af4a0));
        a2->f0x10_32 = this->f0x10_32;
        a2->f0x14_32 = this->f0x14_32;
    }
    return;
}

void sub_14230c730(void *a1)
{
    *(uint32_u *)a1 = 0xb2f54120;
    return;
}

void sub_14230c740(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3, v8;
    struct s_14230c740_35 *v4;
    uint32_t v5, v6;
    void *v7;
    uint64_t local_38;
    uint8_t local_30[24];

    if (*(uint8_t *)(((char *)(a1)) + 0x82b10) != 1) {
        return;
    }
    v1 = *(uint64_u *)&g_14abce178;
    local_38 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_38 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_38 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_141868090_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
    *(uint64_u *)local_30 = local_38 | 0x100000000000000;
    v5 = (uint32_t)sub_1418681e0(((struct s_14139b640_0 *)(((char *)((void *)v4)) + 5512)), local_30, 1);
    if (__builtin_expect(!!(v5 == v4->f0x1598_32), 1)) {
        __trap("bp");
    }
    v6 = *(uint32_u *)a3;
    v7 = ((char *)(a1)) + 6728;
    *(uint32_u *)&local_30[8] = (v5 << 4) | (v4->f0x17d0_32 << 28) | 0x80000000;
    *(ptr_u *)local_30 = (void *)&g_1461af540;
    *(uint32_u *)&local_30[16] = v6;
    *(uint32_u *)&local_30[20] = 2;
    ((void (*)(FD_ANYARGS))sub_140c75480)(v7, (uint8_t)v6);
    if (*(uint8_t *)(((char *)(a1)) + 0x63d0) == 1) {
        v8 = ((uint64_t)(sub_1414e7960(((struct s_140c75480_0 *)(v7)), 24)));
        if (v8 != 0) {
            ((struct class_1461af540 *)((struct class_1461af540 *)local_30))->vf8(((struct class_1461af540 *)(*(uint64_u *)v8)));
        }
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v7)));
    *(ptr_u *)local_30 = (void *)&g_1461af4f0;
    sub_141290ab0(((struct class_1461af590 *)(local_30)));
    return;
}

int8_t class_1461af680__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14230c930(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f3830(__noarg, &local_18);
    }
    return v2;
}

void *class_1461af680__vf1(uint64_t a1, void *a2)
{
    sub_14230c930(a2);
    return a2;
}

void class_1461af680::vf8(struct class_1461af680 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461af680_vtbl *)((void *)&g_1461af680));
        a2->f0x8_64 = this->f0x8_64;
        a2->f0x10_32 = this->f0x10_32;
        a2->f0x14_32 = this->f0x14_32;
    }
    return;
}

void sub_14230c930(void *a1)
{
    *(uint32_u *)a1 = 0xf7f48cb1;
    return;
}

int8_t class_1461af630__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14230ca40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461af4a0__vf0(((uint64_t)((struct class_1461af4a0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461af630__vf1(uint64_t a1, void *a2)
{
    sub_14230ca40(a2);
    return a2;
}

void *class_1461af630::vf2(void *a2)
{
    class_1461af4a0__vf1(((uint64_t)((struct class_1461af4a0 *)__noarg)), a2);
    return a2;
}

struct class_1461af630 *class_1461af630::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461af630_vtbl *)((void *)&g_1461af4f0));
    sub_141290ab0(((struct class_1461af590 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1461af630::vf8(struct s_1414e7900_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        v1 = this->f0x8_32;
        this->f0x8_32 = 0;
        a2->f0x8_32 = v1;
        a2->f0x0_64 = (uint64_t)&g_1461af4a0;
        a2->f0x10_32 = this->f0x10_32;
        a2->f0x14_32 = this->f0x14_32;
        a2->f0x0_64 = (uint64_t)&g_1461af630;
        a2->f0x18_64 = this->f0x18_64;
    }
    return;
}

void sub_14230ca40(void *a1)
{
    *(uint32_u *)a1 = 0xc4b60526;
    return;
}

void sub_14230ca50(struct s_14230ca50_0 *a1, struct s_141b19ff0_1 *a2)
{
    if (a1->f0x82b10_8 != 1) {
        return;
    }
    VCALL(a1, 9)(a1);
    sub_141b19ff0(a1, a2); return;
}

void sub_14230ca90(struct s_14230ca90_0 *a1, uint32_t a2)
{
    uint16_t v1, v13;
    struct s_14230ca90_32 *v2, *v4, *v14;
    uint64_t v3, v5, v8, v12;
    void *v6, *v9;
    uint32_t v7, v11;
    struct s_14230ca90_33 *v10;
    uint64_t local_30;
    uint8_t local_28[24];

    v1 = a1->f0x4c0_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14230ca90_32 *)a1->f0x4b8_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_14230ca90_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    v8 = (uint32_t)v1 << 4;
    v9 = ((char *)((void *)v2)) + v8;
    if (v4 == v9 || v4->f0x0_32 != a2) {
        return;
    }
    v10 = (struct s_14230ca90_33 *)v4->f0x8_64;
    local_30 = (uint64_t)v10;
    if (v10 == NULL) {
        return;
    }
    v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
    if (v11 != 2) {
        if (v11 != 1) {
            return;
        }
        VCALL(v10, 0)(v10, 1, v8, v9);
    }
    v12 = ((uint64_t)(sub_140787a40()));
    *(ptr_u *)local_28 = a1;
    *(ptr_u *)&local_28[8] = &local_30;
    *(uint64_u *)&local_28[16] = v12;
    sub_14230cbb0(v10, ((struct s_14230cbb0_1 *)(local_28)));
    if (a1->f0x4b0_8 != 0) {
        return;
    }
    v13 = a1->f0x4c0_16;
    if (v13 != 0) {
        v14 = (struct s_14230ca90_32 *)a1->f0x4b8_64;
        sub_141cf4ef0(v14, ((char *)((void *)v14)) + ((uint32_t)v13 << 4), v13);
    }
    a1->f0x4b0_8 = 1;
    return;
}

void sub_14230cbb0(struct s_14230cbb0_0 *a1, struct s_14230cbb0_1 *a2)
{
    uint16_t v1, v8, v27;
    int64_t v2, v3, v10, v12, v13, v14, v20, v29, v32;
    struct s_14230cbb0_32 *v4;
    struct s_14230cbb0_33 *v5;
    uint32_t v6, v16, v21, v33, v34;
    uint8_t v7;
    void *v9, *v11, *v15, *v19, *v22, *v23, *v26, *v28;
    int32_t v17, v18, v31;
    struct s_14230c2d0_0 *v24;
    struct s_14230cbb0_34 *v25;
    struct s_14230cbb0_35 *v30;
    uint32_t local_5c;
    uint8_t local_58[24];
    uint64_t local_38;

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        for (;;) {
            if (v2 >= a1->f0x20_16) goto continue_b5;
            v3 = *(uint64_u *)(a1->f0x18_64 + (v2 << 3));
            if (v3 != 0) {
                *(uint64_u *)&local_58[16] = a2->f0x10_64;
                *(uint128_t *)local_58 = *(uint128_u *)a2;
                sub_14230cbb0(((struct s_14230ca90_33 *)(v3)), ((struct s_14230cbb0_1 *)(local_58)));
            }
        continue_b5:
            if (v2 + 1 > 1) {
                v2 = v2 - 1;
            } else {
                break;
            }
        }
    }
    v4 = (struct s_14230cbb0_32 *)a1->f0x10_64;
    v5 = (struct s_14230cbb0_33 *)a2->f0x0_64;
    VCALL(&a1->f0x30_64, 14)(((char *)((void *)a1)) + 48, local_58);
    v6 = *(uint32_u *)&local_58[4];
    v7 = v5->f0x4b0_8;
    v8 = v5->f0x4c0_16;
    if (v7 == 0) {
        v9 = (void *)v5->f0x4b8_64;
        if (v8 == 0) {
            v10 = 0xffffffff;
            goto L_b26;
        }
        v11 = v9;
        v10 = 0;
        while (*(uint32_u *)v11 != v6) {
            v10 = v10 + 1;
            if (__builtin_expect(!!(v8 == v10), 1)) {
                v10 = 0xffffffff;
                break;
            }
            v11 = ((char *)(v11)) + 16;
        }
    } else {
        if (v8 == 0) {
            v10 = 0xffffffff;
            goto L_b21;
        }
        v9 = (void *)v5->f0x4b8_64;
        v12 = v8;
        v13 = (uint64_t)v9;
        do {
            v14 = v12 >> 1;
            v15 = (void *)(v13 + (v14 << 4));
            v16 = *(uint32_u *)v15;
            v12 = v16 >= v6 ? v14 : ~v14 + v12;
            v13 = v16 < v6 ? (uint64_t)v15 + 16 : v13;
        } while ((int64_t)v12 > 0);
        if (v13 == ((uint32_t)v8 << 4) + (uint64_t)v9 || *(uint32_u *)v13 != v6) {
            v10 = 0xffffffff;
        } else {
            v10 = (uint32_t)((v13 - (uint64_t)v9) >> 4);
        }
    }
    if (v7 == 0) goto L_b26;
L_b21:
    v17 = (uint32_t)v8 - 1;
    v18 = (uint16_t)v10;
    if (v17 > v18) {
        v19 = (void *)((uint32_t)(v18 << 4) + v5->f0x4b8_64 + 24);
        v20 = (uint16_t)v10;
        do {
            v20 = v20 + 1;
            *(uint32_u *)(((char *)(v19)) - 24) = *(uint32_u *)(((char *)(v19)) - 8);
            *(uint64_u *)(((char *)(v19)) - 16) = *(uint64_u *)v19;
            v19 = ((char *)(v19)) + 16;
        } while (v20 < (uint32_t)v17);
    }
    v5->f0x4c0_16 = v17;
    goto L_b27;
L_b26:
    v21 = (uint32_t)v8 - 1;
    v5->f0x4c0_16 = v21;
    v22 = ((char *)(v9)) + ((v21 & 0xffff) << 4);
    v23 = ((char *)(v9)) + (((uint32_t)v10 & 0xffff) << 4);
    *(uint32_u *)v23 = *(uint32_u *)v22;
    *(uint64_u *)(((char *)(v23)) + 8) = *(uint64_u *)(((char *)(v22)) + 8);
L_b27:
    v24 = (struct s_14230c2d0_0 *)a2->f0x10_64;
    local_38 = *(uint64_u *)local_58;
    sub_14230c2d0(v24, &local_38);
    v25 = (struct s_14230cbb0_34 *)a1->f0x28_64;
    if (v25 != NULL) {
        local_5c = 0x8a58523a;
        v26 = (void *)VCALL(&v25->f0x10_64, 1)(((char *)((void *)v25)) + 16, &local_5c);
        if (v26 != NULL) {
            VCALL(v26, 5)(v26, a1);
        }
    }
    if (v4 != NULL) {
        v27 = v4->f0x20_16;
        if (v27 != 0) {
            v28 = (void *)v4->f0x18_64;
            v29 = 0;
            for (;;) {
                v30 = ((struct s_140705c60_3 *)(*(ptr_u *)(((char *)(v28)) + (v29 << 3))));
                if ((void *)v30 == a1) break;
                v29 = v29 + 1;
                if (v27 == v29) goto L_b41;
            }
            v31 = (uint32_t)v27 - 1;
            if (v31 > (int32_t)v29) {
                do {
                    v32 = v4->f0x18_64 + (v29 << 3);
                    *(uint64_u *)v32 = *(uint64_u *)(v32 + 8);
                    v29 = v29 + 1;
                } while (v29 < (uint32_t)v31);
            }
            v4->f0x20_16 = v31;
            VCALL(v4, 3)(v4, v30);
            v30->f0x10_64 = 0;
            v33 = atomic_add32((uint64_t)&v30->f0x8_32, 0xffffffff);
            if (v33 == 1) {
                VCALL(v30, 0)(v30, 1);
            }
        }
    }
L_b41:
    if (*(uint64_u *)a2->f0x8_64 != (uint64_t)a1) {
        v34 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
        if (v34 == 1) {
            VCALL(a1, 0)(a1, 1);
        }
    }
    return;
}

void sub_14230ce50(struct s_14230ce50_0 *a1, void *a2, uint32_t a3)
{
    struct class_146625220 *v1;
    uint64_t local_20;

    v1 = (struct class_146625220 *)sub_144f97130(64);
    if (v1 != NULL) {
        *(v256_u *)&v1->f0x8_32 = v256(0, 0, 0, 0);
        v1->f0x8_32 = 1;
        v1->f0x28_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->vt = ((struct class_146625220_vtbl *)((void *)&g_146625220));
        v1->f0x30_64 = (uint64_t)&g_146625250;
        v1->f0x38_32 = a3;
    }
    local_20 = (uint64_t)v1;
    sub_141cf4ad0(((struct s_141cf4ad0_0 *)(a1)), a2, ((struct s_141cf4ad0_2 *)(a1->f0x4c8_64)), &local_20);
    return;
}

void sub_14230ced0(struct s_14230ced0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3;
    struct s_14230ced0_32 *v4;
    int32_t v5;
    uint32_t v7;

    v1 = a1->f0x20_16;
    if (__builtin_expect(!!(((v1 != 0) & (a2 != NULL)) != 1), 0)) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140705c60_3 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = (uint32_t)v1 - 1;
    if (v5 > (int32_t)v3) {
        do {
            v2 = (void *)a1->f0x18_64;
            v6 = ((char *)(v2)) + (v3 << 3);
            *(uint64_u *)v6 = *(uint64_u *)(((char *)(v6)) + 8);
            v3 = v3 + 1;
        } while (v3 < (uint32_t)v5);
    }
    a1->f0x20_16 = v5;
    VCALL(a1, 3)(a1, v4, v3, v2);
    v4->f0x10_64 = 0;
    v7 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
    if (v7 == 1) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}

void sub_14230cf70(struct s_141a2c290_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(uint32_u *)a2 = 0;
    *(uint64_u *)local_38 = a4;
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = a1;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_14230cfd0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141a2c290(a1, a3, ((struct s_140007b80_0 *)(local_20)));
    return;
}

uint64_t sub_14230cfd0(struct s_14230cfd0_0 *a1, uint64_t a2)
{
    struct s_141cf4ad0_0 *v1;
    struct s_141cf4ad0_2 *v2;
    struct class_146625220 *v3;
    uint32_t v4;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = (struct s_141cf4ad0_0 *)a1->f0x10_64;
    v2 = (struct s_141cf4ad0_2 *)sub_141a2c340(a2);
    if (v2 != NULL) {
        v3 = (struct class_146625220 *)sub_144f97130(64);
        if (v3 != NULL) {
            v4 = *(uint32_u *)a1->f0x0_64;
            *(v256_u *)&v3->f0x8_32 = v256(0, 0, 0, 0);
            v3->f0x8_32 = 1;
            v3->f0x28_64 = 0;
            *(uint128_u *)(((char *)((void *)v3)) + 16) = 0;
            v3->vt = ((struct class_146625220_vtbl *)((void *)&g_146625220));
            v3->f0x30_64 = (uint64_t)&g_146625250;
            v3->f0x38_32 = v4;
        }
        local_28 = (uint64_t)v3;
        sub_141cf4ad0(v1, &local_2c, v2, &local_28);
        v2 = (struct s_141cf4ad0_2 *)a1->f0x8_64;
        *(uint32_u *)v2 = local_2c;
    }
    return (uint64_t)v2;
}

void sub_14230d070(struct s_14230d070_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)a5;
    *(uint32_u *)a2 = 0;
    if (a4 == 0) {
        sub_14230ce50(((struct s_14230ce50_0 *)(a1)), a2, *(uint32_u *)v1); return;
    }
    sub_141541560(a1->f0x4a8_32, &local_24, a3, a4);
    v2 = local_24;
    if (v2 != 0) {
        local_28 = *(uint32_u *)v1;
        sub_14230cf70(((struct class_1461aae90 *)(a1)), a2, v2, ((uint64_t)(&local_28)));
    }
    return;
}

uint64_t sub_14230d0e0(struct s_14230d0e0_0 *a1, uint64_t a2)
{
    struct s_14230d0e0_32 *v1;
    void *v2, *v6;
    uint64_t v3, v8, v9, v10, v12, v13;
    struct s_14230d0e0_33 *v4;
    uint16_t v5;
    uint32_t v7, v11;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_14230d0e0_32 *)sub_145ea98e0(a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x28_64;
        if (v2 != NULL) {
            v3 = *(uint64_u *)a1->f0x8_64;
            v4 = (struct s_14230d0e0_33 *)a1->f0x18_64;
            v5 = v4->f0x4_16;
            v6 = (void *)a1->f0x10_64;
            local_60 = *(uint64_u *)a1->f0x0_64;
            v7 = v4->f0x0_32;
            local_68 = v3;
            local_69 = *(uint8_t *)v6;
            v8 = VCALL(v2, 1)(v2, v3);
            v9 = VCALL(v2, 2)(v2);
            v10 = VCALL(v2, 3)(v2);
            VCALL(v2, 4)(v2, local_48);
            v11 = *(uint32_u *)local_48;
            v12 = local_68;
            v13 = (__clobbered_r8 & 0xffffffffffffff00) | local_69;
            *(uint32_u *)local_58 = v7;
            *(uint32_u *)local_50 = v11;
            *(uint16_u *)&local_58[4] = v5;
            *(uint16_u *)&local_50[4] = *(uint16_u *)&local_48[4];
            sub_140592930(((struct s_14127ac00_0 *)(local_60)), v12, v13, ((struct s_140063cc0_0 *)(local_58)), v8, v9, (uint8_t)v10, ((uint64_t)(local_50)));
        }
        v1 = (struct s_14230d0e0_32 *)a1->f0x20_64;
        *(uint8_t *)v1 = 1;
    }
    return (uint64_t)v1;
}

void sub_14230d1d0(struct s_14230d1d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_4;

    if (a1->f0x4a8_32 == a2) {
        local_4 = a3;
        sub_14230d1f0(((struct s_14001a900_38 *)(a1)), &local_4);
    }
    return;
}

void sub_14230d1f0(struct s_14230d1f0_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_24[4];

    sub_14193d060(local_24);
    v1 = VCALL(&a1->f0x18_64, 2)(((char *)((void *)a1)) + 24, local_24);
    sub_14230ca90(((struct s_14230ca90_0 *)((uint8_t)v1 != 0 ? (uint64_t)a1 : 0)), *(uint32_u *)a2);
    return;
}

void sub_14230d240(struct s_14230d240_0 *a1, void *a2, struct s_14230d240_2 *a3)
{
    uint32_t v1;
    uint8_t local_2c[4];

    sub_14193d060(local_2c);
    v1 = *(uint32_u *)((((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x18_64, 2))(((char *)((void *)a1)) + 24, local_2c)   != 0 ? (uint64_t)a1 : 0) + 1192);
    sub_141541560(v1, a2, ((void *)(a3->f0x0_64)), a3->f0x8_64);
    return;
}

uint64_t sub_14230d2a0(struct s_14230d2a0_0 *a1, struct s_14230d240_2 *a2)
{
    uint8_t local_14[4];

    sub_14230d240(((struct s_14230d240_0 *)(a1->f0x8_64)), local_14, a2);
    return sub_14230d2e0(((struct s_14230d240_0 *)(a1->f0x8_64)), local_14);
}

uint64_t sub_14230d2e0(struct s_14230d2e0_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_24[4];

    sub_14193d060(local_24);
    v1 = VCALL(&a1->f0x18_64, 2)(((char *)((void *)a1)) + 24, local_24);
    return sub_14576a160(((struct class_1461aae90 *)((uint8_t)v1 != 0 ? (uint64_t)a1 : 0)), *(uint32_u *)a2);
}

void sub_14230d330(struct s_14230d330_0 *a1, struct s_14230d330_1 *a2)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v5, v8, v9;
    struct s_14230d330_1 *v3;
    uint32_t local_48;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (struct s_14230d330_1 *)(v1 + (uint64_t)((v2 - 1) & ((uint32_t)(((uint64_t)a2 - v1 + 24) >> 3) * 0xaaaaaaab)) * 24);
    v4 = v2;
    for (;;) {
        if (v3->f0x0_32 == 0) {
            if (v3->f0x4_32 == 0 && v3->f0x8_32 == 0 && v3->f0xc_32 == 0) {
                *(uint128_u *)a2 = 0;
                a1->f0x4_32 = a1->f0x4_32 - 1;
                return;
            }
        }
        sub_140e1e360(((struct s_140e1e360_0 *)(v3)), 4, ((struct s_140007b80_0 *)(&local_48)));
        v5 = v4 - 1;
        v6 = (uint32_t)v4;
        v7 = v1 + (uint64_t)(local_48 & v5) * 24;
        if ((uint32_t)(((uint64_t)a2 + ((uint64_t)a2 < v7 ? v6 : 0) * 24 - v7) >> 3) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v3 + ((uint64_t)v3 >= v7 ? 0 : v6) * 24 - v7) >> 3) * 0xaaaaaaab) {
            v8 = v5;
        } else {
            a2->f0x10_64 = v3->f0x10_64;
            *(uint128_u *)a2 = *(uint128_u *)v3;
            v1 = a1->f0x8_64;
            v9 = a1->f0x0_32;
            v8 = v9 - 1;
            a2 = v3;
            v4 = v9;
        }
        v3 = (struct s_14230d330_1 *)(v1 + (uint64_t)(v8 & ((uint32_t)(((uint64_t)v3 - v1 + 24) >> 3) * 0xaaaaaaab)) * 24);
    }
}

void sub_14230d460(struct s_14230d460_0 *a1, struct s_1417f2890_0 *a2)
{
    uint32_t v1, v6, v7, v12, v13, v15, v16, v20;
    void *v2, *v4, *v11, *v14, *v19, *v21, *v24;
    uint64_t v3, v9, v10, v18, v22, v23;
    struct s_14230d460_32 *v5;
    struct s_14230d460_33 *v8;
    bool v17;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x28_8 = 1;
    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = ((char *)(v2)) + 12;
        v3 = 0;
        while (*(uint32_u *)(((char *)(v4)) - 12) == 0 && *(uint32_u *)(((char *)(v4)) - 8) == 0 && *(uint32_u *)(((char *)(v4)) - 4) == 0 && *(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b7;
            v4 = ((char *)(v4)) + 24;
        }
    }
    if ((uint32_t)v3 != v1) {
        v5 = ((struct s_14230d460_32 *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24));
        v6 = v1;
        v7 = v1;
        for (;;) {
            v8 = (struct s_14230d460_33 *)v5->f0x10_64;
            if (__builtin_expect(!!(v8->f0x20_32 == 0), 1)) {
                if (v8->f0x30_8 != 1) {
                    v9 = v5->f0x8_64;
                    v10 = v5->f0x0_64;
                    local_48 = ((uint64_t)(uint32_t)v9 << 32) | (uint32_t)(v9 >> 32);
                    local_50 = ((uint64_t)(uint32_t)v10 << 32) | (uint32_t)(v10 >> 32);
                    sub_1417f2890(a2, &local_50, &local_48);
                }
                if (__builtin_expect(!!((uint32_t)v3 != v6), 0)) {
                    for (;;) {
                        v11 = ((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24;
                        if (*(uint32_u *)v11 != 0 || *(uint32_u *)(((char *)(v11)) + 4) != 0 || *(uint32_u *)(((char *)(v11)) + 8) != 0 || *(uint32_u *)(((char *)(v11)) + 12) != 0) break;
                        v12 = (uint32_t)v3 + 1;
                        if (__builtin_expect(!!(v6 == v12), 1)) {
                            v3 = v6;
                            break;
                        }
                        v3 = v12;
                    }
                }
                sub_14230d330(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1401d6e00_0 *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24)));
                v13 = a1->f0x10_32;
                if ((uint32_t)v3 == v13) break;
                v2 = (void *)a1->f0x18_64;
                for (;;) {
                    v14 = ((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24;
                    if (*(uint32_u *)v14 != 0 || *(uint32_u *)(((char *)(v14)) + 4) != 0 || *(uint32_u *)(((char *)(v14)) + 8) != 0 || *(uint32_u *)(((char *)(v14)) + 12) != 0) break;
                    v15 = (uint32_t)v3 + 1;
                    if (v13 == v15) goto L_b7;
                    v3 = v15;
                }
                v7 = v13;
                v6 = v13;
            } else if ((uint32_t)v3 != v6) {
                v16 = v3 + 1;
                for (;;) {
                    v3 = (uint32_t)v3 + 1;
                    v17 = v16 == v6;
                    if (v16 >= v6) {
                        if (v17) break;
                    } else {
                        v18 = v16;
                        v19 = ((char *)(v2)) + v18 * 24;
                        if (*(uint32_u *)v19 != 0 || *(uint32_u *)(((char *)(v19)) + 4) != 0 || *(uint32_u *)(((char *)(v19)) + 8) != 0) {
                            v3 = v18;
                            goto L_b19;
                        }
                        if (*(uint32_u *)(((char *)(v19)) + 12) != 0) goto L_b19;
                    }
                    v16 = v16 + 1;
                }
                v3 = v6;
            } else {
                v6 = v3;
            }
        L_b19:
            v5 = ((struct s_14230d460_32 *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24));
            if ((uint32_t)v3 == v7) break;
        }
    }
L_b7:
    a1->f0x28_8 = 0;
    v20 = a1->f0x4_32;
    if (v20 == 0) {
        return;
    }
    v21 = (void *)a1->f0x8_64;
    v22 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 6);
    v23 = 0;
    do {
        v24 = ((char *)(v21)) + v23;
        if (*(uint32_u *)(((char *)(v24)) + 32) == 0) {
            *(uint32_u *)(((char *)(v24)) + 72) = 0;
        }
        v23 = v23 + 80;
    } while (v22 != v23);
    return;
}

void sub_14230d690(struct s_14230d690_0 *a1, struct s_140a20370_0 *a2)
{
    uint32_t v1, v8, v10, v13;
    void *v2, *v4, *v15;
    uint64_t v3, v9, v11, v12;
    struct s_14230d690_32 *v5;
    uint8_t v6;
    struct s_14230d690_33 *v7;
    bool v14;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = ((char *)(v2)) + 12;
        v3 = 0;
        while (*(uint32_u *)(((char *)(v4)) - 12) == 0 && *(uint32_u *)(((char *)(v4)) - 8) == 0 && *(uint32_u *)(((char *)(v4)) - 4) == 0 && *(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                sub_145eaa0d0(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 16))); return;
            }
            v4 = ((char *)(v4)) + 24;
        }
    }
    if ((uint32_t)v3 == v1) {
        sub_145eaa0d0(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 16))); return;
    }
    local_58 = (uint64_t)&a1->f0x10_32;
    v5 = ((struct s_14230d690_32 *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24));
    v6 = 0;
    do {
        v7 = (struct s_14230d690_33 *)v5->f0x10_64;
        if (v7->f0x30_8 == 1) {
            v8 = 0;
        } else {
            v9 = v5->f0x8_64;
            v10 = v7->f0x48_32;
            v8 = v10 == 3;
            v6 = (v10 & 0xfffffffe) == 2;
            local_48 = ((uint64_t)(uint32_t)v9 << 32) | (uint32_t)(v9 >> 32);
            v11 = v5->f0x0_64;
            local_50 = ((uint64_t)(uint32_t)v11 << 32) | (uint32_t)(v11 >> 32);
            sub_1417f2890(((struct s_140787a70_0 *)(a2)), &local_50, &local_48);
        }
        v7->f0x48_32 = v8;
        if ((uint32_t)v3 == v1) {
            v12 = v1;
            v13 = v1;
            goto continue_b24;
        }
        v13 = v3 + 1;
        for (;;) {
            v3 = (uint32_t)v3 + 1;
            v14 = v13 == v1;
            if (__builtin_expect(!!(v13 >= v1), 0)) {
                if (v14) {
                    v12 = v1;
                    v13 = v1;
                    break;
                }
            } else {
                v12 = v13;
                v15 = ((char *)(v2)) + v12 * 24;
                if (*(uint32_u *)v15 != 0 || *(uint32_u *)(((char *)(v15)) + 4) != 0 || *(uint32_u *)(((char *)(v15)) + 8) != 0) break;
                if (*(uint32_u *)(((char *)(v15)) + 12) != 0) {
                    v13 = v3;
                    break;
                }
            }
            v13 = v13 + 1;
        }
    continue_b24:
        v5 = ((struct s_14230d690_32 *)(((char *)(v2)) + v12 * 24));
        v3 = v13;
    } while ((uint64_t)v5 != (uint64_t)a1->f0x10_32 * 24 + a1->f0x18_64);
    sub_145eaa0d0(((struct s_1400095e0_32 *)(local_58)));
    if ((v6 & 1) == 0) {
        return;
    }
    sub_140a20370(a2, a1); return;
}

int32_t sub_14230d820(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)a1));
    sub_1414f55e0(local_1c);
    sub_141517f60(v1, ((void *)(a3)), local_1c, 0);
    return 0;
}

void sub_14230d860(void)
{
    sub_141867cf0();
    sub_1422e6a90(); return;
}

int8_t sub_14230d880(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_141517f50(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f48d0(__noarg, &local_18);
    }
    return v2;
}

void *sub_14230d8c0(uint64_t a1, void *a2)
{
    sub_141517f50(a2);
    return a2;
}

uint64_t class_1461ab7f8__vf0_thunk(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461ab7f8 *)((struct class_1461ab7f8 *)((uint64_t)a1 - 1216)))->vf0(a2)));
}

void class_1461ab7f8__vf1_off1216(struct s_14230d8f0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = sub_141540fd0(a1->f0x8_32);
    if (v1 != 0) {
        v2 = a1->f0xc_32;
        local_14 = *(uint32_u *)a2;
        sub_1422e6720(v2, v1, &local_14, 1);
    }
    return;
}

struct class_1461ab7f8 *class_1461ab7f8::vf0(uint32_t a2)
{
    sub_14230d960(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

void sub_14230d960(struct class_1461ab7f8 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 8;
    sub_1457cd7d0(((struct class_1461aad00 *)(v1)), 0);
    sub_14230d990(((struct s_14230d990_0 *)(a1)));
    ((struct class_1461aad00 *)((struct class_1461aad00 *)v1))->ctor_2(); return;
}

uint64_t sub_14230d990(struct s_14230d990_0 *a1)
{
    uint8_t local_18[8];

    sub_140644b10(((struct s_140005030_32 *)(local_18)), 2);
    sub_14131dc10(((char *)((void *)a1)) + 1224);
    a1->f0x4cc_64 = 0;
    a1->f0x4d4_32 = 0;
    return sub_140644920(((struct s_140005030_32 *)(local_18)));
}

uint64_t class_1461ab7f8__vf0_thunk_2(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461ab7f8 *)((struct class_1461ab7f8 *)((uint64_t)a1 - 1208)))->vf0(a2)));
}

void class_1461ab7f8__vf1_off1208(struct s_14230d9f0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = sub_141540fd0(a1->f0x10_32);
    if (v1 != 0) {
        v2 = a1->f0x14_32;
        local_14 = *(uint32_u *)a2;
        sub_1422e6720(v2, v1, &local_14, 0);
    }
    return;
}

uint64_t sub_14230da30(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461ab7f8 *)((struct class_1461ab7f8 *)((uint64_t)a1 - 32)))->vf0(a2)));
}

uint64_t sub_14230da40(struct class_1461ab020 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 == 0x5a2cbc58) {
        v2 = (uint64_t)a1 + 1184;
    } else if (v1 == 0xfd6b82fd) {
        v2 = (uint64_t)a1 + 1176;
    } else if (v1 != 0xd96faea9) {
        local_4 = v1;
        v2 = ((struct class_1461ab020 *)(a1))->vf1(&local_4);
    } else {
        v2 = *(uint64_u *)&g_149e24db0;
    }
    return v2;
}

int32_t sub_14230da90(void)
{
    return 1240;
}

uint64_t sub_14230daa0(struct s_14230daa0_0 *a1)
{
    return sub_141540fd0(a1->f0x4a8_32);
}

void sub_14230dab0(struct s_14230dab0_0 *a1, uint64_t a2)
{
    struct s_144034b60_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_268[8];
    uint8_t local_260[24];
    uint8_t local_248[32];
    uint8_t local_228[16];
    uint8_t local_218[196];
    uint8_t local_150[296];

    if (a1->f0x4b0_32 == 0) {
        return;
    }
    if (a1->f0x4a8_32 != 0) {
        sub_140644b10(((struct s_140005030_32 *)(local_268)), 2);
        sub_140644ef0();
        sub_140cdd0f0();
        v1 = (struct s_144034b60_0 *)sub_144036390(a1->f0x4b0_32, a1);
        *(v256_u *)&local_218[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_218 = v256(0, 0, 0, 0);
        v2 = a1->f0x490_32;
        *(uint32_u *)&local_218[192] = 0;
        *(ptr_u *)local_228 = local_218;
        *(uint64_u *)&local_228[8] = 0;
        if (v2 != 0) {
            *(uint32_u *)&local_218[192] = 1;
            *(uint32_u *)local_218 = v2;
            *(uint64_u *)&local_228[8] = 1;
        }
        v3 = sub_141540fd0(a1->f0x4a8_32);
        ((struct class_1461abab0 *)((struct class_1461abab0 *)local_150))->ctor(a1, ((struct s_1403873b0_32 *)(local_228)));
        *(ptr_u *)local_248 = local_260;
        *(ptr_u *)&local_248[8] = (void *)sub_14230dc00;
        *(ptr_u *)&local_248[16] = (void *)sub_141b7b630;
        *(uint64_u *)local_260 = a2;
        *(ptr_u *)&local_260[8] = local_150;
        *(uint64_u *)&local_260[16] = v3;
        *(ptr_u *)&local_248[24] = (void *)sub_140004380;
        sub_144034b60(v1, local_248);
        ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_150))->ctor();
        sub_140645130();
        sub_140644920(((struct s_140005030_32 *)(local_268)));
    }
    return;
}

uint64_t sub_14230dc00(struct s_14230dc00_0 *a1, void *a2, struct s_14230dc00_2 *a3)
{
    struct s_14230dc00_32 *v1;
    struct s_14230dc00_33 *v2;
    uint64_t v3, v4, v5;

    sub_141541f40(((struct s_1422ea210_0 *)(a1->f0x8_64)), ((void *)(a1->f0x10_64)), *(uint32_u *)a2, a3->f0x8_64, a3->f0x10_64);
    v1 = (struct s_14230dc00_32 *)a1->f0x8_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 19))(v1)   == 0) {
        return 0;
    }
    v2 = (struct s_14230dc00_33 *)a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = v2->f0x0_64;
    v5 = v2->f0x8_64;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return ((fn_t)v5)(v3);
    }
    return ((fn_t)v5)(v4, v3);
}

uint64_t sub_14230dc70(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461ab7f8 *)((struct class_1461ab7f8 *)((uint64_t)a1 - 8)))->vf0(a2)));
}

int32_t sub_14230dc80(struct s_14230dc80_0 *a1, struct s_14230dc80_1 *a2, struct s_14230dc80_2 *a3, struct s_14230dc80_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14230dc80_32 *v1;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v14, v16, v19;
    uint32_t v4, v12, v17;
    void *v7, *v10, *v15;
    int32_t v13, v18;
    uint8_t local_178[56];
    uint64_t local_140;
    uint8_t local_138[212];
    uint8_t local_60[32];

    v1 = (struct s_14230dc80_32 *)a5;
    v1->f0xd0_32 = 0;
    v1->f0x0_64 = (uint64_t)v1 + 16;
    v1->f0x8_64 = 0;
    if (a1->f0x4c8_32 == 0 || a1->f0x4c0_32 == 0) {
        return 0;
    }
    if (a3->f0x8_64 == 0) {
        v2 = a4->f0x0_64;
        v3 = a4->f0x8_64;
        if (v2 == 0) {
            ((fn_t)v3)(a2);
        } else {
            ((fn_t)v3)(v2);
        }
        v4 = 3;
    } else {
        v5 = sub_14100b6d0(a2);
        if (v5 == 0) {
            return 0;
        }
        v6 = a6;
        local_140 = (uint64_t)a4;
        v7 = ((char *)((void *)a1)) - 8;
        *(v256_u *)&local_138[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        if (v6 == 0) {
            VCALL(a2, 16)(a2, local_138, v6);
            v8 = *(uint64_u *)&local_138[8];
            if ((void *)local_138 == a3) {
                v9 = a3->f0x8_64;
                v10 = (void *)a3->f0x0_64;
                v11 = 0;
                while (v9 != v11) {
                    v12 = *(uint32_u *)(((char *)(v10)) + (v11 << 2));
                    if (v12 != 0) {
                        v13 = *(uint32_u *)&local_138[208];
                        *(uint32_u *)&local_138[208] = v13 + 1;
                        *(uint32_u *)(local_178 + ((int64_t)v13 << 2) + 80) = v12;
                    }
                    v11 = v11 + 1;
                }
            } else {
                v14 = a3->f0x8_64;
                v15 = (void *)a3->f0x0_64;
                v16 = 0;
                while (v14 != v16) {
                    v17 = *(uint32_u *)(((char *)(v15)) + (v16 << 2));
                    if (v17 != 0) {
                        v18 = *(uint32_u *)&local_138[208];
                        *(uint32_u *)&local_138[208] = v18 + 1;
                        *(uint32_u *)(local_178 + ((int64_t)v18 << 2) + 80) = v17;
                    }
                    v16 = v16 + 1;
                }
            }
            v19 = *(int32_u *)&local_138[208];
            *(ptr_u *)local_138 = &local_138[16];
            *(uint64_u *)&local_138[8] = v19;
            v6 = (uint64_t)local_138;
        } else {
            v8 = *(uint64_u *)(v6 + 8) - a3->f0x8_64;
        }
        *(ptr_u *)local_60 = &local_140;
        *(ptr_u *)&local_60[8] = (void *)sub_1422ac430;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v4 = (uint32_t)sub_1415415b0(v7, v5, ((struct s_1403873b0_32 *)(v6)), v8, ((uint64_t)(local_60)), ((uint64_t)(v1)));
    }
    return v4;
}

uint64_t sub_14230de90(void *a1)
{
    return sub_14230d990(((struct s_14230d990_0 *)(((char *)(a1)) - 8)));
}

int8_t sub_14230dea0(struct s_14230dea0_0 *a1, struct s_14230dea0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v6, v7;
    uint8_t v3, v8;
    uint32_t v4;
    uint32_t local_154;
    uint8_t local_150[8];
    uint8_t local_148[288];

    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_148))->ctor_2(((void *)(a1->f0x0_64 + 32)), ((struct s_1403873b0_32 *)(a1->f0x8_64)));
    *(ptr_u *)local_148 = (void *)&g_1461ab580;
    *(ptr_u *)&local_148[232] = (void *)&g_1461ab670;
    *(ptr_u *)&local_148[240] = (void *)&g_1461ab698;
    *(ptr_u *)&local_148[248] = (void *)&g_1461ab6a8;
    *(uint64_u *)&local_148[280] = 0x7fffffffffffffff;
    v1 = a3 - *(uint64_u *)a1->f0x10_64;
    *(uint64_u *)local_150 = 0xffff0000000000;
    v2 = v1 - 40;
    sub_1412ec0c0(((struct s_1412ec0c0_0 *)(local_150)), ((struct s_1412ec0c0_1 *)(a2)));
    v4 = a2->f0x18_32;
    v3 = *(uint8_t *)&local_150[4];
    *(uint8_t *)&local_150[5] = 255;
    *(uint8_t *)&local_150[4] = (v3 & 0x80) | 3;
    *(uint32_u *)local_150 = v4;
    v5 = *(uint64_u *)local_150;
    sub_1422e75c0(((struct s_14025b9a0_37 *)(local_148)), ((void *)(*(uint64_u *)a1->f0x18_64)), v2, v5);
    ((struct class_1461ab580 *)((struct class_1461ab580 *)local_148))->vf15(&local_154);
    if (*(uint32_u *)a1->f0x20_64 == local_154) {
        *(uint8_t *)a1->f0x28_64 = 1;
        *(uint32_u *)a1->f0x30_64 = 1;
        v6 = VCALL(local_148, 19)(local_148);
        *(uint8_t *)a1->f0x38_64 = (uint32_t)v6 != 0;
        *(uint64_u *)a1->f0x40_64 = v2;
        *(uint64_u *)a1->f0x48_64 = v5;
        *(uint64_u *)a1->f0x50_64 = *(uint64_u *)a1->f0x18_64;
        v7 = sub_14100b6d0(((struct class_1461ab580 *)(local_148)));
        *(uint64_u *)a1->f0x18_64 = v7;
    }
    v8 = *(uint8_t *)a1->f0x28_64;
    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_148))->ctor();
    return v8;
}

uint128_t sub_14230e010(void *a1, void *a2)
{
    uint128_t xmm0;
    v256_t v1, v2;

    if (a1 != NULL) {
        v1 = *(v256_u *)a2;
        v2 = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)(((char *)(a1)) + 56) = *(v256_u *)(((char *)(a2)) + 56);
        *(v256_u *)(((char *)(a1)) + 32) = v2;
        *(v256_u *)a1 = v1;
        xmm0 = trunc128_256(v1);
    }
    return xmm0;
}

int8_t sub_14230e040(struct s_14230e040_0 *a1, struct s_14230e040_1 *a2, uint32_t a3, void *a4)
{
    int8_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t v5;
    uint8_t local_178[8];
    uint32_t local_16c;
    uint8_t local_168[304];

    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_168))->ctor_2(((void *)(a1->f0x0_64 + 32)), ((struct s_1403873b0_32 *)(a1->f0x8_64)));
    *(ptr_u *)local_168 = (void *)&g_1461ab970;
    *(ptr_u *)&local_168[232] = (void *)&g_1461aba60;
    *(ptr_u *)&local_168[240] = (void *)&g_1461aba88;
    *(ptr_u *)&local_168[248] = (void *)&g_1461aba98;
    *(uint64_u *)&local_168[296] = 0xffffffff00000000;
    *(uint128_u *)&local_168[280] = 0;
    *(uint64_u *)local_178 = 0xffff0000000000;
    sub_1412ec0c0(((struct s_1412ec0c0_0 *)(local_178)), ((struct s_1412ec0c0_1 *)(a2)));
    v1 = *(uint8_t *)&local_178[4];
    v2 = a2->f0x18_32;
    *(uint8_t *)&local_178[5] = 255;
    *(uint8_t *)&local_178[4] = (v1 & 0x80) | 3;
    *(uint32_u *)local_178 = v2;
    sub_1414c1400(((struct s_1414c1410_0 *)(local_168)), *(uint64_u *)a1->f0x10_64, a3, a4, ((uint64_t)(local_178)));
    ((struct class_1461ab970 *)((struct class_1461ab970 *)local_168))->vf15(&local_16c);
    if (*(uint32_u *)a1->f0x18_64 == local_16c) {
        *(uint8_t *)a1->f0x20_64 = 1;
        *(uint32_u *)a1->f0x28_64 = 3;
        v3 = VCALL(local_168, 19)(local_168);
        *(uint8_t *)a1->f0x30_64 = (uint32_t)v3 != 0;
        if (v1 <= -1) {
            *(uint64_u *)a1->f0x38_64 = *(uint64_u *)&local_168[280];
            a4 = (void *)a1->f0x38_64;
        }
        *(ptr_u *)a1->f0x40_64 = a4;
        *(uint32_u *)a1->f0x48_64 = a3;
        *(uint64_u *)a1->f0x50_64 = *(uint64_u *)local_178;
        *(uint64_u *)a1->f0x58_64 = *(uint64_u *)a1->f0x10_64;
        *(uint64_u *)a1->f0x60_64 = *(uint64_u *)a1->f0x58_64;
        v4 = sub_141f6ac20(((struct class_1461ab580 *)(local_168)));
        *(uint64_u *)a1->f0x10_64 = v4;
    }
    v5 = *(uint8_t *)a1->f0x20_64;
    sub_141f6ac30(((struct class_1461ab970 *)(local_168)));
    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_168))->ctor();
    return v5;
}

void sub_14230e200(struct s_14230e200_0 *a1, struct s_14230e200_1 *a2)
{
    v256_t v1, v2;

    if (a1 != NULL) {
        a1->f0x60_64 = a2->f0x60_64;
        v1 = *(v256_u *)a2;
        v2 = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 32) = v2;
        *(v256_u *)a1 = v1;
    }
    return;
}

void sub_14230e230(struct s_14230e230_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v4, v7;
    int32_t v2, v6;
    uint32_t v3, v5;
    uint8_t local_148[40];
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[212];

    *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    if ((uint64_t)a1 + 328 == (uint64_t)local_118) {
        v1 = 0;
    } else {
        v2 = a1->f0x218_32;
        *(uint32_u *)&local_118[208] = v2;
        if (v2 == 0) {
            v1 = 0;
        } else {
            memcpy(&local_118[16], ((char *)((void *)a1)) + 344, (int64_t)v2 << 2);
            v1 = *(uint32_u *)&local_118[208];
        }
    }
    v3 = a5;
    *(uint32_u *)&local_118[208] = v1 + 1;
    *(uint32_u *)(local_148 + ((int64_t)(int32_t)v1 << 2) + 64) = 0x5d7f6b63;
    v4 = *(int32_u *)&local_118[208];
    *(ptr_u *)local_118 = &local_118[16];
    *(uint64_u *)&local_118[8] = v4;
    sub_141b19d80(&local_11c, a4);
    v5 = local_11c;
    if (v5 != 0) {
        v6 = *(uint32_u *)&local_118[208];
        *(uint32_u *)&local_118[208] = v6 + 1;
        *(uint32_u *)(local_148 + ((int64_t)v6 << 2) + 64) = v5;
        v7 = *(int32_u *)&local_118[208];
        *(ptr_u *)local_118 = &local_118[16];
        *(uint64_u *)&local_118[8] = v7;
    }
    local_120 = v3;
    sub_14230e370(((struct s_14230e370_0 *)(((char *)((void *)a1)) + 8)), a2, a3, ((struct s_1403873b0_32 *)(local_118)), ((uint64_t)(&local_120)));
    return;
}

void sub_14230e370(struct s_14230e370_0 *a1, uint32_t a2, uint32_t a3, struct s_14230e370_3 *a4, uint64_t a5)
{
    void *v1, *v3, *v4, *v7;
    uint64_t v2, v8;
    struct class_146318d70 *v5;
    int32_t v6;

    v1 = (void *)a5;
    if (a1->f0x104_32 <= a3) {
        return;
    }
    v2 = a1->f0x108_64 + (uint64_t)a3 * 48;
    v3 = (void *)(v2 + 24);
    v4 = *(ptr_u *)v3;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (struct class_146318d70 *)sub_144f97130(232);
    if (v5 != NULL) {
        v5->f0x8_32 = 1;
        v5->vt = ((struct class_146318d70_vtbl *)((void *)&g_146318d70));
        *(v256_u *)(((char *)((void *)v5)) + 176) = v256(0, 0, 0, 0);
        *(v256_u *)&v5->f0x10_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 196) = v256(0, 0, 0, 0);
        if ((void *)&v5->f0x10_64 != a4) {
            v6 = a4->f0xd0_32;
            v7 = ((char *)((void *)v5)) + 32;
            v5->f0xe0_32 = v6;
            if (v6 == 0) {
                v8 = 0;
            } else {
                memcpy(v7, ((char *)((void *)a4)) + 16, (int64_t)v6 << 2);
                v8 = (int32_t)v5->f0xe0_32;
            }
            v5->f0x10_64 = (uint64_t)v7;
            v5->f0x18_64 = v8;
        }
    }
    *(ptr_u *)v3 = v5;
    *(uint32_u *)(v2 + 32) = *(uint32_u *)v1;
    *(uint8_t *)(v2 + 40) = a1->f0x124_32 == a2;
    return;
}

void sub_14230e4b0(void *a1, uint32_t a2)
{
    sub_14131d9b0(((struct s_140005030_32 *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 320))); return;
}

void sub_14230e4c0(struct s_14230e4c0_0 *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint32_t v4;
    int32_t v6;

    v2 = a1->f0x124_32;
    v1 = a1->f0x120_32;
    v3 = ((char *)((void *)a1)) + 8;
    sub_142301ed0(((struct s_1423036c0_0 *)(v3)));
    sub_145a0ec50(((struct s_1423036c0_0 *)(v3)), a2);
    if (a3 == -1) {
        a1->f0x12c_32 = 0xffffffff;
        v4 = 0;
        v5 = 0;
    } else if (a3 == -2) {
        v4 = 1;
        v5 = 0;
    } else if (a3 != -3) {
        if (a3 < 0) {
            v4 = 0;
            v5 = 0;
        } else {
            a1->f0x12c_32 = a3;
            v5 = (uint32_t)sub_145b78140(((struct s_1423036c0_0 *)(v3)), v1, v2);
            v4 = 0;
        }
    } else {
        v6 = a2 - a1->f0x220_32;
        v4 = 2;
        v5 = (uint32_t)(~(v6 >> 31) & v6);
    }
    sub_145ba9920(((struct s_1423036c0_0 *)(v3)), v5, a1->f0x220_32, 1, v4);
    return;
}

int32_t sub_14230e580(struct s_14230e580_0 *a1)
{
    struct s_14230e580_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_14230e580_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_14230e580_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_142303950(((struct s_142303950_0 *)(v3 + 16)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

uint64_t sub_14230e610(void *a1)
{
    uint64_t rax;
    struct s_14230e610_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14230e610_33 *v3;
    uint64_t local_8;

    local_8 = rax;
    v1 = ((struct s_14230e610_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14230e610_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14230e610_32 *)(*(ptr_u *)a1));
            v3 = (struct s_14230e610_33 *)local_8;
        }
    }
    v3->f0x130_32 = v1->f0x8_32;
    return local_8;
}

uint64_t sub_14230e680(void *a1)
{
    struct s_14230e680_32 *v1;
    uint64_t v2, v4, v8, v9, v10;
    struct s_14230e680_33 *v3, *v7;
    uint8_t v5, v6, v11;
    uint32_t v12;
    uint64_t local_8;

    v1 = ((struct s_14230e680_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14230e680_33 *)v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_8 = (uint64_t)v3;
    v5 = v2 <= (uint64_t)v3;
    v6 = (v4 >= (uint64_t)v3) & v5;
    if (v6 != 1) {
        v7 = v3;
        v8 = (v2 & 0xffffffffffffff00) | v5;
        v9 = (v4 & 0xffffffffffffff00) | v6;
    } else {
        v10 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_8 - v10;
        v11 = (uint64_t)&local_8 < v10;
        v9 = (v4 & 0xffffffffffffff00) | v11;
        if (((v8 > 0xffffff) | v11) != 0) {
            v7 = v3;
        } else {
            v8 = v8 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v8) = 1;
            v1 = ((struct s_14230e680_32 *)(*(ptr_u *)a1));
            v7 = (struct s_14230e680_33 *)local_8;
        }
    }
    v12 = v1->f0x8_32;
    if (v7->f0x134_32 != v12) {
        v7->f0x134_32 = v12;
        v7 = (struct s_14230e680_33 *)VCALL(&v7->f0x10_64, 5)(((char *)((void *)v7)) + 16, v12, v8, v9, v3);
    }
    return (uint64_t)v7;
}

void sub_14230e710(void *a1)
{
    struct s_14230e710_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_14230e710_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14230e710_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    sub_14230e230(((struct s_1400c0340_33 *)(v3 + 8)), v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32);
    return;
}

void sub_14230e7a0(void *a1)
{
    struct s_14230e7a0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    sub_14230e4b0(((void *)(v3 + 8)), v1->f0x8_32);
    return;
}

void sub_14230e830(void *a1)
{
    struct s_14230e830_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_14046d820_33 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14046d820_33 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    sub_14230e4c0(((struct s_14230e4c0_0 *)(v3 + 8)), v1->f0x8_32, v1->f0x10_32);
    return;
}

void sub_14230e8c0(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    sub_14230e940(((struct s_1423036c0_0 *)(v1 + 16)));
    return;
}

void sub_14230e940(struct s_14230e940_0 *a1)
{
    if (a1->f0x131_8 != 1) {
        return;
    }
    sub_142301ed0(a1);
    a1->f0x110_64 = 0;
    a1->f0x131_8 = 0;
    a1->f0x124_32 = 0xffffffff;
    VCALL(a1, 3)(a1); return;
}

void sub_14230e990(struct s_14230e990_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14230e990_32 *v1;
    int32_t v2, v4;
    struct s_14230e990_33 *v3, *v5, *v6, *v8;
    bool v7;
    uint64_t v9;
    uint32_t local_3c;

    v1 = (struct s_14230e990_32 *)a5;
    *(uint64_u *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v2 = a1->f0x18_32;
    sub_14230eaa0(((struct s_1405e8300_33 *)(a1->f0x10_64)), v2, &local_3c, *(uint32_u *)a2);
    v3 = (struct s_14230e990_33 *)sub_14225b4f0();
    v4 = local_3c;
    if (v4 != 0) {
        v5 = (struct s_14230e990_33 *)sub_142a85b30(((void *)(v3->f0x0_64)), v3->f0x8_32, v4);
        if (v5 != NULL) goto L_b5;
    }
    if (v2 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_14230e990_33 *)sub_142a85b30(((void *)(v3->f0x0_64)), v3->f0x8_32, v2);
    }
L_b5:
    if (v1 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_14230e990_33 *)sub_14230eb50(v1->f0x0_32, ((void *)(v1->f0x8_64)), v4);
        *(ptr_u *)a3 = v6;
        *(uint8_t *)a4 = v6 != NULL;
    }
    v7 = v5 == NULL;
    if ((v7 | (v6 != NULL)) == 0) {
        v8 = (struct s_14230e990_33 *)sub_1419d4990(v5);
        *(ptr_u *)a3 = v8;
        v8->f0x138_32 = v4;
        v6 = ((struct s_1419d4990_0 *)(*(ptr_u *)a3));
    }
    if (v7 || v6 == NULL) {
        return;
    }
    v9 = sub_141fbeec0(((struct s_140591b00_0 *)(v5->f0x18_64)));
    sub_14194f690(((struct s_140c44a50_33 *)(v6)), (uint8_t)v9); return;
}

void sub_14230eaa0(struct s_14230eaa0_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13;
    void *v2, *v7;
    uint128_t v4, v8;

    *(uint32_u *)a3 = a2;
    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        *(uint32_u *)a3 = a2;
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a4 & 0x7f;
    v5 = a4 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) != a4) goto continue_14230eb06;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    *(uint32_u *)a3 = a2;
                    return;
                }
                a2 = *(uint32_u *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20);
                *(uint32_u *)a3 = a2;
                return;
            continue_14230eb06:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    *(uint32_u *)a3 = a2;
    return;
}

uint64_t sub_14230eb50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 24) != a3) goto continue_14230eba4;
                v11 = (v4 << 4) | v10;
                if (__builtin_expect(!!(v11 != -1), 0)) {
                    return sub_145eaa190(((struct s_1400095e0_32 *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24 + 24)));
                }
                return 0;
            continue_14230eba4:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

int8_t class_1463172b0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142301a70(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1423033c0(v1);
    }
    return 1;
}

void *class_1463172b0__vf1(uint64_t a1, void *a2)
{
    sub_142301a70(a2);
    return a2;
}

int8_t class_146317260__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142301a80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1423033c0(v1);
    }
    return 1;
}

void *class_146317260__vf1(uint64_t a1, void *a2)
{
    sub_142301a80(a2);
    return a2;
}

int8_t class_1461afb30__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422e4690(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1423033c0(v1);
    }
    return 1;
}

void *class_1461afb30__vf1(uint64_t a1, void *a2)
{
    sub_1422e4690(a2);
    return a2;
}

int8_t class_1463171c0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142301a60(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1423033c0(v1);
    }
    return 1;
}

void *class_1463171c0__vf1(uint64_t a1, void *a2)
{
    sub_142301a60(a2);
    return a2;
}

int8_t class_146315970__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14230ed70(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146624710__vf0(((uint64_t)((struct class_146624710 *)__noarg)), &local_18);
    }
    return v2;
}
