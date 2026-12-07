#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14595fa70.h"
#include "americas/src/sub_story/game/peds/peds_141717090.h"
#include "americas/src/sub_story/game/peds/peds_141717170.h"
#include "americas/src/sub_story/game/streaming/streaming_143304cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eea30.h"

struct class_1463f1cf0 *class_1463f1cf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1463f1cf0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1463f1cf0_vtbl *)((void *)&g_1463f1cf0));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_1463f1c90 *)((struct class_1463f1c90 *)this))->dtor(); return;
}
