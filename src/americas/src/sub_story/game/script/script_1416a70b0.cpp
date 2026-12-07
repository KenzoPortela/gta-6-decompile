#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a70b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146380000 *class_146380000::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_146380000::dtor()
{
    void *v1;

    this->vt = ((struct class_146380000_vtbl *)((void *)&g_146380000));
    v1 = (void *)this->f0x58_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
