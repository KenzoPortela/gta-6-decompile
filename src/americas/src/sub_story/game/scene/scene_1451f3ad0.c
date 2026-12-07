#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f3ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_1412db920.h"

uint64_t sub_1451f3ad0(uint64_t a1)
{
    uint32_t v1, v2, v4, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v28, v29, v35, v40, v41,
        v43, v44, v46, v49, v50;
    bool v3, v47, v52, v56;
    uint64_t v5, v7, v23, v24, v25, v31, v32, v33, v34, v36, v37, v42, v45;
    void *v6, *v13, *v16, *v26, *v30, *v38;
    uint128_t v10, v14, v27, v39;
    int64_t v48, v51, v53, v54, v55;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_1471292a8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1471292a8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (!v3) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471292d8;
            if (v4 == 0) {
                return sub_140465670(&g_1471292a8);
            }
            v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_1471292e0;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = v4 - 1;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = v6 + (uint64_t)v12 * 2448;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(v16 + (uint64_t)v18 * 152) != a1) goto continue_1451f3d40;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) {
                            return sub_140465670(&g_1471292a8);
                        }
                        v20 = v19 >> 4;
                        v21 = v20;
                        v22 = v18 & 0xf;
                        v23 = v4;
                        for (;;) {
                            v24 = v20;
                            v25 = v24 * 2448;
                            v26 = v6 + v25;
                            v27 = *(uint128_t *)v26;
                            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                            v29 = v28 == 0 ? 16 : ctz32(v28);
                            if (v20 != v21) {
                                if (v29 == 0) break;
                                *(uint32_u *)&local_58[12] = v23 - 1;
                                *(uint64_u *)&local_58[16] = v29;
                                v30 = v26 + 16;
                                v31 = 0;
                                while ((v32 = *(uint64_u *)v30, v33 = ((v32 >> 33) ^ v32) * 0xff51afd7ed558ccd, v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53, v35 = (((uint32_t)(v34 >> 33) ^ (uint32_t)v34) >> 7) & *(uint32_u *)&local_58[12], v21 - v35 + (v21 < v35 ? (uint32_t)v23 : 0) > (v20 < v35 ? (uint32_t)v23 : 0) + (v20 - v35))) {
                                    v31 = v31 + 1;
                                    if (*(uint64_u *)&local_58[16] == v31) {
                                        v36 = v29;
                                        goto L_b27;
                                    }
                                    v30 = v30 + 152;
                                }
                                v37 = v22;
                                v38 = v6 + (uint64_t)v21 * 2448;
                                *(uint8_t *)(v38 + v37) = *(uint8_t *)(v26 + v31);
                                memcpy(v38 + v37 * 152 + 16, v30, 152);
                                v6 = *(ptr_u *)&g_1471292e0;
                                v26 = v6 + v25;
                                v39 = *(uint128_t *)v26;
                                v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                                v36 = v40 != 0 ? ctz32(v40) : 16;
                            } else {
                                v36 = v29;
                                v31 = v22;
                            }
                            v41 = v36 - 1;
                            if (v41 == (uint32_t)v31) {
                                v21 = v24;
                                v22 = v31;
                            } else {
                                v42 = (uint32_t)v31;
                                *(uint8_t *)(v26 + v42) = *(uint8_t *)(v26 + v41);
                                memcpy(v26 + v42 * 152 + 16, v26 + (uint64_t)v41 * 152 + 16, 152);
                                v6 = *(ptr_u *)&g_1471292e0;
                                v21 = v24;
                                v22 = v41;
                            }
                        L_b27:
                            if ((uint32_t)v36 != 16) break;
                            v43 = *(uint32_u *)&g_1471292d8;
                            v20 = (v20 + 1) & (v43 - 1);
                            v23 = v43;
                        }
                        *(uint8_t *)(v6 + (uint64_t)v21 * 2448 + v22) = 128;
                        *(uint32_u *)&g_1471292dc = *(uint32_u *)&g_1471292dc - 1;
                        return sub_140465670(&g_1471292a8);
                    continue_1451f3d40:
                        v44 = (v17 - 1) & v17;
                        v17 = v44;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            return sub_140465670(&g_1471292a8);
        }
        v45 = v1;
        v46 = atomic_cas32((uint64_t)&g_1471292a8, v1, v1 + 0x10000);
        v47 = v1 == v46;
        if (v1 != v46) {
            v1 = v47 ? v45 : (uint64_t)v46;
            continue;
        }
        v48 = *(uint64_u *)&g_1471292b8;
        v49 = ((uint32_t)*(uint64_u *)&g_1471292b8 >> 7) & 0xffffff;
        v50 = v49;
        while (v50 != 0) {
            if (v48 < 4294967296) {
                pause();
                v48 = *(uint64_u *)&g_1471292b8;
            } else {
                v51 = atomic_cas64((uint64_t)&g_1471292b8, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                v52 = v48 == v51;
                v53 = v52 ? v48 : v51;
                if (v48 == v53) goto L_b15;
                v48 = v53;
            }
            v50 = v50 - 1;
        }
        v54 = *(uint64_u *)&g_1471292b8;
        do {
            *(uint64_u *)local_58 = v54;
            for (; v54 <= 4294967295; v54 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_1471292b8, 1, local_58) != 0) goto L_b15;
            }
            v55 = atomic_cas64((uint64_t)&g_1471292b8, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
            v56 = v54 == v55;
            v54 = v56 ? v54 : v55;
        } while (*(uint64_u *)local_58 != (uint64_t)v54);
    L_b15:
        v1 = v45;
    }
}
