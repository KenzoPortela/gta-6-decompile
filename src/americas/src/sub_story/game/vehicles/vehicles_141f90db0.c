#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f90db0(void)
{
    uint64_t v1, v4;
    void *v2;
    struct s_141f90db0_34 *v3;
    uint64_t local_20;

    v1 = *(uint64_u *)&g_14766b4f0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(ptr_u *)v2;
    local_20 = v1;
    sub_1452b8c20(v3->f0x12a8_64, v1 != 0, &local_20, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = v3->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v4 == 1) {
        *(uint8_t *)v4 = 0;
    }
    return;
}
