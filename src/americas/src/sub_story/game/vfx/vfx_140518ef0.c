#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140518ef0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"

void sub_140518ef0(struct s_140518ef0_0 *a1, struct s_140518ef0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v3, *v14;
    uint8_t v10;
    uint128_t v15;
    uint64_t v24, v25;

    v1 = a1->f0x1a0_32;
    v2 = v1 * 1392 / 100;
    if (a1->f0x1a4_32 == v2) {
        return;
    }
    v3 = (void *)a1 + 432;
    v4 = a2->f0x8_32;
    v5 = a2->f0x0_8 + ((uint64_t)a2->f0x1_8 << 1) + ((uint64_t)a2->f0x2_8 << 2) + ((uint64_t)v4 << 3);
    v6 = ((v4 << 3 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = v8 >> 7;
    v10 = (uint8_t)v8 & 0x7f;
    if (v1 == 0) {
        __trap("bp");
    }
    v11 = v1 - 1;
    v12 = v9;
    for (;;) {
        v13 = v12 & v11;
        v14 = v3 + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v5) goto continue_140519040;
                v19 = v1 << 4;
                v20 = v18 | (v13 << 4);
                if (v20 == v19) {
                    v21 = v19;
                } else {
                    v22 = v20;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v22 >> 4) * 144 + (v22 & 0xf)))) {
                            v21 = v22;
                            goto L_b10;
                        }
                        v23 = v22 + 1;
                        v22 = v23;
                    } while (v19 != v22);
                    v21 = v19;
                }
            L_b10:
                v24 = v21 >> 4;
                v25 = v21 & 0xf;
                goto break_b11;
            continue_140519040:
                v26 = (v17 - 1) & v17;
                v17 = v26;
            } while (v17 != 0);
        }
        v27 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
        if (v27 == 0) goto continue_140519110;
        v28 = a1->f0x1a4_32;
        if (v28 == v2) {
            __trap("bp");
        }
        v29 = ctz32(v27);
        v30 = v1 << 4;
        v31 = (v13 << 4) | v29;
        *(uint8_t *)(v14 + v29) = v10;
        a1->f0x1a4_32 = v28 + 1;
        if (v31 == v30) {
            v32 = v30;
        } else {
            v33 = v31;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v33 >> 4) * 144 + (v33 & 0xf)))) {
                    v32 = v33;
                    goto L_b20;
                }
                v34 = v33 + 1;
                v33 = v34;
            } while (v30 != v33);
            v32 = v30;
        }
    L_b20:
        v25 = v32 & 0xf;
        v24 = v32 >> 4;
        *(uint32_u *)(v3 + v24 * 144 + (v25 << 3) + 16) = v5;
        break;
    continue_140519110:
        v12 = v13 + 1;
    }
break_b11:
    *(uint32_u *)(v3 + v24 * 144 + (v25 << 3) + 20) = *(uint32_u *)&g_14abbef44;
    v35 = atomic_add32((uint64_t)&g_14927f8b4, 1);
    return;
}
