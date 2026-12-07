#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426fb090.h"

int8_t class_14632acf0::vf2(struct s_1426fb090_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x10_32;
    if (v1 == this->f0x10_32) {
        if (__builtin_expect(!!(*(uint128_u *)(((char *)((void *)this)) + 160) == *(uint128_u *)(((char *)((void *)a2)) + 160)), 0)) {
            return a2->f0xb0_8 == this->f0xb0_8;
        }
    }
    return 0;
}
