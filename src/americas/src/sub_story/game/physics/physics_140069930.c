#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140069930.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"

int8_t sub_140069930(struct s_140069930_0 *a1, struct s_140069930_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a5;
    if ((uint8_t)sub_1447acc60(a1, a2->f0x8_64, a2->f0x28_64, a3, a4) != 0) {
        v2 = a2->f0x0_64 + ((uint64_t)a1->f0x8_16 << 2);
        if (*(uint32_u *)v2 != -1) {
            *(uint128_t *)v1 = *(uint128_t *)v2;
            return 1;
        }
    }
    return 0;
}
