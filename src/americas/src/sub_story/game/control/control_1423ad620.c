#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423ad620.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"

void sub_1423ad620(struct s_1423ad620_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v5, v8;
    uint64_t v2, v6, v9, v10;
    uint32_t v3, v4, v7, v11;
    uint8_t local_148[40];
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[212];

    *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    if ((uint64_t)a1 + 336 != (uint64_t)local_118) {
        v1 = a1->f0x220_32;
        *(uint32_u *)&local_118[208] = v1;
        if (v1 == 0) {
            v2 = 0;
        } else {
            memcpy(&local_118[16], (void *)a1 + 352, (int64_t)v1 << 2);
            v2 = *(int32_u *)&local_118[208];
        }
        *(ptr_u *)local_118 = &local_118[16];
        *(uint64_u *)&local_118[8] = v2;
    }
    if (a2 >= a3) {
        return;
    }
    v3 = a2;
    do {
        if ((int32_t)v3 < 2) {
            v4 = 0x70ca2d6f;
        } else {
            v5 = a1->f0x13c_32 - 3;
            if ((int32_t)v3 > v5) {
                v4 = 0x70ca2d6f;
            } else if (v3 == 2) {
                v4 = 0xaabd9cbb;
            } else {
                v4 = v3 == (uint32_t)v5 ? (uint32_t)0xfd92b91d : 0x748cc04b;
            }
        }
        v6 = (uint32_t)sub_142303950(a1, v3);
        sub_141b19d80(&local_11c, v3);
        v7 = local_11c;
        if (v7 != 0) {
            v8 = *(uint32_u *)&local_118[208];
            *(uint32_u *)&local_118[208] = v8 + 1;
            *(uint32_u *)(local_148 + ((int64_t)v8 << 2) + 64) = v7;
            v9 = *(int32_u *)&local_118[208];
            *(ptr_u *)local_118 = &local_118[16];
            *(uint64_u *)&local_118[8] = v9;
        }
        local_120 = v4;
        sub_14230e370(a1, v3, v6, local_118, &local_120);
        if (*(uint64_u *)&local_118[8] != 0) {
            v10 = (int64_t)*(int32_u *)&local_118[208] - 1;
            *(uint32_u *)&local_118[208] = v10;
            *(ptr_u *)local_118 = &local_118[16];
            *(uint64_u *)&local_118[8] = v10;
        }
        v11 = v3 + 1;
        v3 = v11;
    } while (a3 != v3);
    return;
}
