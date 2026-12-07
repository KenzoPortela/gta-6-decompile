#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142966810.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f0fcb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146305830 *class_146305830::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146305830_vtbl *)((void *)&g_146305830));
    this->f0x60_64 = (uint64_t)&g_1461f6a70;
    this->f0x90_64 = 2;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224, &g_1461f6a70);
    }
    return this;
}
