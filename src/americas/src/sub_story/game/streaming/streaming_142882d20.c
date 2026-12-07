#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142882d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd21f0.h"

uint128_t sub_142882d20(uint128_t a1, struct s_142882d20_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        *(uint64_u *)((void *)a2 + 40) = 0x200000001;
        *(uint64_u *)((void *)a2 + 48) = 0x800000004;
        a1 = u128(0x800000004, 0x200000001);
    }
    return a1;
}
