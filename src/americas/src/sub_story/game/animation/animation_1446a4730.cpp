#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1446a4730.h"
#include "americas/src/sub_story/game/animation/animation_141db7490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146663070 *class_146663070::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146663070_vtbl *)((void *)&g_146663070));
    sub_141db7490(((struct s_141db7490_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
