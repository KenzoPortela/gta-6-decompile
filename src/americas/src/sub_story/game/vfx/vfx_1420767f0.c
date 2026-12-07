#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420767f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14012c2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/animation/animation_14171f960.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_14574f020.h"
#include "americas/src/sub_story/game/network/network_145ef7cb0.h"

void sub_1420767f0(struct s_1420767f0_0 *a1)
{
    struct s_1420767f0_32 *v1;
    struct s_1420767f0_33 *v2;

    if (a1->f0x304_8 != 0) {
        a1->f0x304_8 = 1;
        return;
    }
    v1 = (struct s_1420767f0_32 *)sub_14041e240(a1->f0x2c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            v2 = (struct s_1420767f0_33 *)sub_14171f960(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if ((uint32_t)sub_145ef7cb0(v2->f0xb8_64, v2->f0xc0_16) == 0) {
                sub_14574f020();
            }
        }
    }
    a1->f0x304_8 = 1;
    return;
}
