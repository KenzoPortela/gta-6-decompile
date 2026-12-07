#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af5e70.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1446152c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/frontend/frontend_145803650.h"
#include "americas/src/sub_story/game/network/network_145af6060.h"
#include "americas/src/sub_story/game/network/network_145af6070.h"
#include "americas/src/sub_story/game/network/network_145af6090.h"
#include "americas/src/sub_story/game/network/network_145af60b0.h"
#include "americas/src/sub_story/game/network/network_145af60d0.h"
#include "americas/src/sub_story/game/network/network_145af6100.h"

void sub_145af5e70(uint64_t a1, struct class_146641eb8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641eb8 *)(a2))->ctor(); return;
}

struct class_146641eb8 *class_146641eb8::ctor()
{
    v256_t v1, v2, v3, v4;

    ((struct class_146641b80 *)((struct class_146641b80 *)this))->ctor();
    v1 = *(v256_t *)&g_14617ee80;
    this->vt = ((struct class_146641eb8_vtbl *)((void *)&g_146641eb8));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    this->f0x48_64 = 0x3e841a00000;
    this->f0x50_64 = 0x42b4000042b40000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x7d041200000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3e8000003e8;
    this->f0x68_32 = 0x40400000;
    *(uint64_u *)(((char *)((void *)this)) + 108) = 0x2bc000003e8;
    *(uint64_u *)(((char *)((void *)this)) + 116) = 0x3e8000003e8;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x90_32 = 250;
    this->f0x94_64 = 0x4190000042b40000;
    this->f0x9c_32 = 0x42b40000;
    *(v256_u *)(((char *)((void *)this)) + 160) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x25800000190;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x7d0000005dc;
    this->f0xd0_64 = 0x400000003d4ccccd;
    sub_145af6090(((char *)((void *)this)) + 216);
    v2 = *(v256_t *)&g_14617eec0;
    v3 = *(v256_t *)&g_14617eee0;
    v4 = *(v256_t *)&g_14617ef20;
    this->f0xf0_8 = 1;
    this->f0xf4_64 = 0x200000000;
    this->f0xfc_32 = 2;
    *(v256_u *)(((char *)((void *)this)) + 256) = v2;
    *(v256_u *)(((char *)((void *)this)) + 288) = v3;
    this->f0x140_32 = 0x42960000;
    *(uint64_u *)(((char *)((void *)this)) + 324) = 0x32000000190;
    *(uint64_u *)(((char *)((void *)this)) + 332) = 0x3e8000003e8;
    this->f0x154_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 344) = v4;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x404000003f666666;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0x40000000c0400000;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0x29b0000029b;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0;
    this->f0x198_64 = 0x42b20000c2b20000;
    this->f0x1a0_8 = 0;
    this->f0x1a4_32 = 7500;
    sub_145af6100(((struct s_145af6100_0 *)(((char *)((void *)this)) + 424)));
    sub_145af60b0(((struct s_1419f1620_32 *)(((char *)((void *)this)) + 472)));
    sub_145af6070(((struct s_140003340_34 *)(((char *)((void *)this)) + 516)));
    this->f0x218_64 = 0;
    this->f0x220_32 = 0;
    sub_145af6060(((char *)((void *)this)) + 552);
    sub_145af60d0(((char *)((void *)this)) + 556);
    return this;
}
