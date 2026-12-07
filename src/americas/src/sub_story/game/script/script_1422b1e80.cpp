#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1422b1e80.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619c010 *class_14619c010::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    v1 = this->f0x5f8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 1447) & 0xfffffffffffffff0);
    }
    this->vt = ((struct class_14619c010_vtbl *)((void *)&g_14619c0e0));
    this->class_14619c180_base.vt = ((struct class_14619c180_vtbl *)((void *)&g_14619c180));
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
