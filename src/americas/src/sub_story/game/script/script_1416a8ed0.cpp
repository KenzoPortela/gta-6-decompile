#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1412ab590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c530 *class_14655c530::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655c530_vtbl *)((void *)&g_14655c530));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
