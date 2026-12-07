#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2e340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/stats/stats_142950b80.h"

uint64_t sub_142d2e340(struct s_142d2e340_0 *a1, uint64_t a2, struct s_142d2e340_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v5, *v11, *v12;
    uint32_t v2, v6, v8, v9, v10, v18;
    uint8_t v3, v19;
    uint64_t v4;
    struct s_142d2e340_32 *v7;
    int32_t v13, v14, v15;
    uint128_t v16, v17;
    uint128_t local_48;

    v1 = (void *)a5;
    v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    v3 = ~(uint8_t)v2;
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    if ((v3 & 7) == 0) {
        *(uint128_t *)v1 = *(uint128_t *)a4;
    }
    if (a1->f0x8_8 != 1) {
        return v4;
    }
    v5 = (void *)a6;
    sub_1414f2660(a3->f0x0_64, a3->f0x8_32, &local_48);
    v6 = *(uint32_u *)v5;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_149df7ab0;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) <= 0x1ffff) {
            v10 = v7->f0x30_32;
            if ((v9 & v10) == v10) {
                v11 = (void *)v7->f0x0_64;
                if (v11 != NULL) {
                    v12 = v11 + v8 * v7->f0x8_32;
                    v13 = *(uint32_u *)(v12 + 136);
                    if (v13 >= 1) {
                        v14 = *(uint32_u *)(v12 + 100);
                        if (v14 >= 2) {
                            if (v13 != 1) {
                                if (v14 != 3) {
                                    sub_142950b80(v12);
                                    return (uint32_t)v13;
                                }
                                v15 = v13 - 1;
                                if (*(int32_u *)(v12 + 156) >= v15) {
                                    v4 = (uint32_t)v15;
                                    v16 = local_48;
                                } else {
                                    v16 = *(uint128_t *)(v12 + 48);
                                    v4 = (uint32_t)v15;
                                }
                            } else {
                                v4 = (uint32_t)v13;
                                v16 = local_48;
                            }
                            *(uint128_t *)v1 = v16;
                            *(uint128_t *)a4 = *(uint128_t *)v1;
                            return v4;
                        }
                    }
                }
            }
        }
    }
    v17 = *(uint128_t *)v1;
    VCALL(a1, 30)(a1, &local_48, a4, v1);
    v18 = movemask32x4(v_fcmp_oeq32x4(v17, *(uint128_u *)v1));
    v19 = ~(uint8_t)v18;
    if ((v19 & 7) == 0) {
        v4 = ((uint64_t)v18 & 0xffffffffffffff00) | v19;
    } else {
        v4 = VCALL(a1, 32)(a1, a2, v1, &local_48, v5);
    }
    return v4;
}
