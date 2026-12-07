#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1422b1e00.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/scene/scene_1401dd720.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146186550 *class_14619c180::class_14619c010__vf0_off1152(uint32_t a2)
{
    uint64_t v1;
    struct class_146186550 *v2;

    v1 = this->f0x178_64;
    v2 = ((struct class_146186550 *)(((char *)((void *)this)) - 1152));
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 295) & 0xfffffffffffffff0);
    }
    v2->vt = ((struct class_146186550_vtbl *)((void *)&g_14619c0e0));
    this->vt = ((struct class_14619c180_vtbl *)((void *)&g_14619c180));
    ((struct class_146186550 *)(v2))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 0);
    }
    return v2;
}
