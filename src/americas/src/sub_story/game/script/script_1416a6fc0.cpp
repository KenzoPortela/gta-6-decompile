#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a6fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323230 *class_146323230::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_146323230::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146323230_vtbl *)((void *)&g_146323230));
    v1 = this->f0x10_64;
    if (v1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32); return;
}
