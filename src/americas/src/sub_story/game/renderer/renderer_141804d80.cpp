#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141804d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/streaming/streaming_140511190.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141804d80(void *a1, uint64_t a2, uint32_t a3, struct class_1465447b0 *a4)
{
    struct s_141804d80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141804d80_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 19) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 304) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab2b8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_1465447b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1465447b0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2b8));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 19) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_1465447b0 *class_1465447b0::ctor()
{
    uint64_t v1, v2, v3, v4;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1465447b0_vtbl *)((void *)&g_1465447b0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = (uint64_t)&g_1492e1c58;
    this->f0x38_64 = (uint64_t)&g_14637af58;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x58_32 = 0;
    }
    this->f0x60_64 = 0;
    sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 104)));
    sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 144)));
    sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 184)));
    sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 224)));
    sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 264)));
    sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 304)));
    sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 344)));
    sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 384)));
    this->f0x1a8_64 = 0;
    sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 432)));
    this->f0x1d8_32 = 0;
    sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 476)));
    this->f0x204_32 = 0;
    this->f0x20a_8 = 0;
    this->f0x20c_64 = 0xbf80000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 532) = 0;
    this->f0x228_64 = 0x14bf800000;
    this->f0x230_32 = 0x41c80000;
    *(v256_u *)(((char *)((void *)this)) + 564) = v256(0, 0, 0, 0);
    this->f0x254_64 = 0;
    this->f0x260_32 = 0x3f800000;
    this->f0x264_64 = 0;
    this->f0x26c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 624) = v256(0, 0, 0, 0);
    this->f0x290_64 = 0x3fa00000bf99999a;
    this->f0x298_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 668) = 0;
    this->f0x2ab_32 = 0;
    this->f0x2c0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c1_8 = 1;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    this->f0x25c_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), 0.00018311106f, 2.0f);
    return this;
}
