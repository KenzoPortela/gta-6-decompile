#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/scene/scene_1400f02a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4600.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/audio/audio_1404509f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/scene/scene_140a78f00.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/network/network_141925850.h"
#include "americas/src/sub_story/game/weapons/weapons_141f697a0.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423577f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"
#include "americas/src/sub_story/game/peds/peds_14301ce30.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/renderer/renderer_144551180.h"
#include "americas/src/sub_story/game/renderer/renderer_144552430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/audio/audio_144e68600.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/network/network_145229610.h"
#include "americas/src/sub_story/game/network/network_145229680.h"
#include "americas/src/sub_story/game/network/network_145229720.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/scene/scene_14542a040.h"
#include "americas/src/sub_story/game/physics/physics_1455bd770.h"
#include "americas/src/sub_story/game/peds/peds_1456b6690.h"
#include "americas/src/sub_story/game/peds/peds_1456b6750.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b6790.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b67e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b6820.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b6880.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b6d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1456faca0.h"
#include "americas/src/sub_story/game/animation/animation_145752000.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7420.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7450.h"

uint64_t class_1461c25e0::vf1(struct s_1400016d0_33 *a2, struct s_140787a70_0 *a3, struct s_1403873b0_32 *a4)
{
    struct class_1461c25e0 *self = this;
    void *v1;
    uint32_t v2, v7, v12, v18;
    uint64_t v3, v4, v5, v9, v14, v15, v16, v20, v22, v27, v29;
    uint32_t v6, v8, v11, v13, v17, v19, v28;
    struct s_140389320_1 *v10;
    uint8_t v21, v23, v24;
    struct s_14038a190_0 *v25;
    struct s_140388080_32 *v26;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;

    v1 = ((char *)((void *)a4)) + 16;
    self->f0x384_8 = (self->f0x37c_32 != 0) | self->f0x385_8;
    v2 = a4->f0xd0_32;
    a4->f0xd0_32 = v2 + 1;
    *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)v2 << 2) + 16) = 0xb5907a7;
    v3 = (int32_t)a4->f0xd0_32;
    a4->f0x0_64 = (uint64_t)v1;
    a4->f0x8_64 = v3;
    ((void (*)(FD_ANYARGS))sub_140388ac0)(((char *)((void *)self)) + 288, a2, a3, a4,   &v4);
    v5 = (v4 & 0xffffffffffffff00) | 1;
    if (self->f0x384_8 == 0 && self->f0x177_8 == 0) {
        v5 = VCALL(&self->f0x120_64, 2)(((char *)((void *)self)) + 288);
    }
    self->f0x384_8 = v5;
    v6 = a4->f0xd0_32;
    if (__builtin_expect(!!(a4->f0x8_64 == 0), 0)) {
        v7 = v6;
        v8 = v6 + 1;
    } else {
        v7 = v6 - 1;
        v8 = v6;
    }
    a4->f0xd0_32 = v8;
    *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)v7 << 2) + 16) = 0xdd245b9c;
    v9 = (int32_t)a4->f0xd0_32;
    a4->f0x0_64 = (uint64_t)v1;
    a4->f0x8_64 = v9;
    v10 = (struct s_140389320_1 *)sub_145234a80(a2, 0, 0);
    sub_140389320(((struct s_140389320_0 *)(((char *)((void *)self)) + 384)), v10, a3, a4);
    v11 = a4->f0xd0_32;
    if (__builtin_expect(!!(a4->f0x8_64 == 0), 0)) {
        v12 = v11;
        v13 = v11 + 1;
    } else {
        v12 = v11 - 1;
        v13 = v11;
    }
    a4->f0xd0_32 = v13;
    *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)v12 << 2) + 16) = 0xf5698ce6;
    v14 = (int32_t)a4->f0xd0_32;
    a4->f0x0_64 = (uint64_t)v1;
    a4->f0x8_64 = v14;
    ((void (*)(FD_ANYARGS))sub_140389040)(((char *)((void *)self)) + 504, a2, a3, a4,   &v15);
    v16 = (v15 & 0xffffffffffffff00) | 1;
    if (self->f0x384_8 == 0 && self->f0x24f_8 == 0) {
        v16 = VCALL(&self->f0x1f8_64, 2)(((char *)((void *)self)) + 504);
    }
    self->f0x384_8 = v16;
    v17 = a4->f0xd0_32;
    if (__builtin_expect(!!(a4->f0x8_64 == 0), 0)) {
        v18 = v17;
        v19 = v17 + 1;
    } else {
        v18 = v17 - 1;
        v19 = v17;
    }
    a4->f0xd0_32 = v19;
    *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)v18 << 2) + 16) = 0x72e6ef74;
    v20 = (int32_t)a4->f0xd0_32;
    a4->f0x0_64 = (uint64_t)v1;
    a4->f0x8_64 = v20;
    sub_1403887a0(((struct class_1461c23f8 *)(((char *)((void *)self)) + 608)), a2, a3, a4);
    v21 = self->f0x384_8 == 0 ? (uint32_t)self->f0x27d_8 : 1;
    self->f0x384_8 = v21;
    if (a4->f0x8_64 != 0) {
        v22 = (int64_t)(int32_t)a4->f0xd0_32 - 1;
        a4->f0xd0_32 = v22;
        a4->f0x0_64 = (uint64_t)v1;
        a4->f0x8_64 = v22;
    }
    v23 = 1;
    if ((v21 & 1) == 0 && self->f0x5f_8 == 0) {
        v24 = ((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x8_64, 2))(((char *)((void *)self)) + 8);
        self->f0x384_8 = v24;
        if (v24 == 0 && self->f0x10f_8 == 0) {
            v23 = ((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0xb8_64, 2))(((char *)((void *)self)) + 184);
        }
    }
    self->f0x384_8 = v23;
    v25 = (struct s_14038a190_0 *)sub_144da6540(a2->f0x9c_32);
    if (v25 != NULL) {
        sub_140388dd0(((struct class_1461c1e68 *)(((char *)((void *)self)) + 640)), v25);
    }
    v26 = (struct s_140388080_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v26 == NULL), 0)) {
        v27 = 0;
    } else {
        v27 = v26->f0x60_64;
    }
    local_40 = v27;
    sub_140388620(((char *)((void *)self)) + 864, &local_40, a3, a4, 0x9c3eea87);
    local_4c = (uint32_t)sub_1403884d0(self->f0x360_64);
    sub_140388560(((char *)((void *)self)) + 856, &local_4c, a3, a4, 0x2a1814e4);
    local_50 = (uint32_t)sub_140388530(self->f0x360_64);
    sub_140388560(((char *)((void *)self)) + 860, &local_50, a3, a4, 0xabfadbf6);
    local_48 = sub_140388430();
    sub_1403886d0(((char *)((void *)self)) + 880, &local_48, a3, a4, 0x39bd5d4a);
    sub_140389260(((char *)((void *)self)) + 902, ((char *)((void *)self)) + 901, a3, a4, 0xd9bfa71a);
    v28 = self->f0x37c_32;
    if (__builtin_expect(!!(v28 != 0 && (int32_t)(*(uint32_u *)&g_14a943768 - v28) >= (int32_t)self->f0x378_32), 0)) {
        v29 = sub_1403888b0(self->f0x380_32);
        self->f0x37c_32 = 0;
    } else {
        v29 = v28;
    }
    return v29;
}

int8_t class_1461cb9f0__vf2(void)
{
    return *(uint8_t *)&g_149e24bc6;
}

int8_t sub_140388410(void)
{
    return *(uint8_t *)&g_149e24bc4;
}

int8_t class_1461cb9d0__vf2(void)
{
    return *(uint8_t *)&g_149e24bc5;
}

uint64_t sub_140388430(void)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140388470()));
    if (v1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_140388460(((void *)(v1)))));
}

void *sub_140388460(void *a1)
{
    return ((char *)(a1)) + 164;
}

void *sub_140388470(void)
{
    return (uint8_t)sub_140388490() != 0 ? (void *)&g_1498489c8 : NULL;
}

int32_t sub_140388490(void)
{
    return sub_1403884a0();
}

int32_t sub_1403884a0(void)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t v1;

    v1 = sub_145268610();
    if (((uint8_t)v1 & 0xfc) != 0) {
        return 0;
    }
    return sub_145229610((uint32_t)v1 & 3, rdx, r8);
}

int32_t sub_1403884d0(uint64_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140388500(a1);
    return v1 != 1 ? (v1 == 0 ? (uint32_t)0xff5ec45f : 0x6a79244c) : 0x3a2f3a1b;
}

