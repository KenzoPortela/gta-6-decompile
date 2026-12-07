#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448909c0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/camera/camera_142001310.h"

int8_t sub_1448909c0(struct s_1448909c0_0 *a1, struct s_1448909c0_1 *a2)
{
    uint8_t v1;

    a1->f0x308_32 = a2->f0x48_32;
    a1->f0x30c_16 = 0;
    v1 = (uint8_t)sub_142001310(a2);
    if (v1 == 0) {
        a1->f0x30c_8 = 1;
    } else {
        a1->f0x30d_8 = 1;
        if (a1->f0x310_8 == 0) {
            return v1 ^ 1;
        }
    }
    a1->f0x175_8 = a1->f0x175_8 | 2;
    sub_140ce9900(a1->f0x48_64, a1, 0, 1, 0, 1, 0);
    return v1 ^ 1;
}
