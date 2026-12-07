#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a94c00.h"
#include "americas/src/sub_story/game/physics/physics_14010e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a04e0 *class_1465a04e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void class_1465a04e0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465a04e0_vtbl *)((void *)&g_1465a04e0));
    if (this->f0x4a2_16 != 0) {
        v1 = this->f0x498_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
