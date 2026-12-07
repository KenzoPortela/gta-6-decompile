#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f6f50.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/task/ai_141ac2ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650a060 *class_14650a060::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_14650a060::dtor()
{
    this->vt = ((struct class_14650a060_vtbl *)((void *)&g_14650a060));
    this->vf4();
    this->f0x70_64 = 4;
    ((struct class_146509f00 *)((struct class_146509f00 *)this))->ctor(); return;
}
