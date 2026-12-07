#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2faf0.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/script/script_1416a9a80.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2fbd0.h"

struct class_146559500 *class_146559500::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_146179620;
    this->vt = ((struct class_146559500_vtbl *)((void *)&g_146559500));
    this->f0x8_64 = (uint64_t)&g_14671a010;
    this->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x42c800003dcccccd;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3c23d70a3f800000;
    this->f0x38_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 60) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x4c_32 = 0x3f000000;
    this->f0x90_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v1;
    this->f0xb8_64 = 0x3f2666663f800000;
    this->f0xc0_8 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0;
    sub_145a2fbd0(((struct s_145a2fbd0_0 *)(((char *)((void *)this)) + 216)));
    sub_145a2fbb0(((char *)((void *)this)) + 316);
    return this;
}
