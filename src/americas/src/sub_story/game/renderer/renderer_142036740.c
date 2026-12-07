#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142036740.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/peds/peds_1451c17f0.h"
#include "americas/src/sub_story/game/task/ai_1453bc230.h"

void sub_142036740(struct s_142036740_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4, v5, v8, v9, v12;
    uint128_t v6, v10;
    bool v11;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_10c;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[80];

    v1 = a1->f0xc_32;
    *(uint64_u *)&local_108[24] = a4;
    local_10c = a3;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x10_64;
    v3 = (uint64_t)v1 * 80 + v2;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v2 + 12);
        if (v7 == 0) goto continue_b14;
        v8 = *(uint64_u *)(v2 + 16);
        v9 = (uint64_t)v7 * 176;
        for (;;) {
            if (*(uint32_u *)(v8 + 120) == a2) {
                if (*(uint8_t *)(v8 + 168) == local_10c) {
                    local_118 = v4;
                    local_120 = v5;
                    sub_144e2cc80(local_b8);
                    if ((uint8_t)sub_1453bc230(a1->f0x0_32, *(uint32_u *)(v2 + 24), *(uint8_t *)(v2 + 70), v8, local_b8)   != 0) {
                        if ((uint8_t)sub_1451c15c0(local_b8) != 0) {
                            local_e8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                            local_d8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                            sub_1451c17f0(local_b8, local_108, &local_d8, &local_e8, 0);
                            v10 = *(uint128_t *)local_108;
                            v11 = (v_fcmp_uge32x4(v6, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                            if (!v11) {
                                v10 = v6;
                            }
                            v4 = v11 ? v2 : local_118;
                            v5 = v11 ? v8 : local_120;
                            goto L_b13;
                        }
                    }
                    v4 = local_118;
                    v5 = local_120;
                    v10 = v6;
                L_b13:
                    v6 = v10;
                }
            }
            v8 = v8 + 176;
            v12 = v9 - 176;
            if (v9 == 176) break;
            v9 = v12;
        }
    continue_b14:
        v2 = v2 + 80;
    } while (v2 != v3);
    if (v5 != 0 && v4 != 0) {
        sub_144e2cc80(local_b8);
        if ((uint8_t)sub_1453bc230(a1->f0x0_32, *(uint32_u *)(v4 + 24), *(uint8_t *)(v4 + 70), v5, local_b8)   != 0) {
            sub_145149940(local_b8, local_108, 3);
            *(uint128_t *)*(uint64_u *)&local_108[24] = *(uint128_t *)local_108;
            local_c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1451ba8a0(local_b8, local_108, &local_c8);
            *(uint128_t *)a5 = *(uint128_t *)local_108;
        }
    }
    return;
}
