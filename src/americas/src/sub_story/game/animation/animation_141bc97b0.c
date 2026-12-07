#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc97b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/text/text_1458ae6e0.h"

int32_t sub_141bc97b0(struct s_141bc97b0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_14501cbf0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!((a2 & 0x10) == 0 || (uint8_t)v1 == 0), 1)) {
        return v1;
    }
    return sub_1458ae6e0(a1);
}
