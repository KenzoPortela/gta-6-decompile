#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141475640.h"
#include "americas/src/sub_story/game/scene/scene_141029ca0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463357a0 *sub_141475640(void)
{
    struct class_1463357a0 *v1;

    v1 = (struct class_1463357a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463357a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463357a0 *class_1463357a0::ctor()
{
    ((struct class_146335780 *)((struct class_146335780 *)this))->ctor();
    this->vt = ((struct class_1463357a0_vtbl *)((void *)&g_1463357a0));
    this->f0x18_8 = 0;
    return this;
}
