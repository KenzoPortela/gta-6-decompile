#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140060540.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"

int32_t sub_140060540(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v10, v12, v13, v16, v18, v19, v20, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v7, v9, v21, v24;
    void *v8, *v14, *v17, *v22;
    uint128_t v11, v15;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1492d7c58;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1492d7c58, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1 == 0) {
                v4 = 0;
                sub_140323580(&g_1492d7c58);
                return v4;
            }
            v5 = *(uint32_u *)&g_1492d7c48;
            if (v5 == 0) {
                v4 = 0;
                sub_140323580(&g_1492d7c58);
                return v4;
            }
            v6 = v5 - 1;
            v7 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v8 = *(ptr_u *)&g_1492d7c50;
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
                    do {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(v17 + (v19 << 4)) != a1) goto continue_1400606fa;
                        v20 = (v13 << 4) | v19;
                        v21 = v20 != -1 ? ((v19 & 0xf) << 4) + ((uint64_t)v8 + (uint64_t)(v20 >> 4) * 272) + 16 : 0;
                        if (v20 == -1) {
                            v4 = 0;
                            sub_140323580(&g_1492d7c58);
                            return v4;
                        }
                        v22 = (void *)(v21 + 8);
                        if ((uint8_t)sub_144e3ee00(*(uint32_u *)v22) == 0) {
                            v4 = 0;
                            sub_140323580(&g_1492d7c58);
                            return v4;
                        }
                        sub_144e9e0a0(a2, v22);
                        v4 = 1;
                        sub_140323580(&g_1492d7c58);
                        return v4;
                    continue_1400606fa:
                        v23 = (v18 - 1) & v18;
                        v18 = v23;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v4 = 0;
            sub_140323580(&g_1492d7c58);
            return v4;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_1492d7c58, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_1492d7c60 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_1492d7c60;
            v29 = v27;
            for (;;) {
                if (v28 < 4294967296) {
                    pause();
                    v28 = *(uint64_u *)&g_1492d7c60;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_1492d7c60, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_1492d7c60;
        do {
            local_40 = v33;
            for (; v33 <= 4294967295; v33 = local_40) {
                if ((uint8_t)sub_140006180(&g_1492d7c60, 1, &local_40) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_1492d7c60, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_40 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}
