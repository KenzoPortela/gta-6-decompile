#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b49e90.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/stats/stats_140b49940.h"
#include "americas/src/sub_story/game/stats/stats_140b499b0.h"

void class_146514430::vf17(uint128_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = this->f0xf8_32;
    v2 = sub_140b499b0(a2, this->f0x100_32, v1, this->f0x110_32);
    this->f0x100_32 = v2;
    ((void (*)(FD_ANYARGS))sub_140b49940)(v2, this->f0xf0_32, v1, *(uint32_u *)(this->f0x10_64 + 20),   &v3);
    this->f0x108_32 = v3;
    v4 = this->f0xfc_32;
    v5 = sub_140b499b0(a2, this->f0x104_32, v4, this->f0x114_32);
    this->f0x104_32 = v5;
    ((void (*)(FD_ANYARGS))sub_140b49940)(v5, this->f0xf4_32, v4, *(uint32_u *)(this->f0x10_64 + 20),   &v6);
    this->f0x10c_32 = v6;
    return;
}
