#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b84450.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/network/network_140d37880.h"
#include "americas/src/sub_story/game/animation/animation_1417f3180.h"
#include "americas/src/sub_story/game/task/ai_143c409a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e1640 *class_1466e1640::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466e1640_vtbl *)((void *)&g_1466e1640));
    sub_14062a290(((struct class_146712db0 *)(this)));
    sub_1417f3180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
