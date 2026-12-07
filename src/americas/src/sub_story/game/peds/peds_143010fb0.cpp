#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143010fb0.h"
#include "americas/src/sub_story/game/peds/peds_143010f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b8d30 *class_1463b8d30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463b8d30_vtbl *)((void *)&g_1463b8d30));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
