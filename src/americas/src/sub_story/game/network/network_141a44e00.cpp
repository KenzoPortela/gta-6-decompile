#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a44e00.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/text/text_14042a850.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/streaming/streaming_14197ff20.h"
#include "americas/src/sub_story/game/network/network_141a44f20.h"

struct class_1466899e0 *sub_141a44e00(uint64_t a1, void *a2)
{
    struct class_1466899e0 *v1;

    v1 = ((struct class_1466899e0 *)(*(ptr_u *)a2));
    v1->f0x8_64 = a1;
    v1->f0x10_8 = v1->f0x10_8 & 0xfc;
    v1->vt = ((struct class_1466899e0_vtbl *)((void *)&g_146687200));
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
    *(v256_u *)(((char *)((void *)v1)) + 264) = v256(0, 0, 0, 0);
    v1->vt = ((struct class_1466899e0_vtbl *)((void *)&g_1466899e0));
    v1->f0x128_32 = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 304) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)v1)) + 312) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)v1)) + 320) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)v1)) + 328) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)v1)) + 336) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)v1)) + 344) = 0x7fc000007fc00000;
    *(uint128_u *)(((char *)((void *)v1)) + 356) = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 368) = 0;
    v1->f0x180_64 = 0x20ffffffff;
    v1->f0x188_32 = 0;
    v1->f0x18c_8 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 400;
    sub_141a44f20(((struct class_146687200 *)(v1)), a2);
    return v1;
}
