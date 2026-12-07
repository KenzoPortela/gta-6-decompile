#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427ef950.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d822a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1427ef950(struct s_1427ef950_0 *a1, uint64_t a2, struct s_1427ef950_2 *a3)
{
    void *v1, *v5, *v9;
    struct s_14147b9f0_0 *v2;
    struct s_141d822a0_0 *v3;
    uint16_t v4;
    uint64_t v6, v7, v8;
    uint8_t local_58[24];

    if (a3->f0xc_32 != a1->f0xc_32) {
        return;
    }
    if (a3->f0x28_16 == 0) {
        return;
    }
    *(uint64_u *)&local_58[8] = a2;
    v1 = (void *)a3->f0x20_64;
    *(ptr_u *)&local_58[16] = (void *)a3 + 32;
    v2 = (void *)a3 + 32;
    do {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) goto continue_b9;
        sub_141d822a0(v3, a2);
        v4 = a1->f0x28_16;
        v5 = (void *)a1->f0x20_64;
        if (v4 != a1->f0x2a_16) {
            v6 = v4;
        } else {
            v7 = (uint64_t)v4 << 3;
            v8 = v7 + 128;
            sub_144fc9930(local_58, 0);
            v9 = (void *)sub_144d9c140(8, v8);
            sub_144fd9d80(*(uint64_u *)local_58);
            memcpy(v9, v5, v7);
            sub_144fc9930(local_58, 0);
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            sub_144fd9d80(*(uint64_u *)local_58);
            a1->f0x2a_16 = v4 + 16;
            a1->f0x20_64 = (uint64_t)v9;
            v6 = a1->f0x28_16;
            v5 = v9;
            v2 = *(ptr_u *)&local_58[16];
            a2 = *(uint64_u *)&local_58[8];
        }
        a1->f0x28_16 = v6 + 1;
        *(ptr_u *)(v5 + ((uint64_t)(uint16_t)v6 << 3)) = v3;
        v1 = v1 + 8;
    continue_b9:
        sub_14147b9e0(v2, v1);
    } while ((uint64_t)v1 != ((uint32_t)a3->f0x28_16 << 3) + a3->f0x20_64);
    return;
}
