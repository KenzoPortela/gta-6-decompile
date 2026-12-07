#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144481dc0.h"
#include "americas/src/sub_story/game/audio/audio_142b36fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_144481dc0(void *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t local_30[40];

    local_48 = *(uint128_t *)a1;
    sub_145335670(&local_48, &local_50);
    v1 = local_50;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[32] = 0;
    *(uint128_u *)&local_30[8] = 0;
    *(uint32_u *)&local_30[24] = 0;
    v2 = v1 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
    v3 = ((v2 >> 47) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3) * 0x2594fa42abfe1511 + 0x7927fb4e8c3fbc99;
    v5 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
    *(uint64_u *)&local_30[16] = ((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69;
    sub_142b38190(local_30);
    return;
}
