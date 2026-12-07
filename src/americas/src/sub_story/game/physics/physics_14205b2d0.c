#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14205b2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

uint64_t sub_14205b2d0(struct s_144ee3d30_0 *a1, struct s_14205b2d0_1 *a2, struct s_14205b2d0_2 *a3)
{
    uint64_t v1;
    uint8_t local_20[8];
    uint64_t local_18;

    sub_144ee3d30(a1, a2->f0x8_16, &local_18, local_20);
    v1 = local_18;
    if ((v1 >> 36) & 1) {
        v1 = (v1 & 0xffffffffffffff00) | 254;
    } else {
        if (v1 != 0x10000000000) {
            return v1;
        }
        v1 = (v1 & 0xffffffffffffff00) | 2;
    }
    a3->f0x0_8 = v1;
    a3->f0x8_16 = 256;
    return v1;
}
