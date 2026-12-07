#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d3b20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/animation/animation_1418d3b90.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_1418d3b20(struct s_1418d3b20_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1418d3b20_32 *v1;
    uint64_t local_18;

    if (a3 == 3) {
        if (((uint32_t)a1->f0x88_64 & 0x20) == 0) {
            sub_145227d00((void *)a1 + 80, &local_18);
            v1 = (struct s_1418d3b20_32 *)local_18;
            a1->f0x98_8 = 1;
            sub_1418d3b90(v1, 2);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
                sub_14065de60(v1, a1); return;
            }
        }
    }
    return;
}
