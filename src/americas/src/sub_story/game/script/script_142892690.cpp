#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142892690.h"
#include "americas/src/sub_story/game/script/script_142892640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a78c0 *class_1463a78c0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1463a78c0_vtbl *)((void *)&g_1463a78c0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
