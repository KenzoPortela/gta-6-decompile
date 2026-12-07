#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_142ee4600(struct s_142ee4600_0 *a1, uint32_t a2)
{
    struct s_142ee4600_38 *v1;
    uint64_t v2, v6, v7, v8;
    struct s_142ee4600_34 *v3;
    struct s_142ee4600_35 *v4;
    struct s_142ee4600_36 *v5;
    uint8_t local_210[16];
    uint8_t local_200[31];
    uint8_t local_1e1[89];
    uint8_t local_160[31];
    uint8_t local_141[89];
    uint8_t local_c0[31];
    uint8_t local_a1[89];

    *(uint32_u *)local_210 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_210[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_210[4] = 0xffffffff;
    }
    *(uint64_u *)&local_210[8] = 0xffffffff;
    sub_144f97310(local_200, a1->f0x8_64, local_210, 0);
    sub_1400fb340(local_200, local_c0);
    v2 = *(uint64_u *)&local_1e1[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_1e1 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_c0, local_200);
    sub_1400fb0d0(local_c0, local_160);
    if ((uint8_t)sub_144f97150(local_200, local_160) == 0) {
        v3 = NULL;
    } else {
        for (;;) {
            v3 = (struct s_142ee4600_34 *)sub_144f97140(local_200);
            v4 = (struct s_142ee4600_35 *)v3->f0x78_64;
            if (v4 == NULL) goto continue_142ee46f1;
            v5 = (struct s_142ee4600_36 *)v4->f0x28_64;
            if (v5 != NULL && *(uint32_u *)(v5->f0x10_64 + 32) == a2) break;
        continue_142ee46f1:
            sub_144f97160(local_200);
            if ((uint8_t)sub_144f97150(local_200, local_160) == 0) {
                v3 = NULL;
                break;
            }
        }
    }
    v6 = *(uint64_u *)&local_141[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_141 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_1e1[81];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_1e1 & 0xfffffffffffffff0);
    }
    v8 = *(uint64_u *)&local_a1[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_a1 & 0xfffffffffffffff0);
    }
    return (void *)v3;
}
