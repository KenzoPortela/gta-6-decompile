#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142ccf980.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ccf980(struct s_142ccf980_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;
    uint8_t local_28[16];

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 400;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a2) goto continue_142ccf9e8;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b10;
                    v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 24;
                    *(uint64_u *)v14 = *(uint64_u *)v14 + a3;
                    return;
                continue_142ccf9e8:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b10:
    sub_141fd2c30(local_28, (int64_t)a3, 0);
    sub_142ccfa60(a1, a2, local_28);
    return;
}

void sub_142ccfa60(struct s_142ccfa60_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v6, v7, v8, v11, v13, v14, v15, v17, v21, v22, v23, v24, v27, v29, v30, v31, v32,
        v33, v35, v36, v37, v38, v39, v41, v42, v43, v45, v62, v63, v67;
    uint8_t v3;
    uint128_t v4, v10, v26, v66;
    void *v5, *v9, *v12, *v16, *v19, *v25, *v28, *v40, *v56, *v57, *v59, *v60, *v61, *v65, *v69;
    uint64_t v18, v34, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v58, v64, v68;
    bool v20;

    v1 = a1->f0x0_32;
    v2 = a2 >> 7;
    v3 = (uint8_t)a2 & 0x7f;
    if (v1 == 0) {
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = (void *)a1->f0x8_64;
        v6 = v1 - 1;
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v2;
        for (;;) {
            v8 = v7 & v6;
            v9 = v5 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v4));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != a2) goto continue_142ccfae3;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b9;
                    v16 = v5 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24 + 24;
                    *(uint128_u *)v16 = *(uint128_u *)a3;
                    return;
                continue_142ccfae3:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    v18 = v1;
    for (;;) {
        v19 = (void *)a1->f0x8_64;
        v20 = (uint32_t)v18 == 0;
        if (v20) {
            v21 = 0;
        } else {
            v22 = v18 - 1;
            v23 = v2;
            for (;;) {
                v24 = v23 & v22;
                v25 = v19 + (uint64_t)v24 * 400;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v4));
                if (v27 != 0) {
                    v28 = v25 + 16;
                    v29 = (uint16_t)v27;
                    do {
                        v30 = ctz32(v29);
                        if (*(uint32_u *)(v28 + (uint64_t)v30 * 24) != a2) goto continue_142ccfb71;
                        v31 = (uint32_t)v18 << 4;
                        v32 = v30 | (v24 << 4);
                        if (v32 == v31) {
                            return;
                        }
                        v33 = v31 - 1;
                        v34 = v32;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)((uint32_t)v34 >> 4) * 400 + ((uint32_t)v34 & 0xf)))) {
                                return;
                            }
                            if (v33 != (uint32_t)v34) {
                                v34 = (uint32_t)(v34 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_142ccfb71:
                        v35 = (v29 - 1) & v29;
                        v29 = v35;
                    } while (v29 != 0);
                }
                v36 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v36 != 0) break;
                v23 = v24 + 1;
            }
            v37 = a1->f0x4_32;
            if (v37 != (uint32_t)v18 * 1392 / 100) {
                v38 = ctz32(v36);
                v39 = (v24 << 4) | v38;
                *(uint8_t *)(v25 + v38) = v3;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v40 = (void *)a1->f0x8_64;
                v41 = a1->f0x0_32 << 4;
                if (v39 != v41) {
                    v42 = v39;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v40 + (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf)))) break;
                        v43 = v42 + 1;
                        if (v41 == v43) {
                            v42 = v41;
                            break;
                        }
                        v42 = v43;
                    }
                } else {
                    v42 = v39;
                }
                v44 = (uint64_t)v40 + (uint64_t)(v42 >> 4) * 400 + (uint64_t)(v42 & 0xf) * 24;
                *(uint32_u *)(v44 + 16) = a2;
                v16 = (void *)(v44 + 24);
                *(uint128_u *)v16 = *(uint128_u *)a3;
                return;
            }
            v21 = v37;
        }
        v45 = v21 << 1;
        v46 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
        v47 = (v46 >> 1) | v46;
        v48 = (v47 >> 2) | v47;
        v49 = (v48 >> 4) | v48;
        v50 = (v49 >> 8) | v49;
        v51 = ((v50 >> 16) | v50) + 1;
        v52 = (v51 >> 4) * 400;
        v53 = sub_144d9c140(16, v52);
        a1->f0x8_64 = v53;
        a1->f0x0_32 = (uint32_t)(v51 >> 4);
        v54 = 0;
        do {
            *(uint64_u *)(v53 + v54) = 0x8080808080808080;
            *(uint64_u *)((void *)(v53 + v54) + 8) = 0x8080808080808080;
            v54 = v54 + 400;
        } while (v52 != v54);
        if (!v20) {
            v55 = (uint64_t)(uint32_t)v18 * 400 + (uint64_t)v19;
            v56 = v19;
            do {
                v57 = v56 + 16;
                v58 = 0;
                do {
                    v59 = v56 + v58;
                    if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b29;
                    v60 = (void *)a1->f0x8_64;
                    v61 = v57 + v58 * 24;
                    v62 = *(uint32_u *)v61;
                    v63 = a1->f0x0_32 - 1;
                    v64 = (v62 >> 7) & v63;
                    for (;;) {
                        v65 = v60 + v64 * 400;
                        v66 = *(uint128_t *)v65;
                        v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                        if (v67 != 0) break;
                        v64 = ((uint32_t)v64 + 1) & v63;
                    }
                    v68 = ctz32(v67);
                    *(uint8_t *)(v65 + v68) = (uint8_t)v62 & 0x7f;
                    v69 = v65 + v68 * 24;
                    *(uint64_u *)(v69 + 32) = *(uint64_u *)(v61 + 16);
                    *(uint128_u *)(v69 + 16) = *(uint128_u *)v61;
                    *(uint8_t *)v59 = 128;
                continue_b29:
                    v58 = v58 + 1;
                } while (v58 != 16);
                v56 = v56 + 400;
            } while ((uint64_t)v56 != v55);
        }
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
        v18 = a1->f0x0_32;
    }
}
