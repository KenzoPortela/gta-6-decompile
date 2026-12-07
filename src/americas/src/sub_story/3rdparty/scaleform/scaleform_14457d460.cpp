#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457d460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457d230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466336f0 *class_1466336f0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1466336f0_vtbl *)((void *)&g_146632fc0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
