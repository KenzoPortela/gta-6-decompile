#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2930.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t sub_141bb2930(struct s_141bb2930_0 *a1, struct s_141bb2930_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint64_t v7;

    a1->f0x19d_64 = a2->f0xd_64;
    *(uint128_t *)((void *)a1 + 400) = *(uint128_t *)a2;
    sub_1453c60b0((void *)a1 + 424, (void *)a2 + 24);
    a1->f0x1c0_64 = a2->f0x30_64;
    a1->f0x1d0_32 = a3;
    a1->f0x1d4_32 = a4;
    v1 = a1->f0x14_32;
    if (((uint8_t)v1 & 0x40) != 0) {
        return v1;
    }
    a1->f0x14_32 = v1 | 0x40;
    if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
        ((fn_t)a1->f0x30_64)((void *)a1 + 24, 38);
    }
    if (a1->f0x1050_64 == 0) {
        v2 = a1->f0x14_32;
        if ((int8_t)v2 > -1) {
            return 0;
        }
        v3 = v2;
        v4 = 0;
    } else {
        v5 = a1->f0x14_32;
        v6 = a1->f0x106c_32 & 0x20;
        if ((uint8_t)((int8_t)v5 < 0) == (uint8_t)(v6 >> 5)) {
            return v6;
        }
        v3 = v5;
        v4 = v6 << 2;
    }
    a1->f0x14_32 = (v3 & 0xffffff7f) | v4;
    v7 = a1->f0x28_64 | a1->f0x18_64;
    if (v7 != 0) {
        return ((fn_t)a1->f0x30_64)((void *)a1 + 24, 39);
    }
    return v7;
}
