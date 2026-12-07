#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140810cc0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"

struct class_14652bd80 *class_14652bd80::ctor(uint64_t a2, uint64_t a3)
{
    this->vt = ((struct class_14652bd80_vtbl *)((void *)&g_14652bd80));
    this->f0x8_64 = a2;
    this->f0x10_64 = a3;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x4c_64 = 0x100000000;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x48_8 = 0;
    return this;
}
