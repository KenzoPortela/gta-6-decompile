#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455c0020.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

int32_t sub_1455c0020(struct s_1455c0020_0 *a1, struct s_1455c0020_1 *a2)
{
    int64_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = a2->f0x8_64;
    return v1 >= v2 ? (uint32_t)(v1 != v2) : 0xffffffff;
}
