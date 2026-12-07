#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140164d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"

void sub_140164d50(struct s_140164d50_0 *a1)
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_58, &local_48);
    v1 = local_48;
    local_38 = v1;
    sub_14509eac0((void *)a1 + 16, &local_38);
    *(uint128_t *)((void *)a1 + 48) = v1;
    return;
}
