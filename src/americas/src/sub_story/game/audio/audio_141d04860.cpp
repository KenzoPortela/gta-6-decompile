#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d04860.h"

struct class_1465cf670 *class_1465cf670::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cf670_vtbl *)((void *)&g_1465cf670));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f52415700000000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xbf80000000000001;
    this->f0x20_64 = 0x461c3c00d0d0d284;
    this->f0x28_32 = 0xbed2e874;
    return this;
}
