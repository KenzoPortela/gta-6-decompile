#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0e630.h"

struct class_1465c9970 *class_1465c9970::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617b6a0;
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9970_vtbl *)((void *)&g_1465c9970));
    *(v256_u *)(((char *)((void *)this)) + 16) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0xe632359e7f48fa4b;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0xd3d1ca686741b5e1;
    this->f0x40_64 = 0xe68913faead44cfd;
    return this;
}
