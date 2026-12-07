#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fa4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/peds/peds_14157adc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1464c9a70 *class_1464c9a70::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint64_t a12, uint64_t a13, uint32_t a14)
{
    uint8_t v1, v2, v3;
    void *v4, *v5, *v11;
    struct s_14157adc0_1 *v6;
    uint32_t v7, v8, v9, v10;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = (void *)a12;
    v5 = (void *)a13;
    v6 = (struct s_14157adc0_1 *)a5;
    v7 = a9;
    v8 = a10;
    v9 = a11;
    v10 = a14;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464c9a70_vtbl *)((void *)&g_1464c9a70));
    sub_14157adc0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 2432)), v6);
    this->f0x990_32 = v7;
    this->f0x994_32 = v8;
    this->f0x998_32 = v9;
    this->f0x99c_32 = v10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x9a0_32 = 0;
    }
    this->f0x9a0_32 = *(uint32_u *)v4;
    this->f0x9a4_32 = *(uint32_u *)v5;
    *(v256_u *)(((char *)((void *)this)) + 2488) = v256(0, 0, 0, 0);
    this->f0x9d8_32 = 0;
    this->f0x9b0_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 2528) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2544) = v256(0, 0, 0, 0);
    this->f0xa10_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 2580) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2592) = 0;
    this->f0xa30_32 = 0xffffff;
    this->f0xabc_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2616) = 0;
    this->f0xa48_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2640) = 0;
    this->f0xa60_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2664) = 0;
    this->f0xa78_8 = 0;
    this->f0xa90_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2688) = 0;
    this->f0xab0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2720) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2480)));
    v11 = ((char *)((void *)this)) + 2768;
    *(uint128_t *)v11 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2784) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2792) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2800) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2816) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2824) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2832) = 0;
    this->f0xb20_32 = 0x1ffff;
    this->f0xb24_64 = 0;
    this->f0xb2c_16 = 255;
    this->f0xb2e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2864) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2872) = 0x1ffff;
    this->f0xb40_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2888) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2896) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v11)));
    this->f0xb68_8 = 0;
    this->f0xb60_64 = 0;
    this->f0xb69_8 = v1;
    this->f0xb6a_8 = v2;
    this->f0xb6b_8 = v3;
    *(uint128_u *)(((char *)((void *)this)) + 2924) = 0;
    this->f0xb7c_32 = 0;
    return this;
}

struct class_1464c9a70 *class_1464c9a70::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint64_t v3, v9, v11, v13;
    struct s_1452e2b10_0 *v4;
    struct s_1436fa740_32 *v5;
    uint32_t v6, v7, v8, v10, v12;
    bool v14;

    this->vt = ((struct class_1464c9a70_vtbl *)((void *)&g_1464c9a70));
    v1 = (struct s_1450cb0e0_0 *)this->f0xad8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 2776);
    }
    this->f0xad8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0xad0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 2768);
    }
    this->f0xad0_64 = 0;
    this->f0x9b0_64 = (uint64_t)&g_1466e4b68;
    this->f0xaac_32 = 0;
    v3 = this->f0xab0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xaa8_32 = 0;
    this->f0xab0_64 = 0;
    v4 = (struct s_1452e2b10_0 *)this->f0xaa0_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0xa98_16);
    }
    this->f0xaa0_64 = 0;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v6 = ((uint64_t)this - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        if (v9 != v13) {
            v9 = v14 ? v9 : v13;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, this);
    }
    return this;
}
