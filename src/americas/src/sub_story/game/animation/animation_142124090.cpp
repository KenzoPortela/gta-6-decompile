#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142124090.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/text/text_14042a850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14042a930.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/task/ai_1405e5d30.h"
#include "americas/src/sub_story/game/animation/animation_1405e5e90.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/animation/animation_142124030.h"

struct class_146687cd0 *sub_142124090(void *a1, void *a2)
{
    struct class_146687cd0 *v1;
    void *v2;
    v256_t v3;

    v1 = ((struct class_146687cd0 *)(*(ptr_u *)a2));
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x10_8 = v1->f0x10_8 & 0xfc;
    v1->vt = ((struct class_146687cd0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
    v1->f0x38_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = (uint64_t)&g_146300e48;
    *(v256_u *)(((char *)((void *)v1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 120) = v256(0, 0, 0, 0);
    v1->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)v1 + 160)))->ctor();
    *(uint128_t *)(((char *)((void *)v1)) + 240) = 0;
    v1->f0x100_8 = 0;
    v1->f0x101_8 = v1->f0x101_8 & 0xc0;
    v1->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(v1)));
    v2 = ((char *)((void *)v1)) + 320;
    v1->vt = ((struct class_146687cd0_vtbl *)((void *)&g_146687cd0));
    v1->f0x110_16 = 0;
    v1->f0x130_8 = v1->f0x130_8 & 0xfc;
    v1->f0x138_64 = 0;
    v1->f0x120_64 = (uint64_t)&g_146687ed0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)v2))->ctor();
    v1->f0x128_64 = (uint64_t)v2;
    v1->f0x130_8 = v1->f0x130_8 & 0xfe;
    v3 = *(v256_u *)(((char *)(a1)) + 64);
    *(v256_u *)(((char *)((void *)v1)) + 432) = *(v256_u *)(((char *)(a1)) + 96);
    *(v256_u *)(((char *)((void *)v1)) + 400) = v3;
    v1->f0x1d0_64 = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 480) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)v1)) + 488) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 496) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v1)) + 504) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 512) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 520) = 0x3f800000;
    *(uint128_u *)(((char *)((void *)v1)) + 539) = 0;
    *(uint128_t *)(((char *)((void *)v1)) + 528) = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 560;
    sub_14042a930(((struct class_146687200 *)(v1)), a2);
    return v1;
}
