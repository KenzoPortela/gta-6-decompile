#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1fe50.h"
#include "americas/src/sub_story/game/peds/peds_141d8e0e0.h"

struct class_1463e2580 *class_1463e2580::ctor()
{
    this->vt = ((struct class_1463e2580_vtbl *)((void *)&g_1463e2580));
    this->f0x8_64 = 0xffffffff00000000;
    this->f0x10_8 = 255;
    this->f0x14_64 = 0xff000000;
    this->f0x1c_32 = 0;
    this->f0x20_64 = 0xffffffffffffffff;
    this->f0x27_64 = 0xffffffffffffffff;
    this->f0x30_64 = 0xffffffffffffffff;
    this->f0x37_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0xff929981ff929981;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0xff929981ff929981;
    this->f0x50_64 = 0xff929981ff929981;
    return this;
}
