#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459744b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"

struct class_14669bcd0 *class_14669bcd0::deleting_dtor(uint32_t a2)
{
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 704);
    }
    return this;
}