int32_t sub_140388500(uint64_t a1)
{
    return a1 == 0x6b13b6b43f959856 ? 0 : (uint32_t)(((uint64_t)(a1 == 0xfbf1dae41545b75d) << 1) - 1);
}

int32_t sub_140388530(uint64_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140388500(a1);
    return v1 != 1 ? (v1 == 0 ? (uint32_t)0x3344dd7 : 0xe6638713) : 0x49f1011b;
}

int8_t sub_140388560(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_140388560_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v7;
    void *v5;
    int32_t v6;
    uint8_t local_40[8];

    v1 = *(uint32_u *)a2;
    v2 = *(uint32_u *)a1;
    if (v2 == v1) {
        return v2 != v1;
    }
    v3 = a5;
    if (v3 == 0) {
        v4 = a4->f0x8_64;
        v5 = (void *)a4->f0x0_64;
    } else {
        v6 = a4->f0xd0_32;
        v5 = ((char *)((void *)a4)) + 16;
        a4->f0xd0_32 = v6 + 1;
        *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)v6 << 2) + 16) = v3;
        v4 = (int32_t)a4->f0xd0_32;
        a4->f0x0_64 = (uint64_t)v5;
        a4->f0x8_64 = v4;
    }
    sub_1403877d0(((struct s_140005030_32 *)(local_40)), v5, v4);
    if (v4 != 0) {
        v7 = (int64_t)(int32_t)a4->f0xd0_32 - 1;
        a4->f0xd0_32 = v7;
        a4->f0x0_64 = (uint64_t)a4 + 16;
        a4->f0x8_64 = v7;
    }
    sub_1422b1240(a1, *(uint32_u *)a2, a3, local_40);
    return v2 != v1;
}

void sub_140388620(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_140388620_3 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3;
    int32_t v4;
    uint8_t local_30[8];

    if (*(uint64_u *)a1 == *(uint64_u *)a2) {
        return;
    }
    v1 = a5;
    if (v1 == 0) {
        v2 = a4->f0x8_64;
        v3 = (void *)a4->f0x0_64;
    } else {
        v4 = a4->f0xd0_32;
        v3 = ((char *)((void *)a4)) + 16;
        a4->f0xd0_32 = v4 + 1;
        *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)v4 << 2) + 16) = v1;
        v2 = (int32_t)a4->f0xd0_32;
        a4->f0x0_64 = (uint64_t)v3;
        a4->f0x8_64 = v2;
    }
    sub_1403877d0(((struct s_140005030_32 *)(local_30)), v3, v2);
    if (v2 != 0) {
        v5 = (int64_t)(int32_t)a4->f0xd0_32 - 1;
        a4->f0xd0_32 = v5;
        a4->f0x0_64 = (uint64_t)a4 + 16;
        a4->f0x8_64 = v5;
    }
    sub_1422b1260(a1, *(uint64_u *)a2, a3, local_30);
    return;
}

void sub_1403886d0(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_1403886d0_3 *a4, uint32_t a5)
{
    void *v1, *v2, *v5;
    uint32_t v3;
    int32_t v4;
    uint64_t v6, v7;
    uint8_t local_30[8];

    v1 = *(ptr_u *)a2;
    v2 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v2 == v1), 1)) {
        return;
    }
    if (__builtin_expect(!!(v1 != NULL && v2 != NULL), 1)) {
        if ((uint32_t)strcmp(v2, v1) == 0) {
            return;
        }
    }
    v3 = a5;
    if (v3 != 0) {
        v4 = a4->f0xd0_32;
        v5 = ((char *)((void *)a4)) + 16;
        a4->f0xd0_32 = v4 + 1;
        *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)v4 << 2) + 16) = v3;
        v6 = (int32_t)a4->f0xd0_32;
        a4->f0x0_64 = (uint64_t)v5;
        a4->f0x8_64 = v6;
    } else {
        v6 = a4->f0x8_64;
        v5 = (void *)a4->f0x0_64;
    }
    sub_1403877d0(((struct s_140005030_32 *)(local_30)), v5, v6);
    if (v6 != 0) {
        v7 = (int64_t)(int32_t)a4->f0xd0_32 - 1;
        a4->f0xd0_32 = v7;
        a4->f0x0_64 = (uint64_t)a4 + 16;
        a4->f0x8_64 = v7;
    }
    sub_145ca7420(a1, ((void *)(*(uint64_u *)a2)), a3, local_30);
    return;
}

void sub_1403887a0(struct s_1403887a0_0 *a1, struct s_1403888c0_0 *a2, struct s_140787a70_0 *a3, struct s_140387af0_3 *a4)
{
    float v1, v3;
    uint32_t v2, v4, v5;
    uint32_t local_2c;

    v1 = as_f32((uint32_t)sub_1403888c0(a2));
    local_2c = as_u32(v1);
    v2 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140450910(v2) == 0), 0)) {
            sub_1404509f0(((char *)((void *)a1)) + 16, 0x3d16371a, __noarg);
        }
        v3 = a1->f0x8_f32 - v1;
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
            v4 = *(uint32_u *)&g_14a943768;
            a1->f0x18_32 = v4 + (v4 == 0);
            if ((uint8_t)sub_140450910(a1->f0x14_32) == 0) {
                sub_1404509f0(((char *)((void *)a1)) + 20, 0xf86ae2d3, __noarg);
            }
            a1->f0x1d_8 = 1;
        }
        v5 = a1->f0x18_32;
        if (v5 == 0 || (int32_t)(*(uint32_u *)&g_14a943768 - v5) < (int32_t)a1->f0xc_32) goto L_b3;
        a1->f0x18_32 = 0;
    } else {
        sub_1403888b0(v2);
    }
    sub_1403888b0(a1->f0x14_32);
    a1->f0x1d_8 = 0;
L_b3:
    sub_140387af0(((char *)((void *)a1)) + 8, &local_2c, a3, a4, 0x9505a912);
    return;
}

uint64_t sub_1403888b0(uint32_t a1)
{
    return sub_145229680(((struct s_145229680_0 *)(*(uint64_u *)&g_14a02d008)), a1);
}

uint128_t sub_1403888c0(struct s_1403888c0_0 *a1)
{
    struct s_1403888c0_32 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_1403888c0_32 *)sub_144db7b80(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if ((uint8_t)sub_140fe1b50(a1) != 0) {
            v2 = 0x3f800000;
        } else {
            v2 = 0;
        }
    } else {
        local_14 = 0;
        local_18 = 0;
        sub_140388940(((struct s_140388940_0 *)(v1->f0x20_64)), &local_18, &local_14, 6);
        v3 = as_f32(local_14);
        v2 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v3) & (uint128_t)as_u32(as_f32(local_18) / v3);
    }
    return v2;
}

void sub_140388940(struct s_140388940_0 *a1, void *a2, void *a3, int32_t a4)
{
    void *v1;
    float v2;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if (a4 != 6) {
        v1 = ((char *)((void *)a1)) + (int64_t)a4 * 24;
        if (*(uint64_u *)(((char *)(v1)) + 408) == 0) {
            return;
        }
        *(uint32_u *)a2 = *(uint32_u *)(((char *)(v1)) + 392);
        v2 = *(float_u *)(((char *)(v1)) + 396);
    } else {
        if (a1->f0x198_64 != 0) {
            *(float_u *)a2 = *(float_u *)a2 + a1->f0x188_f32;
            *(float_u *)a3 = *(float_u *)a3 + a1->f0x18c_f32;
        }
        if (a1->f0x1b0_64 != 0) {
            *(float_u *)a2 = *(float_u *)a2 + a1->f0x1a0_f32;
            *(float_u *)a3 = *(float_u *)a3 + a1->f0x1a4_f32;
        }
        if (a1->f0x1c8_64 != 0) {
            *(float_u *)a2 = *(float_u *)a2 + a1->f0x1b8_f32;
            *(float_u *)a3 = *(float_u *)a3 + a1->f0x1bc_f32;
        }
        if (a1->f0x1e0_64 != 0) {
            *(float_u *)a2 = *(float_u *)a2 + a1->f0x1d0_f32;
            *(float_u *)a3 = *(float_u *)a3 + a1->f0x1d4_f32;
        }
        if (a1->f0x1f8_64 != 0) {
            *(float_u *)a2 = *(float_u *)a2 + a1->f0x1e8_f32;
            *(float_u *)a3 = *(float_u *)a3 + a1->f0x1ec_f32;
        }
        if (a1->f0x210_64 == 0) {
            return;
        }
        *(float_u *)a2 = *(float_u *)a2 + a1->f0x200_f32;
        v2 = *(float_u *)a3 + a1->f0x204_f32;
    }
    *(float_u *)a3 = v2;
    return;
}

