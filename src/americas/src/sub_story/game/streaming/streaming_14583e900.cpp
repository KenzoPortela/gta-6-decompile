#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e900.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647ab10 *class_14647ab10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void class_14647ab10::dtor()
{
    void *v1;

    this->vt = ((struct class_14647ab10_vtbl *)((void *)&g_14647ab10));
    if (this->f0xdd_8 == 1) {
        v1 = (void *)this->f0xf0_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}
