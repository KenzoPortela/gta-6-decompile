#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429eb210.h"
#include "americas/src/sub_story/game/script/script_1429e11e0.h"
#include "americas/src/sub_story/game/script/script_1429e77a0.h"
#include "americas/src/sub_story/game/network/network_1429eb070.h"

uint64_t class_14630a1e0::vf5()
{
    uint64_t v1, v2;
    uint128_t local_18;

    v1 = this->f0x20_64;
    local_18 = insert128(insert128(*(uint128_u *)(((char *)((void *)this)) + 24), (uint32_t)v1, 64, 32), (uint32_t)(v1 >> 32), 96, 32);
    v2 = sub_1429e11e0(&local_18);
    return sub_1429e77a0((uint32_t)v2);
}
