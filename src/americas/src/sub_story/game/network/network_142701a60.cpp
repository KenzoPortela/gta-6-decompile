#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142701a60.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7fb0.h"

int8_t class_146305980::vf2(struct s_142701a60_1 *a2)
{
    uint32_t v1;

    if (a2->f0x10_32 == this->f0x10_32) {
        if (__builtin_expect(!!((((uint128_t)a2->f0xb0_64 ^ (uint128_t)this->f0xb0_64) | (*(uint128_u *)(((char *)((void *)a2)) + 160) ^ *(uint128_u *)(((char *)((void *)this)) + 160))) == 0), 1)) {
            v1 = this->f0xb8_32;
            return v1 == a2->f0xb8_32;
        }
    }
    return 0;
}
