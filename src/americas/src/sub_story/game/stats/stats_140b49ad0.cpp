#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b49ad0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/stats/stats_140b49940.h"
#include "americas/src/sub_story/game/stats/stats_140b499b0.h"

void class_1465144d0::vf17(uint128_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = this->f0x100_32;
    v2 = sub_140b499b0(a2, this->f0x110_32, v1, this->f0x130_32);
    this->f0x110_32 = v2;
    ((void (*)(FD_ANYARGS))sub_140b49940)(v2, this->f0xf0_32, v1, *(uint32_u *)(this->f0x10_64 + 20),   &v3);
    this->f0x120_32 = v3;
    v4 = this->f0x104_32;
    v5 = sub_140b499b0(a2, this->f0x114_32, v4, this->f0x134_32);
    this->f0x114_32 = v5;
    ((void (*)(FD_ANYARGS))sub_140b49940)(v5, this->f0xf4_32, v4, *(uint32_u *)(this->f0x10_64 + 20),   &v6);
    this->f0x124_32 = v6;
    v7 = this->f0x108_32;
    v8 = sub_140b499b0(a2, this->f0x118_32, v7, this->f0x138_32);
    this->f0x118_32 = v8;
    ((void (*)(FD_ANYARGS))sub_140b49940)(v8, this->f0xf8_32, v7, *(uint32_u *)(this->f0x10_64 + 20),   &v9);
    this->f0x128_32 = v9;
    return;
}
