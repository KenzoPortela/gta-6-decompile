#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418ef710.h"
#include "americas/src/sub_story/game/renderer/renderer_140979bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ecef0 *class_1461ecef0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1461ecef0_vtbl *)((void *)&g_1461ecef0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
