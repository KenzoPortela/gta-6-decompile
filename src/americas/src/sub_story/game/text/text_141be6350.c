#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be6350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14080e5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f21050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1452d5ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141be6350(void *a1, void *a2, void *a3)
{
    struct s_141be6350_33 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v1 = (struct s_141be6350_33 *)sub_144f97130(24);
        if (v1 != NULL) {
            v1->f0x0_64 = 0;
            v1->f0x8_32 = 0;
            v1->f0x10_16 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v1->f0x12_16 = 0;
            }
        }
        *(ptr_u *)a1 = v1;
    }
    sub_1452d5ba0(v1, a2, a3, 0, 0);
    sub_144f21050(*(uint64_u *)a1); return;
}
