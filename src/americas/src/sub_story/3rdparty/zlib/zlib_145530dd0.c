#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145530dd0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_142075b30.h"
#include "americas/src/sub_story/game/system/system_143ae1170.h"

void sub_145530dd0(void)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v13, v18, v19, v20, v26, v35, v37, v38, v46, v47, v51,
        v52, v53, v54, v55;
    void *v2, *v16, *v21, *v29, *v31, *v33, *v41, *v42, *v43, *v45;
    uint64_t v6, v9, v14, v15, v22, v23, v24, v25, v27, v28, v30, v34, v39, v40, v48, v49, v56;
    struct s_145530dd0_32 *v7;
    uint128_t v17, v36;
    struct s_145530dd0_36 *v32;
    struct s_145530dd0_34 *v44;
    struct s_145530dd0_35 *v50;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1492510b8;
    v2 = *(ptr_u *)&g_1492510c0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v6 == (uint64_t)(v1 & 0xfffffff) * 272), 1)) {
        return;
    }
    v7 = v2 + (v6 + 16);
    v8 = v3;
    v9 = v1;
    do {
        if (__builtin_expect(!!(*(uint32_u *)(v7->f0x8_64 + 16) == 1), 0)) {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v10 = v4 + 1;
                    if (v8 == v10) {
                        v4 = v8;
                        break;
                    }
                    v4 = v10;
                }
            }
            v11 = v4 >> 4;
            v12 = v11;
            v13 = v4 & 0xf;
            for (;;) {
                v14 = v11;
                v15 = v14 * 272;
                v16 = v2 + v15;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                v19 = v18 == 0 ? 16 : ctz32(v18);
                if (__builtin_expect(!!(v11 != v12), 0)) {
                    if (v19 == 0) break;
                    v20 = v9 - 1;
                    local_54 = v20;
                    local_48 = v19;
                    v21 = v16 + 16;
                    v22 = 0;
                    for (;;) {
                        v23 = *(uint64_u *)v21;
                        local_50 = (uint64_t)v21;
                        v24 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
                        v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                        v26 = (((uint32_t)(v25 >> 33) ^ (uint32_t)v25) >> 7) & v20;
                        if ((v12 < v26 ? (uint32_t)v9 : 0) + (v12 - v26) <= v11 - v26 + (v11 < v26 ? (uint32_t)v9 : 0)) break;
                        v22 = v22 + 1;
                        if (v19 == v22) {
                            v27 = v19;
                            goto L_b30;
                        }
                        v21 = v21 + 16;
                    }
                    v28 = v13;
                    v29 = v2 + (uint64_t)v12 * 272;
                    *(uint8_t *)(v29 + v28) = *(uint8_t *)(v16 + v22);
                    v30 = (v28 << 4) + (uint64_t)v29;
                    *(uint64_u *)(v30 + 16) = *(uint64_u *)v21;
                    v31 = (void *)(v30 + 24);
                    v32 = *(ptr_u *)v31;
                    v33 = v21 + 8;
                    v34 = *(uint64_u *)v33;
                    *(uint64_u *)v31 = v34;
                    *(uint64_u *)v33 = 0;
                    if (v32 != NULL) {
                        v35 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
                        if (v35 == 1) {
                            VCALL(v32, 0)(v32, 1, v34, v21);
                        }
                    }
                    v2 = *(ptr_u *)&g_1492510c0;
                    v16 = v2 + v15;
                    v36 = *(uint128_t *)v16;
                    v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                    v27 = v37 != 0 ? ctz32(v37) : 16;
                } else {
                    v27 = v19;
                    v22 = v13;
                }
                v38 = v27 - 1;
                if (v38 == (uint32_t)v22) {
                    v12 = v14;
                    v13 = v22;
                } else {
                    v39 = (uint32_t)v22;
                    *(uint8_t *)(v16 + v39) = *(uint8_t *)(v16 + v38);
                    v40 = v39 << 4;
                    v41 = v16 + ((uint64_t)v38 << 4);
                    v42 = v16 + v40;
                    *(uint64_u *)(v42 + 16) = *(uint64_u *)(v41 + 16);
                    v43 = v42 + 24;
                    v44 = *(ptr_u *)v43;
                    v45 = v41 + 24;
                    *(uint64_u *)v43 = *(uint64_u *)v45;
                    *(uint64_u *)v45 = 0;
                    if (v44 == NULL) {
                        v12 = v14;
                        v13 = v38;
                    } else {
                        v46 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
                        if (v46 != 1) {
                            v12 = v14;
                            v13 = v38;
                        } else {
                            VCALL(v44, 0)(v44, 1, v16, v40);
                            v2 = *(ptr_u *)&g_1492510c0;
                            v12 = v14;
                            v13 = v38;
                        }
                    }
                }
            L_b30:
                if ((uint32_t)v27 != 16) break;
                v47 = *(uint32_u *)&g_1492510b8;
                v11 = (v11 + 1) & (v47 - 1);
                v9 = v47;
            }
            v2 = *(ptr_u *)&g_1492510c0;
            v48 = v13;
            v49 = (uint64_t)v12 * 272 + (uint64_t)v2;
            *(uint8_t *)(v48 + v49) = 128;
            v50 = *(ptr_u *)((v48 << 4) + v49 + 24);
            if (v50 != NULL) {
                v51 = atomic_add32((uint64_t)&v50->f0x10_32, 0xffffffff);
                if (v51 == 1) {
                    VCALL(v50, 0)(v50, 1);
                    v2 = *(ptr_u *)&g_1492510c0;
                }
            }
            *(uint32_u *)&g_1492510bc = *(uint32_u *)&g_1492510bc - 1;
            v52 = *(uint32_u *)&g_1492510b8;
            v53 = v52 << 4;
            if (v4 != v53) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                        v9 = v52;
                        v8 = v53;
                        break;
                    }
                    v54 = v4 + 1;
                    if (v53 == v54) {
                        v8 = v53;
                        v9 = v52;
                        v4 = v8;
                        break;
                    }
                    v4 = v54;
                }
            } else {
                v9 = v52;
                v8 = v4;
            }
        } else if (v4 == v8) {
            v8 = v4;
        } else {
            for (;;) {
                v55 = v4 + 1;
                if (v55 >= v8) {
                    if (v55 != v8) {
                        v4 = v55;
                        continue;
                    }
                    v4 = v8;
                    break;
                }
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v55 >> 4) * 272 + (v55 & 0xf)))) {
                    v4 = v55;
                    break;
                }
                v4 = v55;
            }
        }
        v56 = (uint8_t)(v4 << 4) + (uint64_t)(v4 >> 4) * 272;
        v7 = v2 + v56 + 16;
    } while (v56 != (uint64_t)((uint32_t)v9 & 0xfffffff) * 272);
    return;
}
