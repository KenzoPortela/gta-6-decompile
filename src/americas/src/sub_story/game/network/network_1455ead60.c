#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455ead60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/network/network_1455ea610.h"
#include "americas/src/sub_story/game/network/network_1455eaca0.h"

struct s_1455ead60_1 *sub_1455ead60(struct s_1455ead60_0 *a1, struct s_1455ead60_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;
    uint32_t local_38;
    uint8_t local_30[40];

    *(ptr_u *)&local_30[32] = a2;
    local_38 = 0;
    a2->f0x0_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 15;
    a2->f0x0_8 = 0;
    local_38 = 2;
    *(uint128_u *)&local_30[8] = 0;
    v1 = a1->f0x88_32;
    if ((v1 & 0x22) != 2) {
        v2 = *(uint64_u *)a1->f0x58_64;
        if (v2 != 0) {
            v3 = *(uint64_u *)a1->f0x38_64;
            *(uint64_u *)local_30 = v2;
            v4 = *(uint64_u *)(v2 < a1->f0x80_64 ? (uint64_t)&a1->f0x80_64 : (uint64_t)local_30) - v3;
            goto L_b7;
        }
    }
    if ((v1 & 4) != 0) {
        v3 = *(uint64_u *)&local_30[8];
        v4 = *(uint64_u *)&local_30[16];
    } else {
        v5 = *(uint64_u *)a1->f0x50_64;
        if (v5 == 0) {
            v3 = *(uint64_u *)&local_30[8];
            v4 = *(uint64_u *)&local_30[16];
        } else {
            v3 = *(uint64_u *)a1->f0x30_64;
            v4 = *(int32_u *)a1->f0x68_64 - v3 + v5;
        }
    }
L_b7:
    if (v3 != 0) {
        sub_1455ea610(a2, v3, v4);
    }
    return a2;
}
