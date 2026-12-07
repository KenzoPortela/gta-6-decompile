#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db2350.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_142098680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14654db70 *class_14654db70::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14654db70_vtbl *)((void *)&g_14654dc10));
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
