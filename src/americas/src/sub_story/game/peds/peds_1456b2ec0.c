#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b2ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1451f5360.h"

int32_t sub_1456b2ec0(struct s_1456b2ec0_0 *a1, struct s_140577b10_1 *a2, struct s_1456b2ec0_2 *a3)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    struct s_140577b10_0 *v4;
    uint8_t local_220[16];
    uint8_t local_210[31];
    uint8_t local_1f1[89];
    uint8_t local_170[31];
    uint8_t local_151[89];
    uint8_t local_d0[31];
    uint8_t local_b1[89];

    sub_1419e0ef0(local_220);
    sub_144f97310(local_210, a1->f0x8_64, local_220, 0);
    sub_1400fb230(local_210, local_170);
    sub_1400fb340(local_170, local_d0);
    v1 = *(uint64_u *)&local_151[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_151 & 0xfffffffffffffff0);
    }
    v2 = *(uint64_u *)&local_1f1[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_1f1 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_d0, local_170);
    sub_1400fb0d0(local_d0, local_210);
    if ((uint8_t)sub_144f97150(local_170, local_210) == 0) {
        v3 = 0;
    } else {
        v3 = (uint64_t)local_d0;
        for (;;) {
            v4 = *(ptr_u *)(sub_144f97140(local_170) + 120);
            if (v4 == NULL) goto continue_b8;
            if ((uint8_t)sub_140577b10(v4, a2) == 0) goto continue_b8;
            v3 = (v3 & 0xffffffffffffff00) | 1;
            if (eq1_256(*(v256_u *)a3, v256(0, 0, 0, 0)) && a3->f0x20_32 == 0) break;
            if ((uint8_t)sub_1451f5360(v4, a3) == 0) break;
        continue_b8:
            sub_144f97160(local_170);
            if ((uint8_t)sub_144f97150(local_170, local_210) == 0) {
                v3 = 0;
                break;
            }
        }
    }
    v5 = *(uint64_u *)&local_1f1[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_1f1 & 0xfffffffffffffff0);
    }
    v6 = *(uint64_u *)&local_151[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_151 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_b1[81];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    return v3;
}
