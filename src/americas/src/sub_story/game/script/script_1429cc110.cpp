#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429cc110.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/script/script_141fbace0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ae580 *class_1463ae580::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463ae580_vtbl *)((void *)&g_1463ae580));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
