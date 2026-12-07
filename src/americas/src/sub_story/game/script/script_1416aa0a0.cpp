#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416aa0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632ba78 *class_14632ba78::deleting_dtor(uint64_t a2)
{
    void *v1;

    this->vt = ((struct class_14632ba78_vtbl *)((void *)&g_14632ba78));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
