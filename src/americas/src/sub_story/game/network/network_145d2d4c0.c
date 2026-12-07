#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d2d4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_14054ef30.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/network/network_1452d1e30.h"
#include "americas/src/sub_story/game/physics/physics_145445330.h"

void sub_145d2d4c0(struct s_145d2d4c0_0 *a1, uint8_t a2)
{
    struct s_1404d4da0_0 *v1;

    sub_14054ef30(a1->f0x0_32);
    v1 = (struct s_1404d4da0_0 *)sub_144f8cb60(a1->f0x4_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452d20d0(v1) != 0) {
        if (a2 != 0) {
            a1->f0x6e8_8 = 1;
        }
        sub_145445330(a1, 0x3a98); return;
    }
    return;
}
