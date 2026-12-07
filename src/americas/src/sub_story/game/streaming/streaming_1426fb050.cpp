#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426fb050.h"
#include "americas/src/sub_story/game/animation/animation_1418e49b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5900.h"

int8_t class_14632a410::vf2(struct s_1418e4a30_0 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2->f0x10_32 == this->f0x10_32), 0)) {
        if (*(uint128_u *)(((char *)((void *)this)) + 160) == *(uint128_u *)(((char *)((void *)a2)) + 160)) {
            v1 = a2->f0xb0_32;
            return v1 == this->f0xb0_32;
        }
    }
    return 0;
}
