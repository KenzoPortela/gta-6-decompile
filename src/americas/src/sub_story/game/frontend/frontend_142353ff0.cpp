#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142353ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_142353d80.h"
#include "americas/src/sub_story/game/scene/scene_142353fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bc650 *class_1461bc650::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bc650_vtbl *)((void *)&g_1461bc650));
    sub_142353fc0(((struct class_1461b2890 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
