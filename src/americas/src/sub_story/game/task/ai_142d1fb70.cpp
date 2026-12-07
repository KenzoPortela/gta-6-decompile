#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1fb70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463710b0 *class_1463710b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463710b0_vtbl *)((void *)&g_1463710b0));
    this->f0x60_64 = (uint64_t)&g_1461f6a70;
    this->f0x90_64 = 6;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64, &g_1461f6a70);
    }
    return this;
}
