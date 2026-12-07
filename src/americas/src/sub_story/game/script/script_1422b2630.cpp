#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1422b2630.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/scene/scene_1401dd720.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619c0e0 *class_14619c180::class_14619c1b0__vf0_off1152(uint32_t a2)
{
    struct class_14619c0e0 *v1;

    v1 = ((struct class_14619c0e0 *)(((char *)((void *)this)) - 1152));
    ((struct class_14619c0e0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    return v1;
}

void class_14619c0e0::dtor()
{
    uint64_t v1, v2, v3, v4;

    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2424)));
    v1 = this->f0x970_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 2335) & 0xfffffffffffffff0);
    }
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2128)));
    v2 = this->f0x848_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 2039) & 0xfffffffffffffff0);
    }
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1832)));
    v3 = this->f0x720_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)this + 1743) & 0xfffffffffffffff0);
    }
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1536)));
    v4 = this->f0x5f8_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)this + 1447) & 0xfffffffffffffff0);
    }
    this->vt = ((struct class_14619c0e0_vtbl *)((void *)&g_14619c0e0));
    this->f0x480_64 = (uint64_t)&g_14619c180;
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor(); return;
}

struct class_14619c1b0 *class_14619c1b0::deleting_dtor(uint32_t a2)
{
    ((struct class_14619c0e0 *)((struct class_14619c0e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
