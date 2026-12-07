#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b84940.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"

void sub_145b84940(uint64_t a1, struct class_14659d760 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14659d760 *)(a2))->ctor(); return;
}

struct class_14659d760 *class_14659d760::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->vt = ((struct class_14659d760_vtbl *)((void *)&g_14659d760));
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0xff7fffffff7fffff;
    this->f0x148_64 = 0;
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    this->f0x143_32 = 0;
    this->f0x140_32 = 0;
    this->f0x160_64 = 0x3f8000003f800000;
    this->f0x168_32 = 0;
    this->f0x16c_16 = 0;
    return this;
}
