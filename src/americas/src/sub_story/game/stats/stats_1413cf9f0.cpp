#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413cf9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14005ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/scene/scene_144f80120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1465164c0::vf2(uint64_t a2, struct class_146202ec0 *a3)
{
    return sub_1413cfa10(a3, this->f0x18_32, this->f0x10_32);
}

uint64_t sub_1413cfa10(struct s_1413cfa10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4;
    struct s_1413cfa10_35 *v2;
    struct s_1413cfa10_36 *v3;
    void *v5;

    v1 = sub_144f80120(a1, a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = (struct s_1413cfa10_36 *)a1->f0x40_64;
    if (v3 == NULL) {
        v4 = *(uint32_u *)(a1->f0x10_64 + 8);
    } else {
        v4 = (v3->f0xa_32 & 0x7fffff) * 3;
    }
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    if (v2->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v2)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12618) = v256(0, 0, 0, 0);
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 0;
    sub_144f54050(v2, v4, ((void *)(a2)), 0);
    v1 = v2->f0x12198_64;
    if ((*(uint32_u *)v1 & 0xc000000) != 0) {
        return v1;
    }
    v1 = sub_144e88f60(v2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v5 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v5 & 0xe000000) != 0x2000000) {
        sub_140037a50(v5, 0, 1);
    }
    return ((uint64_t)(sub_140056cb0(v2, __noarg, __noarg)));
}
