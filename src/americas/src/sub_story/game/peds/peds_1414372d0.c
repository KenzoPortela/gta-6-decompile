#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414372d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141437390.h"

void sub_1414372d0(struct s_1414372d0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v14;
    uint64_t v5, v11, v12, v13;
    bool v10;
    uint8_t local_ec[204];

    memcpy(local_ec, a3, 204);
    v1 = a1->f0x70_32 - a1->f0x6c_32;
    if (v1 >= (uint32_t)sub_141437390()) {
        return;
    }
    v2 = a1->f0x68_32;
    if (a1->f0x70_32 - a1->f0x6c_32 >= v2) {
        return;
    }
    v3 = v2;
    do {
        v4 = v3 - 1;
        v5 = a1->f0x70_32;
        for (;;) {
            v6 = *(uint32_u *)(a1->f0x78_64 + ((uint64_t)((uint32_t)v5 & v4) << 2));
            if (v6 != (uint32_t)v5) {
                v7 = a1->f0x70_32;
                if (v6 < (uint32_t)v5) break;
                v5 = v7;
            } else {
                v8 = v5 + 1;
                v9 = atomic_cas32((uint64_t)&a1->f0x70_32, (uint32_t)v5, v8);
                v10 = (uint32_t)v5 == v9;
                v11 = v10 ? (uint64_t)(uint32_t)v5 : (uint64_t)v9;
                if ((uint32_t)v5 == v9) {
                    v12 = (uint32_t)v11 & v4;
                    v13 = a1->f0x80_64 + v12 * 208;
                    *(uint32_u *)v13 = a2;
                    memcpy(v13 + 4, local_ec, 204);
                    *(uint32_u *)(a1->f0x78_64 + (v12 << 2)) = v8;
                    return;
                }
                v5 = v11;
            }
        }
        v14 = a1->f0x68_32;
        v3 = v14;
    } while (v7 - a1->f0x6c_32 < v3);
    return;
}
