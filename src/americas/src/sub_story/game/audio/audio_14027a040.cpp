#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14027a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/control/control_141827630.h"

struct class_1462e3fe0 *class_1462e3fe0::ctor(uint8_t a2, uint32_t a3)
{
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1462e3fe0_vtbl *)((void *)&g_1462e3fe0));
    this->f0x9a_16 = 6;
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf40(0, 0, 0);
    this->f0x36_8 = this->f0x36_8 | 2;
    return this;
}
