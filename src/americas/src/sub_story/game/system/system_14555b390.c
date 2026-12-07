#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555b390.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/network/network_141d67860.h"
#include "americas/src/sub_story/game/network/network_141f67be0.h"
#include "americas/src/sub_story/game/network/network_142220d90.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"

void sub_14555b390(struct s_14555b390_0 *a1, struct s_14555b390_1 *a2)
{
    uint32_t v1, v11, v14, v16, v17, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12;
    void *v13, *v18, *v22;
    uint8_t v15;
    uint128_t v19, v21;

    v1 = *(uint32_u *)&g_147445e40;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = ror64((((v2 * 0x87c37b91114253d5) >> 33) | (v2 * 0x88a129ea80000000)) * 0x4cf5ad432745937f, 37) * 5;
    v5 = ((ror64((((v3 * 0x4cf5ad432745937f) >> 31) | (v3 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5, 33) + v4 + 0x52dce729) * 5 + 0x38495ab5) ^ 0x10;
    v6 = ((v4 + 0x52dce729) ^ 0x10) + v5;
    v7 = v5 + v6;
    v8 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
    v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
    v10 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v11 = v1 - 1;
    v12 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
    v13 = *(ptr_u *)&g_147445e48;
    v14 = ((v12 >> 33) ^ v12) + ((v10 >> 33) ^ v10);
    v15 = (uint8_t)v14 & 0x7f;
    v16 = v14 >> 7;
    for (;;) {
        v17 = v16 & v11;
        v18 = v13 + (uint64_t)v17 * 400;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v20 != 0) {
            v21 = *(uint128_u *)a2;
            v22 = v18 + 16;
            v23 = (uint16_t)v20;
            do {
                v24 = ctz32(v23);
                if (v21 != *(uint128_u *)(v22 + (uint64_t)v24 * 24)) goto continue_14555b55f;
                v25 = v1 << 4;
                v26 = v24 | (v17 << 4);
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b9;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b9:
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 0;
                a1->f0x0_64 = (uint64_t)v13;
                return;
            continue_14555b55f:
                v30 = (v23 - 1) & v23;
                v23 = v30;
            } while (v23 != 0);
        }
        v31 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
        if (v31 == 0) goto continue_14555b648;
        v32 = *(uint32_u *)&g_147445e44;
        if (v32 == v1 * 1520 / 100) break;
        v33 = ctz32(v31);
        v34 = v1 << 4;
        *(uint8_t *)(v18 + v33) = v15;
        v35 = (v17 << 4) | v33;
        *(uint32_u *)&g_147445e44 = v32 + 1;
        if (v35 == v34) {
            v36 = v34;
        } else {
            v37 = v35;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v37 >> 4) * 400 + (v37 & 0xf)))) {
                    v36 = v37;
                    goto L_b17;
                }
                v38 = v37 + 1;
                v37 = v38;
            } while (v34 != v37);
            v36 = v34;
        }
    L_b17:
        a1->f0x0_64 = (uint64_t)v13;
        a1->f0x8_32 = v34;
        a1->f0xc_32 = v36;
        a1->f0x10_8 = 1;
        sub_14512af20(v13 + (uint64_t)(v36 >> 4) * 400 + (uint64_t)(v36 & 0xf) * 24 + 16, a2); return;
    continue_14555b648:
        v16 = v17 + 1;
    }
    __trap("bp");
}
