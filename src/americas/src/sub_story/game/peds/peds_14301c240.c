#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14301c240.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1870.h"

int32_t sub_14301c240(struct s_14301c240_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v13, v14, v15, v16, v19, v21, v22, v23, v24, v25, v26, v27, v29,
        v30, v31, v32, v48, v49, v50, v51, v52, v57, v58, v61, v62, v64, v65, v66, v67;
    void *v2, *v17, *v20, *v43, *v44, *v46, *v47, *v53, *v55, *v59, *v63, *v70;
    uint64_t v5, v11, v28, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v54, v68;
    uint8_t v10;
    bool v12;
    uint128_t v18, v56;
    v256_t v60;
    struct s_1451acd40_0 *v69;
    uint32_t local_74;

    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    v3 = (uint32_t)sub_145ed1870(v1, v2, a2);
    v4 = v3 & 0xf;
    v5 = v3 != -1 ? (v4 << 6) + ((uint64_t)v4 << 2) + ((uint64_t)(v3 >> 4) * 1104 + (uint64_t)v2) + 16 : 0;
    if (v3 == -1) {
        v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = v8 >> 7;
        v10 = (uint8_t)v8 & 0x7f;
        local_74 = ((uint64_t)v8 & 0xffffffffffffff00) | v10;
        v11 = v1;
        for (;;) {
            v12 = (uint32_t)v11 == 0;
            if (v12) {
                v13 = 0;
            } else {
                v14 = v11 - 1;
                v15 = v9;
                for (;;) {
                    v16 = v15 & v14;
                    v17 = v2 + (uint64_t)v16 * 1104;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = v17 + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v20 + ((v22 << 6) + ((uint64_t)v22 << 2))) != a2) goto continue_14301c392;
                            v23 = v16 << 4;
                            v24 = (uint32_t)v11 << 4;
                            v25 = v22 | v23;
                            if (v25 == v24) {
                                v26 = v23;
                            } else {
                                v27 = v24 - 1;
                                v28 = v25;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v28 >> 4) * 1104 + ((uint32_t)v28 & 0xf)))) {
                                        v26 = 0;
                                        break;
                                    }
                                    if (v27 == (uint32_t)v28) {
                                        v26 = 0;
                                        break;
                                    }
                                    v28 = (uint32_t)(v28 + 1);
                                }
                            }
                            return v26;
                        continue_14301c392:
                            v29 = (v21 - 1) & v21;
                            v21 = v29;
                        } while (v21 != 0);
                    }
                    v30 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v30 != 0) break;
                    v15 = v16 + 1;
                }
                v31 = a1->f0x24_32;
                if (v31 != (uint32_t)v11 * 1392 / 100) break;
                v13 = v31;
            }
            v32 = v13 << 1;
            v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
            v34 = (v33 >> 1) | v33;
            v35 = (v34 >> 2) | v34;
            v36 = (v35 >> 4) | v35;
            v37 = (v36 >> 8) | v36;
            v38 = ((v37 >> 16) | v37) + 1;
            v39 = (v38 >> 4) * 1104;
            v40 = sub_144d9c140(16, v39);
            a1->f0x28_64 = v40;
            a1->f0x20_32 = (uint32_t)(v38 >> 4);
            v41 = 0;
            do {
                *(uint64_u *)(v40 + v41) = 0x8080808080808080;
                *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
                v41 = v41 + 1104;
            } while (v39 != v41);
            if (!v12) {
                v42 = (uint64_t)(uint32_t)v11 * 1104 + (uint64_t)v2;
                v43 = v2;
                do {
                    v44 = v43 + 16;
                    v45 = 0;
                    do {
                        v46 = v43 + v45;
                        if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b23;
                        v47 = v44 + ((v45 << 6) + (v45 << 2));
                        v48 = *(uint32_u *)v47;
                        v49 = a1->f0x20_32 - 1;
                        v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                        v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                        v52 = (v51 >> 16) ^ v51;
                        v53 = (void *)a1->f0x28_64;
                        v54 = (v52 >> 7) & v49;
                        for (;;) {
                            v55 = v53 + v54 * 1104;
                            v56 = *(uint128_t *)v55;
                            v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                            if (v57 != 0) break;
                            v54 = ((uint32_t)v54 + 1) & v49;
                        }
                        v58 = ctz32(v57);
                        *(uint8_t *)(v55 + v58) = (uint8_t)v52 & 0x7f;
                        v59 = v55 + ((v58 << 6) + ((uint64_t)v58 << 2));
                        *(uint32_u *)(v59 + 80) = *(uint32_u *)(v47 + 64);
                        v60 = *(v256_u *)v47;
                        *(v256_u *)(v59 + 48) = *(v256_u *)(v47 + 32);
                        *(v256_u *)(v59 + 16) = v60;
                        *(uint8_t *)v46 = 128;
                    continue_b23:
                        v45 = v45 + 1;
                    } while (v45 != 16);
                    v43 = v43 + 1104;
                } while ((uint64_t)v43 != v42);
            }
            if (v2 != NULL) {
                sub_144d9c130(v2);
            }
            v11 = a1->f0x20_32;
            v2 = (void *)a1->f0x28_64;
        }
        v61 = ctz32(v30);
        v62 = (v16 << 4) | v61;
        *(uint8_t *)(v17 + v61) = v10;
        a1->f0x24_32 = a1->f0x24_32 + 1;
        v63 = (void *)a1->f0x28_64;
        v64 = a1->f0x20_32 << 4;
        if (v62 == v64) {
            v65 = v62;
        } else {
            v65 = v62;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v63 + (uint64_t)(v65 >> 4) * 1104 + (v65 & 0xf)))) break;
                v66 = v65 + 1;
                if (v64 == v66) {
                    v65 = v64;
                    break;
                }
                v65 = v66;
            }
        }
        v67 = v65 & 0xf;
        v68 = (v67 << 6) + ((uint64_t)v67 << 2) + ((uint64_t)v63 + (uint64_t)(v65 >> 4) * 1104);
        v69 = (struct s_1451acd40_0 *)(v68 + 20);
        *(uint32_u *)(v68 + 16) = a2;
        sub_1451acce0(v69);
        sub_1451acce0(v68 + 52);
    } else {
        v69 = (struct s_1451acd40_0 *)(v5 + 4);
    }
    *(v256_u *)v69 = *(v256_u *)&g_14ab5cdc0;
    v70 = (void *)v69 + 32;
    *(v256_u *)v70 = *(v256_u *)&g_14ab5cdc0;
    return sub_1451acfb0(v70, a3);
}
