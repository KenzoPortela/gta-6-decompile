#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534c80.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_14186d900.h"

uint64_t sub_145534c80(void)
{
    void *v1, *v15;
    uint32_t v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v25, v30, v31, v33, v34;
    uint64_t v5, v6, v14, v20, v21, v22, v23, v24, v26, v27, v28, v32, v35;
    uint128_t v16, v29;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_147c174d0;
    v2 = *(uint32_u *)&g_147c174c8 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 9;
    v6 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v6 == v5) {
        return v5;
    }
    v5 = v6 + 16 + (uint64_t)v1;
    v7 = v2;
    for (;;) {
        if ((uint8_t)sub_14186d900(*(uint64_u *)v5) == 0) {
            if (v3 != v7) {
                for (;;) {
                    v8 = v3 + 1;
                    if (v8 >= v7) {
                        if (v8 == v7) break;
                        v3 = v8;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v8 >> 4) * 144 + (v8 & 0xf)))) {
                            v3 = v8;
                            goto L_b21;
                        }
                        v3 = v8;
                    }
                }
                v3 = v7;
            } else {
                v7 = v3;
            }
        } else {
            if (v3 != v7) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
                    v9 = v3 + 1;
                    if (v7 == v9) {
                        v3 = v7;
                        break;
                    }
                    v3 = v9;
                }
            }
            v1 = *(ptr_u *)&g_147c174d0;
            v10 = *(uint32_u *)&g_147c174c8;
            v11 = v3 >> 4;
            v12 = v11;
            v13 = v3 & 0xf;
            for (;;) {
                v14 = v11;
                v15 = v1 + v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                v18 = v17 == 0 ? 16 : ctz32(v17);
                if (v11 != v12) {
                    if (v18 == 0) break;
                    v19 = v10 - 1;
                    local_48 = v18;
                    v20 = 0;
                    for (;;) {
                        v21 = (uint64_t)v15 + (v20 << 3) + 16;
                        v22 = *(uint64_u *)v21;
                        v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
                        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                        v25 = (((uint32_t)(v24 >> 33) ^ (uint32_t)v24) >> 7) & v19;
                        if ((v12 < v25 ? v10 : 0) + (v12 - v25) <= (v11 < v25 ? v10 : 0) + (v11 - v25)) break;
                        v20 = v20 + 1;
                        if (v18 == v20) {
                            v26 = v18;
                            goto L_b16;
                        }
                    }
                    v27 = v13;
                    v28 = (uint64_t)v12 * 144 + (uint64_t)v1;
                    *(uint8_t *)(v27 + v28) = *(uint8_t *)(v15 + v20);
                    *(uint64_u *)(v28 + (v27 << 3) + 16) = *(uint64_u *)v21;
                    v29 = *(uint128_t *)v15;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    v26 = v30 != 0 ? ctz32(v30) : 16;
                } else {
                    v26 = v18;
                    v20 = v13;
                }
                v31 = v26 - 1;
                if (v31 == (uint32_t)v20) {
                    v12 = v14;
                    v13 = v20;
                } else {
                    v32 = (uint32_t)v20;
                    *(uint8_t *)(v15 + v32) = *(uint8_t *)(v15 + v31);
                    *(uint64_u *)(v15 + (v32 << 3) + 16) = *(uint64_u *)(v15 + ((uint64_t)v31 << 3) + 16);
                    v12 = v14;
                    v13 = v31;
                }
            L_b16:
                if ((uint32_t)v26 != 16) break;
                v11 = (v11 + 1) & (v10 - 1);
            }
            v33 = v10 << 4;
            *(uint8_t *)(v1 + (uint64_t)v12 * 144 + v13) = 128;
            *(uint32_u *)&g_147c174cc = *(uint32_u *)&g_147c174cc - 1;
            if (v3 == v33) {
                v7 = v3;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) {
                        v7 = v33;
                        break;
                    }
                    v34 = v3 + 1;
                    if (v33 == v34) {
                        v7 = v33;
                        v3 = v7;
                        break;
                    }
                    v3 = v34;
                }
            }
        }
    L_b21:
        v35 = (uint64_t)(v3 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)(v3 & 0xf) << 3);
        v5 = v35 + 16;
        if (v35 == (uint64_t)(*(uint32_u *)&g_147c174c8 & 0xfffffff) * 144 + *(uint64_u *)&g_147c174d0) break;
    }
    return v5;
}
