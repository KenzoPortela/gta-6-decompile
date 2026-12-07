#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524fc10.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc300.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb43e0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

void sub_14524fc10(void *a1, struct s_14524fc10_1 *a2, void *a3)
{
    struct s_1412cc300_0 *v1, *v72;
    struct s_14524fc10_33 *v2;
    void *v3, *v10, *v20, *v23, *v38, *v41, *v54, *v56, *v58;
    bool v4, v9, v62, v71;
    uint32_t v5, v7, v8, v11, v12, v16, v18, v19, v22, v24, v25, v26, v27, v28, v29, v30, v32, v34, v36,
        v37, v40, v42, v43, v44, v45, v46, v47, v48, v65, v66, v67;
    struct s_14524fc10_32 *v6;
    uint64_t v13, v14, v15, v31, v33, v49, v50, v52, v53, v55, v57, v59, v63, v73, v74;
    uint128_t v17, v21, v35, v39;
    uint8_t v51, v68;
    float v60, v61, v69, v70;
    struct s_14524fc10_34 *v64;
    uint64_t local_78;
    uint64_t local_70;

    if (a2->f0x0_64 == 0) {
        return;
    }
    if (a2->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_1412cc300_0 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint32_u *)(*(uint64_u *)a1 + 8) == 0x8451f94f) {
        return;
    }
    v2 = (struct s_14524fc10_33 *)sub_1451053d0(v1);
    v3 = (void *)a2->f0x28_64;
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)*(uint64_u *)v3;
    }
    v6 = *(ptr_u *)a1;
    if (v6->f0xc_32 != 1 && v6->f0x8_32 != 0x8451f94f) {
        v7 = v6->f0x24_32;
        v8 = v2->f0x0_32;
        local_78 = (uint64_t)v3;
        local_70 = (uint64_t)v2;
        v9 = v8 == 0;
        if (v9) {
            v10 = (void *)v2->f0x8_64;
            v11 = v8 << 4;
        } else {
            v12 = v8 - 1;
            v13 = ((uint64_t)v5 << 32) | v7;
            v14 = ((v5 >> 1) ^ v13) * 0xff51afd7ed558ccd;
            v10 = (void *)v2->f0x8_64;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (uint8_t)v16 & 0x7f;
            v18 = v16 >> 7;
            for (;;) {
                v19 = v18 & v12;
                v20 = v10 + (uint64_t)v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = v20 + 16;
                    v24 = (uint16_t)v22;
                    for (;;) {
                        v25 = ctz32(v24);
                        if (*(uint64_u *)(v23 + (uint64_t)v25 * 24) == v13) {
                            v26 = v25 | (v19 << 4);
                            if (v26 == -1) {
                                v11 = v8 << 4;
                                goto L_b20;
                            }
                            v27 = v8 << 4;
                            if (v26 == v27) {
                                v11 = v26;
                            } else {
                                v11 = v26;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) break;
                                    v28 = v11 + 1;
                                    if (v27 == v28) {
                                        v11 = v27;
                                        break;
                                    }
                                    v11 = v28;
                                }
                            }
                            goto L_b20;
                        }
                        v29 = (v24 - 1) & v24;
                        if (v29 == 0) break;
                        v24 = v29;
                    }
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            v11 = v8 << 4;
        }
    L_b20:
        if (v9) {
            v30 = v8 << 4;
        } else {
            v31 = (uint64_t)v7 * 0xff51afd7ed558ccd;
            v32 = v8 - 1;
            v33 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53;
            v34 = (v33 >> 33) ^ v33;
            v35 = (uint8_t)v34 & 0x7f;
            v36 = v34 >> 7;
            for (;;) {
                v37 = v36 & v32;
                v38 = v10 + (uint64_t)v37 * 400;
                v39 = *(uint128_t *)v38;
                v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v40 != 0) {
                    v41 = v38 + 16;
                    v42 = (uint16_t)v40;
                    for (;;) {
                        v43 = ctz32(v42);
                        if (*(uint64_u *)(v41 + (uint64_t)v43 * 24) == v7) {
                            v44 = v43 | (v37 << 4);
                            if (v44 == -1) {
                                v30 = v8 << 4;
                                goto L_b38;
                            }
                            v45 = v8 << 4;
                            if (v44 == v45) {
                                v30 = v45;
                                goto L_b38;
                            }
                            v46 = v44;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v46 >> 4) * 400 + (v46 & 0xf)))) {
                                    v30 = v46;
                                    goto L_b38;
                                }
                                v47 = v46 + 1;
                                v46 = v47;
                            } while (v45 != v46);
                            v30 = v45;
                            goto L_b38;
                        }
                        v48 = (v42 - 1) & v42;
                        if (v48 == 0) break;
                        v42 = v48;
                    }
                }
                if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                v36 = v37 + 1;
            }
            v30 = v8 << 4;
        }
    L_b38:
        v49 = v8 & 0xfffffff;
        v50 = v49 * 400;
        v51 = 1;
        v52 = v50 + 16;
        v53 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24;
        if (v53 != v50) {
            v54 = v10 + (v53 + 16);
            if (((uint8_t)(v6->f0x18_32 ^ *(uint32_u *)(v54 + 12)) & 0xf) == 0) {
                v51 = *(uint8_t *)(v54 + 16);
            }
        }
        v55 = (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf) * 24 + 16;
        if (v55 != v52) {
            v56 = v10 + v55;
            if (((uint8_t)(v6->f0x18_32 ^ *(uint32_u *)(v56 + 12)) & 0xf) == 0 && (*(uint8_t *)(v56 + 16) & 1) == 0) goto L_b41;
        }
        if ((v51 & 1) == 0) goto L_b41;
    }
    v57 = sub_145105480(a2);
    if (v57 != 0) {
        v58 = *(ptr_u *)(*(uint64_u *)v57 + 16);
    } else {
        v58 = NULL;
    }
    v59 = sub_144fb43e0(v6, a2->f0x8_64, v58);
    v60 = *(float_u *)a3;
    v61 = *(float_u *)v59;
    v62 = f32_unordered(v60, v61);
    if (!f32_lessgreater(v60, v61) && !v62) {
        return;
    }
