#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aaba70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_1414d8810.h"
#include "americas/src/sub_story/game/network/network_1414e7040.h"
#include "americas/src/sub_story/game/network/network_141921040.h"
#include "americas/src/sub_story/game/stats/stats_14194cf40.h"
#include "americas/src/sub_story/game/stats/EvEndRsn.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_141aaba70(uint32_t a1)
{
    return sub_141aaba80(a1);
}

int32_t sub_141aaba80(uint32_t a1)
{
    uint32_t v1, v7, v8, v9, v10, v12, v13, v14, v15, v19, v21, v22, v23, v24, v25, v26, v27, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v44;
    struct s_141aaba80_32 *v2;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v16, v17, v20, v28, v29, v39, v43;
    uint8_t v11;
    uint128_t v18;
    v256_t v40, v41, v42;
    uint8_t local_a8[104];

    sub_140004b40(&g_1498c0e70);
    v1 = *(uint32_u *)&g_1498c0e68;
    *(uint32_u *)&g_1498c0e68 = v1 + 1;
    v2 = (struct s_141aaba80_32 *)sub_141d774b0(a1);
    if (v2 == NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1153, 0x9043916a, 51, a1, v1);
        v3 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v4 = 1;
        v5 = 1153;
        v6 = 0xd4506651;
    } else if (sub_141921040(v1) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1157, 0x83f4bfa0, 51, a1, v1);
        v3 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v4 = 1;
        v5 = 1157;
        v6 = 0x74ab2bb0;
    } else if (*(uint32_u *)&g_1498b2c54 == *(uint32_u *)&g_1498b2c50 * 1392 / 100) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1160, 0xe7331bd6, 51, a1, v1);
        v3 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v4 = 1;
        v5 = 1160;
        v6 = 0x175fa349;
    } else {
        *(uint32_u *)&local_a8[96] = 0;
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_a8[32] = 0;
        *(uint128_u *)&local_a8[40] = 0;
        *(uint128_u *)&local_a8[52] = 0;
        *(uint128_u *)&local_a8[72] = 0;
        *(uint32_u *)&local_a8[88] = 0;
        if ((uint8_t)sub_1414e7040(local_a8, v1, (void *)v2 + 8, v2) != 0) {
            v7 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = v9 >> 7;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = *(uint32_u *)&g_1498b2c50;
            if (v12 == 0) {
                __trap("bp");
            }
            v13 = v12 - 1;
            v14 = v10;
            for (;;) {
                v15 = v14 & v13;
                v16 = (uint64_t)v15 * 1808;
                v17 = v16 + (uint64_t)g_1498b2c60;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = v16 + (uint64_t)&g_1498b2c70;
                    v21 = (uint16_t)v19;
                    for (;;) {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(v20 + (uint64_t)v22 * 112) == v1) {
                            v23 = v12 << 4;
                            v24 = v22 | (v15 << 4);
                            if (v24 == v23) {
                                v25 = v23;
                            } else {
                                v26 = v24;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_1498ada90 + (uint64_t)(v26 >> 4) * 1808 + (v26 & 0xf) + 0x51d0))) {
                                        v25 = v26;
                                        goto L_b35;
                                    }
                                    v27 = v26 + 1;
                                    v26 = v27;
                                } while (v23 != v26);
                                v25 = v23;
                            }
                        L_b35:
                            v28 = v25 >> 4;
                            v29 = v25 & 0xf;
                            goto break_b22;
                        }
                        v30 = (v21 - 1) & v21;
                        if (v30 == 0) break;
                        v21 = v30;
                    }
                }
                v31 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v31 == 0) goto continue_141aabbb8;
                v32 = *(uint32_u *)&g_1498b2c54;
                if (v32 == v12 * 1392 / 100) {
                    __trap("bp");
                }
                v33 = ctz32(v31);
                v34 = v12 << 4;
                v35 = (v15 << 4) | v33;
                *(uint8_t *)(v17 + v33) = v11;
                *(uint32_u *)&g_1498b2c54 = v32 + 1;
                if (v35 == v34) {
                    v36 = v34;
                } else {
                    v37 = v35;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_1498ada90 + (uint64_t)(v37 >> 4) * 1808 + (v37 & 0xf) + 0x51d0))) {
                            v36 = v37;
                            goto L_b21;
                        }
                        v38 = v37 + 1;
                        v37 = v38;
                    } while (v34 != v37);
                    v36 = v34;
                }
            L_b21:
                v29 = v36 & 0xf;
                v28 = v36 >> 4;
                v39 = v29 * 112 + (v28 * 1808 + (uint64_t)g_1498ada90);
                *(uint32_u *)(v39 + 0x51e0) = v1;
                *(uint8_t *)(v39 + 0x51e8) = 0;
                *(uint128_u *)(v39 + 0x51f8) = 0;
                *(uint128_u *)(v39 + 0x51e9) = 0;
                *(uint32_u *)(v39 + 0x5208) = 0;
                *(uint32_u *)(v39 + 0x5248) = 0;
                *(uint128_t *)(v39 + 0x5210) = 0;
                *(uint128_u *)(v39 + 0x521c) = 0;
                *(uint128_t *)(v39 + 0x5230) = 0;
                *(uint32_u *)(v39 + 0x5240) = 0;
                break;
            continue_141aabbb8:
                v14 = v15 + 1;
            }
        break_b22:
            v40 = *(v256_u *)local_a8;
            v41 = *(v256_u *)&local_a8[32];
            v42 = *(v256_u *)&local_a8[64];
            v43 = v29 * 112 + (v28 * 1808 + (uint64_t)g_1498ada90);
            *(uint64_u *)(v43 + 0x5248) = *(uint64_u *)&local_a8[96];
            *(v256_u *)(v43 + 0x5228) = v42;
            *(v256_u *)(v43 + 0x5208) = v41;
            *(v256_u *)(v43 + 0x51e8) = v40;
            v44 = v1;
            sub_144d9dab0(&g_1498c0e70);
            return v44;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1163, 0x53e18dd7, 819, a1, v1, v2->f0x30_16);
        v3 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v4 = 1;
        v5 = 1163;
        v6 = 0x5e5c0d81;
    }
    sub_1457d1ec0(v3, v4, v5, v6);
    v44 = 0;
    sub_144d9dab0(&g_1498c0e70);
    return v44;
}
