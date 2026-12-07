#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455e2fbc.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct type_info *type_info::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct type_info_vtbl *)((void *)&vtable_type_info));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