void sub_140388ac0(struct s_140388ac0_0 *a1, struct s_140388ac0_1 *a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4)
{
    struct s_140388ac0_32 *v1;
    struct s_140388ac0_33 *v2;
    float v3, v12;
    struct s_140388ac0_35 *v4;
    uint128_t v5, v6, v9;
    uint32_t v7;
    struct s_140388ac0_36 *v8;
    struct s_140388ac0_37 *v10;
    struct s_140388ac0_38 *v11;
    uint8_t v13;
    uint64_t v14;

    v1 = (struct s_140388ac0_32 *)sub_14504fd40(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140388ac0_33 *)sub_144e737f0(((struct s_14004a9e0_33 *)(v1->f0x70_64)), ((struct s_14004a9e0_33 *)(v1->f0x78_64)), 2);
    if (v2 == NULL) {
        return;
    }
    v3 = *(float_u *)(((char *)(sub_140388c40(v2))) + 60);
    v4 = (struct s_140388ac0_35 *)sub_140388c40(v2);
    v5 = sub_140388cd0(v4->f0x4_32, ((void *)(v4->f0x8_64)));
    v6 = sub_140388c80(v2);
    v7 = a1->f0x4c_32;
    v8 = (struct s_140388ac0_36 *)sub_14525f330(a2->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_140388ac0_37 *)v8->f0x670_64;
        if (v10 == NULL) {
            v9 = 0x3f800000;
        } else {
            v11 = (struct s_140388ac0_38 *)v10->f0x18_64;
            if (v11 == NULL || v11->f0x8_32 != 0) {
                v9 = 0x3f800000;
            } else {
                v9 = sub_14041e590(v10, v8);
            }
        }
    }
    v12 = as_f32((uint32_t)v5) / v3;
    sub_140389230(a1, (v2->f0xa9_8 & 2) >> 1, a3, a4);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)   != 0), 0)) {
        v13 = 0;
    } else {
        v14 = VCALL(v2, 9)(v2);
        v13 = (uint8_t)v14 ^ 1;
    }
    a1->f0x5b_8 = v13;
    sub_1403873b0(a1, v6, v9, v12, v7, ((uint64_t)(a3)), ((uint64_t)(a4)));
    return;
}

void *sub_140388c40(struct s_140388c40_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!((a1->f0xac_8 & 0x10) != 0), 0)) {
        v1 = (void *)sub_1456faf80(((struct s_1400016d0_33 *)(a1->f0x108_64)));
        if (v1 != NULL) {
            return v1;
        }
    }
    return ((char *)((void *)a1)) + 8;
}

uint128_t sub_140388c80(struct s_140388c40_0 *a1)
{
    struct s_140388c80_32 *v1;
    float v2, v4;
    uint128_t v3;

    v1 = (struct s_140388c80_32 *)sub_140388c40(a1);
    v2 = v1->f0x38_f32;
    if (__builtin_expect(!!(!(v2 > 1.1920929e-7f)), 0)) {
        v3 = 0;
    } else {
        v4 = v1->f0x40_f32 / v2;
        v3 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    }
    return v3;
}

float sub_140388cd0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    float v4, v11;
    void *v5;
    uint32_t v6, v7, v9, v10, v12;
    uint8_t v8;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = a1;
        v2 = (v1 << 6) + (v1 << 2);
        v3 = 0;
        v4 = 0.0f;
        for (;;) {
            v5 = ((char *)(a2)) + v3;
            v6 = ror32(*(uint32_u *)(((char *)(v5)) + 56), 20);
            v7 = rol32(ror32(*(uint32_u *)(((char *)(v5)) + 52) ^ v6, 16), (uint8_t)(((uint8_t)v6 & 0xf) + 3));
            v8 = rol8(*(uint8_t *)(((char *)(v5)) + 63), 1);
            v9 = ror32(*(uint32_u *)(((char *)(v5)) + 16), 18);
            v10 = ror32(*(uint32_u *)(((char *)(v5)) + 32), 17);
            v11 = as_f32(~ror32(rol32(*(uint32_u *)(((char *)(v5)) + 28) ^ v10, (uint8_t)(((uint8_t)v10 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(((char *)(v5)) + 12) ^ v9, (uint8_t)(((uint8_t)v9 & 0xf) + 3)), 16));
            if ((rol8(*(uint8_t *)(((char *)(v5)) + 62) ^ v8, (uint8_t)((v8 & 3) + 1)) & 0x10) == 0) {
                v12 = ror32(*(uint32_u *)(((char *)(v5)) + 24), 17);
                v11 = f32_min_x86(v11, as_f32(~rol32(ror32(*(uint32_u *)(((char *)(v5)) + 20) ^ v12, 16), (uint8_t)(((uint8_t)v12 & 0xf) + 4))));
            }
            v3 = v3 + 68;
            v4 = f32_fma(v11, as_f32(~v7), v4);
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0.0f;
}

void sub_140388dd0(struct s_140388dd0_0 *a1, struct s_14038a190_0 *a2)
{
    uint64_t v1, v9, v12, v13, v14;
    uint8_t v2, v3, v11;
    bool v4;
    uint32_t v5, v7, v10;
    uint128_t v6, v8;

    if (__builtin_expect(!!(a1->f0xac_8 != 1 || *(int32_u *)&g_146d318a8 <= 0), 1)) {
        if (__builtin_expect(!!(a1->f0xad_8 != 1 || *(int32_u *)&g_146d318ac <= 0), 1)) {
            v1 = 0;
        } else {
            v1 = sub_14238c3c0(a1);
        }
    } else {
        v1 = sub_140389660(a1, a2);
    }
    v2 = (uint8_t)v1 | a1->f0xab_8;
    a1->f0xab_8 = v2;
    if (a1->f0xa8_8 == 0) {
        if (__builtin_expect(!!(v2 != 0), 1)) {
            a1->f0xab_8 = 0;
        } else if ((a1->f0x6c_32 | a1->f0x68_32) == 0) {
            v3 = 0;
            goto L_b8;
        }
        a1->f0x68_64 = 0;
        sub_140388f90(a1, 100.0f);
        goto L_140388ed8;
    }
    if (v2 == 0) {
        v3 = 0;
    } else if ((int32_t)(*(uint32_u *)&g_14a943788 - a1->f0x64_32) < 1000) {
        v3 = 0;
    } else {
        v4 = a1->f0x30_32 == 0;
        v3 = v4;
        sub_1456b6d70(a1, v4);
        a1->f0xab_8 = 0;
    }
L_b8:
    v5 = a1->f0x6c_32;
    if ((uint8_t)sub_140006170(v5) != 0) {
        v6 = sub_1456b6750(v5, a1->f0x70_32);
        sub_1456b66c0(a1);
    } else {
        v7 = a1->f0x68_32;
        if ((uint8_t)sub_140006170(v7) != 0) {
            v8 = sub_1456b6790(v7, a1->f0x74_32);
            v9 = sub_1456b6820(a1);
            sub_140388f90(a1, v8);
            if ((uint8_t)v9 != 0) goto L_140388ed8;
            return;
        }
        v6 = 0x42c80000;
    }
    sub_140388f90(a1, v6);
    if (v3 == 0) {
        return;
    }
L_140388ed8:
    v10 = *(uint32_u *)&g_14a943788;
    a1->f0x64_32 = v10 + (v10 == 0);
    v11 = a1->f0xa9_8;
    a1->f0xaa_8 = v11;
    if (__builtin_expect(!!(v11 != 1), 0)) {
        v12 = a1->f0x5c_32;
        v13 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x60_8;
        v14 = 0;
    } else {
        v12 = a1->f0x48_32;
        v13 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x58_8;
        v14 = a1->f0x50_64;
    }
    sub_14038aa10(a1, v12, v13, v14); return;
}

void sub_140388f90(void *a1, uint128_t a2)
{
    sub_140388fa0(((char *)(a1)) + 64, a2, 2); return;
}

void sub_140388fa0(void *a1, uint128_t a2, uint32_t a3)
{
    struct s_141517f60_0 *v1;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 != NULL) {
        sub_140388fc0(a1, a2, v1, a3); return;
    }
    return;
}

int8_t sub_140388fc0(void *a1, uint128_t a2, struct s_141517f60_0 *a3, uint32_t a4)
{
    float v1, v2;
    bool v3;

    v1 = *(float_u *)a1;
    v2 = v1 - as_f32((uint32_t)a2);
    v3 = !(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2))) * 1e-12f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2));
    if (__builtin_expect(!!(v3), 0)) {
        sub_1456b6690(a1, a2, a3, a4);
    }
    return v3;
}

