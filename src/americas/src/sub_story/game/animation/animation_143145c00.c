#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143145c00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_143136140.h"
#include "americas/src/sub_story/game/task/ai_143c4a1d0.h"

void sub_143145c00(struct s_143145c00_0 *a1, struct s_143145c00_1 *a2, struct s_143145c00_2 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15, v21, v27, v28, v30, v32, v37, v38, v39, v53,
        v54, v55, v59, v61, v63, v68, v69, v72, v75, v76, v77;
    void *v3, *v8, *v11, *v17, *v20, *v41, *v48, *v56, *v62, *v67;
    uint128_t v5, v9;
    uint64_t v16, v18, v19, v22, v23, v24, v29, v33, v34, v40, v42, v43, v44, v45, v46, v47, v49, v50,
        v57, v64, v65, v66, v70, v71;
    struct s_143145c00_36 *v25;
    struct s_143145c00_37 *v26;
    struct s_143138a80_0 *v31;
    struct s_143145c00_34 *v35;
    struct s_143145c00_35 *v36;
    struct s_143145c00_32 *v51;
    struct s_143145c00_33 *v52;
    struct s_143145c00_38 *v58;
    struct s_143138a80_0 *v60;
    struct s_143145c00_39 *v73, *v74;
    uint8_t local_c8[36];
    uint8_t local_a4[12];
    uint32_t local_94;
    uint8_t local_90[17];
    uint8_t local_58[17];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x0_32;
    *(ptr_u *)&local_a4[4] = (void *)a1 + 1184;
    local_94 = v1;
    v2 = a1->f0x4a0_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x4a8_64;
        v4 = v2 - 1;
        v5 = (uint8_t)v1 & 0x7f;
        v6 = v1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 1040;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (v13 << 6)) != v1) goto continue_143145c9d;
                    if ((v13 | (v7 << 4)) == -1) goto break_b12;
                    sub_143138a80(*(uint64_u *)&local_a4[4], local_90, &local_94);
                    v14 = *(uint32_u *)&local_90[12];
                    v15 = v14 & 0xf;
                    v16 = v14 >> 4;
                    if (*(uint8_t *)&local_90[16] != 1) {
                        v17 = *(ptr_u *)local_90;
                        v18 = v16 * 1040;
                        v19 = v15 << 6;
                        v20 = v17 + v18 + v19 + 28;
                        v21 = *(uint32_u *)v20;
                        if (v21 != 0) {
                            v22 = (uint64_t)v21 << 4;
                            v23 = (uint64_t)v17 + (v18 + v19) + 40;
                            v24 = 0;
                            do {
                                v25 = *(ptr_u *)(v23 + v24);
                                if (v25 == NULL) goto continue_b46;
                                v26 = (struct s_143145c00_37 *)v25->f0x18_64;
                                v27 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
                                if (v27 == 1) {
                                    VCALL(v25, 0)(v25, 1);
                                }
                                if (v26 == NULL) goto continue_b46;
                                v28 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
                                if (v28 == 1) {
                                    VCALL(v26, 0)(v26, 1);
                                }
                            continue_b46:
                                v24 = v24 + 16;
                            } while (v22 != v24);
                        }
                    } else {
                        v29 = (v15 << 6) + (v16 * 1040 + *(uint64_u *)local_90);
                        *(uint32_u *)(v29 + 16) = v1;
                        *(uint64_u *)(v29 + 24) = 3;
                        v20 = (void *)(v29 + 28);
                    }
                    *(uint32_u *)v20 = 0;
                    goto L_b48;
                continue_143145c9d:
                    v30 = (v12 - 1) & v12;
                    v12 = v30;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b12:
    v31 = *(ptr_u *)&local_a4[4];
    *(uint64_u *)local_90 = 3;
    *(uint32_u *)local_a4 = v1;
    sub_143138a80(v31, local_58, local_a4);
    if (*(uint8_t *)&local_58[16] != 1) {
        v32 = *(uint32_u *)&local_90[4];
        if (v32 != 0) {
            v33 = (uint64_t)v32 << 4;
            v34 = 0;
            do {
                v35 = *(ptr_u *)(local_c8 + v34 + 72);
                if (v35 == NULL) goto continue_b36;
                v36 = (struct s_143145c00_35 *)v35->f0x18_64;
                v37 = atomic_add32((uint64_t)&v35->f0x10_32, 0xffffffff);
                if (v37 == 1) {
                    VCALL(v35, 0)(v35, 1);
                }
                if (v36 == NULL) goto continue_b36;
                v38 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
                if (v38 == 1) {
                    VCALL(v36, 0)(v36, 1);
                }
            continue_b36:
                v34 = v34 + 16;
            } while (v33 != v34);
        }
    } else {
        v39 = *(uint32_u *)&local_58[12];
        v40 = ((v39 & 0xf) << 6) + ((uint64_t)(v39 >> 4) * 1040 + *(uint64_u *)local_58);
        v41 = (void *)(v40 + 24);
        *(uint32_u *)(v40 + 16) = v1;
        *(uint64_u *)v41 = 3;
        v42 = *(uint64_u *)local_90;
        if ((((uint32_t)v42 > 3) | ((uint32_t)(v42 >> 32) == 0)) != 0) {
            v43 = v42;
        } else {
            if ((uint32_t)(v42 >> 32) >= 4) {
                *(uint32_u *)v41 = (uint32_t)(v42 >> 32);
            }
            v44 = (uint64_t)(uint32_t)(v42 >> 32) << 4;
            v45 = (uint64_t)local_c8 + v44 + 64;
            v46 = 0;
            do {
                v47 = (uint64_t)local_c8 + v46;
                v48 = v41 + v46;
                *(uint32_u *)(v48 + 8) = *(uint32_u *)(v47 + 64);
                v49 = v47 + 72;
                *(uint64_u *)(v48 + 16) = *(uint64_u *)v49;
                *(uint64_u *)v49 = 0;
                v46 = v46 + 16;
            } while (v47 + 80 != v45);
            v50 = 0;
            do {
                v51 = *(ptr_u *)(local_c8 + v50 + 72);
                if (v51 == NULL) goto continue_b25;
                v52 = (struct s_143145c00_33 *)v51->f0x18_64;
                v53 = atomic_add32((uint64_t)&v51->f0x10_32, 0xffffffff);
                if (v53 == 1) {
                    VCALL(v51, 0)(v51, 1);
                }
                if (v52 == NULL) goto continue_b25;
                v54 = atomic_add32((uint64_t)&v52->f0x10_32, 0xffffffff);
                if (v54 == 1) {
                    VCALL(v52, 0)(v52, 1);
                }
            continue_b25:
                v50 = v50 + 16;
            } while (v44 != v50);
            v43 = *(uint64_u *)local_90;
        }
        *(uint64_u *)v41 = v43;
    }
