#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c9d520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/network/network_141910200.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/network_1459a1370.h"
#include "americas/src/sub_story/game/network/network_1459a13e0.h"

void sub_141c9d520(void *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v19, v25, v26, v27, v35, v36, v38, v39,
        v40, v41, v43, v44, v47, v49, v50, v51, v52, v53;
    void *v7, *v11, *v14, *v23, *v31, *v33, *v34, *v37, *v45, *v48;
    uint128_t v8, v12, v42, v46;
    struct s_141c9d520_32 *v18;
    struct s_141c9d520_33 *v20, *v21;
    uint64_t v22, v29, v32;
    struct s_141c9d520_34 *v24;
    struct s_141c9d520_35 *v28;
    uint16_t v30;
    uint64_t local_60;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_147c36690;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_147c36698;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (v16 << 4)) != v2) goto continue_141c9d890;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(ptr_u *)(v7 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                v19 = v18->f0xb4_32;
                if (v19 == 0) {
                    return;
                }
                v20 = (void *)v18 + 192;
                v21 = v20;
                v22 = 0;
                while (v21->f0x0_32 != v2) {
                    v22 = v22 + 1;
                    if (v19 == v22) {
                        return;
                    }
                    v21 = (void *)v21 + 112;
                }
                if (v2 == 0x1ffff) {
                    v23 = NULL;
                } else {
                    v24 = *(ptr_u *)&g_14abbe8c8;
                    v25 = v2 & 0x1ffff;
                    v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                    if ((~v26 & v24->f0x30_32) != 0) {
                        v23 = NULL;
                    } else if ((v26 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                        v23 = NULL;
                    } else {
                        v23 = (void *)(v25 * v24->f0x8_32 + v24->f0x0_64);
                    }
                }
                v27 = v18->f0x7c4_32;
                if (__builtin_expect(!!(v27 != 0), 0)) {
                    v28 = (void *)v18 + 2000;
                    v29 = (uint64_t)v27 * 112;
                    for (;;) {
                        if (v28->f0x30_64 == (uint64_t)v23) break;
                        if (v29 == 112) goto L_b23;
                        v28 = (void *)v28 + 112;
                        v29 = v29 - 112;
                    }
                    v30 = v28->f0x3c_32;
                    if (((uint8_t)v30 & 2) == 0) {
                        sub_14546b690((void *)v28 + 48, 0);
                    } else {
                        v31 = (void *)v28 + 32;
                        local_60 = (uint64_t)a1;
                        if ((v30 >> 13) & 1) {
                            VCALL(v23, 142)(v23, &local_58, 0, v14);
                            *(uint128_t *)v31 = local_58;
                            VCALL(v23, 138)(v23, &local_58, 0);
                            a1 = (void *)local_60;
                            *(uint128_t *)v28 = v_fmuladd32x4(*(uint128_t *)v31, u128(0xc0400000c0400000, 0xc0400000c0400000), local_58);
                        } else {
                            VCALL(v23, 142)(v23, &local_58, 0, v14);
                            *(uint128_t *)v31 = local_58;
                            VCALL(v23, 138)(v23, &local_58, 0);
                            a1 = (void *)local_60;
                            *(uint128_t *)v28 = local_58;
                        }
                    }
                }
            L_b23:
                v32 = v18->f0xb4_32 - 1;
                if (v22 != v32) {
                    v33 = (void *)v20 + v32 * 112;
                    *(v256_u *)v21 = *(v256_u *)v33;
                    sub_1459a1370((void *)v21 + 32, v33 + 32);
                    sub_1459a13e0((void *)v21 + 72, v33 + 72);
                    v21->f0x60_64 = *(uint64_u *)(v33 + 96);
                    v32 = v18->f0xb4_32 - 1;
                    v22 = v32;
                }
                v34 = (void *)v20 + v22 * 112;
                v18->f0xb4_32 = v32;
                *(uint64_u *)(v34 + 72) = 4;
                *(uint64_u *)(v34 + 32) = 4;
                v35 = *(uint32_u *)&g_147c36690;
                if (v35 == 0) {
                    return;
                }
                v36 = *(uint32_u *)a1;
                v37 = *(ptr_u *)&g_147c36698;
                v38 = v35 - 1;
                v39 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
                v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                v41 = (v40 >> 16) ^ v40;
                v42 = (uint8_t)v41 & 0x7f;
                v43 = v41 >> 7;
                for (;;) {
                    v44 = v43 & v38;
                    v45 = v37 + (uint64_t)v44 * 272;
                    v46 = *(uint128_t *)v45;
                    v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v47 != 0), 0)) {
                        v48 = v45 + 16;
                        v49 = (uint16_t)v47;
                        do {
                            v50 = ctz32(v49);
                            if (*(uint32_u *)(v48 + (v50 << 4)) != v36) goto continue_141c9d8b4;
                            v51 = v50 | (v44 << 4);
                            if (v51 == -1) {
                                return;
                            }
                            sub_141c9d8e0(v51);
                            return;
                        continue_141c9d8b4:
                            v52 = (v49 - 1) & v49;
                            v49 = v52;
                        } while (v49 != 0);
                    }
                    if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) {
                        return;
                    }
                    v43 = v44 + 1;
                }
            continue_141c9d890:
                v53 = (v15 - 1) & v15;
                v15 = v53;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_141c9d8e0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v23, v24;
    void *v2, *v7, *v13, *v21;
    uint64_t v5, v6, v14, v19, v20, v25;
    uint128_t v8, v22;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_147c36698;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 272;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_147c36690;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v3 < v18 ? v11 : 0) + (v3 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = v13 + 16;
            }
            v20 = v4;
            v21 = v2 + (uint64_t)v3 * 272;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            *(uint128_u *)(v21 + (v20 << 4) + 16) = *(uint128_u *)v13;
            v2 = *(ptr_u *)&g_147c36698;
            v7 = v2 + v6;
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v10;
            v14 = v4;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            *(uint128_u *)(v7 + (v25 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v24 << 4) + 16);
            v2 = *(ptr_u *)&g_147c36698;
            v3 = v5;
            v4 = v24;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_147c36690 - 1);
    }
    *(uint8_t *)(v2 + (uint64_t)v3 * 272 + v4) = 128;
    *(uint32_u *)&g_147c36694 = *(uint32_u *)&g_147c36694 - 1;
    return;
}
