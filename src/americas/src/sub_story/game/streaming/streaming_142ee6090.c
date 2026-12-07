#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142ee6090(void *a1, struct s_140daac10_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_142ee6090_33 *v1;
    uint64_t v2, v8, v10, v17, v19, v22, v23, v29, v30, v33;
    uint32_t v3, v7, v12, v14, v21, v28;
    struct s_142ee6090_34 *v4;
    uint16_t v5, v15;
    struct s_142ee6090_35 *v6, *v9;
    void *v11, *v16, *v20, *v24, *v25, *v26, *v27, *v31, *v32;
    struct s_142ee6090_36 *v13;
    int64_t v18;
    uint64_t local_210;
    uint32_t local_204;
    uint8_t local_200[24];
    uint8_t local_1e8[40];
    uint8_t local_1c0[40];
    uint8_t local_190[16];
    uint8_t local_180[224];
    uint8_t local_a0[96];

    v1 = (struct s_142ee6090_33 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a3);
    if (v1 == NULL) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    if (v1->f0xc_32 != 0x52c1a636) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    v2 = sub_143338d40(a6);
    if (v2 == 0) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    v3 = v1->f0x8_32;
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(v3) != 0) {
            *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
            return;
        }
    }
    v4 = *(ptr_u *)&g_14abb9aa8;
    if (v4 == NULL) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(v3) != 0) {
            *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
            return;
        }
    }
    v5 = v4->f0x38_16;
    if (v5 == 0) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    v6 = (struct s_142ee6090_35 *)v4->f0x30_64;
    v7 = a5;
    v8 = v5;
    v9 = v6;
    do {
        v10 = v8 >> 1;
        v11 = (void *)v9 + v10 * 40;
        v12 = *(uint32_u *)v11;
        v8 = v12 >= v3 ? v10 : ~v10 + v8;
        v9 = (struct s_142ee6090_35 *)(v12 < v3 ? (uint64_t)v11 + 40 : (uint64_t)v9);
    } while ((int64_t)v8 > 0);
    if ((uint64_t)v9 == (uint64_t)v6 + (uint64_t)v5 * 40 || v9->f0x0_32 != v3) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    v13 = (struct s_142ee6090_36 *)sub_143339930(v9->f0x18_64, v9->f0x20_16, v7);
    if (v13 == NULL) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    v14 = a7;
    *(uint64_u *)&local_1e8[8] = 0;
    *(uint32_u *)&local_1e8[16] = v14;
    *(uint8_t *)&local_1e8[20] = 0;
    *(ptr_u *)local_1e8 = (void *)&g_14655d140;
    *(uint32_u *)&local_1e8[24] = a3;
    *(uint32_u *)&local_1e8[28] = v7;
    *(uint64_u *)&local_1e8[32] = a4;
    *(uint128_u *)local_1c0 = 0;
    *(uint8_t *)&local_1c0[16] = 0;
    v15 = v13->f0x18_16;
    if (v15 != 0) {
        v16 = (void *)v13->f0x10_64;
        v17 = (uint32_t)v15 << 3;
        while (*(uint32_u *)v16 != 0x7c407083) {
            if (v17 == 8) goto L_b38;
            v16 = v16 + 8;
            v17 = v17 - 8;
        }
        local_204 = *(uint32_u *)&g_1498f70b0;
        sub_144fa9690(local_a0, a2, &local_204, 0);
        v18 = *(uint32_u *)(v16 + 4) * a4;
        if (v18 >= 1) {
            *(ptr_u *)&local_190[8] = local_180;
            *(uint64_u *)local_190 = 4;
            v19 = sub_142ec22c0(a2, *(uint32_u *)v16, v18, local_190, v2, local_a0);
            v20 = *(ptr_u *)&local_190[8];
            if ((uint8_t)v19 != 0) {
                v21 = *(uint32_u *)&local_190[4];
                if (v21 != 0) {
                    v22 = (uint64_t)v21 * 56 - 56;
                    local_210 = v22;
                    v23 = 0;
                    do {
                        v24 = v20 + v23;
                        if (*(uint32_u *)(v24 + 48) != 0 && *(uint64_u *)v24 != 0 && *(uint64_u *)(v24 + 8) != 0) {
                            v18 = v18 - *(uint64_u *)(v24 + 32);
                            *(uint128_t *)&local_1c0[24] = *(uint128_u *)(v24 + 16);
                            v25 = (void *)sub_144d9c140(8, 16);
                            if (v25 == NULL) {
                                __trap("bp");
                            }
                            *(uint128_u *)v25 = *(uint128_t *)&local_1c0[24];
                            *(uint32_u *)local_200 = *(uint32_u *)v16;
                            v26 = (void *)sub_144d9c140(8, 16);
                            *(ptr_u *)&local_200[16] = v26;
                            if (v26 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)&local_200[8] = 1;
                            *(uint128_u *)v26 = *(uint128_u *)v25;
                            *(uint32_u *)&local_200[12] = 1;
                            sub_142ed3bb0(local_1c0, local_200);
                            sub_144d9c130(v26);
                            sub_144d9c130(v25);
                            v22 = local_210;
                        }
                        if (v22 == v23) break;
                        v23 = v23 + 56;
                    } while (v18 > 0);
                    v20 = *(ptr_u *)&local_190[8];
                }
            }
            *(uint32_u *)&local_190[4] = 0;
            if ((void *)local_180 != v20 && v20 != NULL) {
                sub_144d9c130(v20);
            }
        }
        sub_144fa9760(local_a0);
    }
L_b38:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142ed4920(a2, a1, local_1e8, 0);
    v27 = *(ptr_u *)&local_1c0[8];
    v28 = *(uint32_u *)&local_1c0[4];
    if (v28 != 0) {
        v29 = ((uint64_t)v28 << 3) + ((uint64_t)v28 << 4);
        v30 = 0;
        do {
            v31 = v27 + v30;
            *(uint32_u *)(v31 + 12) = 0;
            v32 = v31 + 16;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)(v31 + 8) = 0;
            *(uint64_u *)v32 = 0;
            v30 = v30 + 24;
        } while (v29 != v30);
    }
    if (v27 == NULL) {
        return;
    }
    sub_144d9c130(v27);
    return;
}
