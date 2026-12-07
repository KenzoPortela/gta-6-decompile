#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141ffb5c0(void *a1, void *a2)
{
    uint64_t v1;
    struct s_141ffb5c0_34 *v2;
    struct s_141ffb5c0_35 *v3;
    uint8_t local_238[104];

    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_238[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_238[48] = 0;
    *(uint8_t *)&local_238[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab770f4;
    *(uint32_u *)&local_238[88] = 109;
    *(uint128_u *)&local_238[72] = 0;
    *(uint128_u *)&local_238[60] = 0;
    *(uint32_u *)&local_238[68] = 0x8000;
    *(uint32_u *)&local_238[92] = 2;
    *(uint64_u *)&local_238[96] = v1;
    v2 = (struct s_141ffb5c0_34 *)sub_1452afc90(local_238);
    if (v2 != NULL) {
        v3 = (struct s_141ffb5c0_35 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 79);
        if (v3 != NULL) {
            *(uint32_u *)a2 = v3->f0x8_32;
            *(uint32_u *)a2 = v3->f0xc_32;
            return 1;
        }
    }
    return 0;
}
