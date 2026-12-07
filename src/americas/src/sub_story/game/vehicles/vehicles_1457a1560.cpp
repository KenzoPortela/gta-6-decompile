#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a1560.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fb6d0.h"
#include "americas/src/sub_story/game/script/script_1436454c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a74e0.h"

struct class_146483cd0 *class_146483cd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146483cd0_vtbl *)((void *)&g_146483cd0));
    sub_1457a74e0(((struct s_1414e7900_1 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
