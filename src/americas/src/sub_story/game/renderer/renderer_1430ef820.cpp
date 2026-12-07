#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef820.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cc720 *class_1463cc720::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463cc720_vtbl *)((void *)&g_1463cc720));
    this->f0x30_64 = 35;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
