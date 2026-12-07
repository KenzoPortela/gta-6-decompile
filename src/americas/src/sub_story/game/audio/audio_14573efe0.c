#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14573efe0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_14116b500.h"

void *sub_14573efe0(struct s_14573efe0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    bool v3;
    uint8_t local_28[24];

    *(uint128_t *)local_28 = 0;
    *(uint64_u *)&local_28[16] = 0x1ffff;
    sub_14116b500(local_28, a2);
    v1 = (void *)a1->f0x8_64;
    v2 = (uint32_t)sub_140081de0(a1->f0x0_32, v1, *(uint32_u *)&local_28[16]);
    v3 = v2 == -1;
    return (void *)(v3 ? 0 : (v3 ? 0 : (uint64_t)(v2 & 0xf) * 448 + ((uint64_t)(v2 >> 4) * 7184 + (uint64_t)v1) + 16) + 32);
}
