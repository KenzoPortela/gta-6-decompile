#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a1660.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/script/script_143648d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483990 *class_146483990::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146483990_vtbl *)((void *)&g_146483990));
    sub_14055dec0(((void *)(this->f0x30_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
