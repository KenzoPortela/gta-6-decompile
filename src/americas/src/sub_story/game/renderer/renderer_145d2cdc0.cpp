#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_1457447e0.h"

struct class_1463cc6e0 *class_1463cc6e0::ctor(void *a2)
{
    this->f0x8_64 = 0;
    this->f0x10_64 = (uint64_t)a2;
    this->vt = ((struct class_1463cc6e0_vtbl *)((void *)&g_1463cc6e0));
    this->f0x18_64 = 0x1ffff0001ffff;
    this->f0x20_32 = 0;
    sub_140438820(((char *)((void *)this)) + 40);
    this->f0x38_64 = 0;
    this->f0x40_8 = 0;
    return this;
}
