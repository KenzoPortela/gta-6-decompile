#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144128790.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/script/script_142988f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ab580 *class_1465ab580::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465ab580_vtbl *)((void *)&g_1465ab580));
    this->f0x8_64 = 2;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
