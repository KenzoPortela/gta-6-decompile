#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

int32_t sub_1400c6bb0(uint64_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v10, v12, v13, v16, v18, v19, v20, v22, v24, v26;
    bool v3, v23, v28, v32;
    uint64_t v7, v9, v21;
    void *v8, *v14, *v17;
    uint128_t v11, v15;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a9ec900;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(&g_14a9ec910);
                return v5;
            }
            v6 = v4 - 1;
            v7 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v8 = *(ptr_u *)&g_14a9ec908;
            v9 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v10 = (v9 >> 33) ^ v9;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = v8 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    for (;;) {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(v17 + (v19 << 4)) == a1) {
                            v5 = (a1 & 0xffffffffffffff00) | (uint8_t)((v19 | (v13 << 4)) != -1);
                            sub_140323580(&g_14a9ec910);
                            return v5;
                        }
                        v20 = (v18 - 1) & v18;
                        if (v20 == 0) break;
                        v18 = v20;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v5 = 0;
            sub_140323580(&g_14a9ec910);
            return v5;
        }
        v21 = v1;
        v22 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 + 256);
        v23 = v1 == v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_14a9ec918 >> 7) & 0xffffff;
        if (v24 != 0) {
            v25 = *(uint64_u *)&g_14a9ec918;
            v26 = v24;
            for (;;) {
                if (v25 < 4294967296) {
                    pause();
                    v25 = *(uint64_u *)&g_14a9ec918;
                } else {
                    v27 = atomic_cas64((uint64_t)&g_14a9ec918, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                    v28 = v25 == v27;
                    v29 = v28 ? v25 : v27;
                    if (v25 == v29) goto L_b17;
                    v25 = v29;
                }
                if (v26 == 1) break;
                v26 = v26 - 1;
            }
        }
        v30 = *(uint64_u *)&g_14a9ec918;
        do {
            local_38 = v30;
            for (; v30 <= 4294967295; v30 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a9ec918, 1, &local_38) != 0) goto L_b17;
            }
            v31 = atomic_cas64((uint64_t)&g_14a9ec918, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (local_38 != (uint64_t)v30);
    L_b17:
        v1 = v21;
    }
}
