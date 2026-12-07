#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ecc0 *class_14633ecc0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_14633ecc0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14633ecc0_vtbl *)((void *)&g_14633ecc0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
