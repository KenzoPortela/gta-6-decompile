#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142219b60.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_141cf0d60.h"
#include "americas/src/sub_story/game/system/system_141d14170.h"

struct class_1465f5420 *class_1465f5420::ctor(uint64_t a2, uint64_t a3, uint32_t a4)
{
    ((struct class_146187fe0 *)((struct class_146187fe0 *)this))->ctor(a3, a4);
    this->vt = ((struct class_1465f5420_vtbl *)((void *)&g_1465f5420));
    sub_141cf0d60(((struct s_141cf0d60_0 *)(((char *)((void *)this)) + 4736)), this, a2);
    this->vt = ((struct class_1465f5420_vtbl *)((void *)&g_1465f5420));
    return this;
}
