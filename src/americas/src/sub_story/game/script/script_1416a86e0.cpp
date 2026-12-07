#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a86e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a8720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146536a90 *class_146536a90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146536a90_vtbl *)((void *)&g_146536a90));
    sub_1416a8720(((struct s_1416a8720_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
