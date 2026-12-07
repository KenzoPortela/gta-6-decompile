#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454c0000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"
#include "americas/src/sub_story/game/peds/peds_145406bf0.h"
#include "americas/src/sub_story/game/control/control_145715860.h"

void sub_1454c0000(struct s_1454c0000_0 *a1)
{
    uint16_t v1, v2;
    void *v3, *v4, *v5, *v6, *v9, *v13, *v16, *v36;
    uint32_t v7, v8, v10, v12, v15, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34;
    uint8_t v11;
    uint128_t v14;
    uint64_t v24, v35;
    uint32_t local_44;

    v1 = a1->f0x8_16;
    if (*(uint32_u *)&g_14ab83cb8 * 1392 / 100 >= v1) {
        v2 = v1;
    } else {
        sub_140d9c530(v1);
        v2 = a1->f0x8_16;
    }
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = v3 + ((uint64_t)v2 << 3);
    do {
        v5 = *(ptr_u *)v3;
        v6 = (void *)VCALL(v5, 2)(v5);
        VCALL(v6, 1)(v6, &local_44);
        v7 = *(uint32_u *)&g_14ab83cb8;
        if (v7 == 0) {
            __trap("bp");
        }
        v8 = local_44;
        v9 = *(ptr_u *)&g_14ab83cc0;
        v10 = v7 - 1;
        v11 = (uint8_t)v8 & 0x7f;
        v12 = (v8 >> 7) & v10;
        for (;;) {
            v13 = v9 + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (v18 << 4)) != v8) goto continue_1454c00dd;
                    v19 = v7 << 4;
                    v20 = v18 | (v12 << 4);
                    if (v20 == v19) {
                        v21 = v19;
                    } else {
                        v22 = v20;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                                v21 = v22;
                                goto L_b19;
                            }
                            v23 = v22 + 1;
                            v22 = v23;
                        } while (v19 != v22);
                        v21 = v19;
                    }
                L_b19:
                    v24 = v21 >> 4;
                    v25 = v21 & 0xf;
                    goto break_b20;
                continue_1454c00dd:
                    v26 = (v17 - 1) & v17;
                    v17 = v26;
                } while (v17 != 0);
            }
            v27 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
            if (v27 == 0) goto continue_1454c026c;
            if (*(uint32_u *)&g_14ab83cbc == v7 * 1392 / 100) {
                __trap("bp");
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v13 + v28) = v11;
            *(uint32_u *)&g_14ab83cbc = *(uint32_u *)&g_14ab83cbc + 1;
            v29 = (v12 << 4) | v28;
            v9 = *(ptr_u *)&g_14ab83cc0;
            v30 = *(uint32_u *)&g_14ab83cb8 << 4;
            if (v29 == v30) {
                v31 = v29;
            } else {
                v31 = v29;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) break;
                    v32 = v31 + 1;
                    if (v30 == v32) {
                        v31 = v30;
                        break;
                    }
                    v31 = v32;
                }
            }
            v33 = v31 & 0xf;
            v24 = v31 >> 4;
            *(uint32_u *)(v9 + v24 * 272 + (v33 << 4) + 16) = local_44;
            v25 = v33;
            break;
        continue_1454c026c:
            v12 = (v12 + 1) & v10;
        }
    break_b20:
        *(ptr_u *)(v9 + v24 * 272 + (v25 << 4) + 24) = v6;
        v34 = *(uint32_u *)&g_14ab83ccc;
        if (v34 != *(uint32_u *)&g_14ab83cc8) {
            v35 = v34;
            goto continue_b22;
        }
        sub_145715860((v34 < 2 ? 1 : v34 >> 1) + v34);
        v35 = *(uint32_u *)&g_14ab83ccc;
    continue_b22:
        v36 = *(ptr_u *)&g_14ab83cd0;
        v3 = v3 + 8;
        *(uint32_u *)&g_14ab83ccc = v35 + 1;
        *(ptr_u *)(v36 + ((uint64_t)(uint32_t)v35 << 3)) = v6;
    } while (v3 != v4);
    return;
}
