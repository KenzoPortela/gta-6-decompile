#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42e10.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42410.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43190.h"
#include "americas/src/sub_story/game/streaming/streaming_142b431b0.h"
#include "americas/src/sub_story/game/task/ai_143629420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b42ee0_0 *sub_142b42e10(void)
{
    struct s_142b42ee0_0 *v1;

    v1 = (struct s_142b42ee0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(808, 8);
    if (v1 != NULL) {
        sub_142b42ee0(v1);
    }
    return v1;
}

void sub_142b42e40(uint64_t a1, struct s_142b42ee0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b42ee0(a2); return;
}

void sub_142b42e50(uint64_t a1, struct s_142b42e60_0 *a2)
{
    sub_142b42e60(a2); return;
}

void sub_142b42e60(struct s_142b42e60_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = a1->f0x2e8_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x2e0_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    ((struct class_14647ae90 *)((struct class_14647ae90 *)((uint64_t)a1 + 752)))->dtor();
    if (a1->f0x2ea_16 != 0) {
        v5 = a1->f0x2e0_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

struct s_142b42ee0_0 *sub_142b42ee0(struct s_142b42ee0_0 *a1)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    a1->f0x0_16 = 256;
    a1->f0x2_32 = 0;
    a1->f0x6_16 = 0;
    a1->f0x8_64 = 0x3f0000003fc00000;
    a1->f0x10_32 = 0x3e23d70a;
    a1->f0x14_16 = 0;
    a1->f0x16_8 = 1;
    a1->f0x18_64 = 0x3f0000003dcccccd;
    sub_142b43190(((char *)((void *)a1)) + 32);
    v1 = *(v256_t *)&g_146165ae0;
    v2 = *(v256_t *)&g_146165b00;
    *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_t *)&g_146165aa0;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x3f0ccccd3f19999a;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f0000003ecccccd;
    a1->f0x80_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 132) = v1;
    a1->f0xa4_64 = 0x1f43f060419;
    *(v256_u *)(((char *)((void *)a1)) + 172) = v2;
    v3 = *(v256_t *)&g_146165b40;
    *(v256_u *)(((char *)((void *)a1)) + 204) = *(v256_t *)&g_146165b20;
    *(v256_u *)(((char *)((void *)a1)) + 236) = v3;
    a1->f0x10c_64 = 0x40a00000000003e8;
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 276)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 290)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 304)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 318)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 332)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 346)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 360)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 374)));
    *(uint64_u *)(((char *)((void *)a1)) + 388) = 0x3f19999a;
    *(uint64_u *)(((char *)((void *)a1)) + 396) = 0x3e99999a3e4ccccd;
    a1->f0x194_8 = 0;
    a1->f0x198_32 = 0x40000000;
    a1->f0x19c_8 = 0;
    a1->f0x1a0_32 = 0x40a00000;
    a1->f0x2e0_64 = 0;
    a1->f0x2e8_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 548) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 420) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 452) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 484) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 516) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 579) = v256(0, 0, 0, 0);
    a1->f0x2b8_8 = 0;
    a1->f0x2d8_8 = 1;
    ((struct class_1463335c0 *)((struct class_1463335c0 *)((uint64_t)a1 + 752)))->ctor();
    v4 = *(v256_t *)&g_146165b80;
    v5 = *(v256_t *)&g_146165ba0;
    v6 = *(v256_t *)&g_146165bc0;
    a1->f0x320_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 424) = v4;
    *(v256_u *)(((char *)((void *)a1)) + 456) = v5;
    *(v256_u *)(((char *)((void *)a1)) + 488) = v6;
    v7 = *(v256_t *)&g_146165c00;
    *(v256_u *)(((char *)((void *)a1)) + 520) = *(v256_t *)&g_146165be0;
    *(v256_u *)(((char *)((void *)a1)) + 552) = v7;
    *(uint64_u *)(((char *)((void *)a1)) + 584) = 0xe75df650e61dc582;
    *(uint64_u *)(((char *)((void *)a1)) + 592) = 0x930ca7f2b801a3af;
    v8 = *(v256_t *)&g_146165c40;
    v9 = *(v256_t *)&g_146165c60;
    a1->f0x258_64 = 0x2325a549d0964f55;
    *(v256_u *)(((char *)((void *)a1)) + 612) = v8;
    *(v256_u *)(((char *)((void *)a1)) + 644) = v9;
    *(uint64_u *)(((char *)((void *)a1)) + 676) = 0xfbc8d2b736c46271;
    *(uint64_u *)(((char *)((void *)a1)) + 684) = 0xf27ab9493c6e0d05;
    a1->f0x2b4_32 = 0x6d178493;
    *(uint64_u *)(((char *)((void *)a1)) + 700) = 0x4c59eee27cf31699;
    *(uint64_u *)(((char *)((void *)a1)) + 708) = 0x1d596ab6f1152bcf;
    a1->f0x2cc_64 = 0x15599eb0976f22f2;
    return a1;
}
