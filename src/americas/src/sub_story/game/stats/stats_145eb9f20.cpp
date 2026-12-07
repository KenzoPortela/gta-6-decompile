#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb9f20.h"
#include "americas/src/sub_story/game/network/network_142701a60.h"
#include "americas/src/sub_story/game/frontend/frontend_145797030.h"

int8_t class_146378a10::vf2(struct s_142701a60_1 *a2)
{
    uint32_t v1;

    if (a2->f0x10_32 == this->f0x10_32) {
        if ((((uint128_t)a2->f0xb0_64 ^ (uint128_t)this->f0xb0_64) | (*(uint128_u *)(((char *)((void *)a2)) + 160) ^ *(uint128_u *)(((char *)((void *)this)) + 160))) == 0) {
            v1 = this->f0xb8_32;
            return v1 == a2->f0xb8_32;
        }
    }
    return 0;
}
