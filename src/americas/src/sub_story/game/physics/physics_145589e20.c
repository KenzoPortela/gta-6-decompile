#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145589e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_145589e20(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v23, *v27, *v28, *v29, *v37, *v40, *v54, *v59, *v60, *v62, *v63, *v66;
    uint32_t v2, v21, v26, v31, v32, v33, v35, v36, v39, v41, v42, v43, v44, v45, v56, v57, v64, v68,
        v69, v70, v71, v72, v73, v74, v75;
    uint64_t v3, v4, v24, v46, v47, v48, v49, v50, v51, v52, v53, v55, v58, v61, v65, v76;
    struct s_145589e20_32 *v25;
    bool v30;
    uint8_t v34;
    uint128_t v38, v67;

    v1 = *(ptr_u *)&g_1492ab2e8;
    v2 = *(uint32_u *)&g_1492ab2e0;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        for (;;) {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
            if (v3 == v4) break;
        }
    }
    *(uint32_u *)&g_1492ab2e4 = 0;
    v21 = *(uint32_u *)&g_1492ab2d4;
    if (v21 == 0) {
        return (uint64_t)v1;
    }
    v22 = *(ptr_u *)&g_1492ab2d8;
    v23 = v22 + ((uint64_t)v21 << 3);
    v24 = v2;
    do {
        v25 = *(ptr_u *)v22;
        if (v25 == NULL) goto continue_b38;
        v26 = v25->f0x11c_32;
        if (v26 == 0) goto continue_b38;
        v27 = (void *)v25->f0x120_64;
        v28 = v27 + ((uint64_t)v26 << 3);
        do {
            v29 = *(ptr_u *)v27;
            if (v29 == NULL) goto continue_b31;
            for (;;) {
                v30 = (uint32_t)v24 == 0;
                if (v30) {
                    v31 = 0;
                } else {
                    v32 = v24 - 1;
                    v33 = *(uint32_u *)v29;
                    v34 = (uint8_t)v33 & 0x7f;
                    v35 = v33 >> 7;
                    for (;;) {
                        v36 = v35 & v32;
                        v37 = v1 + (uint64_t)v36 * 272;
                        v38 = *(uint128_t *)v37;
                        v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v39 != 0) {
                            v40 = v37 + 16;
                            v41 = (uint16_t)v39;
                            do {
                                if (*(uint32_u *)(v40 + (ctz32(v41) << 4)) == v33) goto continue_b31;
                                v42 = (v41 - 1) & v41;
                                v41 = v42;
                            } while (v41 != 0);
                        }
                        v43 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                        if (v43 != 0) break;
                        v35 = v36 + 1;
                    }
                    v44 = *(uint32_u *)&g_1492ab2e4;
                    if (v44 != (uint32_t)v24 * 1392 / 100) break;
                    v31 = v44;
                }
                v45 = v31 << 1;
                v46 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
                v47 = (v46 >> 1) | v46;
                v48 = (v47 >> 2) | v47;
                v49 = (v48 >> 4) | v48;
                v50 = (v49 >> 8) | v49;
                v51 = ((v50 >> 16) | v50) + 1;
                v52 = v51 >> 4;
                v53 = v52 * 272;
                v54 = (void *)sub_144d9c140(16, v53);
                *(ptr_u *)&g_1492ab2e8 = v54;
                *(uint32_u *)&g_1492ab2e0 = (uint32_t)(v51 >> 4);
                v55 = 0;
                do {
                    *(uint64_u *)(v54 + v55) = 0x8080808080808080;
                    *(uint64_u *)(v54 + v55 + 8) = 0x8080808080808080;
                    v55 = v55 + 272;
                } while (v53 != v55);
                if (!v30) {
                    v57 = v52 - 1;
                    v56 = v52 + 0x1ffffff;
                    v58 = (uint64_t)(uint32_t)v24 * 272 + (uint64_t)v1;
                    v59 = v1;
                    do {
                        v60 = v59 + 16;
                        v61 = 0;
                        do {
                            v62 = v59 + v61;
                            if (sub_overflow_s8(0, *(uint8_t *)v62)) goto continue_b21;
                            v63 = v60 + (v61 << 4);
                            v64 = *(uint32_u *)v63;
                            v65 = (v64 >> 7) & v56;
                            for (;;) {
                                v66 = v54 + v65 * 272;
                                v67 = *(uint128_t *)v66;
                                v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                                if (v68 != 0) break;
                                v65 = ((uint32_t)v65 + 1) & v57;
                            }
                            v69 = ctz32(v68);
                            *(uint8_t *)(v66 + v69) = (uint8_t)v64 & 0x7f;
                            *(uint128_u *)(v66 + (v69 << 4) + 16) = *(uint128_u *)v63;
                            *(uint8_t *)v62 = 128;
                        continue_b21:
                            v61 = v61 + 1;
                        } while (v61 != 16);
                        v59 = v59 + 272;
                    } while ((uint64_t)v59 != v58);
                }
                if (v1 == NULL) {
                    v1 = v54;
                    v24 = (uint32_t)(v51 >> 4);
                } else {
                    sub_144d9c130(v1);
                    v1 = *(ptr_u *)&g_1492ab2e8;
                    v24 = *(uint32_u *)&g_1492ab2e0;
                }
            }
            v70 = ctz32(v43);
            *(uint8_t *)(v37 + v70) = v34;
            *(uint32_u *)&g_1492ab2e4 = *(uint32_u *)&g_1492ab2e4 + 1;
            v71 = (v36 << 4) | v70;
            v72 = *(uint32_u *)&g_1492ab2e0;
            v1 = *(ptr_u *)&g_1492ab2e8;
            v73 = v72 << 4;
            if (v71 == v73) {
                v74 = v71;
            } else {
                v74 = v71;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v74 >> 4) * 272 + (v74 & 0xf)))) break;
                    v75 = v74 + 1;
                    if (v73 == v75) {
                        v74 = v73;
                        break;
                    }
                    v74 = v75;
                }
            }
            v76 = ((v74 & 0xf) << 4) + ((uint64_t)(v74 >> 4) * 272 + (uint64_t)v1);
            *(uint32_u *)(v76 + 16) = *(uint32_u *)v29;
            *(ptr_u *)(v76 + 24) = v29;
            v24 = v72;
        continue_b31:
            v27 = v27 + 8;
        } while (v27 != v28);
    continue_b38:
        v22 = v22 + 8;
    } while (v22 != v23);
    return (uint64_t)v1;
}
