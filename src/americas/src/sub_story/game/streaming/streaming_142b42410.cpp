#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42410.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42790.h"
#include "americas/src/sub_story/game/streaming/streaming_142b427b0.h"
#include "americas/src/sub_story/game/task/ai_143629420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b424e0_0 *sub_142b42410(void)
{
    struct s_142b424e0_0 *v1;

    v1 = (struct s_142b424e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(744, 8);
    if (v1 != NULL) {
        sub_142b424e0(v1);
    }
    return v1;
}

void sub_142b42440(uint64_t a1, struct s_142b424e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b424e0(a2); return;
}

void sub_142b42450(uint64_t a1, struct s_142b42450_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    ((struct class_14647ae90 *)((struct class_14647ae90 *)((uint64_t)a2 + 528)))->dtor();
    if (a2->f0x202_16 != 0) {
        v1 = a2->f0x1f8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x1d2_16 != 0) {
        v2 = a2->f0x1c8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x192_16 != 0) {
        v3 = a2->f0x188_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2->f0x14a_16 != 0) {
        v4 = a2->f0x140_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

struct s_142b424e0_0 *sub_142b424e0(struct s_142b424e0_0 *a1)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_1461658e0;
    a1->f0x0_64 = 0x100000001000000;
    a1->f0x8_32 = 0x1000100;
    a1->f0xc_16 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v1;
    v2 = *(v256_t *)&g_146165900;
    a1->f0x30_32 = 0x3f933333;
    a1->f0x34_8 = 0;
    a1->f0x38_32 = 0x3f490fd8;
    a1->f0x4c_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 112) = *(v256_t *)&g_146165920;
    a1->f0xa0_8 = 0;
    a1->f0xa4_64 = 0x3f19999a3f333333;
    a1->f0xac_8 = 1;
    a1->f0xb0_64 = 0x3e8000003e800000;
    a1->f0xb8_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 188) = 0x3fc000003f400000;
    *(uint64_u *)(((char *)((void *)a1)) + 196) = 0x3f40000040000000;
    a1->f0xcc_64 = 0x3ee666663f800000;
    a1->f0xd4_8 = 1;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    a1->f0x118_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 216) = v256(0, 0, 0, 0);
    a1->f0x138_8 = 1;
    sub_142b42790(((struct s_140003340_34 *)(((char *)((void *)a1)) + 340)));
    sub_142b42790(((struct s_140003340_34 *)(((char *)((void *)a1)) + 360)));
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0;
    a1->f0x180_8 = 1;
    sub_142b42790(((struct s_140003340_34 *)(((char *)((void *)a1)) + 408)));
    sub_142b42790(((struct s_140003340_34 *)(((char *)((void *)a1)) + 428)));
    a1->f0x1c8_64 = 0;
    a1->f0x1d0_32 = 0;
    a1->f0x1c0_8 = 1;
    sub_142b42790(((struct s_140003340_34 *)(((char *)((void *)a1)) + 472)));
    a1->f0x1f8_64 = 0;
    a1->f0x200_32 = 0;
    a1->f0x1f0_8 = 1;
    ((struct class_1463334d0 *)((struct class_1463334d0 *)((uint64_t)a1 + 528)))->ctor();
    v3 = *(v256_t *)&g_146165980;
    *(uint64_u *)(((char *)((void *)a1)) + 576) = 0x3f6666663d4ccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 584) = 0x3f4000003f666666;
    a1->f0x250_64 = 0x10101013f59999a;
    a1->f0x258_32 = 0x1000000;
    a1->f0x25c_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 608) = v3;
    a1->f0x280_64 = 0x3e8000003f000000;
    a1->f0x288_32 = 0x3f400000;
    sub_1407cc710(((char *)((void *)a1)) + 652);
    sub_1407cc710(((char *)((void *)a1)) + 660);
    sub_1407cc710(((char *)((void *)a1)) + 668);
    sub_1407cc710(((char *)((void *)a1)) + 676);
    sub_1407cc710(((char *)((void *)a1)) + 684);
    *(v256_u *)(((char *)((void *)a1)) + 692) = *(v256_t *)&g_1461659a0;
    a1->f0x2d4_64 = 0xbe99999a3e99999a;
    a1->f0x2dc_32 = 0x3d4ccccd;
    a1->f0x2e0_8 = 1;
    a1->f0x2e4_32 = 0x3e4ccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 60) = 0x3e7c537f94c76811;
    *(uint64_u *)(((char *)((void *)a1)) + 68) = 0xc67606f509b35a3c;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0xec2f71e1235be9eb;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0xec2f71e1dff6f2e6;
    *(uint64_u *)(((char *)((void *)a1)) + 288) = 0xae9eb83da8f5f53;
    *(uint64_u *)(((char *)((void *)a1)) + 296) = 0xb9933991b01e2f36;
    a1->f0x130_64 = 0xd12251ffacc32473;
    a1->f0x150_32 = 0xb01e2f36;
    a1->f0x208_64 = 0x9b600b1d9b600b1d;
    return a1;
}
