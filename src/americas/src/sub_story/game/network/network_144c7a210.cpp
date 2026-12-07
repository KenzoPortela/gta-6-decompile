#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c7a210.h"
#include "americas/src/sub_story/game/system/system_141a0e180.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/stats/stats_143c46990.h"
#include "americas/src/sub_story/game/network/network_144c7a130.h"

void class_146703190::vf40(struct s_141a0e180_1 *a2, uint32_t a3)
{
    struct s_144c7a210_32 *v1;

    if (a3 == 0 && (int8_t)a2->f0x496_8 >= 0 && a2->f0x43c_32 != 8) {
        v1 = (struct s_144c7a210_32 *)this->f0x8_64;
        this->f0x98_32 = (uint32_t)sub_143c46990(((struct s_14016e410_0 *)(*(uint64_u *)&g_14ab6cc10)), f32_to_i32_trunc(v1->f0x3c_f32 * 1000.0f), v1->f0x38_32);
    }
    return;
}
