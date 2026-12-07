#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"

void *sub_141ce9ac0(struct s_141ce9ac0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0x20_16 <= (int32_t)a2), 0)) {
        a2 = 0;
    }
    return (void *)((uint64_t)(uint32_t)a2 * 12 + a1->f0x18_64);
}