void sub_140389040(struct s_140389040_0 *a1, struct s_140389040_1 *a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4)
{
    uint64_t v1, v7, v12;
    struct s_140389040_32 *v2;
    float v3, v5, v6, v14, v15, v19;
    uint8_t v4, v20;
    uint32_t v8, v11;
    uint128_t v9, v10;
    struct s_140389040_33 *v13;
    struct s_140389040_34 *v16;
    struct s_140389040_35 *v17;
    struct s_140389040_36 *v18;
    uint8_t local_79;

    v1 = sub_1450ea720(a2);
    local_79 = v1;
    sub_140389260(((char *)((void *)a1)) + 100, &local_79, a3, a4, 0xc36da296);
    v2 = (struct s_140389040_32 *)sub_144fdf400(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0.0f;
        v4 = 0;
    } else {
        v5 = v2->f0x5f14_f32;
        if (__builtin_expect(!!(v5 > 0.0f), 0)) {
            v6 = v5 / as_f32((uint32_t)sub_140a78f00(a2));
            v4 = ((uint8_t)v1 ^ 1) & (v6 > 0.0f);
            v3 = v6;
        } else {
            v3 = 0.0f;
            v4 = 0;
        }
    }
    v7 = sub_144ead8e0(a2, 0);
    sub_140389230(a1, (uint8_t)v7, a3, a4);
    v8 = a1->f0x60_32;
    if (__builtin_expect(!!(v4 != 0 || (uint8_t)v7 != 0), 0)) {
        if ((uint8_t)sub_140450910(v8) == 0) {
            sub_1404509f0(((char *)((void *)a1)) + 96, 0xe40706bd, __noarg);
        }
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            v9 = 0x3f800000;
            v10 = 0x3f800000;
        } else {
            v11 = a2->f0x9c_32;
            v12 = ((uint64_t)(sub_1450dbe50(v11)));
            if (__builtin_expect(!!(v12 == 0), 0)) {
                v9 = 0x3f800000;
                v10 = 0x3f800000;
            } else {
                v13 = (struct s_140389040_33 *)sub_144df8430(((void *)(v12)));
                v14 = v13->f0x38_f32;
                v15 = v13->f0x3c_f32;
                v16 = (struct s_140389040_34 *)sub_14525f330(v11);
                if (v16 == NULL) {
                    v9 = 0x3f800000;
                } else {
                    v17 = (struct s_140389040_35 *)v16->f0x548_64;
                    if (v17 == NULL) {
                        v9 = 0x3f800000;
                    } else {
                        v18 = (struct s_140389040_36 *)v17->f0x18_64;
                        if (v18 == NULL || v18->f0x8_32 != 0) {
                            v9 = 0x3f800000;
                        } else {
                            v9 = sub_14041e590(v17, v16);
                        }
                    }
                }
                v10 = (uint128_t)as_u32(v14 / v15);
            }
        }
        v19 = 1.0f - v3;
        sub_1403873b0(a1, ~insert128(0x3f800000, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32), v9, v10, 0, ((uint64_t)(a3)), ((uint64_t)(a4)));
        v20 = 1;
    } else {
        sub_1403888b0(v8);
        v20 = 0;
    }
    a1->f0x57_8 = v20;
    return;
}

int8_t sub_140389230(void *a1, uint8_t a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4)
{
    uint8_t local_1;

    local_1 = a2;
    return sub_140389260(((char *)(a1)) + 85, &local_1, a3, a4, 0xccd71935);
}

int8_t sub_140389260(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4, uint32_t a5)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4, v7;
    void *v5;
    int32_t v6;
    uint8_t local_40[8];

    v1 = *(uint8_t *)a2;
    v2 = *(uint8_t *)a1;
    if (v2 == v1) {
        return v2 != v1;
    }
    v3 = a5;
    if (v3 == 0) {
        v4 = a4->f0x8_64;
        v5 = (void *)a4->f0x0_64;
    } else {
        v6 = a4->f0xd0_32;
        v5 = ((char *)((void *)a4)) + 16;
        a4->f0xd0_32 = v6 + 1;
        *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)v6 << 2) + 16) = v3;
        v4 = (int32_t)a4->f0xd0_32;
        a4->f0x0_64 = (uint64_t)v5;
        a4->f0x8_64 = v4;
    }
    sub_1403877d0(((struct s_140005030_32 *)(local_40)), v5, v4);
    if (v4 != 0) {
        v7 = (int64_t)(int32_t)a4->f0xd0_32 - 1;
        a4->f0xd0_32 = v7;
        a4->f0x0_64 = (uint64_t)a4 + 16;
        a4->f0x8_64 = v7;
    }
    sub_141f697a0(a1, *(uint8_t *)a2, a3, local_40);
    return v2 != v1;
}

void sub_140389320(struct s_140389320_0 *a1, struct s_140389320_1 *a2, struct s_140787a70_0 *a3, struct s_140387af0_3 *a4)
{
    uint64_t rbp;
    uint32_t v1, v3, v6;
    struct s_140389320_32 *v2;
    struct s_14038b000_1 *v4;
    struct s_140389320_33 *v5;
    void *v7;
    uint64_t v8, v10;
    uint8_t v9;
    struct s_140389320_35 *v11;
    uint8_t local_53;
    uint8_t local_52;
    uint8_t local_51[17];

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_140389320_32 *)sub_1450572a0(v1);
        if (v2 == NULL) {
            v3 = (rbp & 0xffffffffffffff00) | 1;
        } else {
            v3 = (rbp & 0xffffffffffffff00) | ((v2->f0x10_8 & 4) >> 2);
        }
        v4 = (struct s_14038b000_1 *)sub_144e68150(v1);
        v5 = (struct s_140389320_33 *)sub_144fc0920(v1);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = v5->f0x14_32;
            v7 = (void *)v5->f0x18_64;
            *(ptr_u *)&local_51[9] = v7;
            v8 = ((uint64_t)(sub_140113b30(v6, v7)));
            *(uint64_u *)&local_51[1] = v8;
            if (v8 == 0) {
                v10 = 0;
                v9 = 0;
            } else {
                v11 = (struct s_140389320_35 *)sub_1440b1240(v6, ((void *)(*(uint64_u *)&local_51[9])), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_51[1])));
                if (__builtin_expect(!!(v11 == NULL), 0)) {
                    v9 = 0;
                } else {
                    v9 = (v11->f0x25_8 & 2) >> 1;
                }
                v10 = *(uint64_u *)&local_51[1];
            }
        } else {
            v9 = 0;
            v10 = 0;
        }
        if (__builtin_expect(!!(a1->f0x6a_8 != 1 || a1->f0x8_64 != (uint64_t)a2 || a1->f0x6c_8 != v9), 0)) {
            *(uint64_u *)&local_51[1] = v10;
            sub_1456b6880(a1, a3, a4);
            sub_1456b6940(a1, a2, v4, ((struct s_14038b000_3 *)(*(uint64_u *)&local_51[1])), v9, ((uint64_t)(a3)), ((uint64_t)(a4)));
            *(uint8_t *)local_51 = (uint8_t)sub_14542a040(*(uint32_u *)(a2->f0x20_64 + 92));
            sub_140389260(((char *)((void *)a1)) + 103, local_51, a3, a4, 0xacface29);
        }
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            sub_14238c460(a1, a3, a4);
        } else {
            sub_14038a330(a1, ((struct s_140300240_0 *)(v4)), v3, a2, ((uint64_t)(a3)), ((uint64_t)(a4)));
        }
        sub_140389dd0(((struct s_140389dd0_0 *)(a1)), ((struct s_14006d100_32 *)(v2)), (uint8_t)v3, a2, ((uint64_t)(a3)), ((uint64_t)(a4)));
        sub_1403896e0(a1, a2, (uint8_t)v3, a3, ((uint64_t)(a4)));
        sub_140389600(a1, a3, a4);
        sub_140389c20(((struct s_140389c20_0 *)(a1)), ((struct s_140389c20_1 *)(v2)), (uint8_t)v3, a3, ((uint64_t)(a4)));
        sub_1403895b0(a1, a3, a4);
        a1->f0x6a_8 = 1;
        a1->f0x6b_8 = v3;
        a1->f0x8_64 = (uint64_t)a2;
        a1->f0x6c_8 = v9;
    } else if (a1->f0x6a_8 == 1) {
        local_52 = 0;
        sub_140389260(((char *)((void *)a1)) + 101, &local_52, a3, a4, 0xb6520989);
        local_53 = 0;
        sub_140389260(((char *)((void *)a1)) + 102, &local_53, a3, a4, 0xffe4fc28);
        a1->f0x62_8 = 0;
        a1->f0x20_32 = 0;
        a1->f0x6a_16 = 0;
        a1->f0x8_64 = 0;
        a1->f0x6e_8 = 0;
        sub_1456b67e0(a1); return;
    }
    return;
}

