#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd5e40.h"

struct class_1465cf790 *class_1465cf790::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cf790_vtbl *)((void *)&g_1465cf790));
    this->f0x20_32 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0xc210d54800000000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 1;
    return this;
}
