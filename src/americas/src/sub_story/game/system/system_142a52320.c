#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142a52320.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_142a52320(struct s_142a52320_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    uint32_t v2;
    uint64_t local_30;

    if (a1->f0x18_64 == 0) {
        v1 = a1->f0x0_64;
    } else {
        sub_142216b90(a1);
        v2 = a1->f0x8_32 * a1->f0xc_32;
        v3 = (uint64_t)v2 + 0xffff;
        if (v2 != 0) {
            v4 = (uint64_t)((uint32_t)(v3 >> 16) > 1 ? (uint32_t)(v3 >> 16) : 1) << 16;
            v5 = 1;
            v6 = 0;
            do {
                if (*(uint16_u *)(a1->f0x18_64 + (v5 << 1)) != 0) {
                    sub_142216a60(a1->f0x0_64 + v6);
                }
                v6 = v6 + 0x10000;
                v5 = v5 + 1;
            } while (v4 != v6);
        }
        sub_142216b60();
        sub_1422163c0(a1->f0x0_64, (uint32_t)v3 & 0xffff0000);
        v1 = a1->f0x18_64;
    }
    sub_144fc9930(&local_30, 5);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_30);
    a1->f0x18_64 = 0;
    v7 = a1->f0x28_64;
    sub_144fc9930(&local_30, 5);
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    sub_144fd9d80(local_30);
    a1->f0x28_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_64 = 0;
    return;
}
