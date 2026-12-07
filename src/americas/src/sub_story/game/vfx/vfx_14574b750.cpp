#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b750.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"

struct class_1461d8520 *class_1461d8520::ctor()
{
    ((struct class_1461fecd0 *)((struct class_1461fecd0 *)this))->ctor();
    this->vt = ((struct class_1461d8520_vtbl *)((void *)&g_1461d8520));
    this->f0x30_32 = 0xffffffff;
    this->f0x34_64 = 0x3f8000003f800000;
    this->f0x3c_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