void sub_1403895b0(void *a1, struct s_140787a70_0 *a2, struct s_140389260_3 *a3)
{
    uint8_t v1;
    uint8_t local_1;

    v1 = 1;
    if (*(uint8_t *)(((char *)(a1)) + 92) != 4) {
        if ((*(uint8_t *)(((char *)(a1)) + 94) & 0xfe) != 4 && (*(uint8_t *)(((char *)(a1)) + 93) & 0xfe) != 4) {
            v1 = *(uint8_t *)(((char *)(a1)) + 96) == 4;
        }
    }
    local_1 = v1;
    sub_140389260(((char *)(a1)) + 102, &local_1, a2, a3, 0xffe4fc28);
    return;
}

void sub_140389600(void *a1, struct s_140787a70_0 *a2, struct s_140387af0_3 *a3)
{
    uint8_t local_1d;
    uint32_t local_1c;

    local_1d = 0;
    sub_14038a730(((char *)(a1)) + 95, &local_1d, a2, a3, 0x3e056e8a);
    local_1c = 0;
    sub_140387af0(((char *)(a1)) + 72, &local_1c, a2, a3, 0x3709d9f1);
    return;
}

int8_t sub_140389660(struct s_140389660_0 *a1, struct s_14038a190_0 *a2)
{
    struct s_140389660_32 *v1;
    bool v2;
    uint32_t v3;
    uint8_t v4, v5, v7;
    uint64_t v6;
    uint32_t local_c;

    v1 = (struct s_140389660_32 *)sub_1403896d0(a2, &local_c);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = v1->f0x0_32;
    }
    if (__builtin_expect(!!(v3 != a1->f0x48_32), 0)) {
        v4 = a1->f0xaa_8;
        v5 = v3 != 0;
        a1->f0xa9_8 = v5;
        a1->f0x48_32 = v3;
        if (__builtin_expect(!!(v2), 0)) {
            v6 = 0;
        } else {
            v6 = v1->f0x8_64;
        }
        a1->f0x50_64 = v6;
        a1->f0x58_8 = ((local_c != 7) << 1) | 5;
        v7 = v5 | v4;
    } else {
        v7 = 0;
    }
    return v7 & 1;
}

uint64_t sub_1403896d0(struct s_14038a190_0 *a1, void *a2)
{
    return sub_14038a190(a1, a2);
}

void sub_1403896e0(struct s_1403896e0_0 *a1, struct s_1403896e0_1 *a2, uint8_t a3, struct s_140787a70_0 *a4, uint64_t a5)
{
    struct s_140387af0_3 *v1;
    uint64_t v2;
    uint8_t v3, v4;
    uint8_t local_3f;
    uint8_t local_3e;
    uint8_t local_3d;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_140387af0_3 *)a5;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if ((uint8_t)sub_14238c4e0(a2->f0x9c_32) != 0) {
            local_38 = 0;
            sub_140387af0(((char *)((void *)a1)) + 68, &local_38, a4, v1, 0xaab57ca2);
            local_3e = 4;
            sub_14038a730(((char *)((void *)a1)) + 94, &local_3e, a4, v1, 0xfbc4094a);
            v2 = 0x5534050d;
            sub_140389850(a2, v2); return;
        }
        local_3c = 0;
        sub_140387af0(((char *)((void *)a1)) + 68, &local_3c, a4, v1, 0xaab57ca2);
        local_3f = 1;
        sub_14038a730(((char *)((void *)a1)) + 94, &local_3f, a4, v1, 0xfbc4094a);
    } else {
        local_34 = (uint32_t)sub_140389930(a2);
        sub_140387af0(((char *)((void *)a1)) + 68, &local_34, a4, v1, 0xaab57ca2);
        if (a1->f0x62_8 == 1) {
            v3 = a1->f0x61_8;
            a1->f0x61_8 = v3 + 1;
            if (v3 != 2) {
                v4 = a1->f0x5e_8;
                v2 = v4 != 4 ? (v4 != 5 ? (uint32_t)0 : 0x20f1cded) : 0x9872324c;
                sub_140389850(a2, v2); return;
            }
        }
        local_3d = (uint8_t)sub_140389b90(a2->f0x9c_32, a1->f0x44_32);
        sub_14038a730(((char *)((void *)a1)) + 94, &local_3d, a4, v1, 0xfbc4094a);
        a1->f0x61_16 = 256;
    }
    v4 = a1->f0x5e_8;
    v2 = v4 != 4 ? (v4 != 5 ? (uint32_t)0 : 0x20f1cded) : 0x9872324c;
    sub_140389850(a2, v2); return;
}

void sub_140389850(struct s_140389850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144552430_0 *v2;
    uint64_t v3, v5;
    uint8_t v4;
    uint8_t local_58[24];
    uint8_t local_40[24];

    if ((uint32_t)sub_144ec3460(a1, 9) == a2) {
        return;
    }
    if (a2 == 0) {
        sub_14004b3f0(a1, 9, a2);
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144552430_0 *)sub_14506c3d0(v1);
    if (v2 == NULL) {
        sub_14004b3f0(a1, 9, a2);
        return;
    }
    v3 = sub_145123660(v1);
    if ((uint8_t)v3 != 0) {
        sub_14004b3f0(a1, 9, a2);
        return;
    }
    v4 = a1->f0xfa_8;
    if (__builtin_expect(!!((uint8_t)(((v3 & 0xffffffffffffff00) | v4) - 5) > 1), 1)) {
        if (((a2 == 0x5534050d) | (v4 != 1)) == 0) goto L_1403898ca;
        v5 = a2;
    } else {
        if (a2 != 0x5534050d) goto L_1403898ca;
        v5 = 0x5534050d;
    }
    sub_145752000(((struct s_14077d5c0_0 *)(local_58)), 0xb331dda7, v5);
    sub_144552430(v2, ((struct s_140001830_35 *)(local_58)));
    sub_14004b3f0(a1, 9, a2);
    return;
L_1403898ca:
    sub_145752000(((struct s_14077d5c0_0 *)(local_40)), 0xb331dda7, a2);
    sub_144551340(a1->f0x9c_32, ((struct s_140001830_35 *)(local_40)));
    sub_14004b3f0(a1, 9, a2);
    return;
}

float sub_140389930(struct s_140389930_0 *a1)
{
    int32_t v1, v5, v6;
    struct s_1400f0100_0 *v2;
    struct s_140389930_32 *v3;
    void *v4;
    struct s_144e68240_0 *v7;
    uint128_t v8;
    uint8_t local_70[40];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1400f0100_0 *)sub_144db7b80(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140389930_32 *)sub_140389ab0(a1);
        v4 = (void *)v3->f0x30_64;
        v5 = as_u32(1.0f - as_f32((uint32_t)sub_144f7c510(v2, ((struct s_144f7c510_1 *)(((char *)(v4)) + (uint64_t)(uint32_t)sub_140389a50(v3->f0x2c_32, v4, 0xc647b0e0) * 24)), 1000)));
        v6 = a1->f0x9c_32;
    } else {
        v6 = v1;
        v5 = 0x3f800000;
    }
    v7 = (struct s_144e68240_0 *)sub_144e68150(v6);
    if (v7 == NULL) {
        return as_f32(v5);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_7();
    do {
        if ((uint8_t)sub_144e68240(v7, ((struct s_144e68240_1 *)(local_70))) == 0) {
            return as_f32(v5);
        }
        ((void (*)(FD_ANYARGS))sub_140389a90)(*(uint64_u *)&local_70[32],   &v8);
    } while (!(as_f32((uint32_t)v8) > 0.0f));
    return as_f32(v5) * 0.9f;
}

struct class_1463e2020 *class_1463e2020::ctor_7()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x2bab972;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 49;
    return this;
}

int32_t sub_140389a50(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3;
    void *v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = a2;
    v3 = (v1 << 3) + (v1 << 4);
    while (*(uint32_u *)v2 != a3) {
        if (v3 == 24) {
            return 0;
        }
        v2 = ((char *)(v2)) + 24;
        v3 = v3 - 24;
    }
    return (uint32_t)(((uint64_t)v2 - (uint64_t)a2) >> 3) * 0xaaaaaaab;
}

void sub_140389a90(void *a1)
{
    sub_140389b60(a1);
    return;
}

