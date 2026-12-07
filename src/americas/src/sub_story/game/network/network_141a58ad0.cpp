#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a58ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_143998080.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

int8_t class_1466144b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141a58ad0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_141a58ad0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_141a58b20(&local_14, v1->f0x9c_32);
        v3 = local_14;
        v2 = v3 == this->f0x14_32;
    }
    return v2;
}

void sub_141a58b20(void *a1, uint32_t a2)
{
    struct s_143998080_0 *v1;
    uint32_t v2, v3, v11;
    struct s_141a58b20_32 *v4;
    uint16_t v5;
    struct s_141a58b20_33 *v6, *v8;
    uint64_t v7, v9;
    void *v10;
    uint32_t local_1c;

    v1 = (struct s_143998080_0 *)sub_1450a16e0(a2);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    sub_143998080(v1, &local_1c);
    v3 = local_1c;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = (struct s_141a58b20_32 *)sub_143e479a0(0, v3);
    if (v4 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v5 = v4->f0x18_16;
    if (v5 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v6 = (struct s_141a58b20_33 *)v4->f0x10_64;
    v7 = v5;
    v8 = v6;
    do {
        v9 = v7 >> 1;
        v10 = ((char *)((void *)v8)) + ((v9 + (v7 & 0xfffffffffffffffe)) << 3);
        v11 = *(uint32_u *)v10;
        v7 = v11 > 0xff1c4626 ? v9 : ~v9 + v7;
        v8 = (struct s_141a58b20_33 *)(v11 < 0xff1c4627 ? (uint64_t)v10 + 24 : (uint64_t)v8);
    } while ((int64_t)v7 > 0);
    if ((uint64_t)v8 == (uint64_t)v6 + (uint64_t)v5 * 24 || v8->f0x0_32 != 0xff1c4627 || v8->f0xc_32 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v8->f0x10_64;
    }
    *(uint32_u *)a1 = v2;
    return;
}
