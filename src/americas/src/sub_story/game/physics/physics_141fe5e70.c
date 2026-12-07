#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fe5e70.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

void sub_141fe5e70(struct s_141fe5e70_0 *a1, struct s_141fe5e70_1 *a2, void *a3)
{
    void *v1, *v8, *v12;
    uint32_t v2, v4, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint64_t v3;
    uint8_t v5;
    uint128_t v9, v11;
    uint128_t local_48;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    local_48 = *(uint128_u *)a3;
    v3 = sub_144dd1900(&local_48, 16, 0);
    v4 = v2 - 1;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = (uint32_t)v3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v1 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = *(uint128_u *)a3;
            v12 = v8 + 16;
            v13 = (uint16_t)v10;
            for (;;) {
                v14 = ctz32(v13);
                if (v11 == *(uint128_u *)(v12 + (v14 << 4))) {
                    v15 = v2 << 4;
                    v16 = v14 | (v7 << 4);
                    if (v16 != v15) {
                        v17 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
                                v18 = v17;
                                goto L_b18;
                            }
                            v19 = v17 + 1;
                            v17 = v19;
                        } while (v15 != v17);
                        v18 = v15;
                    } else {
                        v18 = v15;
                    }
                L_b18:
                    a2->f0x8_32 = v15;
                    a2->f0xc_32 = v18;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        if (v21 == 0) goto continue_141fe5fda;
        v22 = a1->f0x4_32;
        if (v22 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v2 << 4;
        *(uint8_t *)(v8 + v23) = v5;
        v25 = (v7 << 4) | v23;
        a1->f0x4_32 = v22 + 1;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) {
                    v26 = v27;
                    goto L_b9;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v24;
        a2->f0xc_32 = v26;
        a2->f0x10_8 = 1;
        break;
    continue_141fe5fda:
        v6 = v7 + 1;
    }
    return;
}
