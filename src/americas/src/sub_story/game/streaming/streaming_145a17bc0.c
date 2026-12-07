#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d920.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"

void sub_145a17bc0(struct s_145a17bc0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_145a17c00_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_145a17c00_0 *)sub_140d35050(local_18);
    }
    sub_145a17c00(v3, a2); return;
}

void sub_145a17c00(struct s_145a17c00_0 *a1, uint8_t a2)
{
    struct s_14006c4f0_0 *v1;
    uint8_t local_d8[104];
    uint8_t local_70[104];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14006c4f0_0 *)sub_144e9dbe0(a1->f0x9c_32);
    if (v1 != NULL) {
        if (a2 == 0) {
            *(uint128_u *)&local_d8[80] = 0;
            *(uint64_u *)&local_d8[96] = 0;
            sub_14006d920(v1, &g_146700b7c, 4, 0, 0, 0, local_d8);
        } else {
            *(uint128_u *)&local_70[80] = 0;
            *(uint64_u *)&local_70[96] = 0;
            sub_1419b8e40(v1, &g_146700b7c, 4, 1, 0, 0, local_70);
        }
    }
    return;
}