void *sub_140389ab0(struct s_140389ab0_0 *a1)
{
    uint32_t v1, v3;
    struct s_144e68240_0 *v2;
    uint64_t v4, v5, v7;
    struct s_144f7c6c0_0 *v6;
    uint32_t local_54;
    uint8_t local_50[40];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144e68240_0 *)sub_144e68150(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = v1;
    } else {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_100();
        if (__builtin_expect(!!((uint8_t)sub_144e68240(v2, ((struct s_144e68240_1 *)(local_50))) != 0), 0)) {
            sub_14038a9b0(((void *)(*(uint64_u *)&local_50[32])), &local_54);
            v4 = local_54;
            v5 = ((uint64_t)(sub_1400f02a0(*(uint32_u *)&g_14a020d90, ((void *)(*(uint64_u *)&g_14a020d98)), v4)));
            return (void *)(v5 != 0 ? v5 : (uint64_t)&g_148fe62d8);
        }
        v3 = a1->f0x9c_32;
    }
    v6 = (struct s_144f7c6c0_0 *)sub_144db7b80(v3);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v4 = *(uint32_u *)(a1->f0x20_64 + 656);
        v5 = ((uint64_t)(sub_1400f02a0(*(uint32_u *)&g_14a020d90, ((void *)(*(uint64_u *)&g_14a020d98)), v4)));
        return (void *)(v5 != 0 ? v5 : (uint64_t)&g_148fe62d8);
    }
    v7 = ((uint64_t)(sub_144f7c6c0(v6)));
    return (void *)v7;
}

void *sub_140389b60(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x2bab972)   != 0 ? a1 : NULL;
}

int32_t sub_140389b90(uint32_t a1, float a2)
{
    struct s_1400f0100_0 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_140389b90_32 *v4;
    uint64_t v5;

    v1 = (struct s_1400f0100_0 *)sub_144db7b80(a1);
    v2 = 6;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v3 = v2;
        return !(0.7f > a2) ? v3 : (v2 != 6 ? v3 : 5);
    }
    v4 = (struct s_140389b90_32 *)sub_140252c30(v1, 0x1324c9da);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        if ((uint8_t)sub_14038a810(v4->f0x1c_32, ((void *)(v4->f0x20_64))) != 0) {
            v2 = 3;
        } else {
            v5 = sub_14038a880(v1, ((struct s_14038a880_1 *)(v4)));
            v2 = (((uint8_t)v5 ^ 1) << 1) | 4;
        }
    }
    v3 = v2;
    return !(0.7f > a2) ? v3 : (v2 != 6 ? v3 : 5);
}

int8_t sub_140389c20(struct s_140389c20_0 *a1, struct s_140389c20_1 *a2, uint8_t a3, struct s_140787a70_0 *a4, uint64_t a5)
{
    struct s_140387af0_3 *v1;
    float v2, v8, v9, v10, v16;
    uint32_t v3, v4, v5, v6, v7, v11, v12, v13, v14, v15;
    void *v17;
    uint8_t local_1d;
    uint32_t local_1c;

    v1 = (struct s_140387af0_3 *)a5;
    local_1d = 0;
    local_1c = 0;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v2 = a2->f0xa8_f32;
        if (1e-6f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
            v2 = a2->f0xb4_f32;
            if (1e-6f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) goto L_140389c82;
            if (a3 == 0) goto L_140389d4a;
            if (a2->f0xb8_8 != 0 || a2->f0xb9_8 == 1) {
                v3 = *(uint32_u *)&g_14a943768;
                v4 = v3 + (v3 == 0);
                a1->f0x30_32 = v4;
                v5 = v3;
                v6 = v4;
            } else {
                v7 = a1->f0x30_32;
                if (v7 == 0) {
                    local_1d = 6;
                    v8 = a2->f0xb0_f32;
                    goto L_b23;
                }
                v5 = *(uint32_u *)&g_14a943768;
                v6 = v7;
            }
            if ((int32_t)(v5 - v6) < (int32_t)a1->f0x58_32) {
                local_1d = 4;
                v9 = a2->f0xb0_f32;
                local_1c = (uint32_t)-(int32_t)(0.0f < v2) & as_u32(v9 / v2);
                goto L_140389c82;
            }
            a1->f0x30_32 = 0;
            local_1d = 6;
            v10 = a2->f0xb0_f32;
            local_1c = (uint32_t)-(int32_t)(0.0f < v2) & as_u32(v10 / v2);
            goto L_140389c82;
        }
        if (a3 != 0) {
            if (a2->f0xac_8 != 0 || a2->f0xad_8 == 1) {
                v11 = *(uint32_u *)&g_14a943768;
                v12 = v11 + (v11 == 0);
                a1->f0x30_32 = v12;
                v13 = v11;
                v14 = v12;
            } else {
                v15 = a1->f0x30_32;
                if (__builtin_expect(!!(v15 == 0), 1)) {
                    local_1d = 6;
                    v8 = a2->f0xa4_f32;
                    goto L_b23;
                }
                v13 = *(uint32_u *)&g_14a943768;
                v14 = v15;
            }
            if ((int32_t)(v13 - v14) >= (int32_t)a1->f0x58_32) {
                a1->f0x30_32 = 0;
                local_1d = 6;
                v16 = a2->f0xa4_f32;
                local_1c = (uint32_t)-(int32_t)(0.0f < v2) & as_u32(v16 / v2);
                goto L_140389c82;
            }
            local_1d = 4;
            v8 = a2->f0xa4_f32;
        L_b23:
            local_1c = (uint32_t)-(int32_t)(0.0f < v2) & as_u32(v8 / v2);
            goto L_140389c82;
        }
    L_140389d4a:
        local_1d = 1;
        a1->f0x30_32 = 0;
    }
L_140389c82:
    v17 = ((char *)((void *)a1)) + 96;
    sub_14038a730(v17, &local_1d, a4, v1, 0x9bc4716c);
    return sub_140387af0(((char *)((void *)a1)) + 76, &local_1c, a4, v1, 0x2bc1a981);
}

void sub_140389dd0(struct s_140389dd0_0 *a1, struct s_140389dd0_1 *a2, uint8_t a3, struct s_14038a0b0_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140387af0_3 *v1;
    struct s_140787a70_0 *v2;
    bool v3;
    uint32_t v4, v7;
    uint8_t v5;
    uint64_t v6, v10;
    float v8;
    void *v9;
    uint32_t local_48;
    uint8_t local_3c[4];
    uint8_t local_38[4];
    uint8_t local_31;

    v1 = (struct s_140387af0_3 *)a6;
    v2 = (struct s_140787a70_0 *)a5;
    v3 = a2 == NULL;
    if (__builtin_expect(!!(!v3), 0)) {
        if (a3 != 0) {
            v4 = a2->f0xc4_32;
            if (v4 != 0) {
                *(uint32_u *)local_38 = (uint32_t)sub_144e68600(v4, ((void *)(a2->f0xc8_64)));
                sub_140387af0(((char *)((void *)a1)) + 64, local_38, v2, v1, 0xc9b58613);
                v5 = (uint8_t)sub_14038a060(a1->f0x40_32);
                *(uint8_t *)local_3c = v5;
                local_31 = v5 == 4;
                sub_140389260(((char *)((void *)a1)) + 99, &local_31, v2, v1, 0x68cc5931);
                sub_14038a730(((char *)((void *)a1)) + 93, local_3c, v2, v1, 0xc80a3536);
                if (__builtin_expect(!!(v5 == 3), 0)) {
                    v6 = 0xbbd57bed;
                } else {
                    v6 = (a1->f0x63_8 & 1) == 0 ? (v5 != 5 ? (uint32_t)0 : 0xc801d6c) : 0x18f63ac8;
                }
                sub_14038a0b0(a4, v6); return;
            }
        }
    }
    if ((v3 | a3) == 0) {
        v7 = a2->f0xc4_32;
        if (v7 != 0) {
            v8 = as_f32((uint32_t)sub_144e68600(v7, ((void *)(a2->f0xc8_64))));
            *(float_u *)local_38 = v8;
            if (!(1e-6f > f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8))) {
                *(uint32_u *)local_3c = 0;
                sub_140387af0(((char *)((void *)a1)) + 64, local_3c, v2, v1, 0xc9b58613);
                *(uint8_t *)local_3c = 0;
                sub_140389260(((char *)((void *)a1)) + 99, local_3c, v2, v1, 0x68cc5931);
                *(uint8_t *)local_3c = 1;
                local_48 = 0xc80a3536;
                v9 = ((char *)((void *)a1)) + 93;
                v10 = (uint64_t)local_3c;
                sub_14038a730(v9, ((void *)(v10)), v2, v1, local_48);
                v6 = (a1->f0x63_8 & 1) == 0 ? (uint32_t)0 : 0x18f63ac8;
                sub_14038a0b0(a4, v6); return;
            }
            sub_140387af0(((char *)((void *)a1)) + 64, local_38, v2, v1, 0xc9b58613);
            *(uint8_t *)local_3c = 1;
            sub_140389260(((char *)((void *)a1)) + 99, local_3c, v2, v1, 0x68cc5931);
            *(uint8_t *)local_3c = 4;
            sub_14038a730(((char *)((void *)a1)) + 93, local_3c, v2, v1, 0xc80a3536);
            v6 = 0xbbd57bed;
            sub_14038a0b0(a4, v6); return;
        }
    }
    *(uint32_u *)local_38 = 0;
    sub_140387af0(((char *)((void *)a1)) + 64, local_38, v2, v1, 0xc9b58613);
    *(uint8_t *)local_38 = 0;
    sub_140389260(((char *)((void *)a1)) + 99, local_38, v2, v1, 0x68cc5931);
    *(uint8_t *)local_38 = 0;
    local_48 = 0xc80a3536;
    v9 = ((char *)((void *)a1)) + 93;
    v10 = (uint64_t)local_38;
    sub_14038a730(v9, ((void *)(v10)), v2, v1, local_48);
    v6 = (a1->f0x63_8 & 1) == 0 ? (uint32_t)0 : 0x18f63ac8;
    sub_14038a0b0(a4, v6); return;
}

