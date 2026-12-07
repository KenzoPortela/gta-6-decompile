#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141098690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14666a240 *class_14666a240::ctor(uint32_t a2, uint32_t a3, struct s_1404e9720_34 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v12, v14;
    void *v2, *v3, *v11, *v13;
    struct s_141098690_35 *v4;
    uint16_t v5;
    uint64_t v6, v8, v10, v15, v17, v18;
    struct s_141098690_36 *v7, *v9;
    float v16;
    uint8_t local_98[21];
    uint8_t local_80[32];

    v1 = a6;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_14666a240_vtbl *)((void *)&g_14666a240));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    sub_145118560(((struct s_1401013c0_1 *)(v2)));
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_32 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x198_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_8 = 0;
    this->f0x1b8_32 = 0x1ffff;
    this->f0x1c0_64 = 0;
    this->f0x1c8_32 = 0;
    this->f0x1d0_32 = v1;
    this->f0x1d4_16 = 0;
    this->f0x1d6_8 = 0;
    this->f0x1d8_32 = a3;
    this->f0x1dc_64 = 0xffffffffffffffff;
    this->f0x1e4_32 = 0xffffffff;
    this->f0x1f0_64 = 3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)a7;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x204_64 = 0;
    }
    this->f0x204_64 = *(uint64_u *)v3;
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    this->f0x220_64 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    v4 = ((struct s_141098690_35 *)(*(ptr_u *)&g_14a952388));
    v5 = v4->f0xa0_16;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (struct s_141098690_36 *)v4->f0x98_64;
        v8 = v5;
        v9 = v7;
        do {
            v10 = v8 >> 1;
            v11 = ((char *)((void *)v9)) + (v10 << 4);
            v12 = *(uint32_u *)v11;
            v8 = v12 > 0xdd459fb1 ? v10 : ~v10 + v8;
            v9 = (struct s_141098690_36 *)(v12 < 0xdd459fb2 ? (uint64_t)v11 + 16 : (uint64_t)v9);
        } while ((int64_t)v8 > 0);
        if ((uint64_t)v9 == (uint64_t)v7 + ((uint32_t)v5 << 4)) {
            v6 = 0;
        } else if (v9->f0x0_32 != 0xdd459fb2) {
            v6 = 0;
        } else {
            v13 = (void *)v9->f0x8_64;
            v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(v13, 5))(v13, 0x1d99a6d9, v8, v10)   != 0 ? (uint64_t)v13 : 0;
        }
    }
    this->f0x1e8_64 = v6;
    v14 = this->f0x1f4_32;
    if (v14 <= 2) {
        v15 = (uint64_t)v14 << 2;
        memset(((char *)((void *)this)) + v15 + 504, 0, 12 - v15);
    }
    v16 = as_f32(a5);
    this->f0x1f4_32 = 3;
    if (a4 != NULL) {
        sub_145072400(((struct s_1400ff690_0 *)(local_98)), a4);
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_98)), ((struct s_1401013c0_1 *)(v2)), 1.1920929e-7f) == 0) {
            this->f0x13d_64 = *(uint64_u *)&local_98[13];
            *(uint128_t *)v2 = *(uint128_t *)local_98;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 328)), ((struct s_1400028d0_0 *)(local_80)));
            this->f0x160_64 = *(uint64_u *)&local_80[24];
        }
    }
    this->f0x1cc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v16), insert128(0x3f800000, as_u32(1.0f / v16), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xbf;
    if (*(int64_u *)&g_14a955020 >= 0) {
        v17 = atomic_or64((uint64_t)&g_14a955020, 0x8000000000000000);
    }
    if (*(int64_u *)&g_14a9550a0 >= 0) {
        v18 = atomic_or64((uint64_t)&g_14a9550a0, 0x8000000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x250;
    return this;
}
