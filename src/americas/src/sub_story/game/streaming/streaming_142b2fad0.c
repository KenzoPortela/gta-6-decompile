#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b2fad0.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b2fad0(uint64_t a1, uint16_t a2)
{
    uint32_t v1, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v48, v55, v56, v57, v60, v61;
    uint8_t v2;
    void *v3, *v10, *v13, *v46, *v50, *v51, *v53, *v54, *v58;
    uint64_t v4, v19, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v52;
    bool v5;
    uint128_t v11, v59;

    v1 = (uint32_t)a1 >> 7;
    v2 = (uint8_t)a1 & 0x7f;
    v3 = *(ptr_u *)&g_14a922d00;
    v4 = *(uint32_u *)&g_14a922cf8;
    for (;;) {
        v5 = (uint32_t)v4 == 0;
        if (v5) {
            v6 = 0;
        } else {
            v7 = v4 - 1;
            v8 = v1;
            for (;;) {
                v9 = v8 & v7;
                v10 = v3 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v13 + (v15 << 4)) != a1) goto continue_142b2fb7c;
                        v16 = (uint32_t)v4 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                            v19 = v18 >> 4;
                            v20 = v18 & 0xf;
                            *(uint16_u *)(v3 + v19 * 272 + (v20 << 4) + 24) = a2;
                            return;
                        }
                        v21 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                v18 = v21;
                                v19 = v18 >> 4;
                                v20 = v18 & 0xf;
                                *(uint16_u *)(v3 + v19 * 272 + (v20 << 4) + 24) = a2;
                                return;
                            }
                            v22 = v21 + 1;
                            v21 = v22;
                        } while (v16 != v21);
                        v18 = v16;
                        v19 = v18 >> 4;
                        v20 = v18 & 0xf;
                        *(uint16_u *)(v3 + v19 * 272 + (v20 << 4) + 24) = a2;
                        return;
                    continue_142b2fb7c:
                        v23 = (v14 - 1) & v14;
                        v14 = v23;
                    } while (v14 != 0);
                }
                v24 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v24 != 0) break;
                v8 = v9 + 1;
            }
            v25 = *(uint32_u *)&g_14a922cfc;
            if (v25 != (uint32_t)v4 * 1392 / 100) {
                v26 = ctz32(v24);
                v27 = (uint32_t)v4 << 4;
                v28 = (v9 << 4) | v26;
                *(uint8_t *)(v10 + v26) = v2;
                *(uint32_u *)&g_14a922cfc = v25 + 1;
                if (v28 == v27) {
                    v29 = v27;
                    v30 = v29 & 0xf;
                    v19 = v29 >> 4;
                    *(uint64_u *)(v3 + v19 * 272 + (v30 << 4) + 16) = a1;
                    v20 = v30;
                    break;
                }
                v31 = v28;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) goto continue_142b2fdb9;
                    v32 = v31;
                    v33 = v32 & 0xf;
                    v19 = v32 >> 4;
                    *(uint64_u *)(v3 + v19 * 272 + (v33 << 4) + 16) = a1;
                    v20 = v33;
                    *(uint16_u *)(v3 + v19 * 272 + (v20 << 4) + 24) = a2;
                    return;
                continue_142b2fdb9:
                    v34 = v31 + 1;
                    v31 = v34;
                } while (v27 != v31);
                v35 = v27;
                v36 = v35 & 0xf;
                v19 = v35 >> 4;
                *(uint64_u *)(v3 + v19 * 272 + (v36 << 4) + 16) = a1;
                v20 = v36;
                break;
            }
            v6 = v25;
        }
        v37 = v6 << 1;
        v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
        v39 = (v38 >> 1) | v38;
        v40 = (v39 >> 2) | v39;
        v41 = (v40 >> 4) | v40;
        v42 = (v41 >> 8) | v41;
        v43 = ((v42 >> 16) | v42) + 1;
        v44 = v43 >> 4;
        v45 = v44 * 272;
        v46 = (void *)sub_144d9c140(16, v45);
        *(ptr_u *)&g_14a922d00 = v46;
        *(uint32_u *)&g_14a922cf8 = (uint32_t)(v43 >> 4);
        v47 = 0;
        do {
            *(uint64_u *)(v46 + v47) = 0x8080808080808080;
            *(uint64_u *)(v46 + v47 + 8) = 0x8080808080808080;
            v47 = v47 + 272;
        } while (v45 != v47);
        if (!v5) {
            v48 = v44 - 1;
            v49 = (uint64_t)(uint32_t)v4 * 272 + (uint64_t)v3;
            v50 = v3;
            do {
                v51 = v50 + 16;
                v52 = 0;
                do {
                    v53 = v50 + v52;
                    if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b20;
                    v54 = v51 + (v52 << 4);
                    v55 = *(uint64_u *)v54;
                    v56 = v55 >> 7;
                    for (;;) {
                        v57 = v56 & v48;
                        v58 = v46 + (uint64_t)v57 * 272;
                        v59 = *(uint128_t *)v58;
                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                        if (v60 != 0) break;
                        v56 = v57 + 1;
                    }
                    v61 = ctz32(v60);
                    *(uint8_t *)(v58 + v61) = (uint8_t)v55 & 0x7f;
                    *(uint128_u *)(v58 + (v61 << 4) + 16) = *(uint128_u *)v54;
                    *(uint8_t *)v53 = 128;
                continue_b20:
                    v52 = v52 + 1;
                } while (v52 != 16);
                v50 = v50 + 272;
            } while ((uint64_t)v50 != v49);
        }
        if (v3 == NULL) {
            v3 = v46;
            v4 = (uint32_t)(v43 >> 4);
        } else {
            sub_144d9c130(v3);
            v3 = *(ptr_u *)&g_14a922d00;
            v4 = *(uint32_u *)&g_14a922cf8;
        }
    }
    *(uint16_u *)(v3 + v19 * 272 + (v20 << 4) + 24) = a2;
    return;
}
