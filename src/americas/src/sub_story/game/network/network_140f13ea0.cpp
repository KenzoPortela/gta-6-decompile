#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140f13ea0.h"
#include "americas/src/sub_story/game/network/network_140ee2010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146550380 *class_146550380::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_146550380::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146550380_vtbl *)((void *)&g_146550380));
    sub_140ee20a0(this);
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}
