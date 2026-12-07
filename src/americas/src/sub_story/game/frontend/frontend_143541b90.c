#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143541b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_143541b90(struct s_143541b90_0 *a1, struct s_143541b90_1 *a2)
{
    uint32_t v1;
    struct s_143541b90_32 *v2;
    int32_t v3;
    struct s_144fa06b0_0 *v4;
    uint128_t v5, v6, v7;
    uint64_t v8;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[212];
    uint8_t local_d8[20];

    if (a1->f0x14_8 != 1) {
        return;
    }
    v1 = a1->f0x10_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) < 6000) {
            return;
        }
    }
    v2 = (struct s_143541b90_32 *)sub_144f99170(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x8_32;
    if (v3 < 0 || v2->f0x18c4_32 != (uint32_t)v3) {
        return;
    }
    v4 = (struct s_144fa06b0_0 *)sub_14011c7b0(v2);
    if (v4 == NULL) {
        return;
    }
    sub_144fa06a0(v4, &local_1f8);
    local_218 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_218, &local_208);
    v5 = v_fsub32x4(local_1f8, local_208);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        sub_1407d1e30(&local_1f8);
        *(uint32_u *)&local_d8[16] = 0x5bdf8ecc;
        sub_1415b4390(local_1e8);
        *(uint8_t *)&local_1e8[2] = 1;
        *(uint8_t *)local_1e8 = 1;
        sub_141774370(a2, &local_1f8, 0);
        a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
        sub_1403c9020(local_d8);
        if (*(uint16_u *)&local_1e8[210] != 0) {
            v8 = *(uint64_u *)&local_1e8[200];
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
    }
    return;
}
