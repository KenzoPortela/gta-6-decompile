#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb3320.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_143eb3320(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v6, v8, v11;
    void *v3;
    uint64_t v4, v5, v9;
    struct s_143eb3320_32 *v7;
    float v10;
    uint32_t local_4c;
    uint8_t local_48[16];

    if (a1 == 0) {
        v1 = 0;
    } else {
        *(uint128_t *)local_48 = 0;
        sub_143e4b1a0(a1, local_48);
        v2 = *(uint32_u *)&local_48[4];
        v3 = *(ptr_u *)&local_48[8];
        v1 = ((uint64_t)local_48 & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
        if (v2 != 0) {
            v4 = (uint64_t)v2 << 2;
            v5 = 0;
            do {
                v6 = *(uint32_u *)(v3 + v5);
                local_4c = v6;
                if (v6 == 0) goto continue_b9;
                v7 = *(ptr_u *)a2;
                v8 = v7->f0x8_32;
                if (v8 == v7->f0xc_32) {
                    if (v8 < 32) {
                        v9 = 32;
                    } else {
                        v10 = (float)(int64_t)(uint64_t)v8;
                        v11 = f32_to_i64_trunc(v10 + v10);
                        v9 = (v8 == v11) + v11;
                    }
                    v7 = (struct s_143eb3320_32 *)sub_140aeb590(v8, v9, v7->f0x20_64);
                    sub_1410752f0(v7, *(uint64_u *)a2);
                }
                sub_140e5eee0(v7, &local_4c);
                sub_1414a2360(a2, v7);
            continue_b9:
                v5 = v5 + 4;
            } while (v4 != v5);
            v3 = *(ptr_u *)&local_48[8];
        }
        *(uint32_u *)&local_48[4] = 0;
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    return v1;
}
