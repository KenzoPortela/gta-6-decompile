#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a07c20.h"
#include "americas/src/sub_story/game/peds/peds_141a07bf0.h"

struct class_14638be60 *class_14638be60::ctor()
{
    v256_t v1;

    this->vt = ((struct class_14638be60_vtbl *)((void *)&g_14638be60));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0xbf8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3dcccccdbf800000;
    this->f0x18_64 = 0x3f80000040a00000;
    this->f0x20_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0x3f8000003e4ccccd;
    v1 = *(v256_t *)&g_146168900;
    this->f0x34_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x41f0000040a00000;
    this->f0x48_64 = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 80) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x340000003a83126f;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x41f000003f19999a;
    this->f0x80_8 = 1;
    return this;
}
