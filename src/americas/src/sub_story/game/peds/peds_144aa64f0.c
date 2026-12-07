#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa64f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_142556890.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144aa64f0(struct s_144aa64f0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4;
    uint8_t local_29;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_1451cada0(v1);
    v3 = sub_1450e1520(v1);
    if (v2 != 0 && v3 != 0) {
        v4 = a3 ^ 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_29 = (a2 << 4) | 8;
        sub_142556890(a1, v4, a3, &local_29);
    }
    return;
}
