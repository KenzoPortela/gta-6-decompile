#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c67900.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"

uint64_t class_1461fd2b0::vf13(uint32_t a2)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_140c67930(this->f0x78_64, this->f0x80_16, a2)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)v1;
    }
    return v2;
}

void *sub_140c67930(uint64_t a1, uint16_t a2, uint32_t a3)
{
    int32_t v1;

    v1 = a3 & 0x3fffff;
    return (void *)(v1 == 0x3fffff ? 0 : (v1 >= a2 ? 0 : (v1 << 4) + a1));
}
