#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef7e0.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cc700 *class_1463cc700::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463cc700_vtbl *)((void *)&g_1463cc700));
    this->f0xb0_64 = 35;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
