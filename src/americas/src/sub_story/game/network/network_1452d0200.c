#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d0200.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_1452d02b0.h"

int8_t sub_1452d0200(struct s_1452d0200_0 *a1, struct s_1404cfdf0_1 *a2)
{
    struct s_1452d0200_32 *v1;
    float v2;
    uint128_t v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1452d0200_32 *)a1->f0xe0_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((a1->f0x34_8 & 1) != 0) {
        if ((uint8_t)sub_1452d02b0(a1) != 0) {
            v2 = v1->f0xc_f32;
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, &local_38);
            v3 = v_fsub32x4(*(uint128_t *)((void *)a2 + 16), local_38);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (v2 * v2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                return sub_1404cfdf0(a1, a2);
            }
        }
    }
    return 1;
}
