#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8ac0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/script/script_1436434d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483d60 *class_146483d60::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146483d60_vtbl *)((void *)&g_146483d60));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
