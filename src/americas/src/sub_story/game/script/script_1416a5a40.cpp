#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a5a40.h"
#include "americas/src/sub_story/game/script/script_1416a5980.h"
#include "americas/src/sub_story/game/script/script_1416a59f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323ef0 *class_146323ef0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_146323ef0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146323ef0_vtbl *)((void *)&g_146323ef0));
    v1 = this->f0x40_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    ((struct class_146323eb0 *)((struct class_146323eb0 *)this))->dtor(); return;
}
