#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1417e1b00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/network/network_1417e1b50.h"

struct class_1463f9f10 *class_1463f9f10::ctor(void *a2)
{
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->ctor(14, 13);
    this->vt = ((struct class_1463f9f10_vtbl *)((void *)&g_1463f9f10));
    this->f0xe8_32 = 0;
    ((struct class_1465c0810 *)((struct class_1465c0810 *)this))->vf6(a2);
    this->f0x34_8 = this->f0x34_8 | 8;
    return this;
}
