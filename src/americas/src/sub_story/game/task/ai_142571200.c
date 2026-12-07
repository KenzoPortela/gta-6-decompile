#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142571200.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"

int8_t sub_142571200(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    local_28 = *(uint128_t *)(g_147647ef0 + ((uint64_t)a2 << 4));
    local_18 = v2;
    local_38 = v1;
    return sub_140a91e80(&local_18, &local_28, &local_38);
}
