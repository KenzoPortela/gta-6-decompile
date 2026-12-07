#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14556b470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14556b470(struct s_14556b470_0 *a1, struct s_14556b470_1 *a2, uint32_t a3, void *a4)
{
    int32_t v1, v2;
    uint32_t v3, v5, v8, v9, v12, v14, v18, v22, v23, v26, v36, v38, v39, v41, v42, v43, v44;
    uint16_t v4;
    void *v6, *v10;
    uint64_t v7, v13, v15, v20, v21, v24, v25, v30, v31, v35, v37, v40;
    struct s_14556b470_38 *v11;
    struct s_14556b470_35 *v16;
    uint128_t v17;
    uint8_t v19;
    int64_t v27, v28, v29, v32, v33, v34;
    uint8_t local_268[544];
    uint8_t local_48[8];

    v1 = popcnt32(*(uint32_u *)(a4 + 12)) + popcnt32(*(uint32_u *)(a4 + 8)) + (popcnt32(*(uint32_u *)(a4 + 4)) + popcnt32(*(uint32_u *)a4));
    v2 = a3 - v1;
    if ((int32_t)a3 <= v1) {
        v3 = 0xffffffff;
    } else {
        if (a1->f0x1448_8 == 1) {
            sub_140004b40((void *)a1 + 5160);
        }
        __chkstk();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint128_t *)&local_268[528] = 0;
        }
        v4 = a1->f0x1420_16;
        if (v4 != 0) {
            v5 = a2->f0x0_32;
            v6 = (void *)a1->f0x1418_64;
            v7 = 0;
            v8 = a2->f0x4_32;
            v9 = 0;
            for (;;) {
                v10 = v6 + (v7 << 3);
                v11 = *(ptr_u *)v10;
                v12 = v11->f0x8_32;
                if ((int32_t)v12 >= 0 && v12 <= 127 && v11->f0x0_32 == v5) {
                    if (v11->f0x4_32 == v8) {
                        *(uint32_u *)&local_48[4] = v8;
                        v13 = v12 >> 5;
                        *(uint64_u *)&local_268[520] = v13;
                        if (!((*(uint32_u *)(local_48 + (v13 << 2) - 16) >> (v12 & 0x1f)) & 1)) {
                            if ((*(uint32_u *)(a4 + (*(uint64_u *)&local_268[520] << 2)) & ((uint32_t)1 << ((uint8_t)v12 & 0x1f))) == 0) {
                                if (v9 != 64) {
                                    *(ptr_u *)(local_268 + ((uint64_t)v9 << 3)) = v11;
                                    v9 = v9 + 1;
                                }
                                v14 = *(uint32_u *)(*(uint64_u *)v10 + 8);
                                v15 = (uint64_t)local_48 + ((uint64_t)(v14 >> 5) << 2) - 16;
                                *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
                            }
                        }
                        v8 = *(uint32_u *)&local_48[4];
                    }
                }
                v7 = v7 + 1;
                if (v4 == v7) break;
            }
        } else {
            v9 = 0;
        }
        v16 = (struct s_14556b470_35 *)a1->f0x1400_64;
        v17 = a2->f0x0_64;
        while (v16 != NULL) {
            v18 = v16->f0x8_32;
            if ((int32_t)v18 <= -1 || v18 > 127) goto continue_b10;
            v19 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v16->f0x0_64, v17)));
            if ((v19 & 1) == 0) goto continue_b10;
            if (v19 >> 1 == 0) goto continue_b10;
            v20 = (uint64_t)(v18 >> 5) << 2;
            v21 = (uint64_t)local_48 + v20 - 16;
            v22 = *(uint32_u *)v21;
            if ((v22 >> (v18 & 0x1f)) & 1) goto continue_b10;
            v23 = (uint32_t)1 << ((uint8_t)v18 & 0x1f);
            if ((*(uint32_u *)(a4 + v20) & v23) != 0) goto continue_b10;
            if (v9 != 64) {
                *(ptr_u *)(local_268 + ((uint64_t)v9 << 3)) = v16;
                v9 = v9 + 1;
            }
            *(uint32_u *)v21 = v23 | v22;
        continue_b10:
            v16 = (struct s_14556b470_35 *)v16->f0x10_64;
        }
        if (v9 == (uint32_t)v2) {
            v24 = *(uint64_u *)&g_14ab7ef38;
            v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v25;
            v26 = f32_to_i64_trunc((float)v2 * 0.5f);
            v27 = (uint32_t)v25 & 0x7fffffff;
            v28 = (int32_t)(v2 - v26);
            v29 = v27 / v28;
            if ((int32_t)v29 != v29) __trap("de");
            v3 = *(uint32_u *)(*(uint64_u *)(local_268 + ((uint64_t)((uint32_t)(v27 % v28) + v26) << 3)) + 8);
        } else {
            v30 = *(uint64_u *)&g_14ab7ef38;
            v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v31;
            v32 = (uint32_t)v31 & 0x7fffffff;
            v33 = (int32_t)a3;
            v34 = v32 / v33;
            if ((int32_t)v34 != v34) __trap("de");
            v35 = (uint32_t)(v32 % v33);
            v36 = a3 + (a3 == 0);
            if (v9 != 0) {
                v37 = 0;
                for (;;) {
                    v38 = (uint32_t)(v37 + v35) % a3;
                    v39 = v38 + 1;
                    if (v38 <= 126 && (*(uint32_u *)(a4 + ((uint64_t)(v39 >> 5) << 2)) >> (v39 & 0x1f)) & 1) goto continue_b35;
                    v40 = 0;
                    for (;;) {
                        if (*(uint32_u *)(*(uint64_u *)(local_268 + (v40 << 3)) + 8) == v39) break;
                        v40 = v40 + 1;
                        if (v9 == v40) {
                            v3 = v39;
                            goto break_b24;
                        }
                    }
                continue_b35:
                    v41 = (uint32_t)v37 + 1;
                    if (v41 == v36) {
                        v3 = 0xffffffff;
                        break;
                    }
                    v37 = v41;
                }
            } else {
                v42 = v36;
                for (;;) {
                    v43 = (uint32_t)v35 % a3;
                    v44 = v43 + 1;
                    if (v43 > 126 || !((*(uint32_u *)(a4 + ((uint64_t)(v44 >> 5) << 2)) >> (v44 & 0x1f)) & 1)) {
                        v3 = v44;
                        break;
                    }
                    if (v42 == 1) {
                        v3 = 0xffffffff;
                        break;
                    }
                    v35 = (uint32_t)v35 + 1;
                    v42 = v42 - 1;
                }
            }
        }
    break_b24:
        if (a1->f0x1448_8 == 1) {
            sub_144d9dab0((void *)a1 + 5160);
        }
    }
    return v3;
}
