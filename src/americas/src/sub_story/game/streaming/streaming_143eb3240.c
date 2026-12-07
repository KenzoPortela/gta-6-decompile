#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb3240.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/peds/peds_1427c5250.h"

int32_t sub_143eb3240(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4, v5, v9;
    uint32_t v2, v6, v8, v11;
    void *v3;
    struct s_143eb3240_32 *v7;
    float v10;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[128];

    *(ptr_u *)&local_c8[8] = local_b8;
    *(uint64_u *)local_c8 = 31;
    v1 = sub_1427c5250(a1, a2, local_c8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&local_c8[4];
    if (v2 == 0) {
        return v1;
    }
    v3 = *(ptr_u *)&local_c8[8];
    v4 = (uint64_t)v2 << 2;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v3 + v5);
        local_cc = v6;
        if (v6 == 0) goto continue_b9;
        v7 = *(ptr_u *)a3;
        v8 = v7->f0x8_32;
        if (v8 == v7->f0xc_32) {
            if (v8 < 32) {
                v9 = 32;
            } else {
                v10 = (float)(int64_t)(uint64_t)v8;
                v11 = f32_to_i64_trunc(v10 + v10);
                v9 = (v8 == v11) + v11;
            }
            v7 = (struct s_143eb3240_32 *)sub_140aeb590(v8, v9, v7->f0x20_64);
            sub_1410752f0(v7, *(uint64_u *)a3);
        }
        sub_140e5eee0(v7, &local_cc);
        sub_1414a2360(a3, v7);
    continue_b9:
        v5 = v5 + 4;
    } while (v4 != v5);
    return v1;
}
