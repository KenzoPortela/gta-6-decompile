#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142036280.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/scene/scene_141849070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146472610 *class_146472610::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146472610_vtbl *)((void *)&g_146472610));
    sub_141153750(((struct s_141153750_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
