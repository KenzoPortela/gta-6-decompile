#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141490d30.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/peds/peds_140c32780.h"
#include "americas/src/sub_story/game/streaming/streaming_141490df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465468b0 *class_1465468b0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_1465468b0_vtbl *)((void *)&g_1465468b0));
    this->f0x504_32 = 0;
    v1 = (void *)this->f0x508_64;
    if ((uint64_t)this + 1296 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x500_32 = 8;
    this->f0x508_64 = 0;
    this->f0x4d4_32 = 0;
    v2 = (void *)this->f0x4d8_64;
    if ((uint64_t)this + 1248 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x4d0_32 = 8;
    this->f0x4d8_64 = 0;
    ((struct class_1465468e0 *)((struct class_1465468e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
