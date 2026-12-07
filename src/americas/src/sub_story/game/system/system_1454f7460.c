#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f7460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/network/network_1410fea10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a781f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

void sub_1454f7460(void)
{
    uint32_t v1, v4, v11, v15, v20, v23;
    struct s_1454f7460_32 *v2;
    uint64_t v3, v12;
    struct s_1454f7460_33 *v5;
    void *v6, *v18, *v19;
    uint128_t v7, v8, v9;
    float v10;
    struct s_1454f7460_34 *v13;
    uint16_t v14;
    uint8_t v16, v17, v21, v22;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[80];

    *(uint32_u *)&g_14a16bdd4 = 0;
    v1 = *(uint32_u *)&g_14a15e304;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1454f7460_32 *)&g_14a15e310;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (struct s_1454f7460_33 *)sub_144eae890(v2->f0x0_32);
        if (v5 == NULL) goto continue_b6;
        local_e8 = *(uint128_t *)((void *)v5 + 112);
        sub_144dc3790(&local_e8, &local_f8);
        v6 = (void *)v2 + 16;
        v7 = v_fsub32x4(*(uint128_t *)v6, local_f8);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.01f) {
            *(uint128_t *)v6 = local_f8;
            sub_14038bda0(local_d8);
            v2->f0x20_8 = (uint8_t)sub_1410fea20(v5, local_d8);
            sub_1410fea10(v2, local_d8);
        }
        v2->f0x21_8 = 0;
        if (v2->f0x20_8 == 1) {
            v10 = f32_max_x86(v2->f0x24_f32, v2->f0x2c_f32);
            if ((uint8_t)sub_144dc8b80(v5->f0x9c_32) == 0 && 2.5f > v10) {
                v11 = v2->f0x40_32;
                v12 = (uint64_t)v11 & 0xffff;
                if (v12 != 0xffff && (uint32_t)v12 <= 4799) {
                    v13 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v12 << 3) + 3120);
                    if (v13 != NULL) {
                        v14 = v13->f0x8_16;
                        v15 = v11 >> 16;
                        v16 = v14 != 0;
                        v17 = v13->f0x48_16 != 0;
                        if (v15 < v14) {
                            if ((v16 | v17) != 0) {
                                v18 = (void *)v13->f0x0_64;
                                if (v18 != NULL) {
                                    v19 = v18 + (uint64_t)v15 * 52;
                                    v20 = *(uint32_u *)(v19 + 12);
                                    if (((uint8_t)v20 & 0x10) != 0) {
                                        if (((uint8_t)v20 & 8) != 0) goto L_b5;
                                        v21 = *(uint8_t *)(v19 + 43);
                                        if (v21 <= 4) goto L_b5;
                                        v22 = v21;
                                    } else {
                                        if (((uint8_t)v20 & 8) != 0) goto L_b5;
                                        v22 = *(uint8_t *)(v19 + 43);
                                    }
                                    if ((uint8_t)(v22 - 11) >= 2) {
                                        v23 = *(uint32_u *)&g_14a16bdd4;
                                        *(uint32_u *)&g_14a16bdd4 = v23 + 1;
                                        *(ptr_u *)(g_14a16bdd8 + ((uint64_t)v23 << 3)) = v2;
                                        v2->f0x21_8 = 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b5:
        v4 = *(uint32_u *)&g_14a15e304;
    continue_b6:
        v3 = v3 + 1;
        v2 = (void *)v2 + 80;
    } while (v3 < v4);
    return;
}
