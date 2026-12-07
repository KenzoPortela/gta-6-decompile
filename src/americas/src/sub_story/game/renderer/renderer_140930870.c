#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140930870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/audio/audio_140930910.h"
#include "americas/src/sub_story/game/physics/physics_144e8abe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140930870(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)a1;
    if ((int32_t)v1 < 0) {
        return;
    }
    if (v1 >= (uint32_t)sub_140930910()) {
        return;
    }
    if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_146be92e0 + 8) + ((int64_t)(int32_t)v1 << 3)) == 0) {
        v2 = (int32_t)v1;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        sub_144e8abe0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2736));
        v2 = *(uint32_u *)a1;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2744;
    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_146be92f0 + 8) + (v2 << 2)) = *(uint32_u *)v3;
    *(uint32_u *)v3 = 0;
    return;
}
