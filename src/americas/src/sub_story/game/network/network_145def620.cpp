#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145def620.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

struct class_1465b0eb0 *class_1465b0eb0::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465b0510 *)((struct class_1465b0510 *)this))->ctor(a2);
    this->vt = ((struct class_1465b0eb0_vtbl *)((void *)&g_1465b0eb0));
    this->f0x58_64 = 0;
    this->f0x60_64 = (uint64_t)a2;
    return this;
}
