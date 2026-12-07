#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144209a20.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_141b444f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465bbf80 *class_1465bbf80::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bbf80_vtbl *)((void *)&g_1465bc000));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
