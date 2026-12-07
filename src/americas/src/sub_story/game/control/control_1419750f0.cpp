#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1419750f0.h"
#include "americas/src/sub_story/game/stats/stats_1418be790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463feb90 *class_1463feb90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1463feb90::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463feb90_vtbl *)((void *)&g_1463feb90));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
