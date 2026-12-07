#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ceefc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/network/network_141a61c00.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145ceefc0(struct s_145ceefc0_0 *a1, void *a2)
{
    struct s_145ceefc0_33 *v1;
    struct s_145ceefc0_34 *v2;

    v1 = (struct s_145ceefc0_33 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        if (*(uint64_u *)a2 == 0) {
            return;
        }
        v1 = (struct s_145ceefc0_33 *)sub_141a61c00(*(uint64_u *)&g_14ab56e30, a1);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (struct s_145ceefc0_34 *)v1->f0x20_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2->f0x180_64 = v2->f0x180_64 | *(uint64_u *)a2;
    return;
}
