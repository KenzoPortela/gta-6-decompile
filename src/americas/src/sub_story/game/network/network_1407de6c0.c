#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407de6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794060.h"
#include "americas/src/sub_story/game/network/network_14079dae0.h"
#include "americas/src/sub_story/game/network/network_1417888d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144840130.h"
#include "americas/src/sub_story/game/peds/peds_1451b7f50.h"

uint64_t sub_1407de6c0(struct s_1407de6c0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_40;

    v1 = a1->f0x3c0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x3c0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0x6c_32 != 0 && a1->f0x70_32 != 2) {
                sub_140794060(a1, 0);
            }
            if (a1->f0xa8_32 != 0 && a1->f0xac_32 != 2) {
                sub_1448415e0(a1, 0);
            }
            if (a1->f0x78_32 != 0 && a1->f0x7c_32 != 2) {
                sub_140794060(a1, 1);
            }
            if (a1->f0xb4_32 != 0 && a1->f0xb8_32 != 2) {
                sub_1448415e0(a1, 1);
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 19))(a1)   != 0) {
                VCALL(a1, 12)(a1);
                sub_14079dae0(a1);
                sub_144841f60(a1);
                sub_1451b7f50(a1);
                sub_1417888d0(a1);
                VCALL(a1, 4)(a1);
            }
            return sub_140465670((void *)a1 + 960);
        }
        v4 = v1;
        v5 = atomic_cas32((uint64_t)&a1->f0x3c0_32, v1, v1 + 0x10000);
        v6 = v1 == v5;
        if (v1 != v5) {
            v1 = v6 ? v4 : (uint64_t)v5;
            continue;
        }
        v7 = ((uint32_t)a1->f0x3d0_64 >> 7) & 0xffffff;
        if (v7 != 0) {
            v8 = a1->f0x3d0_64;
            v9 = v7;
            for (;;) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = a1->f0x3d0_64;
                } else {
                    v10 = atomic_cas64((uint64_t)&a1->f0x3d0_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                if (v9 == 1) break;
                v9 = v9 - 1;
            }
        }
        v13 = a1->f0x3d0_64;
        do {
            local_40 = v13;
            for (; v13 <= 4294967295; v13 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 976, 1, &local_40) != 0) goto L_b17;
            }
            v14 = atomic_cas64((uint64_t)&a1->f0x3d0_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
            v15 = v13 == v14;
            v13 = v15 ? v13 : v14;
        } while (local_40 != (uint64_t)v13);
    L_b17:
        v1 = v4;
    }
}
