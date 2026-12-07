#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142f0da70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_141fe8c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463abbc0 *class_1463abbc0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463abbc0_vtbl *)((void *)&g_1463abbc0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