L_b48:
    v55 = a3->f0xc_32;
    if (v55 == 0) {
        return;
    }
    v56 = (void *)(a3->f0x10_64 + 16);
    v57 = (uint64_t)v55 << 5;
    do {
        sub_143c4a3d0(local_58, a1, a2, v56);
        v58 = *(ptr_u *)local_58;
        if (v58 == NULL) goto continue_b61;
        v59 = a2->f0x0_32;
        v60 = *(ptr_u *)&local_a4[4];
        *(uint32_u *)local_a4 = v59;
        sub_143138a80(v60, local_90, local_a4);
        v61 = *(uint32_u *)&local_90[12];
        v62 = *(ptr_u *)local_90;
        v63 = v61 & 0xf;
        v64 = v61 >> 4;
        if (*(uint8_t *)&local_90[16] == 1) {
            v65 = (v63 << 6) + (v64 * 1040 + (uint64_t)v62);
            *(uint32_u *)(v65 + 16) = v59;
            *(uint64_u *)(v65 + 24) = 3;
        }
        v66 = (v63 << 6) + ((uint64_t)v62 + v64 * 1040);
        v67 = (void *)(v66 + 28);
        v68 = *(uint32_u *)v67;
        v69 = v68 + 1;
        v70 = (uint64_t)v68 << 4;
        *(uint32_u *)v67 = v69;
        v71 = v70 + v66;
        *(uint32_u *)(v71 + 32) = *(uint32_u *)v56;
        *(ptr_u *)(v71 + 40) = v58;
        v72 = atomic_add32((uint64_t)&v58->f0x10_32, 1);
        v73 = (struct s_143145c00_39 *)v58->f0x18_64;
        if (v73 == NULL) {
            v74 = NULL;
        } else {
            v75 = atomic_add32((uint64_t)&v73->f0x10_32, 1);
            v74 = (struct s_143145c00_39 *)v58->f0x18_64;
        }
        v76 = atomic_add32((uint64_t)&v58->f0x10_32, 0xffffffff);
        if (v76 == 1) {
            VCALL(v58, 0)(v58, 1, v70, v69);
        }
        if (v74 == NULL) goto continue_b61;
        v77 = atomic_add32((uint64_t)&v74->f0x10_32, 0xffffffff);
        if (v77 == 1) {
            VCALL(v74, 0)(v74, 1);
        }
    continue_b61:
        v56 = v56 + 32;
        v57 = v57 - 32;
    } while (v57 != 0);
    return;
}
