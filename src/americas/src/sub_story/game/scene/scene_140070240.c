#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140070240.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"

int8_t sub_140070240(struct s_140070240_0 *a1, struct s_140070240_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1;

    if ((uint8_t)sub_1447acc60(a1, a2->f0x8_64, a2->f0x28_64, 0x2deefadd, a3) != 0) {
        v1 = *(uint32_u *)(a2->f0x0_64 + ((uint64_t)a1->f0x8_16 << 2));
        if (v1 != -1) {
            *(uint32_u *)a4 = v1;
            return 1;
        }
    }
    return 0;
}
