#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145594460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144eea140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145594460(void *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;
    struct s_140004430_0 *v3;
    uint8_t local_48[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149ab3b46;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        *(v256_u *)local_48 = *(v256_u *)a1;
        sub_144d9dcb0(v3, v1, sub_144e51a00(v3, v1, local_48, a2, 128, 0));
        *(uint16_u *)((void *)v3 + (v2 << 1) + 0x6200) = 0;
    }
    return;
}
