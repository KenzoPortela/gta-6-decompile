#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c54150.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146711978 *class_146711978::deleting_dtor(uint64_t a2)
{
    void *v1;

    this->vt = ((struct class_146711978_vtbl *)((void *)&g_146711978));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (uint32_t)this->f0x10_8 ^ 1);
        this->f0x8_64 = 0;
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
