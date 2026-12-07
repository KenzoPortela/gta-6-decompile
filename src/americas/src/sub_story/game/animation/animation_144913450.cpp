#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144913450.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"

struct class_146697d70 *class_146697d70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 416);
    }
    return this;
}
