#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414d5240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/audio/audio_1404f84d0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_1450f8100.h"

int8_t sub_1414d5240(struct s_1414d5240_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v8, v13;
    struct s_1414d5240_32 *v2;
    struct s_1414d5240_33 *v3;
    uint8_t v6;
    uint64_t v7, v11;
    int16_t v9;
    struct s_1414d5240_34 *v10;
    struct s_1414d5240_35 *v12;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_11c;
    uint8_t local_118[40];
    uint128_t local_e8;
    uint64_t local_d0;
    uint64_t local_88;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = a1->f0x74_32;
    if ((~v1 & 0x3fffff) == 0) {
        return 0;
    }
    v2 = (struct s_1414d5240_32 *)sub_144e929d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    local_130 = a3;
    local_128 = (uint64_t)a2;
    local_d0 = 16;
    local_88 = 16;
    v3 = (struct s_1414d5240_33 *)a1->f0x80_64;
    if (v3 == NULL) {
        sub_1404dfaa0(a1, local_118);
        v4 = *(uint32_u *)local_118;
    } else {
        v5 = v3->f0xc_32;
        if (v5 == 0) {
            sub_1404dfaa0(a1, local_118);
            v4 = *(uint32_u *)local_118;
        } else {
            v4 = v5;
        }
    }
    v6 = v2->f0x294_8;
    v7 = a1->f0x98_64;
    local_e8 = *(uint128_t *)(a1->f0x30_64 + 112);
    sub_144dc3790(&local_e8, local_118);
    sub_140b4b570(v2, v4, local_118, &local_88, v7, 0, &local_11c, &local_d0, 0);
    v8 = local_11c;
    sub_140b4b2c0(local_118, v2, v8, &local_d0, &local_88, 0, a1->f0x80_64, a1->f0x98_64, 0, 0);
    v9 = (uint16_t)sub_1450f8100(*(uint32_u *)local_118);
    if (v9 != -1) {
        v10 = *(ptr_u *)(*(uint64_u *)&g_1490999a0 + ((uint64_t)(uint32_t)v9 << 3));
        *(uint16_u *)local_130 = a1->f0x68_16;
        v11 = a1->f0x98_64;
        *(uint8_t *)local_118 = (v6 >> 2) & 1;
        *(uint32_u *)&local_118[4] = v8;
        *(uint32_u *)&local_118[8] = 2;
        *(ptr_u *)&local_118[16] = &local_d0;
        *(ptr_u *)&local_118[24] = (void *)v10 + 8;
        *(uint64_u *)&local_118[32] = v11 == 0 ? v11 : v11 + 72;
        v12 = (struct s_1414d5240_35 *)sub_1414d5440(v10->f0x30_32, local_118);
        if (v12 != NULL) {
            v13 = v12->f0x4_32;
            *(uint32_u *)local_128 = v13;
            v12 = (struct s_1414d5240_35 *)(uint64_t)v13;
        }
        return 1;
    }
    return 0;
}

void *sub_1414d5440(uint32_t a1, struct s_140081f60_1 *a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v18;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14, v17;
    struct s_140081f60_0 *v16;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a0317b8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a0317c0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a1) goto continue_1414d54bd;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return NULL;
                }
                v16 = *(ptr_u *)(v14 + 32);
                v17 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 6);
                for (;;) {
                    if ((uint8_t)sub_140081f60(v16, a2) != 0) break;
                    if (v17 == 72) {
                        return NULL;
                    }
                    v16 = (void *)v16 + 72;
                    v17 = v17 - 72;
                }
                return (void *)v16 + 64;
            continue_1414d54bd:
                v18 = (v11 - 1) & v11;
                v11 = v18;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}
