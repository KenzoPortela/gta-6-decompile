#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d2a80.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

int32_t class_146402480::vf8(uint64_t a2, void *a3)
{
    uint64_t rbx;
    uint64_t v1;
    uint8_t v2;
    uint128_t local_18;

    v1 = this->f0x398_64;
    v2 = (v1 != 0) & (this->f0x3f8_32 != 0);
    if (v2 == 1) {
        local_18 = *(uint128_t *)(v1 + 16);
        v1 = VCALL(a3, 7)(a3, &local_18);
    }
    return (rbx & 0xffffffffffffff00) | (v2 & (uint8_t)v1);
}
