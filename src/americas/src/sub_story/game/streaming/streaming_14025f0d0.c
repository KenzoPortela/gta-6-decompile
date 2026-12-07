#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14025f0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

int32_t sub_14025f0d0(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v25, v27, v29, v31;
    bool v3, v28, v33, v37;
    void *v5, *v14, *v17;
    uint64_t v8, v9, v24, v26;
    uint128_t v11, v15;
    int64_t v30, v32, v34, v35, v36;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a9522e0;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9522e0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a952320;
            if (v4 == 0) {
                v5 = *(ptr_u *)&g_14a952328;
                v6 = v4 << 4;
            } else {
                v7 = v4 - 1;
                v8 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
                v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
                v5 = *(ptr_u *)&g_14a952328;
                v10 = (v9 >> 33) ^ v9;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & v7;
                    v14 = v5 + (uint64_t)v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = v14 + 16;
                        v18 = (uint16_t)v16;
                        for (;;) {
                            v19 = ctz32(v18);
                            if (*(uint64_u *)(v17 + (v19 << 4)) == a1) {
                                v20 = v19 | (v13 << 4);
                                if (v20 == -1) {
                                    v6 = v4 << 4;
                                    goto L_b33;
                                }
                                v21 = v4 << 4;
                                if (v20 == v21) {
                                    v6 = v20;
                                    goto L_b33;
                                }
                                v6 = v20;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) goto L_b33;
                                    v22 = v6 + 1;
                                    if (v21 == v22) {
                                        v6 = v21;
                                        goto L_b33;
                                    }
                                    v6 = v22;
                                }
                            }
                            v23 = (v18 - 1) & v18;
                            if (v23 == 0) break;
                            v18 = v23;
                        }
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
                v6 = v4 << 4;
            }
        L_b33:
            v24 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
            if (v24 == (uint64_t)(v4 & 0xfffffff) * 272) {
                v25 = 0xffffffff;
            } else {
                v25 = *(uint32_u *)(v5 + (v24 + 16) + 8);
            }
            sub_140323580(&g_14a9522e0);
            return v25;
        }
        v26 = v1;
        v27 = atomic_cas32((uint64_t)&g_14a9522e0, v1, v1 + 256);
        v28 = v1 == v27;
        if (v1 != v27) {
            v1 = v28 ? v26 : (uint64_t)v27;
            continue;
        }
        v29 = ((uint32_t)*(uint64_u *)&g_14a9522e8 >> 7) & 0xffffff;
        v30 = *(uint64_u *)&g_14a9522e8;
        v31 = v29;
        while (v31 != 0) {
            if (v30 < 4294967296) {
                pause();
                v30 = *(uint64_u *)&g_14a9522e8;
            } else {
                v32 = atomic_cas64((uint64_t)&g_14a9522e8, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                v33 = v30 == v32;
                v34 = v33 ? v30 : v32;
                if (v30 == v34) {
                    v1 = v26;
                    goto continue_b1;
                }
                v30 = v34;
            }
            v31 = v31 - 1;
        }
        v35 = *(uint64_u *)&g_14a9522e8;
        do {
            local_38 = v35;
            for (; v35 <= 4294967295; v35 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a9522e8, 1, &local_38) != 0) {
                    v1 = v26;
                    goto continue_b1;
                }
            }
            v36 = atomic_cas64((uint64_t)&g_14a9522e8, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
            v37 = v35 == v36;
            v35 = v37 ? v35 : v36;
        } while (local_38 != (uint64_t)v35);
        v1 = v26;
    }
}
