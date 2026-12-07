#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141adbfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/text/text_14042a850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14042a930.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/renderer/renderer_141788d70.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582eb10.h"

struct class_1466841e0 *sub_141adbfe0(uint64_t a1, void *a2)
{
    struct class_1466841e0 *v1;

    v1 = ((struct class_1466841e0 *)(*(ptr_u *)a2));
    ((struct class_1466841e0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 560;
    sub_14042a930(((struct class_146687200 *)(v1)), a2);
    return v1;
}

struct class_1466841e0 *class_1466841e0::ctor(uint64_t a2)
{
    void *v1, *v8;
    struct s_141adc020_32 *v2;
    uint16_t v3, v4;
    uint64_t v5, v6, v7;
    uint8_t local_90[52];

    this->f0x8_64 = a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->vt = ((struct class_1466841e0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = (uint64_t)&g_146300e48;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)this + 160)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_8 = 0;
    this->f0x101_8 = this->f0x101_8 & 0xc0;
    this->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(this)));
    v1 = ((char *)((void *)this)) + 408;
    this->vt = ((struct class_1466841e0_vtbl *)((void *)&g_1466841e0));
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 292) = v256(0, 0, 0, 0);
    this->f0x148_64 = 127;
    this->f0x150_64 = 127;
    this->f0x158_64 = 0xffffffffffffffff;
    this->f0x160_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    this->f0x178_32 = 0xffffffff;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0xffffffff00000000;
    this->f0x190_32 = 0;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(v1)));
    this->f0x1a8_32 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0xffffffff00000000;
    this->f0x1c0_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 456) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0xffffffff00000000;
    this->f0x1d8_64 = 0;
    this->f0x1e0_64 = 0xffffffff00000000;
    this->f0x1e8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 496) = 0;
    this->f0x210_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 512) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0xffffffffffffffff;
    this->f0x214_64 = 0x3f80000000000000;
    this->f0x21c_32 = 0;
    this->f0x220_16 = 256;
    this->f0x224_32 = 0;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v1)), 1.0f, 1);
    v2 = (struct s_141adc020_32 *)this->f0x8_64;
    v3 = v2->f0x40_16;
    if (this->f0x120_32 < v3) {
        sub_14582ebc0(((struct s_14582eb10_0 *)(((char *)((void *)this)) + 288)), v3);
        v2 = (struct s_141adc020_32 *)this->f0x8_64;
        v4 = v2->f0x40_16;
    } else {
        v4 = v3;
    }
    if (v4 != 0) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v2->f0x38_64 + v5;
            *(uint64_u *)&local_90[8] = v7;
            *(uint8_t *)&local_90[16] = *(uint8_t *)&local_90[16] & 0xfc;
            *(uint64_u *)&local_90[24] = 0;
            *(ptr_u *)local_90 = (void *)&g_14670be20;
            *(uint128_u *)&local_90[32] = 0;
            *(uint32_u *)&local_90[48] = *(uint32_u *)(v7 + 16);
            sub_14582eb10(((struct s_14582eb10_0 *)(((char *)((void *)this)) + 288)), ((struct s_14582eb10_1 *)(local_90)));
            sub_140487090(((struct class_14671af50 *)(local_90)));
            v2 = (struct s_141adc020_32 *)this->f0x8_64;
            v6 = v6 + 1;
            v5 = v5 + 24;
            if (v6 >= v2->f0x40_16) break;
        }
    }
    v8 = ((char *)((void *)this)) + 320;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v8)));
    this->f0x134_32 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(v8)));
    return this;
}
