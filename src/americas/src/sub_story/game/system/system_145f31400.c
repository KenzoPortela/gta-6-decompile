#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f31400.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"

void sub_145f31400(struct s_145f31400_0 *a1, struct s_145f31400_1 *a2, void *a3)
{
    uint32_t v1, v3, v9, v10, v13, v15, v16, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32;
    uint64_t v2, v4, v6, v7, v17, v18, v19, v33;
    void *v5, *v11, *v14, *v29;
    uint8_t v8;
    uint128_t v12;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a3;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = (void *)a1->f0x8_64;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = (uint32_t)v7 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v5 + (uint64_t)v10 * 1040;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            for (;;) {
                v16 = ctz32(v15);
                v17 = *(uint64_u *)(v14 + (v16 << 6));
                v18 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
                v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                if (__builtin_expect(!!(((v19 >> 33) ^ v19) == v7), 0)) {
                    v20 = v1 << 4;
                    v21 = v16 | (v10 << 4);
                    if (v21 != v20) {
                        v22 = v21;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v22 >> 4) * 1040 + (v22 & 0xf)))) {
                                v23 = v22;
                                goto L_b19;
                            }
                            v24 = v22 + 1;
                            v22 = v24;
                        } while (v20 != v22);
                        v23 = v20;
                    } else {
                        v23 = v20;
                    }
                L_b19:
                    a2->f0x8_32 = v20;
                    a2->f0xc_32 = v23;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v5;
                    return;
                }
                v25 = (v15 - 1) & v15;
                if (v25 == 0) break;
                v15 = v25;
            }
        }
        v26 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v26 == 0) goto continue_145f31606;
        if (a1->f0x4_32 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v27 = ctz32(v26);
        *(uint8_t *)(v11 + v27) = v8;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v28 = (v10 << 4) | v27;
        v30 = a1->f0x0_32 << 4;
        v29 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v28 == v30), 1)) {
            v31 = v28;
        } else {
            v31 = v28;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v31 >> 4) * 1040 + (v31 & 0xf)))) break;
                v32 = v31 + 1;
                if (v30 == v32) {
                    v31 = v30;
                    break;
                }
                v31 = v32;
            }
        }
        a2->f0x0_64 = (uint64_t)v29;
        a2->f0x8_32 = v30;
        a2->f0xc_32 = v31;
        a2->f0x10_8 = 1;
        v33 = ((v31 & 0xf) << 6) + ((uint64_t)(v31 >> 4) * 1040 + (uint64_t)v29);
        *(uint64_u *)(v33 + 16) = *(uint64_u *)a3;
        *(uint64_u *)(v33 + 32) = 0;
        *(uint64_u *)((void *)(v33 + 32) + 8) = 0x3f80000000000000;
        *(uint32_u *)(v33 + 64) = 0;
        *(uint128_t *)(v33 + 48) = 0;
        break;
    continue_145f31606:
        v9 = v10 + 1;
    }
    return;
}
