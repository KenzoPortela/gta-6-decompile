#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142fcf080.h"
#include "americas/src/sub_story/game/animation/animation_1410ff680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4528 *class_1463b4528::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1463b4528::dtor()
{
    void *v1;

    this->vt = ((struct class_1463b4528_vtbl *)((void *)&g_1463b4528));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
