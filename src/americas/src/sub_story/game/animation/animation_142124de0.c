#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142124de0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/animation/animation_143153c70.h"
#include "americas/src/sub_story/game/animation/animation_1431694f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142124de0(struct s_142124de0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4, v7, v8, v9, v12, v14, v15, v16, v17, v18, v22, v23, v24, v27, v28, v29, v30, v31,
        v32, v34, v35, v36, v37, v38, v56, v57, v61, v62, v63, v64, v66, v67, v68, v69;
    uint8_t v2, v3;
    uint128_t v5, v11, v26, v60;
    void *v6, *v10, *v13, *v20, *v25, *v50, *v51, *v53, *v54, *v55, *v59, *v65;
    uint64_t v19, v33, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52, v58, v70;
    bool v21;
    uint8_t local_75;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a1->f0x4f8_32;
    v2 = a3;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = (uint32_t)a2 >> 7;
    if (v1 == 0) {
        v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v6 = (void *)a1->f0x500_64;
        v7 = v1 - 1;
        v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v8 = v4;
        for (;;) {
            v9 = v8 & v7;
            v10 = v6 + (uint64_t)v9 * 528;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v5));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v13 + (v15 << 5)) != a2) goto continue_1421250f6;
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) goto break_b13;
                    *(uint8_t *)(v6 + (uint64_t)(v16 >> 4) * 528 + ((v15 & 0xf) << 5) + 24) = a3;
                    goto L_b7;
                continue_1421250f6:
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b13:
    v18 = a1->f0x84_32;
    local_74 = v18;
    local_75 = a3;
    v19 = v1;
    for (;;) {
        v20 = (void *)a1->f0x500_64;
        v21 = (uint32_t)v19 != 0;
        if (v21) {
            v22 = v19 - 1;
            v23 = v4;
            for (;;) {
                v24 = v23 & v22;
                v25 = v20 + (uint64_t)v24 * 528;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v5));
                if (v27 != 0) {
                    v28 = (uint16_t)v27;
                    for (;;) {
                        v29 = ctz32(v28);
                        if (*(uint64_u *)(v25 + (v29 << 5) + 16) == a2) {
                            v30 = (uint32_t)v19 << 4;
                            v31 = v29 | (v24 << 4);
                            if (v31 == v30) goto L_b7;
                            v32 = v30 - 1;
                            v33 = v31;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)((uint32_t)v33 >> 4) * 528 + ((uint32_t)v33 & 0xf)))) goto L_b7;
                                if (v32 == (uint32_t)v33) goto L_b7;
                                v33 = (uint32_t)(v33 + 1);
                            }
                        }
                        v34 = (v28 - 1) & v28;
                        if (v34 == 0) break;
                        v28 = v34;
                    }
                }
                v35 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v35 != 0) break;
                v23 = v24 + 1;
            }
            v36 = a1->f0x4fc_32;
            if (v36 != (uint32_t)v19 * 1392 / 100) break;
            v37 = v36;
        } else {
            v37 = 0;
        }
        v38 = v37 << 1;
        v39 = (uint32_t)v19;
        local_70 = v39;
        v40 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
        v41 = (v40 >> 1) | v40;
        v42 = (v41 >> 2) | v41;
        v43 = (v42 >> 4) | v42;
        v44 = (v43 >> 8) | v43;
        v45 = ((v44 >> 16) | v44) + 1;
        v46 = v45 >> 4;
        v47 = v46 * 528;
        v48 = sub_144d9c140(16, v47);
        a1->f0x500_64 = v48;
        a1->f0x4f8_32 = (uint32_t)(v45 >> 4);
        v49 = 0;
        do {
            *(uint64_u *)(v48 + v49) = 0x8080808080808080;
            *(uint64_u *)((void *)(v48 + v49) + 8) = 0x8080808080808080;
            v49 = v49 + 528;
        } while (v47 != v49);
        if (v21) {
            v46 = v39 * 528 + (uint64_t)v20;
            v50 = v20;
            for (;;) {
                v51 = v50 + 16;
                local_70 = (uint64_t)v51;
                v52 = 0;
                do {
                    v53 = v50 + v52;
                    if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b39;
                    v54 = (void *)a1->f0x500_64;
                    v55 = v51 + (v52 << 5);
                    v56 = *(uint64_u *)v55;
                    v57 = a1->f0x4f8_32 - 1;
                    v58 = (v56 >> 7) & v57;
                    for (;;) {
                        v59 = v54 + v58 * 528;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v61 != 0) break;
                        v58 = ((uint32_t)v58 + 1) & v57;
                    }
                    v62 = ctz32(v61);
                    *(uint8_t *)(v59 + v62) = (uint8_t)v56 & 0x7f;
                    *(v256_u *)(v59 + (v62 << 5) + 16) = *(v256_u *)v55;
                    *(uint8_t *)v53 = 128;
                continue_b39:
                    v52 = v52 + 1;
                } while (v52 != 16);
                v50 = v50 + 528;
                if ((uint64_t)v50 == v46) break;
            }
        }
        v2 = a3;
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
        v19 = a1->f0x4f8_32;
    }
    v63 = ctz32(v35);
    *(uint8_t *)(v25 + v63) = v3;
    a1->f0x4fc_32 = a1->f0x4fc_32 + 1;
    v64 = (v24 << 4) | v63;
    v65 = (void *)a1->f0x500_64;
    v66 = a1->f0x4f8_32 << 4;
    if (v64 == v66) {
        v67 = v64;
        v68 = v18;
    } else {
        v67 = v64;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v65 + (uint64_t)(v67 >> 4) * 528 + (v67 & 0xf)))) {
                v68 = v18;
                break;
            }
            v69 = v67 + 1;
            if (v66 == v69) {
                v67 = v66;
                v68 = v18;
                break;
            }
            v67 = v69;
        }
    }
    v70 = ((v67 & 0xf) << 5) + ((uint64_t)v65 + (uint64_t)(v67 >> 4) * 528);
    *(uint64_u *)(v70 + 16) = a2;
    *(uint8_t *)(v70 + 24) = v2;
    *(uint32_u *)(v70 + 28) = v68;
    *(uint64_u *)(v70 + 32) = a2;
    *(uint16_u *)(v70 + 40) = 0;
L_b7:
    if (v2 == 0) {
        if ((uint8_t)sub_1406619b0(a1) != 0) {
            sub_143153c70(a1);
        }
    }
    if (*(uint32_u *)(a1->f0x48_64 + 120) == 1) {
        sub_1431694f0(a1, a2, v2); return;
    }
    return;
}
