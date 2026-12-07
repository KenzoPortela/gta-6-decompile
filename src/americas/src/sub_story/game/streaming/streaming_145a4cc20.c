#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4cc20.h"
#include "americas/src/sub_story/game/physics/GrowBuffer.h"
#include "americas/src/sub_story/game/streaming/streaming_1454f8a70.h"

void sub_145a4cc20(struct s_145a4cc20_0 *a1, struct s_145a4cc20_1 *a2)
{
    uint128_t local_128;
    uint8_t local_118[256];

    local_128 = 0;
    WideCharToMultiByte(0xfde9, 0, (void *)a2 + 44, 0xffffffff, local_118, 256, __unset(stack_38), __unset(stack_40));
    sub_1454f8a70(a1, local_118);
    a1->f0x108_64 = a2->f0x14_64;
    a1->f0x110_32 = a2->f0x0_32;
    a1->f0x100_64 = ((uint64_t)a2->f0x1c_32 << 32) | a2->f0x20_32;
    return;
}
