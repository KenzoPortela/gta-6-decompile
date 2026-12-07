#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1445203f0.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/system/system_14451dc10.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073c0.h"

struct class_1466260b0 *class_1466260b0::ctor(uint64_t a2)
{
    ((struct class_146625f70 *)((struct class_146625f70 *)this))->ctor();
    this->vt = ((struct class_1466260b0_vtbl *)((void *)&g_1466260b0));
    this->f0x18_64 = a2;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0xffffffff;
    return this;
}
