#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4d870.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/streaming/streaming_141093ff0.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"

struct s_1400947e0_0 *class_14639dce0::vf1()
{
    void *v1, *v2;
    uint32_t v3, v5, v8, v10;
    uint8_t v4;
    uint128_t v6;
    uint64_t v7, v9;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t local_18[8];

    ((struct class_14639b880 *)((struct class_14639b880 *)this))->vf1();
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 57)(v1, 0);
    }
    v2 = (void *)this->f0x8_64;
    v3 = this->f0x30_32;
    v4 = (v3 == 0) & (v2 != NULL);
    if (__builtin_expect(!!(v4 != 1), 0)) {
        v5 = v3;
    } else {
        VCALL(v2, 14)(v2, local_28, v4);
        if (__builtin_expect(!!(*(uint32_u *)&local_28[4] != 1), 0)) {
            ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_28,   &v6);
            v7 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v6)) + 1;
        } else {
            v7 = sub_144f260b0(((struct s_1400947e0_0 *)(local_28)));
        }
        v5 = (uint32_t)v7 < 20 ? (uint32_t)v7 : 20;
    }
    v8 = v5 + (v5 == 0);
    this->f0x30_32 = v8 < 100 ? v8 : 100;
    this->vt->vf14__purecall(this, &local_20);
    v9 = local_20;
    v10 = this->f0x30_32;
    *(uint32_u *)&local_18[4] = 1;
    *(uint32_u *)local_18 = v10;
    sub_141a4d950(v9, ((struct s_140094bc0_1 *)(local_28)), ((struct s_1400947e0_0 *)(local_18)));
    return (struct s_1409e4820_0 *)sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 40)), ((struct s_1400947e0_0 *)(local_28)));
}

void sub_141a4d950(uint64_t a1, struct s_141a4d950_1 *a2, struct s_1400947e0_0 *a3)
{
    a2->f0x0_64 = a1;
    sub_141a4d960(((struct s_140005030_32 *)(a2)), a3); return;
}

struct s_141a4d960_0 *sub_141a4d960(struct s_141a4d960_0 *a1, struct s_1400947e0_0 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 2) {
            return a1;
        }
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(a2,   &v2);
        if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32((uint32_t)v2 ^ 0x80000000), as_f32((uint32_t)v2)))), 1)) {
            a1->f0x0_32 = as_u32(as_f32(a1->f0x0_32) / as_f32((uint32_t)v2));
            return a1;
        }
    } else {
        v3 = (uint32_t)sub_144f260b0(a2);
        if (__builtin_expect(!!(v3 != 0), 1)) {
            a1->f0x0_32 = a1->f0x0_32 / v3;
            return a1;
        }
    }
    a1->f0x0_32 = 0;
    return a1;
}
