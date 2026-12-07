#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85db0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_141a91180.h"
#include "americas/src/sub_story/game/streaming/streaming_142549590.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141f85db0(uint32_t a1)
{
    uint64_t v1, v5, v31;
    uint32_t v2, v4, v8, v9, v10, v13, v14, v15, v16, v17, v18, v20, v21, v24, v25, v26, v27, v28, v29,
        v30, v32, v33, v34, v35, v36, v37, v39, v40, v41;
    uint8_t v3;
    uint128_t v6, v12, v23;
    void *v7, *v11, *v19, *v22, *v38;

    v1 = a1;
    sub_140004b40(&g_1476454e0);
    v2 = *(uint32_u *)&g_147645690;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    if (v2 == 0) {
        v5 = v2;
        v6 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v7 = *(ptr_u *)&g_1476456a0;
        v8 = v2 - 1;
        v6 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v4;
        for (;;) {
            v10 = v9 & v8;
            v11 = v7 + (uint64_t)v10 * 80;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v6));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16);
                    if (v16 == 0 || v16 != a1) goto continue_141f85e5f;
                    if ((v15 | (v10 << 4)) == -1) {
                        v5 = v2;
                        goto break_b11;
                    }
                    v17 = 0;
                    sub_144d9dab0(&g_1476454e0);
                    return v17;
                continue_141f85e5f:
                    v18 = (v14 - 1) & v14;
                    v14 = v18;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v5 = v2;
                break;
            }
            v9 = v10 + 1;
        }
    }
    for (;;) {
    break_b11:
        if ((uint32_t)v5 != 0) {
            v19 = *(ptr_u *)&g_1476456a0;
            v20 = v5 - 1;
            v21 = v4 & v20;
            for (;;) {
                v22 = v19 + (uint64_t)v21 * 80;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v6));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    for (;;) {
                        v26 = ctz32(v25);
                        v27 = *(uint32_u *)(v22 + ((uint64_t)v26 << 2) + 16);
                        if (((v27 == a1) & (v27 != 0)) == 1) {
                            v28 = (uint32_t)v5 << 4;
                            v17 = (v1 & 0xffffffffffffff00) | 1;
                            v29 = v26 | (v21 << 4);
                            if (v29 == v28) {
                                sub_144d9dab0(&g_1476454e0);
                                return v17;
                            }
                            v30 = v28 - 1;
                            v31 = v29;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)((uint32_t)v31 >> 4) * 80 + ((uint32_t)v31 & 0xf)))) {
                                    sub_144d9dab0(&g_1476454e0);
                                    return v17;
                                }
                                if (v30 != (uint32_t)v31) {
                                    v31 = (uint32_t)(v31 + 1);
                                } else {
                                    break;
                                }
                            }
                            sub_144d9dab0(&g_1476454e0);
                            return v17;
                        }
                        v32 = (v25 - 1) & v25;
                        if (v32 == 0) break;
                        v25 = v32;
                    }
                }
                v33 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v33 != 0) break;
                v21 = (v21 + 1) & v20;
            }
            v34 = *(uint32_u *)&g_147645694;
            if (v34 == (uint32_t)v5 * 1392 / 100) {
                v35 = v34;
                goto continue_b26;
            }
            v36 = ctz32(v33);
            *(uint8_t *)(v22 + v36) = v3;
            *(uint32_u *)&g_147645694 = *(uint32_u *)&g_147645694 + 1;
            v37 = (v21 << 4) | v36;
            v38 = *(ptr_u *)&g_1476456a0;
            v39 = *(uint32_u *)&g_147645690 << 4;
            if (v37 == v39) {
                v40 = v37;
            } else {
                v40 = v37;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v40 >> 4) * 80 + (v40 & 0xf)))) break;
                    v41 = v40 + 1;
                    if (v39 == v41) {
                        v40 = v39;
                        break;
                    }
                    v40 = v41;
                }
            }
            *(uint32_u *)(v38 + (uint64_t)(v40 >> 4) * 80 + ((uint64_t)(v40 & 0xf) << 2) + 16) = a1;
            v17 = (v1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_1476454e0);
            return v17;
        }
        v35 = 0;
    continue_b26:
        sub_142549590(v35 << 1);
        v5 = *(uint32_u *)&g_147645690;
    }
}
