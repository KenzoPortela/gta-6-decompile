#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a2e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658ff80 *class_14658ff80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14658ff80_vtbl *)((void *)&g_14658ff80));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
