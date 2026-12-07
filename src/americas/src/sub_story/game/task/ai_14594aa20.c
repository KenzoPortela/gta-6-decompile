#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594aa20.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb7df0.h"

void *sub_14594aa20(struct s_14594aa20_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint128_t local_18;

    if (a1->f0x10_64 == 0) {
        v1 = a1->f0xd8_8;
        local_18 = *(uint128_t *)((void *)a1 + 192);
        v2 = sub_140c48d00(&local_18, v1);
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return (void *)v2;
}
