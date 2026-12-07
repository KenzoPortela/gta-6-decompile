#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f6800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145d57400.h"

struct class_146400e40 *class_146400e40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_146400e40::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146400e40_vtbl *)((void *)&g_146400e40));
    this->sub_145d57400();
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
