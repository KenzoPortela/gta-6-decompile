#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423cc460.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

uint64_t sub_1423cc460(struct s_1423cc460_0 *a1, uint32_t a2, struct s_1423cc460_2 *a3)
{
    int32_t v1;
    uint64_t v2;

    v1 = a2 & 0x3fffff;
    v2 = (v1 != 4194303 ? v1 : -1) * a1->f0x78_64;
    *(uint64_u *)(a1->f0x60_64 + v2) = a3->f0x8_64;
    return v2;
}