int8_t sub_14038a060(float a1)
{
    if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32(as_u32(a1) ^ 0x80000000), a1)), 0)) {
        return 3;
    }
    if (__builtin_expect(!!(0.1f > a1), 0)) {
        return 4;
    }
    return 6 - (0.25f > a1);
}

void sub_14038a0b0(struct s_14038a0b0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144552430_0 *v2;
    uint64_t v3, v5;
    uint8_t v4;
    uint8_t local_58[24];
    uint8_t local_40[24];

    if ((uint32_t)sub_144ec3460(a1, 8) == a2) {
        return;
    }
    if (a2 == 0) {
        sub_14004b3f0(a1, 8, a2);
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144552430_0 *)sub_14506c3d0(v1);
    if (v2 == NULL) {
        sub_14004b3f0(a1, 8, a2);
        return;
    }
    v3 = sub_145123660(v1);
    if ((uint8_t)v3 != 0) {
        sub_14004b3f0(a1, 8, a2);
        return;
    }
    v4 = a1->f0xfa_8;
    if (__builtin_expect(!!((uint8_t)(((v3 & 0xffffffffffffff00) | v4) - 5) > 1), 1)) {
        if (((a2 == 0xbbd57bed) | (v4 != 1)) == 0) goto L_14038a12a;
        v5 = a2;
    } else {
        if (a2 != 0xbbd57bed) goto L_14038a12a;
        v5 = 0xbbd57bed;
    }
    sub_145752000(((struct s_14077d5c0_0 *)(local_58)), 0x5d46ec51, v5);
    sub_144552430(v2, ((struct s_140001830_35 *)(local_58)));
    sub_14004b3f0(a1, 8, a2);
    return;
L_14038a12a:
    sub_145752000(((struct s_14077d5c0_0 *)(local_40)), 0x5d46ec51, a2);
    sub_144551300(a1->f0x9c_32, ((struct s_140001830_35 *)(local_40)));
    sub_14004b3f0(a1, 8, a2);
    return;
}

uint64_t sub_14038a190(struct s_14038a190_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = a1->f0x15ac_8;
    if (__builtin_expect(!!(a1->f0x1560_8 == 0), 1)) {
        if (__builtin_expect(!!(a1->f0x1548_32 != 0), 0)) {
            v2 = 9;
            v3 = (uint64_t)&a1->f0x1548_32;
            *(uint32_u *)a2 = v2;
            return v3;
        }
    }
    if (__builtin_expect(!!(a1->f0x15a0_8 == 0), 1)) {
        if (__builtin_expect(!!(a1->f0x1588_32 != 0), 0)) {
            v2 = 11;
            v3 = (uint64_t)&a1->f0x1588_32;
            *(uint32_u *)a2 = v2;
            return v3;
        }
    }
    if (__builtin_expect(!!(a1->f0x1540_8 == 0), 1)) {
        if (a1->f0x1528_32 != 0) {
            v2 = 8;
            v3 = (uint64_t)&a1->f0x1528_32;
            *(uint32_u *)a2 = v2;
            return v3;
        }
    }
    if ((v1 & 1) != 0 && a1->f0x1520_8 == 0) {
        if (__builtin_expect(!!(a1->f0x1508_32 != 0), 0)) {
            v2 = 7;
            v3 = (uint64_t)&a1->f0x1508_32;
            *(uint32_u *)a2 = v2;
            return v3;
        }
    }
    if (a1->f0x1500_8 == 0) {
        if (a1->f0x14e8_32 != 0) {
            v2 = 6;
            v3 = (uint64_t)&a1->f0x14e8_32;
            *(uint32_u *)a2 = v2;
            return v3;
        }
    }
    if (a1->f0x14e0_8 == 0) {
        if (__builtin_expect(!!(a1->f0x14c8_32 != 0), 0)) {
            v2 = 5;
            v3 = (uint64_t)&a1->f0x14c8_32;
            *(uint32_u *)a2 = v2;
            return v3;
        }
    }
    if (a1->f0x14c0_8 == 0) {
        if (a1->f0x14a8_32 != 0) {
            v2 = 4;
            v3 = (uint64_t)&a1->f0x14a8_32;
            *(uint32_u *)a2 = v2;
            return v3;
        }
    }
    if (a1->f0x14a0_8 == 0) {
        if (a1->f0x1488_32 != 0) {
            v2 = 3;
            v3 = (uint64_t)&a1->f0x1488_32;
            *(uint32_u *)a2 = v2;
            return v3;
        }
    }
    if (a1->f0x1480_8 == 0) {
        if (__builtin_expect(!!(a1->f0x1468_32 != 0), 0)) {
            v2 = 2;
            v3 = (uint64_t)&a1->f0x1468_32;
            *(uint32_u *)a2 = v2;
            return v3;
        }
    }
    if (a1->f0x1460_8 == 0) {
        if (__builtin_expect(!!(a1->f0x1448_32 != 0), 0)) {
            v2 = 1;
            v3 = (uint64_t)&a1->f0x1448_32;
            *(uint32_u *)a2 = v2;
            return v3;
        }
    }
    if (a1->f0x1440_8 != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x1428_32 == 0), 1)) {
        return 0;
    }
    v2 = 0;
    v3 = (uint64_t)&a1->f0x1428_32;
    *(uint32_u *)a2 = v2;
    return v3;
}

