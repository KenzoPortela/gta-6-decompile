#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142c24f50.h"
#include "americas/src/sub_story/game/network/network_141a42c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463472f0 *class_1463472f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1463472f0::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1463472f0_vtbl *)((void *)&g_1463472f0));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
