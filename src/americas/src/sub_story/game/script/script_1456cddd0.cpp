#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1456cddd0.h"
#include "americas/src/sub_story/game/script/script_144c116c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466fdc30 *class_1466fdc30::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_1466fdc30_vtbl *)((void *)&g_1466fdc30));
    memset(((char *)((void *)this)) + 64, 0, 336);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
