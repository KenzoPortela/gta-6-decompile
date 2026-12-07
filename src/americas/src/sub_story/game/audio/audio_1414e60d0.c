#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414e60d0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_140d04520.h"
#include "americas/src/sub_story/game/control/control_140de8b80.h"
#include "americas/src/sub_story/game/audio/audio_1411a4610.h"
#include "americas/src/sub_story/game/network/network_1414e6180.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void sub_1414e60d0(struct s_1414e60d0_0 *a1, struct s_1414e60d0_1 *a2, uint32_t a3)
{
    struct s_1414e60d0_32 *v1;
    uint64_t v2;
    int64_t v3;

    v1 = (struct s_1414e60d0_32 *)a1->f0x18_64;
    v2 = v1->f0xe0_64;
    if ((uint32_t)v2 <= a3) {
        return;
    }
    v3 = sub_1411a4610(v1->f0xd8_64, v2, a2);
    if (v3 >= 0) {
        if (a2 != NULL) {
            a2->f0x8_32 = a2->f0x8_32 + 1;
        }
        sub_1414e6180((void *)v1 + 216, v1, v3);
        sub_140de8b80((void *)v1 + 216, a1->f0x18_64, a3, a2);
        VCALL(a2, 54)(a2, 0);
        a2->f0x2c_64 = 0xffffffff;
        v1->f0x102_8 = v1->f0x102_8 | 3;
        sub_145189ef0(a2); return;
    }
    return;
}
