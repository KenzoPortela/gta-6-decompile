#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8900.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t sub_1417c8900(uint64_t a1, struct s_1417c8900_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v6, v7;
    struct s_1417c8900_33 *v3;
    struct s_1417c8900_34 *v4;
    uint64_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v1;
    } else {
        sub_1417c89a0(&local_28, *(uint64_u *)(a6 + 16));
        v3 = (struct s_1417c8900_33 *)local_38;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_1417c8900_34 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) > 9) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

void sub_1417c89a0(void *a1, uint128_t a2)
{
    double v1, v2;

    if ((uint8_t)sub_140d3fe80(a2) != 0) {
        v1 = 0.0;
    } else {
        v2 = as_f64((uint64_t)(a2 ^ u128(0x8000000000000000, 0x8000000000000000)));
        v1 = f64_max_x86(v2, as_f64((uint64_t)a2));
    }
    *(double_u *)a1 = v1;
    return;
}
