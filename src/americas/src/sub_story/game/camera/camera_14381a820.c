#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14381a820.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_14006d920.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"
#include "americas/src/sub_story/game/script/script_145e56fa0.h"

void sub_14381a820(struct s_14381a820_0 *a1, uint64_t a2, struct s_14381a820_2 *a3)
{
    uint64_t r9;
    struct s_14006c4f0_0 *v1;
    int32_t v2;
    uint128_t v3;
    uint64_t v4, v5, v6, v7;
    uint8_t local_164[4];
    uint8_t local_160[8];
    uint8_t local_158[104];
    uint8_t local_f0[104];
    uint8_t local_88[104];

    v1 = (struct s_14006c4f0_0 *)sub_144e9dbe0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1405650a0(local_164, a2);
    v2 = (uint32_t)sub_1450487d0(a3->f0x0_32, a3->f0x4_32);
    if (v2 < 23) {
        if (v2 == 0) {
            v3 = 0;
            v4 = (uint64_t)local_158;
            v5 = ((uint64_t)a3 & 0xffffffffffffff00) | 3;
            v6 = 0;
        } else {
            if (v2 != 1) {
                return;
            }
            v3 = 0;
            v4 = (uint64_t)local_f0;
            v5 = ((uint64_t)a3 & 0xffffffffffffff00) | 3;
            v6 = (r9 & 0xffffffffffffff00) | 1;
        }
    } else if (v2 == 23) {
        v3 = 0;
        v4 = (uint64_t)local_158;
        v5 = ((uint64_t)a3 & 0xffffffffffffff00) | 3;
        v6 = 0;
    } else {
        if (v2 != 24) {
            if (v2 != 25) {
                return;
            }
            *(uint128_u *)&local_88[80] = 0;
            *(uint64_u *)&local_88[96] = 0;
            sub_14006d920(v1, local_164, 3, 1, 0, 0, local_88);
            goto L_14381a921;
        }
        v3 = 0;
        v4 = (uint64_t)local_f0;
        v5 = ((uint64_t)a3 & 0xffffffffffffff00) | 3;
        v6 = (r9 & 0xffffffffffffff00) | 1;
    }
    *(uint128_u *)(v4 + 80) = v3;
    *(uint64_u *)(v4 + 96) = 0;
    sub_1419b8e40(v1, local_164, v5, v6, 0, 0, v4);
L_14381a921:
    sub_144ec2da0(a1, local_160, a2);
    v7 = sub_1450487d0(a3->f0x0_32, a3->f0x4_32);
    if ((uint8_t)sub_145d97850((uint32_t)v7, *(uint32_u *)local_160, *(uint32_u *)&local_160[4]) != 0) {
        sub_145e56fa0(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    return;
}
