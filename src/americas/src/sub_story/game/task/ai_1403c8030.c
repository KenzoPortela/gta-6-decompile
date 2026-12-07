#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403c8030.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1403c8030(struct s_1403c8030_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30, v45, v47, v51;
    void *v2, *v9, *v41, *v43, *v46, *v49;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v17, v18, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v48, v52;

    for (;;) {
        v1 = a1->f0x180_32;
        v2 = (void *)a1->f0x188_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a2;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != v5) goto continue_1403c80d8;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                            v17 = v16 >> 4;
                            v18 = v16 & 0xf;
                            *(uint32_u *)(v2 + v17 * 144 + (v18 << 3) + 20) = *(uint32_u *)&g_14abbef44;
                            return v18;
                        }
                        v19 = v15;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) {
                                v16 = v19;
                                v17 = v16 >> 4;
                                v18 = v16 & 0xf;
                                *(uint32_u *)(v2 + v17 * 144 + (v18 << 3) + 20) = *(uint32_u *)&g_14abbef44;
                                return v18;
                            }
                            v20 = v19 + 1;
                            v19 = v20;
                        } while (v14 != v19);
                        v16 = v14;
                        v17 = v16 >> 4;
                        v18 = v16 & 0xf;
                        *(uint32_u *)(v2 + v17 * 144 + (v18 << 3) + 20) = *(uint32_u *)&g_14abbef44;
                        return v18;
                    continue_1403c80d8:
                        v21 = (v12 - 1) & v12;
                        v12 = v21;
                    } while (v12 != 0);
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v23 = a1->f0x184_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v9 + v24) = v7;
                a1->f0x184_32 = a1->f0x184_32 + 1;
                v25 = (v8 << 4) | v24;
                v2 = (void *)a1->f0x188_64;
                v26 = a1->f0x180_32 << 4;
                if (v25 == v26) {
                    v27 = v25;
                } else {
                    v27 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v18 = v27 & 0xf;
                v17 = v27 >> 4;
                v29 = v17 * 144 + (uint64_t)v2 + (v18 << 3);
                *(uint32_u *)(v29 + 16) = *(uint32_u *)a2;
                *(uint32_u *)(v29 + 20) = 0;
                break;
            }
            v3 = v23;
            v4 = v1;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 & 0xfffffffffffffff0) * 9;
        v38 = sub_144d9c140(16, v37);
        a1->f0x188_64 = v38;
        a1->f0x180_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 144;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v41 = v2;
            do {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (uint64_t)v41 + (v42 << 3) + 16;
                    v45 = *(uint32_u *)v44;
                    v46 = (void *)a1->f0x188_64;
                    v47 = a1->f0x180_32 - 1;
                    v48 = (v45 >> 7) & v47;
                    for (;;) {
                        v49 = v46 + v48 * 144;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v45 & 0x7f;
                    *(uint64_u *)(v49 + (v52 << 3) + 16) = *(uint64_u *)v44;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 144;
            } while ((uint64_t)v41 != v40);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    *(uint32_u *)(v2 + v17 * 144 + (v18 << 3) + 20) = *(uint32_u *)&g_14abbef44;
    return v18;
}
