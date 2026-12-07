#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14360f1a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14360f130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

struct class_146479540 *class_146479540::deleting_dtor(uint32_t a2)
{
    ((struct class_14647c7f0 *)((struct class_14647c7f0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
