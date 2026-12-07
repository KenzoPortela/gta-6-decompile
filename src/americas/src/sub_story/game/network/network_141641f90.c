#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141641f90.h"
#include "americas/src/sub_story/game/network/network_141642050.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"

int8_t sub_141641f90(struct s_141641f90_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v8;
    int32_t v2, v4, v5, v6, v7;
    uint64_t v3;
    uint8_t v9;

    if (a1->f0x24_8 != 0) {
        sub_1428d5100(a1);
        return 0;
    }
    v1 = a1->f0x18_32;
    v2 = v1 + 32;
    if (v2 > (int32_t)a1->f0x14_32) {
        sub_1428d5100(a1);
        return 0;
    }
    if (a1->f0x25_8 != 0) {
        v3 = (uint32_t)v2;
    } else {
        sub_141642050(a1->f0x0_64, (uint32_t)a2, 32, v1 + a1->f0x10_32);
        v3 = a1->f0x18_32 + 32;
    }
    a1->f0x18_32 = v3;
    v4 = a1->f0x1c_32;
    if ((int32_t)v3 <= v4) {
        v5 = v4;
    } else {
        a1->f0x1c_32 = v3;
        v5 = v3;
    }
    if (a1->f0x24_8 != 0) {
        sub_1428d5100(a1);
        return 0;
    }
    v6 = v3 + a3 - 32;
    if (v6 > (int32_t)a1->f0x14_32) {
        sub_1428d5100(a1);
        return 0;
    }
    if (a1->f0x25_8 != 0) {
        v7 = v6;
    } else {
        v8 = a3 - 32;
        sub_141642050(a1->f0x0_64, (uint32_t)(a2 >> 32), v8, (uint32_t)v3 + a1->f0x10_32);
        v7 = v8 + a1->f0x18_32;
        v5 = a1->f0x1c_32;
    }
    v9 = 1;
    a1->f0x18_32 = v7;
    if (v7 <= v5) {
        return v9;
    }
    a1->f0x1c_32 = v7;
    return v9;
}
