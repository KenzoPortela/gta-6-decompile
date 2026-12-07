#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142352290.h"
#include "americas/src/sub_story/game/animation/animation_142351ff0.h"
#include "americas/src/sub_story/game/scene/scene_142352220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bc950 *class_1461bc950::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1461bc950;
    sub_142352220((void *)this + 24);
    if (a2 != 0) {
        sub_144d9c130(this, 224);
    }
    return this;
}
