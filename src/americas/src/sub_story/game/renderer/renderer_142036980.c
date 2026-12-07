#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142036980.h"
#include "americas/src/sub_story/game/audio/audio_14076f010.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/peds/peds_1451c17f0.h"
#include "americas/src/sub_story/game/task/ai_1453bc230.h"
#include "americas/src/sub_story/game/task/ai_1453bc390.h"

void sub_142036980(struct s_142036980_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_142036980_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    uint128_t v4, v7;
    bool v8;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[80];

    v1 = (struct s_142036980_32 *)sub_1453bc390(a1->f0xc_32, a1->f0x10_64, a2, a3);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x10_64;
    v4 = 0;
    v5 = 0;
    v6 = (uint64_t)v2 * 176;
    do {
        sub_144e2cc80(local_b8);
        if ((uint8_t)sub_1453bc230(a1->f0x0_32, v1->f0x18_32, v1->f0x46_8, v3, local_b8)   == 0) goto continue_b8;
        if ((uint8_t)sub_1451c15c0(local_b8) == 0) goto continue_b8;
        local_e8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        local_d8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        sub_1451c17f0(local_b8, &local_f8, &local_d8, &local_e8, 0);
        v7 = local_f8;
        v8 = (v_fcmp_uge32x4(v4, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (!v8) {
            v7 = v4;
        }
        v4 = v7;
        v5 = v8 ? v3 : v5;
    continue_b8:
        v3 = v3 + 176;
        v6 = v6 - 176;
    } while (v6 != 0);
    if (v5 != 0) {
        sub_144e2cc80(local_b8);
        if ((uint8_t)sub_1453bc230(a1->f0x0_32, v1->f0x18_32, v1->f0x46_8, v5, local_b8)   != 0) {
            sub_145149940(local_b8, &local_f8, 0);
            *(uint128_t *)a4 = local_f8;
            local_c8 = 0;
            sub_1451ba8a0(local_b8, &local_f8, &local_c8);
            *(uint128_t *)a5 = local_f8;
        }
    }
    return;
}
