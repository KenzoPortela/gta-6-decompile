#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497bb50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_14497b7f0.h"
#include "americas/src/sub_story/game/system/system_14497bc20.h"

int8_t sub_14497bb50(struct s_14497bb50_0 *a1, void *a2)
{
    struct s_14497bb50_32 *v1, *v5;
    struct s_14497bb50_33 *v2;
    uint8_t v3;
    int64_t v4;
    uint32_t v6, v7, v8;

    v1 = (struct s_14497bb50_32 *)a1->f0x28_64;
    v2 = (struct s_14497bb50_33 *)a1->f0x1e0_64;
    v3 = a1->f0x198_32;
    v2->f0x20_64 = v1->f0x0_64;
    v2->f0x28_64 = v1->f0x8_64;
    if (a1->f0x10c_32 != 0 && v2->f0x68_32 == 0) {
        sub_14497c250(v2, (uint8_t)v2->f0x6c_32);
    }
    if ((int32_t)a1->f0x160_32 >= 1) {
        v4 = 0;
        do {
            sub_14497c0d0(v2, (uint32_t)((int32_t)*(int16_u *)*(uint64_u *)(a2 + (v4 << 3)) >> (v3 & 0x1f)), 1);
            v4 = v4 + 1;
        } while (v4 < (int32_t)a1->f0x160_32);
    }
    v5 = (struct s_14497bb50_32 *)a1->f0x28_64;
    v5->f0x0_64 = v2->f0x20_64;
    v5->f0x8_64 = v2->f0x28_64;
    v6 = a1->f0x10c_32;
    if (v6 != 0) {
        v7 = v2->f0x68_32;
        if (v7 != 0) {
            v8 = v7;
        } else {
            v2->f0x6c_32 = (v2->f0x6c_32 + 1) & 7;
            v8 = v6;
        }
        v2->f0x68_32 = v8 - 1;
    }
    return 1;
}
