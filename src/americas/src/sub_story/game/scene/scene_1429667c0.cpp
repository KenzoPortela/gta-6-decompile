#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429667c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f6a70 *class_1461f6a70::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_1461f6a70_vtbl *)((void *)&g_1461f6a70));
    this->f0x30_64 = 2;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
