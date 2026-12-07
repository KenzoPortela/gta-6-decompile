#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140575ac0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140575a70.h"
#include "americas/src/sub_story/game/audio/audio_141b952e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c9600.h"

void sub_140575ac0(void)
{
    uint8_t local_18[16];

    if (*(int32_u *)&g_14aad3d90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14aad3d90);
        if (*(uint32_u *)&g_14aad3d90 == -1) {
            sub_1456c9600(local_18);
            sub_141b952e0(&g_14aad3d68, local_18);
            atexit(sub_143da3340);
            sub_1455db934(&g_14aad3d90); return;
        }
    }
    return;
}
