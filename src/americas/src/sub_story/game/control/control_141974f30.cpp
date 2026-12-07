#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141974f30.h"
#include "americas/src/sub_story/game/task/ai_141732eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463fefa0 *class_1463fefa0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1463fefa0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463fefa0_vtbl *)((void *)&g_1463fefa0));
    this->f0x64_32 = 0;
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    return;
}
