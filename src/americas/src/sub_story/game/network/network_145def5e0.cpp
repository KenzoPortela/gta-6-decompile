#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145def5e0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

struct class_1465b0e00 *class_1465b0e00::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465b0510 *)((struct class_1465b0510 *)this))->ctor(a2);
    this->vt = ((struct class_1465b0e00_vtbl *)((void *)&g_1465b0e00));
    this->f0x58_64 = (uint64_t)a2;
    this->f0x68_16 = 0;
    this->f0x6a_8 = 0;
    return this;
}
