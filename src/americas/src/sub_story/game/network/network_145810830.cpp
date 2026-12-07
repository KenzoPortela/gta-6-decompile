#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145810830.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/network/network_141a4d1e0.h"
#include "americas/src/sub_story/game/audio/audio_1443ad450.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"

struct class_1465f48b0 *class_1465f48b0::ctor()
{
    ((struct class_1465f4800 *)((struct class_1465f4800 *)this))->ctor();
    this->vt = ((struct class_1465f48b0_vtbl *)((void *)&g_1465f48b0));
    this->f0x3ce20_64 = (uint64_t)&g_1465f4960;
    *(v256_u *)(((char *)((void *)this)) + 0x3ce28) = v256(0, 0, 0, 0);
    this->f0x3ce48_32 = 1;
    *(v256_u *)(((char *)((void *)this)) + 0x3ce50) = v256(0, 0, 0, 0);
    this->f0x3ce70_64 = 0;
    this->f0x3ce80_64 = 127;
    this->f0x3ce78_64 = 0xffffffff00000000;
    this->f0x3ce88_32 = 0;
    this->f0x3ce94_32 = 1000;
    this->f0x3ce98_8 = 0;
    this->f0x3ce99_8 = 1;
    this->f0x3cea0_64 = 0xffffffffffffffff;
    this->f0x3cea8_8 = 0;
    this->f0x3cea9_8 = 1;
    this->f0x3ceaa_8 = 0;
    this->f0x3ceb0_64 = 0xffffffffffffffff;
    this->f0x3ceb8_8 = 0;
    this->f0x3ceb9_8 = 1;
    this->f0x3ceba_8 = 0;
    this->f0x3cebb_8 = 0;
    this->f0x3cebc_8 = 1;
    this->f0x3cec0_64 = 0xffffffffffffffff;
    sub_1458109b0(((struct s_1458109b0_0 *)(((char *)((void *)this)) + 0x3ced0)));
    ((struct class_1465f4c00 *)((struct class_1465f4c00 *)((uint64_t)this + 0x3dd00)))->ctor();
    this->f0x3dd70_64 = 0;
    this->f0x3dd78_8 = 1;
    this->f0x3dd7c_64 = 0;
    this->f0x3dd84_16 = 0;
    return this;
}

struct class_1465f4c00 *class_1465f4c00::ctor()
{
    this->vt = ((struct class_1465f4c00_vtbl *)((void *)&g_1465f4c00));
    this->f0x68_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    this->f0x58_64 = 0;
    this->f0x18_64 = 0x200000001;
    this->f0x30_64 = 0;
    return this;
}

struct s_1458109b0_0 *sub_1458109b0(struct s_1458109b0_0 *a1)
{
    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    a1->f0x28_64 = 127;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x30_32 = 0;
    a1->f0x3c_64 = 1000;
    a1->f0x48_64 = 2;
    *(uint128_t *)(((char *)((void *)a1)) + 1264) = 0;
    a1->f0x4f8_32 = 2;
    a1->f0x510_64 = 2;
    a1->f0x528_64 = 2;
    a1->f0x5e0_64 = 2;
    a1->f0x5f8_64 = 2;
    a1->f0xe20_8 = 0;
    return a1;
}
