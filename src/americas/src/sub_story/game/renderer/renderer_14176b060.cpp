#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b060.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b0a0.h"

struct class_146196a10 *class_146196a10::ctor(uint32_t a2, uint8_t a3)
{
    ((struct class_146196cb0 *)((struct class_146196cb0 *)this))->ctor(a2);
    this->vt = ((struct class_146196a10_vtbl *)((void *)&g_146196a10));
    this->f0x18_32 = 0x5dc0096;
    this->f0x1c_8 = a3;
    this->f0x1d_16 = 0;
    this->f0x1f_8 = 0;
    return this;
}
