#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145591260.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/game/scene/scene_141585b70.h"
#include "americas/src/sub_story/game/task/ai_141627570.h"
#include "americas/src/sub_story/game/physics/physics_144e699b0.h"

void class_14659fed0::vf57(void *a2, struct s_141627570_2 *a3)
{
    struct s_145591260_32 *v1;
    uint16_t v2;
    uint64_t v3;
    struct s_145591260_34 *v4;

    if (this->f0x28_8 != 0) {
        return;
    }
    v1 = (struct s_145591260_32 *)sub_144e699b0(((struct s_144e699b0_0 *)(a3->f0x8_64)));
    v2 = v1->f0x28_16;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = ((struct s_140293fd0_32 *)(*(ptr_u *)(*(uint64_u *)(v1->f0x20_64 + (v3 << 3)) + 8)));
        if (v4->f0x1c_8 == 13 && (uint8_t)(v4->f0x1d_8 - 6) <= 2) {
            sub_141585b70(v4, a2, 0);
        }
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}
