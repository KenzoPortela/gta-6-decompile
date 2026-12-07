#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b3c700.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142ac4690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b3c700(uint32_t a1, void *a2)
{
    uint32_t v1, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v43, v44, v50, v54;
    uint8_t v2;
    void *v3, *v10, *v41, *v46, *v48, *v52;
    uint64_t v4, v18, v19, v31, v33, v34, v35, v36, v37, v38, v39, v40, v42, v45, v47, v49, v51, v55;
    bool v5;
    uint128_t v11, v53;

    if (a1 == 0) {
        return;
    }
    v1 = a1 >> 7;
    v2 = (uint8_t)a1 & 0x7f;
    v3 = *(ptr_u *)&g_147bdb968;
    v4 = *(uint32_u *)&g_147bdb960;
    for (;;) {
        v5 = (uint32_t)v4 == 0;
        if (v5) {
            v6 = 0;
        } else {
            v7 = v4 - 1;
            v8 = v1;
            for (;;) {
                v9 = v8 & v7;
                v10 = v3 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a1) goto continue_142b3c7a5;
                        v15 = (uint32_t)v4 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                            v18 = v17 >> 4;
                            v19 = v17 & 0xf;
                            *(uint32_u *)(v3 + v18 * 144 + (v19 << 3) + 20) = *(uint32_u *)a2;
                            return;
                        }
                        v20 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                v17 = v20;
                                v18 = v17 >> 4;
                                v19 = v17 & 0xf;
                                *(uint32_u *)(v3 + v18 * 144 + (v19 << 3) + 20) = *(uint32_u *)a2;
                                return;
                            }
                            v21 = v20 + 1;
                            v20 = v21;
                        } while (v15 != v20);
                        v17 = v15;
                        v18 = v17 >> 4;
                        v19 = v17 & 0xf;
                        *(uint32_u *)(v3 + v18 * 144 + (v19 << 3) + 20) = *(uint32_u *)a2;
                        return;
                    continue_142b3c7a5:
                        v22 = (v13 - 1) & v13;
                        v13 = v22;
                    } while (v13 != 0);
                }
                v23 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v23 != 0) break;
                v8 = v9 + 1;
            }
            v24 = *(uint32_u *)&g_147bdb964;
            if (v24 != (uint32_t)v4 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = (uint32_t)v4 << 4;
                v27 = (v9 << 4) | v25;
                *(uint8_t *)(v10 + v25) = v2;
                *(uint32_u *)&g_147bdb964 = v24 + 1;
                if (v27 == v26) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b40;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b40:
                v19 = v28 & 0xf;
                v18 = v28 >> 4;
                v31 = v18 * 144 + (uint64_t)v3 + (v19 << 3);
                *(uint32_u *)(v31 + 16) = a1;
                *(uint32_u *)(v31 + 20) = 0;
                break;
            }
            v6 = v24;
        }
        v32 = v6 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 & 0xfffffffffffffff0) * 9;
        v40 = v38 >> 4;
        v41 = (void *)sub_144d9c140(16, v39);
        *(ptr_u *)&g_147bdb968 = v41;
        *(uint32_u *)&g_147bdb960 = (uint32_t)(v38 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)(v41 + v42 + 8) = 0x8080808080808080;
            v42 = v42 + 144;
        } while (v39 != v42);
        if (!v5) {
            v43 = v40 + 0x1ffffff;
            v44 = v40 - 1;
            v45 = (uint64_t)(uint32_t)v4 * 144 + (uint64_t)v3;
            v46 = v3;
            do {
                v47 = 0;
                do {
                    v48 = v46 + v47;
                    if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b21;
                    v49 = (uint64_t)v46 + (v47 << 3) + 16;
                    v50 = *(uint32_u *)v49;
                    v51 = (v50 >> 7) & v43;
                    for (;;) {
                        v52 = v41 + v51 * 144;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v44;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v50 & 0x7f;
                    *(uint64_u *)(v52 + (v55 << 3) + 16) = *(uint64_u *)v49;
                    *(uint8_t *)v48 = 128;
                continue_b21:
                    v47 = v47 + 1;
                } while (v47 != 16);
                v46 = v46 + 144;
            } while ((uint64_t)v46 != v45);
        }
        if (v3 == NULL) {
            v3 = v41;
            v4 = (uint32_t)(v38 >> 4);
        } else {
            sub_144d9c130(v3);
            v3 = *(ptr_u *)&g_147bdb968;
            v4 = *(uint32_u *)&g_147bdb960;
        }
    }
    *(uint32_u *)(v3 + v18 * 144 + (v19 << 3) + 20) = *(uint32_u *)a2;
    return;
}
