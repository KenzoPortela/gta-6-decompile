#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d02c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1414aaf50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1439d02c0_16 *sub_1439d02c0(void)
{
    struct s_1439d02c0_16 *v1;

    v1 = (struct s_1439d02c0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (v1 != NULL) {
        *(v256_u *)v1 = *(v256_t *)&g_146175e20;
        v1->f0x20_64 = 0x3f80000000000000;
    }
    return v1;
}
