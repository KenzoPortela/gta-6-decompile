#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe62c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

void sub_141fe62c0(struct s_141fe62c0_0 *a1, struct s_141fe62c0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v8, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29, v30, v46, v50;
    void *v2, *v9, *v13, *v26, *v40, *v42, *v45, *v48, *v52;
    uint64_t v5, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v43, v44, v47, v51;
    uint8_t v7;
    uint128_t v10, v12, v49;
    uint64_t local_80;
    uint8_t local_78[32];

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            *(uint128_t *)local_78 = *(uint128_u *)a3;
            v5 = sub_144dd1900(local_78, 16, 0);
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = ((uint32_t)v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 0x2a10;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = *(uint128_u *)a3;
                    v13 = v9 + 16;
                    v14 = (uint16_t)v11;
                    do {
                        v15 = ctz32(v14);
                        if (v12 != *(uint128_u *)(v13 + (uint64_t)v15 * 672)) goto continue_141fe6423;
                        v16 = v1 << 4;
                        v17 = v15 | (v8 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 0x2a10 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b15;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b15:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_141fe6423:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v23 = a1->f0x4_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v9 + v24) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v8 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 0x2a10 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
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
        v37 = (v36 >> 4) * 0x2a10;
        v38 = sub_144d9c140(16, v37);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 0x2a10;
        } while (v37 != v39);
        if (v4 != 0) {
            *(ptr_u *)&local_78[24] = v2 + (uint64_t)v4 * 0x2a10;
            v40 = v2;
            for (;;) {
                local_80 = (uint64_t)v40 + 16;
                v41 = 0;
                do {
                    v42 = v40 + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b33;
                    v43 = v41 * 672;
                    *(uint128_t *)local_78 = *(uint128_u *)(local_80 + v43);
                    v44 = sub_144dd1900(local_78, 16, 0);
                    v45 = (void *)a1->f0x8_64;
                    v46 = a1->f0x0_32 - 1;
                    v47 = ((uint32_t)v44 >> 7) & v46;
                    for (;;) {
                        v48 = v45 + v47 * 0x2a10;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 != 0) break;
                        v47 = ((uint32_t)v47 + 1) & v46;
                    }
                    v51 = ctz32(v50);
                    v52 = (void *)(v43 + local_80);
                    *(uint8_t *)(v48 + v51) = (uint8_t)v44 & 0x7f;
                    sub_142ec82d0(v48 + v51 * 672 + 16, v52);
                    *(uint8_t *)v42 = 128;
                    *(uint64_u *)(v52 + 344) = 40;
                    *(uint64_u *)(v52 + 16) = 40;
                continue_b33:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = v40 + 0x2a10;
                if ((uint64_t)v40 == *(uint64_u *)&local_78[24]) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
