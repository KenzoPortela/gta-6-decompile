#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419512a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1407dda30.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/physics/physics_1453f3c00.h"

struct s_141951320_0 *class_1465c4690::vf4()
{
    uint32_t v1;
    struct s_141951320_0 *v2;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_18)));
    sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_20);
    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (struct s_141951320_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1640))), 268);
    if (v2 == NULL) {
        return v2;
    }
    return ((struct s_141951320_0 *)(sub_141951320(v2)));
}

int64_t sub_141951320(struct s_141951320_0 *a1)
{
    struct s_141951320_32 *v1;
    uint32_t v2, v8;
    struct s_141951320_33 *v3;
    struct s_140569e30_0 *v4;
    struct s_1401ff510_0 *v5;
    uint128_t v6, v7, v14;
    float v9, v10, v11, v12, v13, v15, v16, v17, v18;
    int64_t v19;

    v1 = (struct s_141951320_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141951320_33 *)sub_144d9f7c0(v2);
    if ((uint8_t)sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4) == 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v3, 4, 4)   == 0) {
            v4 = (struct s_140569e30_0 *)((void * (*)(FD_ANYARGS))sub_144fab120)(v2, 4, 4);
            ((void (*)(FD_ANYARGS))sub_140569e30)(v4, v1, 4);
            if ((uint8_t)sub_140905200(((struct s_140833560_38 *)(v4))) != 0) {
                sub_141951580(v1->f0x9c_32);
            }
        }
    }
    sub_1453f3c00(((struct class_1463c1270 *)(a1)));
    v5 = (struct s_1401ff510_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1->f0x9c_32))));
    v6 = sub_1401ff510(v5, 0xd2b58014);
    v7 = sub_1401ff510(v5, 0x46927110);
    v8 = *(uint32_u *)&g_14abbef40;
    a1->f0x2fc_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_1419514f0(v6, v7, ((char *)((void *)a1)) + 880, ((char *)((void *)a1)) + 884)) * 1000.0f) + v8;
    v9 = *(float_u *)&g_1492de688;
    if (as_f32((uint32_t)v6) > 0.0f) {
        v10 = *(float_u *)&g_1492de690;
        v11 = f32_min_x86(v9, v10);
        v12 = f32_fma(as_f32((uint32_t)v6), v10 - v9, v9);
        v13 = *(float_u *)&g_1492de694;
        v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < v11), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v10, v9), v12)));
        v15 = *(float_u *)&g_1492de68c;
        v16 = f32_fma(as_f32((uint32_t)v6), v13 - v15, v15);
        if (!(v13 > v15)) {
            v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < v13), (uint128_t)as_u32(v13), (uint128_t)as_u32(f32_min_x86(v15, v16))));
        } else {
            v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < v15), (uint128_t)as_u32(v15), (uint128_t)as_u32(f32_min_x86(v13, v16))));
        }
    } else {
        v14 = (uint128_t)as_u32(v9);
        v17 = *(float_u *)&g_1492de68c;
    }
    v18 = f32_fma(as_f32((uint32_t)v7), -0.75f, 1.0f);
    v19 = f32_to_i64_trunc(as_f32((uint32_t)sub_14503ff50(insert128(v14, as_u32(as_f32((uint32_t)v14) * v18), 0, 32), v17 * v18)) * 1000.0f);
    a1->f0x2f0_32 = v8 + (uint32_t)v19;
    return v19;
}

float sub_1419514f0(float a1, float a2, void *a3, void *a4)
{
    float v1, v7;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v6;

    *(uint32_u *)a3 = 0xbf800000;
    v1 = f32_fma(a2, -0.5f, 1.0f);
    v2 = *(uint16_u *)&g_1492de680;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)a4 = 0x3f800000;
        return v1 * 10.0f;
    }
    v3 = *(ptr_u *)&g_1492de678;
    v4 = (uint64_t)v2 * 12;
    v5 = ((char *)(v3)) + v4 - 12;
    v6 = v4 - 12;
    for (;;) {
        v7 = *(float_u *)(((char *)(v3)) + 8);
        if (v7 >= a1) break;
        if (v6 == 0) {
            v3 = v5;
            break;
        }
        *(float_u *)a3 = v7;
        v3 = ((char *)(v3)) + 12;
        v6 = v6 - 12;
    }
    *(float_u *)a4 = v7;
    return sub_14503ff50(insert128(0xbf000000, as_u32(v1 * *(float_u *)v3), 0, 32), v1 * *(float_u *)(((char *)(v3)) + 4));
}

uint64_t sub_141951580(uint32_t a1)
{
    uint16_t v1;
    struct s_141951580_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 68) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_1407dda30_32 *)(*(ptr_u *)&g_14abbeee8));
        v3 = v2->f0x440_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 544);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x448_64);
        }
    }
    return v1;
}
