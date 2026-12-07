#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2e7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/script/script_145421400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c2e7e0(uint8_t a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint8_t v1;
    uint8_t local_61;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_40;

    sub_140936f40(&local_60);
    sub_140936f20(*(uint64_u *)(local_60 + 48), local_58, a1);
    sub_145421400(&local_40, *(uint64_u *)local_58);
    sub_145421400(local_58, local_40);
    if (*(uint32_u *)*(uint64_u *)&local_58[8] == 0) {
        return;
    }
    v1 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_61 = v1 & 1;
    sub_142a77950(local_58, *(uint32_u *)a2, a3, a4, &local_61);
    return;
}
