#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144821d50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"
#include "americas/src/sub_story/game/physics/physics_144817790.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_144821d50(struct class_14667fdc0 *a1, struct s_144821d60_1 *a2)
{
    ((struct class_14667fdc0 *)(a1))->ctor_2(a2); return;
}

struct class_14667fdc0 *class_14667fdc0::ctor_2(struct s_144821d60_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor(1);
    this->vt = ((struct class_14667fdc0_vtbl *)((void *)&g_14667fdc0));
    v1 = a2->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, (int8_t)a2->f0x17_8 < 0 ? (uint64_t)&a2->f0x8_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb),   &v2);
    this->f0x18_32 = v2;
    this->f0x1c_8 = 0;
    if (a2->f0x18_8 == 1) {
        sub_144821e10(this, 1);
    }
    if (a2->f0x19_8 == 1) {
        sub_144821e10(this, 8);
    }
    if (a2->f0x1a_8 == 1) {
        sub_144821e10(this, 2);
    }
    if (a2->f0x1b_8 == 1) {
        sub_144821e10(this, 4);
    }
    return this;
}

void sub_144821e10(struct class_14667fdc0 *a1, uint8_t a2)
{
    a1->f0x1c_8 = a1->f0x1c_8 | a2;
    return;
}
