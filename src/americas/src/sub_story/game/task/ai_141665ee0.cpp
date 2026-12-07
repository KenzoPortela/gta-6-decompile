#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141665ee0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/network/network_1414eca10.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457953e0.h"

struct s_141665ee0_0 *sub_141665ee0(struct s_141665ee0_0 *a1)
{
    uint64_t v1, v4, v6;
    void *v2, *v5;
    uint32_t v3;
    uint8_t v7;

    a1->f0xc_32 = 0;
    a1->f0x4_64 = 0;
    a1->f0x0_32 = 254;
    a1->f0x408_32 = 10;
    v1 = 1040;
    do {
        ((struct class_146535170 *)((struct class_146535170 *)((uint64_t)a1 + v1)))->ctor();
        v1 = v1 + 4960;
    } while (v1 != 0x133d50);
    *(uint64_u *)((uint64_t)a1 + 0x133d50) = 254;
    *(uint64_u *)((uint64_t)a1 + 0x133e58) = 254;
    *(uint64_u *)((uint64_t)a1 + 0x133f68) = 127;
    *(uint64_u *)((uint64_t)a1 + 0x133f60) = 0xffffffff00000000;
    *(uint32_u *)((uint64_t)a1 + 0x133f70) = 0;
    *(uint32_u *)((uint64_t)a1 + 0x133f7c) = 1000;
    *(uint64_u *)((uint64_t)a1 + 0x133f88) = 127;
    *(uint64_u *)((uint64_t)a1 + 0x133f80) = 0xffffffff00000000;
    *(uint32_u *)((uint64_t)a1 + 0x133f90) = 0;
    *(uint32_u *)((uint64_t)a1 + 0x133f9c) = 1000;
    sub_1457956a0();
    v2 = (void *)((uint64_t)a1 + 0x133e5c);
    v3 = *(uint32_u *)v2;
    v4 = 0;
    v5 = ((char *)((void *)a1)) + 5994;
    for (;;) {
        *(uint8_t *)((uint64_t)a1 + (uint32_t)(v3 + v4) + 0x133e60) = v4;
        v6 = v4 + 1;
        v7 = atomic_cas8((uint64_t)v5, 0, 1);
        if (v4 != 253) {
            v4 = v6;
            v5 = ((char *)(v5)) + 4960;
        } else {
            break;
        }
    }
    *(uint32_u *)v2 = v3 + (uint32_t)v6;
    return a1;
}

struct class_146535170 *class_146535170::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_146535170_vtbl *)((void *)&g_146535170));
    sub_141666080(((struct s_1414ecd20_0 *)(((char *)((void *)this)) + 16)));
    sub_1416660a0(((struct s_140826660_1 *)(((char *)((void *)this)) + 4608)));
    this->f0x12d0_64 = 8;
    sub_140438820(((char *)((void *)this)) + 4888);
    sub_140438820(((char *)((void *)this)) + 4904);
    this->f0x1340_64 = 127;
    this->f0x1338_64 = 0xffffffff00000000;
    this->f0x1348_32 = 0;
    this->f0x1354_64 = 1000;
    this->f0x135c_16 = 0;
    return this;
}

struct s_1414ecd20_0 *sub_141666080(struct s_1414ecd20_0 *a1)
{
    sub_1416660d0(((struct s_1414ecd40_0 *)(a1)));
    sub_1414ecd20(a1, 0);
    return a1;
}

struct s_1416660a0_0 *sub_1416660a0(struct s_1416660a0_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x70_32 = 0x1ffff;
    sub_1414ece80(a1, 0);
    return a1;
}

struct s_1416660d0_0 *sub_1416660d0(struct s_1416660d0_0 *a1)
{
    a1->f0x0_64 = 100;
    a1->f0xfa8_64 = 100;
    *(v256_u *)(((char *)((void *)a1)) + 4416) = v256(0, 0, 0, 0);
    sub_144ff6bf0(((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 4480)));
    sub_144ff6bf0(((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 4520)));
    sub_1414ecd40(a1, 0);
    return a1;
}
