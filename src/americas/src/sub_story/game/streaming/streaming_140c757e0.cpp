#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757a0.h"

struct class_1463b0720 *class_1463b0720::ctor()
{
    this->vt = ((struct class_1463b0720_vtbl *)((void *)&g_1463b0720));
    this->f0x8_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 12) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0xee71772300000000;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x54_8 = 0;
    this->f0x3c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 28) = v256(0, 0, 0, 0);
    return this;
}
