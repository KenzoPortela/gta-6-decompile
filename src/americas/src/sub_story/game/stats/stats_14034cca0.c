#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034cca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206b00.h"

void sub_14034cca0(struct s_14034cca0_0 *a1, void *a2, struct s_144eb41a0_0 *a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v15;
    uint64_t v2, v9, v12;
    void *v3, *v11;
    uint8_t v4, v5, v6, v7, v8, v10, v13, v14;
    uint8_t local_101;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[48];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[64];

    *(uint32_u *)a2 = 0xffffffff;
    *(ptr_u *)&local_f8[40] = a2;
    local_101 = a4;
    *(uint128_t *)local_a8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(local_a8, &local_c8);
    local_b8 = local_c8;
    if ((uint8_t)sub_145206b00(a1, &local_b8, 0) == 0) {
        return;
    }
    *(uint128_t *)&local_a8[16] = local_c8;
    ((void * (*)(FD_ANYARGS))sub_1450cb3e0)(a3, local_88, 0);
    if (a1->f0x8_16 == 0) {
        v1 = 0xffffffff;
    } else {
        *(ptr_u *)&local_f8[32] = a3;
        *(uint64_u *)&local_f8[24] = 0;
        v2 = 0;
        v1 = 0xffffffff;
        do {
            v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            v4 = a1->f0xbc_8 & 1;
            *(uint128_t *)local_f8 = *(uint128_t *)&local_a8[16];
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3, local_f8, v4)   == 0) {
                v5 = a1->f0xbc_8 & 1;
                *(uint128_t *)local_f8 = *(uint128_t *)local_88;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3, local_f8, v5)   == 0) {
                    v6 = a1->f0xbc_8 & 1;
                    *(uint128_t *)local_f8 = *(uint128_t *)&local_88[16];
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3, local_f8, v6)   == 0) {
                        v7 = a1->f0xbc_8 & 1;
                        *(uint128_t *)local_f8 = *(uint128_t *)&local_88[32];
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3, local_f8, v7)   == 0) {
                            v8 = a1->f0xbc_8 & 1;
                            *(uint128_t *)local_f8 = *(uint128_t *)&local_88[48];
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3, local_f8, v8)   == 0) goto continue_b8;
                        }
                    }
                }
            }
            v9 = *(uint64_u *)&local_f8[24];
            v10 = a5;
            v11 = *(ptr_u *)v3;
            v12 = *(uint64_u *)&local_f8[32];
            v13 = local_101;
            local_100 = v1;
            v14 = (uint8_t)v9 & 1;
            VTCALL(v11, 2)(v3, &local_fc, v12, v13, v10, v14);
            v15 = local_fc;
            v1 = v14 == 0 ? ((uint16_t)v15 == 0xffff ? local_100 : v15) : local_100;
            *(uint64_u *)&local_f8[24] = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | ((uint16_t)v15 != 0xffff));
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < a1->f0x8_16);
    }
    *(uint32_u *)*(uint64_u *)&local_f8[40] = v1;
    return;
}
