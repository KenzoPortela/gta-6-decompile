#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1457a7000.h"
#include "americas/src/sub_story/game/network/network_141d29ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144614fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146648328 *class_146648328::deleting_dtor(uint64_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_146648328_vtbl *)((void *)&g_146648328));
    v1 = this->f0x2a_16;
    if (v1 != 0) {
        sub_141d29ab0(((void *)(this->f0x20_64)), v1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
