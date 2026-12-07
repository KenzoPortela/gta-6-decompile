#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d407a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/text/text_1458cc160.h"

struct class_1463d8e80 *class_1463d8e80::ctor(struct s_140f31930_1 *a2)
{
    v256_t v1;

    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(a2);
    v1 = *(v256_u *)&g_1463d8ea0;
    this->vt = ((struct class_1463d8e80_vtbl *)((void *)&g_1463d8e80));
    this->f0x18_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 32) = v1;
    *(v256_u *)(((char *)((void *)this)) + 48) = *(v256_u *)&g_1463d8eb0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f800000;
    this->f0xb0_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xd0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 140) = v256(0, 0, 0, 0);
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    return this;
}
