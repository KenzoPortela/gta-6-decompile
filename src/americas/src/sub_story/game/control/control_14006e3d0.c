#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006e3d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

void sub_14006e3d0(struct s_14006e3d0_0 *a1, struct s_14006e3d0_1 *a2, void *a3)
{
    uint32_t v1, v3, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28;
    uint64_t v2, v4, v5;
    void *v7, *v10, *v13, *v25;
    uint8_t v8;
    uint128_t v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a3;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (void *)a1->f0x8_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = (v6 >> 7) & v3;
    for (;;) {
        v10 = v7 + (uint64_t)v9 * 1808;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (uint64_t)v15 * 112) != v2) goto continue_14006e4d8;
                v16 = v1 << 4;
                v17 = v15 | (v9 << 4);
                if (v17 == v16) {
                    v18 = v16;
                } else {
                    v19 = v17;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 1808 + (v19 & 0xf)))) {
                            v18 = v19;
                            goto L_b9;
                        }
                        v20 = v19 + 1;
                        v19 = v20;
                    } while (v16 != v19);
                    v18 = v16;
                }
            L_b9:
                a2->f0x8_32 = v16;
                a2->f0xc_32 = v18;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v7;
                return;
            continue_14006e4d8:
                v21 = (v14 - 1) & v14;
                v14 = v21;
            } while (v14 != 0);
        }
        v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v22 == 0) goto continue_14006e5b2;
        if (a1->f0x4_32 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v22);
        *(uint8_t *)(v10 + v23) = v8;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v24 = (v9 << 4) | v23;
        v25 = (void *)a1->f0x8_64;
        v26 = a1->f0x0_32 << 4;
        if (v24 == v26) {
            v27 = v24;
        } else {
            v27 = v24;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 1808 + (v27 & 0xf)))) break;
                v28 = v27 + 1;
                if (v26 == v28) {
                    v27 = v26;
                    break;
                }
                v27 = v28;
            }
        }
        a2->f0x0_64 = (uint64_t)v25;
        a2->f0x8_32 = v26;
        a2->f0xc_32 = v27;
        a2->f0x10_8 = 1;
        break;
    continue_14006e5b2:
        v9 = (v9 + 1) & v3;
    }
    return;
}
