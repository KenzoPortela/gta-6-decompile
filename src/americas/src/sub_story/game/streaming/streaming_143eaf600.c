#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf600.h"
#include "americas/src/sub_story/game/peds/peds_1427cb890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"

void sub_143eaf600(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint16_t v2, v9;
    void *v3, *v6, *v7, *v10, *v13, *v14;
    uint64_t v4, v5, v8, v11, v12, v15;
    uint8_t local_78[84];

    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[32] = 0xfffffff;
    *(uint64_u *)&local_78[48] = 0;
    *(uint32_u *)&local_78[56] = 0;
    *(uint8_t *)&local_78[40] = 1;
    *(uint64_u *)&local_78[72] = 0;
    *(uint32_u *)&local_78[80] = 0;
    *(uint8_t *)&local_78[64] = 1;
    if ((uint8_t)sub_1427cb890(a2, a3, local_78) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)local_78;
    }
    v2 = *(uint16_u *)&local_78[82];
    *(uint32_u *)a1 = v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&local_78[72];
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = v3 + v5;
            *(uint32_u *)(v6 + 12) = 0;
            v7 = v6 + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    v9 = *(uint16_u *)&local_78[58];
    if (v9 == 0) {
        sub_14512ab80(&local_78[8]);
        return;
    }
    v10 = *(ptr_u *)&local_78[48];
    v11 = (uint64_t)((uint32_t)v9 << 3) * 3;
    v12 = 0;
    do {
        v13 = v10 + v12;
        *(uint32_u *)(v13 + 12) = 0;
        v14 = v13 + 16;
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(uint32_u *)(v13 + 8) = 0;
        *(uint64_u *)v14 = 0;
        v12 = v12 + 24;
    } while (v11 != v12);
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    sub_14512ab80(&local_78[8]);
    return;
}
