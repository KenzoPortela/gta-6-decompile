#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb29f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"

void sub_145bb29f0(struct s_145bb29f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_145bb2a30_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_145bb2a30_0 *)sub_140d35050(local_18);
    }
    sub_145bb2a30(v3, a2); return;
}

void sub_145bb2a30(struct s_145bb2a30_0 *a1, uint8_t a2)
{
    struct s_14006c4f0_0 *v1;
    uint8_t local_f8[104];
    uint8_t local_90[104];

    if (a1 != NULL) {
        v1 = (struct s_14006c4f0_0 *)sub_144e9dbe0(a1->f0x9c_32);
        if (v1 != NULL) {
            *(uint128_u *)&local_90[80] = 0;
            *(uint64_u *)&local_90[96] = 0;
            sub_14006be10(v1, &g_146700b84, 4, a2, 0, 0, local_90);
            *(uint64_u *)&local_f8[96] = 0;
            *(uint128_u *)&local_f8[80] = 0;
            sub_14006be10(v1, &g_1466cea30, 4, a2, 0, 0, local_f8);
        }
    }
    return;
}
