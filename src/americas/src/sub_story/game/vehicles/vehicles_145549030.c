#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145549030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_1422f05f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145549030(uint64_t a1, struct s_145549030_1 *a2)
{
    uint32_t v1, v3, v5, v8, v9, v10, v13, v15, v16, v17, v19, v23, v24, v25, v26, v29, v32, v33, v34,
        v35, v37, v38, v39, v40, v41, v42, v44, v45, v46, v48, v65, v66, v70, v71;
    uint64_t v2, v20, v31, v36, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v61, v67;
    uint8_t v4;
    uint128_t v6, v12, v28, v69;
    void *v7, *v11, *v14, *v18, *v21, *v27, *v30, *v43, *v59, *v60, *v62, *v63, *v64, *v68;
    bool v22;

    v1 = a2->f0x8_32;
    v2 = *(uint64_u *)&g_1474fa588;
    v3 = *(uint32_u *)&g_147457ba8;
    v4 = (uint8_t)v1 & 0x7f;
    v5 = v1 >> 7;
    if (v3 == 0) {
        v6 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v7 = *(ptr_u *)&g_147457bb0;
        v8 = v3 - 1;
        v6 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v5;
        for (;;) {
            v10 = v9 & v8;
            v11 = v7 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v6));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (v16 << 4)) != v1) goto continue_1455490cc;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) goto break_b7;
                    v18 = v7 + (uint64_t)(v17 >> 4) * 272;
                    if (*(uint64_u *)(v18 + ((v16 & 0xf) << 4) + 24) == 0) goto break_b7;
                    return v18;
                continue_1455490cc:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b7:
    v20 = v3;
    for (;;) {
        v21 = *(ptr_u *)&g_147457bb0;
        v22 = (uint32_t)v20 == 0;
        if (v22) {
            v23 = 0;
        } else {
            v24 = v20 - 1;
            v25 = v5;
            for (;;) {
                v26 = v25 & v24;
                v27 = v21 + (uint64_t)v26 * 272;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v6));
                if (v29 != 0) {
                    v30 = v27 + 16;
                    v31 = (uint16_t)v29;
                    do {
                        v32 = ctz32((uint32_t)v31);
                        if (*(uint32_u *)(v30 + (v32 << 4)) != v1) goto continue_145549155;
                        v33 = (uint32_t)v20 << 4;
                        v34 = v32 | (v26 << 4);
                        if (v34 == v33) {
                            return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457ba0 + 8))(v2, v1, a2, v31);
                        }
                        v35 = v33 - 1;
                        v36 = v34;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)((uint32_t)v36 >> 4) * 272 + ((uint32_t)v36 & 0xf)))) {
                                return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457ba0 + 8))(v2, v1, a2, v31);
                            }
                            if (v35 != (uint32_t)v36) {
                                v36 = (uint32_t)(v36 + 1);
                            } else {
                                break;
                            }
                        }
                        return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457ba0 + 8))(v2, v1, a2, v31);
                    continue_145549155:
                        v37 = ((uint32_t)v31 - 1) & (uint32_t)v31;
                        v31 = v37;
                    } while (v37 != 0);
                }
                v38 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v38 != 0) break;
                v25 = v26 + 1;
            }
            v39 = *(uint32_u *)&g_147457bac;
            v40 = (uint32_t)v20 * 1392 / 100;
            if (v39 != v40) {
                v41 = ctz32(v38);
                v42 = (v26 << 4) | v41;
                *(uint8_t *)(v27 + v41) = v4;
                *(uint32_u *)&g_147457bac = *(uint32_u *)&g_147457bac + 1;
                v43 = *(ptr_u *)&g_147457bb0;
                v44 = *(uint32_u *)&g_147457ba8 << 4;
                if (v42 != v44) {
                    v45 = v42;
                    for (;;) {
                        v31 = v45 & 0xf;
                        if (!sub_overflow_s8(0, *(uint8_t *)(v43 + (uint64_t)(v45 >> 4) * 272 + v31))) break;
                        v46 = v45 + 1;
                        if (v44 == v46) {
                            v45 = v44;
                            break;
                        }
                        v45 = v46;
                    }
                } else {
                    v45 = v42;
                    v31 = v40;
                }
                v47 = ((v45 & 0xf) << 4) + ((uint64_t)v43 + (uint64_t)(v45 >> 4) * 272);
                *(uint32_u *)(v47 + 16) = v1;
                *(ptr_u *)(v47 + 24) = a2;
                break;
            }
            v23 = v39;
        }
        v48 = v23 << 1;
        v49 = mulhi_u64((uint64_t)(v48 < 17 ? 16 : v48) * 100 + 86, 0x2f149902f149903) - 1;
        v50 = (v49 >> 1) | v49;
        v51 = (v50 >> 2) | v50;
        v52 = (v51 >> 4) | v51;
        v53 = (v52 >> 8) | v52;
        v54 = ((v53 >> 16) | v53) + 1;
        v55 = (v54 >> 4) * 272;
        v56 = sub_144d9c140(16, v55);
        *(uint64_u *)&g_147457bb0 = v56;
        *(uint32_u *)&g_147457ba8 = (uint32_t)(v54 >> 4);
        v57 = 0;
        do {
            *(uint64_u *)(v56 + v57) = 0x8080808080808080;
            *(uint64_u *)((void *)(v56 + v57) + 8) = 0x8080808080808080;
            v57 = v57 + 272;
        } while (v55 != v57);
        if (!v22) {
            v58 = (uint64_t)(uint32_t)v20 * 272 + (uint64_t)v21;
            v59 = v21;
            do {
                v60 = v59 + 16;
                v61 = 0;
                do {
                    v62 = v59 + v61;
                    if (sub_overflow_s8(0, *(uint8_t *)v62)) goto continue_b26;
                    v63 = *(ptr_u *)&g_147457bb0;
                    v64 = v60 + (v61 << 4);
                    v65 = *(uint32_u *)v64;
                    v66 = *(uint32_u *)&g_147457ba8 - 1;
                    v67 = (v65 >> 7) & v66;
                    for (;;) {
                        v68 = v63 + v67 * 272;
                        v69 = *(uint128_t *)v68;
                        v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                        if (v70 != 0) break;
                        v67 = ((uint32_t)v67 + 1) & v66;
                    }
                    v71 = ctz32(v70);
                    *(uint8_t *)(v68 + v71) = (uint8_t)v65 & 0x7f;
                    *(uint128_u *)(v68 + (v71 << 4) + 16) = *(uint128_u *)v64;
                    *(uint8_t *)v62 = 128;
                continue_b26:
                    v61 = v61 + 1;
                } while (v61 != 16);
                v59 = v59 + 272;
            } while ((uint64_t)v59 != v58);
        }
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
        v20 = *(uint32_u *)&g_147457ba8;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457ba0 + 8))(v2, v1, a2, v31);
}
