#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1410d5a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1410d5a20(struct s_145103080_0 *a1)
{
    return sub_1410d5a30(a1);
}

uint64_t sub_1410d5a30(struct s_145103080_0 *a1)
{
    uint64_t v1;
    uint32_t local_c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_c = 4;
    v1 = sub_145103080(a1, &local_c);
    return v1 != 0 ? v1 - 16 : v1;
}
