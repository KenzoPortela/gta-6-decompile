#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459493c0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/task/ai_141ac2ab0.h"
#include "americas/src/sub_story/game/physics/physics_141c71620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650a270 *class_14650a270::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 208);
    }
    return this;
}

void class_14650a270::dtor()
{
    this->vt = (void *)&g_14650a270;
    this->vf4();
    sub_141c71620((void *)this + 112);
    ((struct class_146509f00 *)((struct class_146509f00 *)this))->ctor(); return;
}
