#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141c02a50.h"

struct class_1465cd1a0 *class_1465cd1a0::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617b3a0;
    this->vt = ((struct class_1465cd1a0_vtbl *)((void *)&g_1465cd1a0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v1;
    this->f0x28_32 = 0x95deb802;
    return this;
}
