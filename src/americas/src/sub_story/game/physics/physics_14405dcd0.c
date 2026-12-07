#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14405dcd0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"

uint64_t sub_14405dcd0(void *a1, struct s_14405dcd0_1 *a2, uint64_t a3)
{
    uint64_t v1;

    if (a2->f0x8_16 == 0) {
        v1 = (uint64_t)&g_1499a6c98;
    } else {
        v1 = a2->f0x0_64;
    }
    return VCALL(a1, 51)(a1, a2, v1, a3);
}
