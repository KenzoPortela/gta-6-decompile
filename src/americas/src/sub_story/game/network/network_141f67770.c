#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f67770.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"

void sub_141f67770(struct class_146187fe0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    a1->f0x28_64 = a2;
    v1 = (a2 + 31) & 0xffffffffffffffe0;
    v2 = v1 + 16;
    a1->f0x20_64 = v2;
    v3 = a3 - (int32_t)((uint32_t)v2 - (uint32_t)a2);
    a1->f0x1230_64 = v3;
    v4 = v3 - 16;
    v5 = (int32_t)(v4 < 4096 ? v4 >> 4 : (uint64_t)(319 - (uint32_t)clz64(v4)));
    memset((void *)a1 + 48, 0, 4608);
    v6 = (void *)a1 + (v5 << 3);
    *(uint64_u *)(v6 + 2352) = v2;
    *(uint64_u *)(v6 + 48) = v2;
    a1->f0x1238_64 = 16;
    a1->f0x1240_64 = v4;
    a1->f0x1248_64 = v4;
    *(uint32_u *)v2 = v2;
    *(uint32_u *)(v1 + 20) = v4;
    *(uint32_u *)(v1 + 24) = 0;
    *(uint16_u *)(v1 + 46) = 0;
    *(uint128_u *)(v1 + 30) = 0;
    a1->f0x1258_32 = 0;
    a1->f0x1250_64 = 0;
    sub_1401395d0(a1); return;
}
