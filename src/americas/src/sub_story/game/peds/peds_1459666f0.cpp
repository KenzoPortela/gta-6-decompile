#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459666f0.h"
#include "americas/src/sub_story/game/system/system_140f22120.h"
#include "americas/src/sub_story/game/system/system_140f22150.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"

struct class_1466e14f0 *class_1466e14f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_1466e14f0::dtor()
{
    struct s_145966720_32 *v1;

    this->vt = ((struct class_1466e14f0_vtbl *)((void *)&g_1466e14f0));
    v1 = (struct s_145966720_32 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_1459e60c0(((void *)(v1->f0x8_64)), v1->f0x12_16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24); return;
    }
    return;
}
