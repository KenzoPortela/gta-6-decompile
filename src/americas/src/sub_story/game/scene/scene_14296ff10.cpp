#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296ff10.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140ca7990.h"
#include "americas/src/sub_story/game/peds/peds_140ca7ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146474e80 *class_146474e80::deleting_dtor(uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;

    this->vt = ((struct class_146474e80_vtbl *)((void *)&g_146474e80));
    v1 = this->f0x6a_16;
    if (v1 != 0) {
        sub_140ca7ad0(((void *)(this->f0x60_64)), v1);
        a2 = (uint32_t)a2;
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
