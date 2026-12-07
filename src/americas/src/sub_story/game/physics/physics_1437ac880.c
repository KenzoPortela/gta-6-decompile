#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1437ac880.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/physics/physics_1437ac7c0.h"

void sub_1437ac880(struct s_1437ac880_0 *a1)
{
    uint8_t v1, v3;
    uint16_t v2;
    uint8_t local_c[4];

    v1 = a1->f0x0_8;
    if (v1 != 0) {
        v2 = a1->f0x2_16;
        v3 = a1->f0x1_8;
        *(uint8_t *)local_c = v1;
        *(uint8_t *)&local_c[1] = v3;
        *(uint16_u *)&local_c[2] = v2;
        sub_1406ccf10(local_c);
        a1->f0x0_32 = 0;
    }
    return;
}
