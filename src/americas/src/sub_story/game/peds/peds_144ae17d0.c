#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae17d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/network/network_1414ed020.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1451c86b0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t sub_144ae17d0(struct s_145211700_0 *a1, struct s_144ae17d0_1 *a2, void *a3)
{
    void *v1;
    int32_t v2;
    uint64_t v3;
    uint32_t v4, v13;
    uint128_t v5, v7, v8, v9, v10, v11;
    struct s_144ae17d0_32 *v6;
    struct s_1453c60b0_0 *v12;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a1 + 3224;
    local_a8 = (uint64_t)v1;
    sub_140004b40(v1);
    v2 = (uint32_t)sub_145211700(a1);
    if (v2 < 1) {
        v3 = 0;
    } else {
        local_a0 = (uint64_t)a2 + 24;
        v4 = 0;
        v3 = 0;
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            local_88 = *(uint128_t *)a3;
            v6 = (struct s_144ae17d0_32 *)sub_1451c86c0(a1, v4);
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)*(uint64_u *)&g_146dd0418))(&g_146dd0418, v6, &local_88)   != 0) {
                v7 = *(uint128_t *)a3;
                sub_1451c86b0(v6, &local_98);
                v3 = (v3 & 0xffffffffffffff00) | 1;
                v8 = v_fsub32x4(local_98, v7);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v11, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v12 = (struct s_1453c60b0_0 *)local_a0;
                    a2->f0xd_64 = v6->f0x4d_64;
                    *(uint128_t *)a2 = *(uint128_t *)((void *)v6 + 64);
                    sub_1453c60b0(v12, (void *)v6 + 88);
                    a2->f0x30_64 = v6->f0x70_64;
                    v5 = v11;
                    goto continue_b5;
                }
            }
        continue_b5:
            v13 = v4 + 1;
            v4 = v13;
        } while ((uint32_t)v2 != v4);
    }
    sub_144d9dab0(local_a8);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
