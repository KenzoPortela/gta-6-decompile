#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14101c3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/scene/scene_14101c480.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

int8_t sub_14101c3a0(void *a1, struct s_1402a6520_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    struct s_144ef3fe0_0 *v6;
    bool v7;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t local_38[40];

    local_48 = *(uint128_t *)a1;
    sub_145335670(&local_48, &local_50);
    v1 = local_50;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[32] = 0;
    *(uint128_u *)&local_38[8] = 0;
    *(uint32_u *)&local_38[24] = 0;
    v2 = v1 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
    v3 = ((v2 >> 47) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3) * 0x2594fa42abfe1511 + 0x7927fb4e8c3fbc99;
    v5 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
    *(uint64_u *)&local_38[16] = ((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69;
    v6 = (struct s_144ef3fe0_0 *)sub_14101c480(local_38);
    v7 = v6 != NULL;
    if (v7) {
        sub_1402a6520(v6, a2, 2);
    }
    return v7;
}
