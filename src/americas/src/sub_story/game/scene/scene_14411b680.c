#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411b680.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"

void sub_14411b680(struct s_14411b680_0 *a1)
{
    struct s_14411b680_32 *v1;
    uint8_t v2, v5, v8;
    uint32_t v3, v6;
    uint64_t v4, v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14411b680_32 *)a1->f0x0_64;
    v2 = a1->f0x54_8;
    v3 = a1->f0x50_32;
    v4 = a1->f0x48_64;
    v5 = a1->f0x44_8;
    v6 = a1->f0x40_32;
    v7 = a1->f0x38_64;
    v8 = a1->f0x30_8;
    local_28 = *(uint128_t *)((void *)a1 + 32);
    local_38 = *(uint128_t *)((void *)a1 + 16);
    sub_141748ce0(v1->f0x8_64, &local_38, &local_28, v8, v7, v6, v5, v4, v3, v2);
    return;
}