L_b41:
    if (v4) {
        v63 = 0;
    } else {
        v63 = *(uint32_u *)*(uint64_u *)v3;
    }
    v64 = (struct s_14524fc10_34 *)sub_145105650(v2, v6, v63);
    if (v64 == NULL) {
        return;
    }
    v65 = v64->f0x4_32;
    if (((uint8_t)v65 & 0xf) == 0) {
        v66 = v65 | 2;
        v64->f0x4_32 = v66;
        v67 = v66;
    } else {
        v67 = v65;
    }
    if ((v67 & 0xf) == 2) {
        v68 = v64->f0x8_8;
        if ((v68 & 2) == 0) {
            v64->f0x8_8 = v68 & 0xfc;
            v69 = *(float_u *)a3;
            v70 = v64->f0x0_f32;
            sub_144edcae0(v64, v69);
            v71 = f32_unordered(v70, v69);
            if (f32_lessgreater(v70, v69) || v71) {
                if (*(uint8_t *)(*(uint64_u *)a1 + 16) == 1) {
                    sub_1412cc300(a2->f0x20_64);
                }
                sub_1451053e0(a2->f0x20_64);
            }
        }
    }
    v72 = (struct s_1412cc300_0 *)a2->f0x20_64;
    v73 = sub_145105480(a2);
    if (v73 != 0) {
        v74 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v73 + 16) + 4);
    } else {
        v74 = 0;
    }
    sub_145105450(v72, *(uint32_u *)(*(uint64_u *)a1 + 36), v74); return;
}
