#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140f12920.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_144f24100.h"

void sub_140f12920(uint32_t a1, void *a2, struct s_140f12920_2 *a3)
{
    void *v1, *v14;
    uint64_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33;
    uint8_t v10;
    uint128_t v15;

    if (a1 == 0) {
        return;
    }
    v2 = (uint64_t)a1 * 104 + (uint64_t)a2;
    v1 = (void *)a3 + 16;
    do {
        v3 = (uint32_t)sub_144f24100(*(uint64_u *)(a2 + 88));
        if (v3 == -1) goto continue_b3;
        v4 = a3->f0x0_32;
        v5 = v4 * 1392 / 100;
        if (__builtin_expect(!!(a3->f0x4_32 == v5), 1)) {
            return;
        }
        v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = v8 >> 7;
        v10 = (uint8_t)v8 & 0x7f;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            __trap("bp");
        }
        v11 = v4 - 1;
        v12 = v9;
        for (;;) {
            v13 = v12 & v11;
            v14 = v1 + (uint64_t)v13 * 80;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                for (;;) {
                    v18 = ctz32(v17);
                    if (__builtin_expect(!!(*(uint32_u *)(v14 + ((uint64_t)v18 << 2) + 16) == v3), 1)) {
                        v19 = v4 << 4;
                        v20 = v18 | (v13 << 4);
                        if (v20 == v19) goto continue_b3;
                        v21 = v20;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v21 >> 4) * 80 + (v21 & 0xf)))) goto continue_b3;
                            v22 = v21 + 1;
                            if (v19 == v22) goto continue_b3;
                            v21 = v22;
                        }
                    }
                    v23 = (v17 - 1) & v17;
                    if (v23 == 0) break;
                    v17 = v23;
                }
            }
            v24 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
            if (v24 != 0) break;
            v12 = v13 + 1;
        }
        v25 = a3->f0x4_32;
        if (v25 == v5) {
            __trap("bp");
        }
        v26 = ctz32(v24);
        v27 = v4 << 4;
        v28 = (v13 << 4) | v26;
        *(uint8_t *)(v14 + v26) = v10;
        a3->f0x4_32 = v25 + 1;
        if (v28 == v27) {
            v29 = v27;
            *(uint32_u *)(v1 + (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2) + 16) = v3;
            goto continue_b3;
        }
        v30 = v28;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v30 >> 4) * 80 + (v30 & 0xf)))) goto continue_140f12b23;
            v31 = v30;
            *(uint32_u *)(v1 + (uint64_t)(v31 >> 4) * 80 + ((uint64_t)(v31 & 0xf) << 2) + 16) = v3;
            goto continue_b3;
        continue_140f12b23:
            v32 = v30 + 1;
            v30 = v32;
        } while (v27 != v30);
        v33 = v27;
        *(uint32_u *)(v1 + (uint64_t)(v33 >> 4) * 80 + ((uint64_t)(v33 & 0xf) << 2) + 16) = v3;
    continue_b3:
        a2 = a2 + 104;
    } while ((uint64_t)a2 != v2);
    return;
}
