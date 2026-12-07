#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b5f40.h"
#include "americas/src/sub_story/game/audio/audio_144619450.h"
#include "americas/src/sub_story/game/audio/audio_1446194c0.h"
#include "americas/src/sub_story/game/audio/audio_1458b6090.h"
#include "americas/src/sub_story/game/audio/audio_1458b60a0.h"
#include "americas/src/sub_story/game/audio/audio_1458b60c0.h"

void sub_1458b5f40(uint64_t a1, struct class_1466405f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466405f0 *)(a2))->ctor(); return;
}

struct class_1466405f0 *class_1466405f0::ctor()
{
    v256_t v1;

    ((struct class_1466405d0 *)((struct class_1466405d0 *)this))->ctor();
    this->vt = ((struct class_1466405f0_vtbl *)((void *)&g_1466405f0));
    this->f0x38_32 = 0x3dcccccd;
    sub_1458b6090(((char *)((void *)this)) + 60);
    sub_1458b6090(((char *)((void *)this)) + 76);
    sub_1458b6090(((char *)((void *)this)) + 92);
    sub_1458b6090(((char *)((void *)this)) + 108);
    sub_1458b6090(((char *)((void *)this)) + 124);
    sub_1458b6090(((char *)((void *)this)) + 140);
    sub_1458b6090(((char *)((void *)this)) + 156);
    sub_1458b6090(((char *)((void *)this)) + 172);
    v1 = *(v256_t *)&g_14617f240;
    this->f0xbc_64 = 0;
    this->f0xc4_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 200) = v1;
    this->f0xe8_64 = 0x4040000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3f000000;
    sub_1458b60a0(((struct s_14002dec0_2 *)(((char *)((void *)this)) + 256)));
    *(uint64_u *)(((char *)((void *)this)) + 292) = 0x4040000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 300) = 0x4040000040400000;
    this->f0x134_64 = 0x12c40400000;
    *(uint64_u *)(((char *)((void *)this)) + 316) = 0x3dcccccd40a00000;
    *(uint64_u *)(((char *)((void *)this)) + 324) = 0x3f8000003f000000;
    this->f0x14c_32 = 0x3f59999a;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x3e8000000fa;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0x3e8000001f4;
    this->f0x160_64 = 0x3e8000001f4;
    this->f0x168_32 = 500;
    return this;
}
