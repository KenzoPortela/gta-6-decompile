#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14341c010.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/task/ai_143416730.h"
#include "americas/src/sub_story/game/task/ai_143bb9ce0.h"

void sub_14341c010(uint64_t a1, struct s_14341c010_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341c960(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341c8b0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_14341c090(uint64_t a1, struct s_14341c090_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341c740(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341c690(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_14341c110(uint64_t a1, struct s_14341c110_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341c520(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341c470(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_14341c190(uint64_t a1, struct s_14341c190_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341c2c0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341c210(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_14341c210(uint64_t a1, uint8_t a2, struct s_14341c210_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341c210_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341c210_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341c410(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341c2c0(uint64_t a1, uint8_t a2, struct s_14341c2c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341c2c0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341c2c0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341c370(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341c370(struct s_14341c370_0 *a1, uint8_t a2, struct s_14341c370_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143416fc0(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341c3d0(void *a1, uint32_t a2)
{
    sub_143bbfc30(((struct s_143bbfc30_0 *)(((char *)(a1)) + 264)), a2); return;
}

void sub_14341c3e0(struct s_14341c3e0_0 *a1)
{
    ((struct class_14639fcd0 *)((struct class_14639fcd0 *)((uint64_t)a1 + 264)))->vf2();
    a1->f0x4_32 = 0;
    return;
}

void sub_14341c410(struct s_14341c410_0 *a1, uint8_t a2, struct s_14341c410_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143417c90(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341c470(uint64_t a1, uint8_t a2, struct s_14341c470_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341c470_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341c470_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341c630(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341c520(uint64_t a1, uint8_t a2, struct s_14341c520_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341c520_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341c520_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341c5d0(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341c5d0(struct s_14341c5d0_0 *a1, uint8_t a2, struct s_14341c5d0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143417ff0(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341c630(struct s_14341c630_0 *a1, uint8_t a2, struct s_14341c630_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_1434185d0(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341c690(uint64_t a1, uint8_t a2, struct s_14341c690_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341c690_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341c690_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341c850(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341c740(uint64_t a1, uint8_t a2, struct s_14341c740_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341c740_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341c740_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341c7f0(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341c7f0(struct s_14341c7f0_0 *a1, uint8_t a2, struct s_14341c7f0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143418940(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341c850(struct s_14341c850_0 *a1, uint8_t a2, struct s_14341c850_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143418f20(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341c8b0(uint64_t a1, uint8_t a2, struct s_14341c8b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341c8b0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341c8b0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341ca70(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341c960(uint64_t a1, uint8_t a2, struct s_14341c960_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341c960_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341c960_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341ca10(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341ca10(struct s_14341ca10_0 *a1, uint8_t a2, struct s_14341ca10_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143419290(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341ca70(struct s_14341ca70_0 *a1, uint8_t a2, struct s_14341ca70_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_1434198f0(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}
