#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a6040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323dd0 *class_146323dd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_146323dd0::dtor()
{
    void *v1;

    this->vt = ((struct class_146323dd0_vtbl *)((void *)&g_146323dd0));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