int8_t sub_14038a330(struct s_14038a330_0 *a1, struct s_144e68240_0 *a2, uint32_t a3, struct s_14038a330_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140387af0_3 *v1;
    struct s_140787a70_0 *v2;
    uint32_t v3, v4, v5, v14, v16;
    struct s_14038a330_33 *v6;
    void *v7, *v9, *v18, *v19, *v20, *v21, *v22, *v23;
    struct s_14238c520_1 *v8;
    uint128_t v10, v11;
    float v12, v13;
    bool v15, v17, v25;
    struct s_1404a78e0_0 *v24;
    uint8_t local_cf;
    uint8_t local_ce;
    uint8_t local_cd;
    uint32_t local_cc;
    uint8_t local_c8[40];
    uint8_t local_90[32];

    v1 = (struct s_140387af0_3 *)a6;
    v2 = (struct s_140787a70_0 *)a5;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_90))->ctor_8();
    if (__builtin_expect(!!((uint8_t)sub_144e68240(a2, ((struct s_144e68240_1 *)(local_90))) != 0), 0)) {
        v3 = *(uint32_u *)(*(uint64_u *)&local_90[24] + 32);
        local_cc = 0;
        local_ce = 0;
        local_cd = 0;
        local_cf = 0;
        if (v3 == 0) {
            v4 = 0;
        } else if ((uint8_t)a3 == 0) {
            local_ce = 1;
            v4 = 0;
        } else {
            local_ce = 6;
            if (v3 == 0x3a402c7e) {
                v4 = 0x3a402c7e;
            } else {
                local_ce = 4;
                if (__builtin_expect(!!(v3 == 0x6cfddd3e), 1)) {
                    v4 = 0xb793f07f;
                } else if (v3 == 0x499debec) {
                    v4 = 0xb793f07f;
                } else if (v3 != 0xbcd8a25f) {
                    v4 = v3;
                } else {
                    v5 = a4->f0x9c_32;
                    v6 = (struct s_14038a330_33 *)sub_144fc0920(v5);
                    if (v6 == NULL) {
                        local_cf = 1;
                        v4 = 0xbcd8a25f;
                    } else {
                        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_c8))->ctor_8();
                        if ((uint8_t)sub_144e681a0(v5, ((struct s_144e68240_1 *)(local_c8))) == 0) {
                            local_cf = 1;
                            v4 = 0xbcd8a25f;
                        } else {
                            v7 = ((char *)((void *)a1)) + 56;
                            if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v7))) == 0), 0)) {
                                v8 = (struct s_14238c520_1 *)VCALL(a4, 45)(a4, 0);
                                if (v8 != NULL) {
                                    sub_14238c520(a1, v8);
                                }
                            }
                            if ((v6->f0x168_8 & 0x40) != 0) {
                                local_cf = 1;
                                v4 = 0xbc6038a1;
                            } else {
                                v9 = ((char *)((void *)v6)) + 320;
                                ((void (*)(FD_ANYARGS))sub_14301cf30)(*(uint64_u *)&local_c8[32],   &v10);
                                ((__regs_t (*)(FD_ANYARGS))sub_14301ce30)(v9,   &v11);
                                v12 = 1.0f - as_f32((uint32_t)v11) / as_f32((uint32_t)v10);
                                v13 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32)));
                                local_cc = as_u32(v13);
                                if (v13 > 0.0f && 1.0f > v13 && a1->f0x6e_8 != 0) {
                                    if (a1->f0x34_32 == 0) {
                                        v14 = *(uint32_u *)&g_14a943768;
                                        a1->f0x34_32 = v14 + (v14 == 0);
                                    }
                                }
                                v15 = f32_unordered(v13, 0.0f);
                                if (!f32_lessgreater(v13, 0.0f) && !v15) {
                                    a1->f0x6f_8 = 1;
                                }
                                v16 = a1->f0x34_32;
                                if (v16 != 0) {
                                    if (__builtin_expect(!!(a1->f0x6f_8 != 1), 0)) {
                                        v17 = (int32_t)(*(uint32_u *)&g_14a943768 - v16) >= (int32_t)f32_to_i32_trunc(f32_fma(v13, -600.0f, 800.0f));
                                        local_cd = v17;
                                        if (!v17) goto L_14038a689;
                                    } else {
                                        local_cd = 1;
                                        a1->f0x6f_8 = 0;
                                    }
                                    if (sub_144da31b0(((struct s_140837590_37 *)(v7))) == 0) {
                                        a1->f0x34_32 = 0;
                                    } else {
                                        v18 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
                                        v19 = *(ptr_u *)v18;
                                        VTCALL(v19, 2)(v18, 0x2b55aa9d, a1->f0x70_8, v19);
                                        v20 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
                                        v21 = *(ptr_u *)v20;
                                        VTCALL(v21, 3)(v20, 0x40f57733, v21);
                                        v22 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
                                        v23 = *(ptr_u *)v22;
                                        VTCALL(v23, 3)(v22, 0x881faef0, v23);
                                        v24 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
                                        sub_1404a78e0(v24, 0, 0, 0);
                                        a1->f0x34_32 = 0;
                                    }
                                }
                            L_14038a689:
                                v25 = f32_unordered(v13, 1.0f);
                                a1->f0x54_f32 = v13;
                                local_cf = 1;
                                if (__builtin_expect(!!(f32_lessgreater(v13, 1.0f)), 1)) {
                                    v4 = 0xbcd8a25f;
                                } else if (v25) {
                                    v4 = 0xbcd8a25f;
                                } else {
                                    v4 = 0xb793f07f;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        local_cc = 0;
        local_ce = 0;
        local_cd = 0;
        local_cf = 0;
        v4 = 0;
    }
    *(uint32_u *)local_c8 = v4;
    sub_14038a730(((char *)((void *)a1)) + 92, &local_ce, v2, v1, 0x66b2f9fd);
    sub_140388560(((char *)((void *)a1)) + 36, local_c8, v2, v1, 0x38b87b46);
    sub_140389260(((char *)((void *)a1)) + 109, &local_cd, v2, v1, 0x311a79e9);
    sub_140387af0(((char *)((void *)a1)) + 80, &local_cc, v2, v1, 0x92b42843);
    return sub_140389260(((char *)((void *)a1)) + 105, &local_cf, v2, v1, 0x7ad833e3);
}

void sub_14038a730(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_14038a730_3 *a4, uint32_t a5)
{
    uint32_t v1;
    int32_t v2;
    void *v3;
    uint64_t v4, v5;
    uint8_t local_30[8];

    if (__builtin_expect(!!(*(uint8_t *)a1 == *(uint8_t *)a2), 1)) {
        return;
    }
    v1 = a5;
    if (v1 != 0) {
        v2 = a4->f0xd0_32;
        v3 = ((char *)((void *)a4)) + 16;
        a4->f0xd0_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)v2 << 2) + 16) = v1;
        v4 = (int32_t)a4->f0xd0_32;
        a4->f0x0_64 = (uint64_t)v3;
        a4->f0x8_64 = v4;
    } else {
        v4 = a4->f0x8_64;
        v3 = (void *)a4->f0x0_64;
    }
    sub_1403877d0(((struct s_140005030_32 *)(local_30)), v3, v4);
    if (v4 != 0) {
        v5 = (int64_t)(int32_t)a4->f0xd0_32 - 1;
        a4->f0xd0_32 = v5;
        a4->f0x0_64 = (uint64_t)a4 + 16;
        a4->f0x8_64 = v5;
    }
    sub_145ca7450(a1, *(uint8_t *)a2, a3, local_30);
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_8()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x792de8d;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 114;
    return this;
}

int8_t sub_14038a810(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    struct s_14038a810_32 *v3;
    float v5;
    uint32_t v6;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = ((uint64_t)a1 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = ((struct s_14038a810_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            v4 = v3->f0x8_64;
            if (v4 == 0) {
                v4 = *(uint64_u *)(v3->f0x0_64 + 16) + 8;
            }
            v5 = v3->f0x10_f32 / *(float_u *)v4;
            v6 = (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v5), 0) & (uint32_t)v_fcmp_ole32x4(0x3f800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32));
            if (((uint8_t)v6 & 1) != 0) {
                return (uint8_t)v6 & 1;
            }
            if (v1 == v2) {
                return (uint8_t)v6 & 1;
            }
            v2 = v2 + 8;
        }
    }
    return 0 & 1;
}

int32_t sub_14038a880(struct s_1400f0100_0 *a1, struct s_14038a880_1 *a2)
{
    uint64_t rsi;
    void *v1, *v3;
    uint32_t v2;
    uint8_t local_238[16];
    uint8_t local_228[512];

    *(ptr_u *)&local_238[8] = local_228;
    *(uint64_u *)local_238 = 64;
    sub_14038a930(a1, 0xc647b0e0, ((struct s_140003fc0_0 *)(local_238)));
    v1 = *(ptr_u *)&local_238[8];
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)&local_238[4] != 0) {
        do {
            if (__builtin_expect(!!((uint8_t)sub_14038a940(*(uint64_u *)(a2->f0x10_64 + 8), ((struct s_14038a940_1 *)(*(uint64_u *)v1))) == 0), 1)) {
                v1 = *(ptr_u *)&local_238[8];
                v2 = 0;
                goto L_b3;
            }
            v3 = *(ptr_u *)&local_238[8];
            v1 = ((char *)(v1)) + 8;
        } while ((uint64_t)v1 != (uint64_t)v3 + ((uint64_t)*(uint32_u *)&local_238[4] << 3));
        v1 = v3;
    }
L_b3:
    *(uint32_u *)&local_238[4] = 0;
    if (__builtin_expect(!!((void *)local_228 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return v2;
}

void sub_14038a930(struct s_1400f0100_0 *a1, uint32_t a2, struct s_1400f0100_2 *a3)
{
    sub_1400f0100(a1, a2, a3); return;
}

int8_t sub_14038a940(uint64_t a1, struct s_14038a940_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[48];

    v1 = *(uint32_u *)a2->f0x0_64;
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_48)), &g_14a020cb0, ((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)), v1);
    v2 = ((uint64_t)(sub_144fb42c0(&g_149e489a8, ((struct s_140252dd0_1 *)(local_48)))));
    return a2->f0x10_f32 >= *(float_u *)v2;
}

void sub_14038a9b0(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1455bd770(a1))) + 16);
    return;
}

float sub_14038a9d0(struct s_14038a9d0_0 *a1)
{
    float v1, v2;

    v1 = a1->f0x38_f32;
    v2 = v1 - as_f32((uint32_t)sub_14534c990(a1->f0x4_32, ((void *)(a1->f0x8_64)), 1));
    return v2;
}

void sub_14038aa10(void *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    sub_14231fc00(((char *)(a1)) + 48, a2, 2);
    sub_141925850(((char *)(a1)) + 68, a3);
    sub_142357900(((char *)(a1)) + 56, a4, 2); return;
}
