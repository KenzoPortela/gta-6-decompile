#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300a910.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_1418e9dc0.h"

void sub_14300a910(struct s_14300a910_0 *a1, struct s_14300a910_1 *a2, void *a3)
{
    void *v1, *v8;
    uint32_t v2, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;
    uint8_t v5;
    uint128_t v9;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v2 - 1;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v1 + (uint64_t)v7 * 80;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + ((uint64_t)v12 << 2) + 16) != v3) goto continue_14300a998;
                v14 = v12 | (v7 << 4);
                v13 = v2 << 4;
                if (v14 == v13) {
                    v15 = v13;
                } else {
                    v16 = v14;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v16 >> 4) * 80 + (v16 & 0xf)))) {
                            v15 = v16;
                            goto L_b16;
                        }
                        v17 = v16 + 1;
                        v16 = v17;
                    } while (v13 != v16);
                    v15 = v13;
                }
            L_b16:
                a2->f0x8_32 = v13;
                a2->f0xc_32 = v15;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_14300a998:
                v18 = (v11 - 1) & v11;
                v11 = v18;
            } while (v11 != 0);
        }
        v19 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        if (v19 == 0) goto continue_14300a9ad;
        v20 = a1->f0x4_32;
        if (v20 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v21 = ctz32(v19);
        v22 = v2 << 4;
        *(uint8_t *)(v8 + v21) = v5;
        a1->f0x4_32 = v20 + 1;
        v23 = (v7 << 4) | v21;
        if (v23 == v22) {
            v24 = v22;
        } else {
            v25 = v23;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v25 >> 4) * 80 + (v25 & 0xf)))) {
                    v24 = v25;
                    goto L_b24;
                }
                v26 = v25 + 1;
                v25 = v26;
            } while (v22 != v25);
            v24 = v22;
        }
    L_b24:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v22;
        a2->f0xc_32 = v24;
        a2->f0x10_8 = 1;
        break;
    continue_14300a9ad:
        v6 = v7 + 1;
    }
    return;
}
