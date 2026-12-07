#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334b5d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/peds/peds_143013930.h"
#include "americas/src/sub_story/game/animation/animation_143100960.h"
#include "americas/src/sub_story/game/audio/audio_143347050.h"
#include "americas/src/sub_story/game/audio/audio_145ec0b10.h"

void sub_14334b5d0(struct s_14334b5d0_0 *a1, float a2)
{
    uint64_t v1, v21, v23, v40;
    void *v2, *v10, *v14, *v17, *v28, *v33, *v36, *v43, *v47, *v50, *v58, *v63, *v66, *v73;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v25, v26, v27, v29, v31, v32, v35,
        v37, v38, v39, v41, v42, v45, v46, v49, v51, v52, v53, v55, v56, v57, v59, v61, v62, v65, v67,
        v68, v69, v70, v74;
    uint128_t v11, v15, v30, v34, v44, v48, v60, v64;
    bool v22;
    struct s_14334b5d0_32 *v24;
    struct s_14334b5d0_33 *v54;
    int32_t v71, v72;

    v1 = sub_1433472a0();
    v2 = (void *)a1->f0x18_64;
    v3 = (uint32_t)sub_145ec0b10(a1->f0x10_32, v2, (uint32_t)v1);
    if (v3 == -1) {
        return;
    }
    v4 = a1->f0x0_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)a1->f0x8_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = v10 + (uint64_t)v13 * 1552;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v17 + v19 * 96) != v6) goto continue_14334b69e;
                v20 = (v13 << 4) | v19;
                v21 = (v19 & 0xf) * 96 + ((uint64_t)v10 + (uint64_t)(v20 >> 4) * 1552);
                v22 = v20 == -1;
                v23 = v22 ? 0 : (v22 ? 0 : v21 + 16) + 8;
                if (v22) {
                    return;
                }
                v24 = *(ptr_u *)(v21 + 72);
                if (v24 == NULL) {
                    return;
                }
                v25 = *(uint32_u *)(v21 + 28);
                if (v25 == -1) {
                    return;
                }
                v26 = v24->f0x20_32;
                if (v26 != 0) {
                    v27 = *(uint32_u *)(v21 + 32);
                    v28 = (void *)v24->f0x28_64;
                    v29 = v26 - 1;
                    v30 = (uint8_t)v27 & 0x7f;
                    v31 = v27 >> 7;
                    for (;;) {
                        v32 = v31 & v29;
                        v33 = v28 + (uint64_t)v32 * 784;
                        v34 = *(uint128_t *)v33;
                        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v35 != 0) {
                            v36 = v33 + 16;
                            v37 = (uint16_t)v35;
                            do {
                                v38 = ctz32(v37);
                                if (*(uint32_u *)(v36 + v38 * 48) != v27) goto continue_14334b77f;
                                v39 = (v32 << 4) | v38;
                                if (v39 == -1) goto break_b31;
                                v40 = (v38 & 0xf) * 48 + ((uint64_t)v28 + (uint64_t)(v39 >> 4) * 784);
                                v41 = *(uint32_u *)(v40 + 48);
                                if (v41 == 0) goto break_b31;
                                v42 = v41 - 1;
                                v43 = *(ptr_u *)(v40 + 56);
                                v44 = (uint8_t)v25 & 0x7f;
                                v45 = v25 >> 7;
                                for (;;) {
                                    v46 = v45 & v42;
                                    v47 = v43 + (uint64_t)v46 * 2064;
                                    v48 = *(uint128_t *)v47;
                                    v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v49 != 0) {
                                        v50 = v47 + 16;
                                        v51 = (uint16_t)v49;
                                        do {
                                            v52 = ctz32(v51);
                                            if (*(uint32_u *)(v50 + (v52 << 7)) != v25) goto continue_14334b832;
                                            v53 = (v46 << 4) | v52;
                                            if (v53 == -1) goto break_b31;
                                            v54 = v43 + (uint64_t)(v53 >> 4) * 2064 + ((v52 & 0xf) << 7) + 16;
                                            goto L_b41;
                                        continue_14334b832:
                                            v55 = (v51 - 1) & v51;
                                            v51 = v55;
                                        } while (v51 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) goto break_b31;
                                    v45 = v46 + 1;
                                }
                            continue_14334b77f:
                                v56 = (v37 - 1) & v37;
                                v37 = v56;
                            } while (v37 != 0);
                        }
                        if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                        v31 = v32 + 1;
                    }
                }
            break_b31:
                v57 = v24->f0x10_32;
                if (v57 == 0) {
                    return;
                }
                v58 = (void *)v24->f0x18_64;
                v59 = v57 - 1;
                v60 = (uint8_t)v25 & 0x7f;
                v61 = v25 >> 7;
                for (;;) {
                    v62 = v61 & v59;
                    v63 = v58 + (uint64_t)v62 * 2064;
                    v64 = *(uint128_t *)v63;
                    v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v65 != 0) {
                        v66 = v63 + 16;
                        v67 = (uint16_t)v65;
                        do {
                            v68 = ctz32(v67);
                            if (*(uint32_u *)(v66 + (v68 << 7)) != v25) goto continue_14334b8dc;
                            v69 = (v62 << 4) | v68;
                            if (v69 == -1) {
                                return;
                            }
                            v54 = v58 + (uint64_t)(v69 >> 4) * 2064 + ((v68 & 0xf) << 7) + 16;
                            goto L_b41;
                        continue_14334b8dc:
                            v70 = (v67 - 1) & v67;
                            v67 = v70;
                        } while (v67 != 0);
                    }
                    if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) {
                        return;
                    }
                    v61 = v62 + 1;
                }
            L_b41:
                if (v54->f0x54_32 - 2 > 2) {
                    return;
                }
                v71 = *(uint32_u *)(v23 + 12);
                if (v71 < 1) {
                    return;
                }
                *(uint8_t *)&g_1492e0030 = 1;
                v72 = f32_to_i32_trunc((float)v71 * a2);
                v73 = (void *)(v23 + 16);
                sub_143013930(0, 0, v72 - *(uint32_u *)v73);
                *(uint32_u *)v73 = v72;
                return;
            continue_14334b69e:
                v74 = (v18 - 1) & v18;
                v18 = v74;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}
