#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032a610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

void sub_14032a610(struct s_14032a610_0 *a1, struct s_14032a610_1 *a2)
{
    uint32_t v1, v2, v4, v6, v10, v12, v13, v16, v18, v19, v20, v23, v24, v26, v28, v30;
    bool v3, v27, v32, v36;
    uint64_t v5, v7, v9, v21, v25;
    void *v8, *v14, *v17, *v22;
    uint128_t v11, v15;
    int64_t v29, v31, v33, v34, v35;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1478a9998;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1478a9998, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1478a9988;
            if (v4 == 0) {
                *(uint128_u *)a1 = 0;
                sub_140323580(&g_1478a9998); return;
            }
            v5 = a2->f0x10_64;
            v6 = v4 - 1;
            v7 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
            v8 = *(ptr_u *)&g_1478a9990;
            v9 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v10 = (v9 >> 33) ^ v9;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = v8 + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(v17 + (uint64_t)v19 * 24) != v5) goto continue_14032a7aa;
                        v20 = (v13 << 4) | v19;
                        if (v20 == -1) {
                            *(uint128_u *)a1 = 0;
                            sub_140323580(&g_1478a9998); return;
                        }
                        v21 = (uint64_t)v8 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24;
                        v22 = *(ptr_u *)(v21 + 32);
                        v23 = atomic_add32((uint64_t)v22, 1);
                        a1->f0x0_64 = a2->f0x10_64;
                        a1->f0x8_64 = *(uint64_u *)(v21 + 24);
                        sub_140323580(&g_1478a9998); return;
                    continue_14032a7aa:
                        v24 = (v18 - 1) & v18;
                        v18 = v24;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            *(uint128_u *)a1 = 0;
            sub_140323580(&g_1478a9998); return;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&g_1478a9998, v1, v1 + 256);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)*(uint64_u *)&g_1478a99a0 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = *(uint64_u *)&g_1478a99a0;
            v30 = v28;
            for (;;) {
                if (v29 < 4294967296) {
                    pause();
                    v29 = *(uint64_u *)&g_1478a99a0;
                } else {
                    v31 = atomic_cas64((uint64_t)&g_1478a99a0, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b17;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = *(uint64_u *)&g_1478a99a0;
        do {
            local_40 = v34;
            for (; v34 <= 4294967295; v34 = local_40) {
                if ((uint8_t)sub_140006180(&g_1478a99a0, 1, &local_40) != 0) goto L_b17;
            }
            v35 = atomic_cas64((uint64_t)&g_1478a99a0, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (local_40 != (uint64_t)v34);
    L_b17:
        v1 = v25;
    }
}
