#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6d3f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/stats/stats_1404f4bb0.h"
#include "americas/src/sub_story/game/physics/physics_1406544d0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_141d87ef0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/camera/camera_143210e90.h"
#include "americas/src/sub_story/game/frontend/frontend_143238b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/weapons/weapons_145b22a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6da70.h"

void sub_145b6d3f0(uint32_t a1)
{
    struct class_146186410 *v1;
    uint16_t v2, v6, v10;
    uint64_t v3, v7, v11;
    void *v4, *v8, *v12;
    struct class_146186460 *v5;
    struct class_1461864b0 *v9;

    if (__builtin_expect(!!(a1 == 32), 1)) {
        sub_145b6d5c0(); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_145b6d590();
    v1 = (struct class_146186410 *)sub_144f97130(2224);
    if (v1 != NULL) {
        ((struct class_1463da810 *)((struct class_1463da810 *)v1))->ctor(0);
        v1->vt = ((struct class_146186410_vtbl *)((void *)&g_146186410));
        sub_145432060(((struct s_140031a00_35 *)(sub_14073b020(v1))), 0.0, 1.0f, 1.0f, 0, 0, 0x3f800000);
    }
    v2 = *(uint16_u *)&g_14a94d9d8;
    if (v2 != *(uint16_u *)&g_14a94d9da) {
        v3 = v2;
    } else {
        sub_145b6d660((uint64_t)v2 + 16, v2);
        v3 = *(uint16_u *)&g_14a94d9d8;
    }
    v4 = *(ptr_u *)&g_14a94d9d0;
    *(uint16_u *)&g_14a94d9d8 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = v1;
    sub_140654b10();
    v5 = (struct class_146186460 *)sub_144f97130(2224);
    if (v5 != NULL) {
        v5->vt = ((struct class_146186460_vtbl *)((void *)&g_146186460));
        ((struct class_1463da810 *)((struct class_1463da810 *)v5))->ctor(1);
        v5->vt = ((struct class_146186460_vtbl *)((void *)&g_146186460));
    }
    v6 = *(uint16_u *)&g_14a94d9d8;
    if (__builtin_expect(!!(v6 == *(uint16_u *)&g_14a94d9da), 0)) {
        sub_145b6d660((uint64_t)v6 + 16, v6);
        v7 = *(uint16_u *)&g_14a94d9d8;
    } else {
        v7 = v6;
    }
    v8 = *(ptr_u *)&g_14a94d9d0;
    *(uint16_u *)&g_14a94d9d8 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v7 << 3)) = v5;
    sub_140654b10();
    v9 = (struct class_1461864b0 *)sub_144f97130(2224);
    if (v9 != NULL) {
        ((struct class_1463da810 *)((struct class_1463da810 *)v9))->ctor(0);
        v9->vt = ((struct class_1461864b0_vtbl *)((void *)&g_1461864b0));
    }
    v10 = *(uint16_u *)&g_14a94d9d8;
    if (__builtin_expect(!!(v10 == *(uint16_u *)&g_14a94d9da), 0)) {
        sub_145b6d660((uint64_t)v10 + 16, v10);
        v11 = *(uint16_u *)&g_14a94d9d8;
    } else {
        v11 = v10;
    }
    v12 = *(ptr_u *)&g_14a94d9d0;
    *(uint16_u *)&g_14a94d9d8 = v11 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 3)) = v9;
    sub_140654b10(); return;
}

void sub_145b6d590(void)
{
    sub_145b22e20();
    *(uint32_u *)&g_14a94e16c = 0x3f666666;
    *(uint8_t *)&g_14a94e170 = 1;
    *(uint16_u *)&g_14a94e171 = 0;
    return;
}

void sub_145b6d5c0(void)
{
    uint64_t v1;
    void *v2;

    if (*(uint16_u *)&g_14a94d9d8 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(*(uint64_u *)&g_14a94d9d0 + (v1 << 3));
            VCALL(v2, 1)(v2);
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&g_14a94d9d8);
    }
    sub_145b6d610();
    sub_141d87ef0(); return;
}

void sub_145b6d610(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a958380;
    *(uint32_u *)&g_14a94e168 = 1000;
    *(uint32_u *)&g_14a94e164 = v1;
    *(uint8_t *)&g_14a94e160 = 0;
    return;
}

void class_146186460::vf1()
{
    ((struct class_1463da810 *)((struct class_1463da810 *)this))->vf1();
    this->f0x8a0_8 = this->f0x8a0_8 | 1;
    this->f0x894_32 = 0x2710;
    return;
}

void sub_145b6d660(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14a94d9d0;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_14a94d9da = a1;
    *(ptr_u *)&g_14a94d9d0 = v2;
    return;
}

struct class_1463da810 *class_1463da810::ctor(uint8_t a2)
{
    void *v1;
    uint32_t v2;
    bool v3;
    float v4, v5;
    uint8_t local_a8[64];

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1463da810_vtbl *)((void *)&g_1463da810));
    sub_1451d17a0(((struct s_140031a00_35 *)(v1)));
    sub_140809010(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 1856)));
    sub_145b6d8d0(((struct s_14122d3e0_1 *)(((char *)((void *)this)) + 2032)));
    sub_145b6d8d0(((struct s_14122d3e0_1 *)(((char *)((void *)this)) + 2064)));
    *(uint64_u *)(((char *)((void *)this)) + 2096) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2112) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2136) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 2144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2160) = v256(0, 0, 0, 0);
    v2 = *(uint32_u *)&g_146ada8b0;
    *(uint32_u *)&g_146ada8b0 = v2 + 1;
    this->f0x890_32 = v2;
    this->f0x894_64 = 0x2710;
    this->f0x89c_32 = 0;
    this->f0x8a0_8 = this->f0x8a0_8 & 0xf0;
    v3 = a2 != 0;
    v4 = (float)*(int32_u *)(v3 ? (uint64_t)&g_1499fecf8 : (uint64_t)&g_1492d7924);
    v5 = (float)*(int32_u *)(v3 ? (uint64_t)&g_1499fecfc : (uint64_t)&g_1492d7928);
    *(uint64_u *)local_a8 = 0;
    *(float_u *)&local_a8[8] = v4;
    *(float_u *)&local_a8[12] = v5;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    sub_1451d1b40(((struct s_140031a00_35 *)(v1)), ((struct s_140001830_35 *)(local_a8)));
    sub_1451d15d0(((struct s_140031a00_35 *)(v1)), 52.5f, v4 / v5, 0.5f, 0x44480000, 0);
    this->vt->vf3(this);
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    *(uint128_t *)&local_a8[48] = 0;
    sub_144fa32f0(((struct s_140031a00_35 *)(v1)), ((struct s_1401ec2b0_35 *)(local_a8)), 0);
    if (this->f0x725_8 == 0) {
        *(uint64_u *)local_a8 = 0x3f800000;
        *(uint64_u *)&local_a8[8] = 0;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_a8[32] = 0;
        *(uint64_u *)&local_a8[40] = 0x3f800000;
        *(uint128_t *)&local_a8[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(v1)), local_a8, 0);
    }
    this->f0x725_8 = 1;
    return this;
}

void sub_145b6d8d0(struct s_145b6d8d0_0 *a1)
{
    a1->f0x1c_8 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    a1->f0x18_32 = 0xffffffff;
    *(uint128_u *)a1 = 0;
    return;
}
