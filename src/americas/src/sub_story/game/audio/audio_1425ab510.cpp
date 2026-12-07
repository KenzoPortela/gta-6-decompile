#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ab510.h"
#include "americas/src/sub_story/game/task/ai_140f160e0.h"

struct class_1461fed48 *class_1461fed48::ctor()
{
    this->f0x8_32 = 0xffffffff;
    this->vt = ((struct class_1461fed48_vtbl *)((void *)&g_1461fed48));
    this->f0x20_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
