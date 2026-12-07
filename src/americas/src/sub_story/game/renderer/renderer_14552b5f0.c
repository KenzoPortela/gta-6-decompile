#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e780.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112ea40.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f6140.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457b7de0.h"

void sub_14552b5f0(struct s_14552b5f0_0 *a1)
{
    uint32_t v1, v2, v8, v10, v13, v16, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v42, v45, v46, v49, v66, v67, v71, v76, v78, v83, v85, v86, v87, v98,
        v101, v102, v105;
    uint64_t v3, v11, v25, v26, v38, v39, v43, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v62, v68, v72, v81, v88, v89, v90, v91, v94, v95, v97, v99, v103;
    void *v4, *v6, *v7, *v9, *v14, *v17, *v40, *v41, *v44, *v47, *v60, *v61, *v63, *v64, *v65, *v69, *v73,
        *v74, *v75, *v77, *v79, *v80, *v82, *v84, *v93, *v96;
    uint16_t v5, v92;
    uint8_t v12, v104;
    uint128_t v15, v70;
    struct s_14552b5f0_32 *v100;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147bd7974;
    if (v1 == *(uint32_u *)&g_147bd7970) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1457b7de0)((v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = *(uint32_u *)&g_147bd7974;
    } else {
        v3 = v1;
    }
    v4 = *(ptr_u *)&g_147bd7978;
    *(uint32_u *)&g_147bd7974 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = a1;
    v5 = a1->f0x10_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0x8_64;
        v7 = v6 + ((uint64_t)v5 << 3);
        for (;;) {
            v8 = *(uint32_u *)&g_147bd7940;
            v9 = *(ptr_u *)&g_147bd7948;
            if (v8 != 0) {
                v10 = v8 - 1;
                v11 = *(uint64_u *)v6;
                v12 = (uint8_t)v11 & 0x7f;
                v13 = ((uint32_t)v11 >> 7) & v10;
                for (;;) {
                    v14 = v9 + (uint64_t)v13 * 400;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = v14 + 16;
                        v18 = (uint16_t)v16;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint64_u *)(v17 + (uint64_t)v19 * 24) != v11) goto continue_14552b6f8;
                            v20 = v8 << 4;
                            v21 = v19 | (v13 << 4);
                            if (v21 != v20) {
                                v22 = v21;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) {
                                        v23 = v22;
                                        goto L_b31;
                                    }
                                    v24 = v22 + 1;
                                    v22 = v24;
                                } while (v20 != v22);
                                v23 = v20;
                            } else {
                                v23 = v20;
                            }
                        L_b31:
                            v25 = v23 >> 4;
                            v26 = v23 & 0xf;
                            goto break_b32;
                        continue_14552b6f8:
                            v27 = (v18 - 1) & v18;
                            v18 = v27;
                        } while (v18 != 0);
                    }
                    v28 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v28 == 0) goto continue_14552bca0;
                    v29 = *(uint32_u *)&g_147bd7944;
                    if (v29 == v8 * 1392 / 100) {
                        v30 = v29;
                        v31 = v8;
                        goto L_b13;
                    }
                    v32 = ctz32(v28);
                    v33 = v8 << 4;
                    v34 = (v13 << 4) | v32;
                    *(uint8_t *)(v14 + v32) = v12;
                    *(uint32_u *)&g_147bd7944 = v29 + 1;
                    if (v34 != v33) {
                        v35 = v34;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v35 >> 4) * 400 + (v35 & 0xf)))) {
                                v36 = v35;
                                goto L_b77;
                            }
                            v37 = v35 + 1;
                            v35 = v37;
                        } while (v33 != v35);
                        v36 = v33;
                    } else {
                        v36 = v33;
                    }
                L_b77:
                    v26 = v36 & 0xf;
                    v25 = v36 >> 4;
                    v38 = v25 * 400 + (uint64_t)v9 + v26 * 24;
                    *(uint64_u *)(v38 + 16) = *(uint64_u *)v6;
                    *(uint128_u *)(v38 + 24) = 0;
                    break;
                continue_14552bca0:
                    v13 = (v13 + 1) & v10;
                }
            break_b32:
                v39 = (uint64_t)v9 + v25 * 400 + v26 * 24;
                v40 = (void *)(v39 + 24);
                v41 = (void *)(v39 + 28);
                v42 = *(uint32_u *)v41;
                if (v42 != *(uint32_u *)v40) {
                    v43 = v42;
                    v44 = *(ptr_u *)(v39 + 32);
                } else {
                    v45 = (v42 < 2 ? 1 : v42 >> 1) + v42;
                    v44 = (void *)sub_144d9c140(8, (uint64_t)v45 << 3);
                    v46 = *(uint32_u *)v41;
                    if (v46 != 0) {
                        memcpy(v44, *(uint64_u *)(v39 + 32), (uint64_t)v46 << 3);
                    }
                    v47 = (void *)(v39 + 32);
                    v48 = *(uint64_u *)v47;
                    if (v48 != 0) {
                        sub_144d9c130(v48);
                    }
                    *(ptr_u *)v47 = v44;
                    *(uint32_u *)v40 = v45;
                    v43 = *(uint32_u *)v41;
                }
                *(uint32_u *)v41 = v43 + 1;
                *(ptr_u *)(v44 + ((uint64_t)(uint32_t)v43 << 3)) = a1;
                v6 = v6 + 8;
                if (v6 != v7) continue;
                break;
            }
            v30 = 0;
            v31 = 0;
        L_b13:
            v49 = v30 << 1;
            v50 = mulhi_u64((uint64_t)(v49 < 17 ? 16 : v49) * 100 + 86, 0x2f149902f149903) - 1;
            v51 = (v50 >> 1) | v50;
            v52 = (v51 >> 2) | v51;
            v53 = (v52 >> 4) | v52;
            v54 = (v53 >> 8) | v53;
            v55 = ((v54 >> 16) | v54) + 1;
            v56 = (v55 >> 4) * 400;
            v57 = sub_144d9c140(16, v56);
            *(uint64_u *)&g_147bd7948 = v57;
            *(uint32_u *)&g_147bd7940 = (uint32_t)(v55 >> 4);
            v58 = 0;
            do {
                *(uint64_u *)(v57 + v58) = 0x8080808080808080;
                *(uint64_u *)((void *)(v57 + v58) + 8) = 0x8080808080808080;
                v58 = v58 + 400;
            } while (v56 != v58);
            if (v31 != 0) {
                v59 = (uint64_t)v31 * 400 + (uint64_t)v9;
                v60 = v9;
                do {
                    v61 = v60 + 16;
                    v62 = 0;
                    do {
                        v63 = v60 + v62;
                        if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b25;
                        v64 = *(ptr_u *)&g_147bd7948;
                        v65 = v61 + v62 * 24;
                        v66 = *(uint64_u *)v65;
                        v67 = *(uint32_u *)&g_147bd7940 - 1;
                        v68 = (v66 >> 7) & v67;
                        for (;;) {
                            v69 = v64 + v68 * 400;
                            v70 = *(uint128_t *)v69;
                            v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                            if (v71 != 0) break;
                            v68 = ((uint32_t)v68 + 1) & v67;
                        }
                        v72 = ctz32(v71);
                        *(uint8_t *)(v69 + v72) = (uint8_t)v66 & 0x7f;
                        v73 = v69 + v72 * 24;
                        *(uint64_u *)(v73 + 16) = *(uint64_u *)v65;
                        v74 = v73 + 24;
                        *(uint128_u *)v74 = 0;
                        v75 = v65 + 12;
                        v76 = *(uint32_u *)v75;
                        v77 = v65 + 8;
                        v78 = *(uint32_u *)v77;
                        if (((v78 != 0) | (v76 == 0)) != 1) {
                            v79 = (void *)sub_144d9c140(8, (uint64_t)v76 << 3);
                            v80 = v73 + 32;
                            *(ptr_u *)v80 = v79;
                            if (v79 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v74 = v76;
                            memcpy(v79, *(uint64_u *)(v65 + 16), (uint64_t)*(uint32_u *)v75 << 3);
                            v81 = *(uint64_u *)v80;
                            *(uint64_u *)v74 = *(uint64_u *)v77;
                            *(uint64_u *)v77 = 0;
                            if (v81 != 0) {
                                sub_144d9c130(v81);
                            }
                        } else {
                            *(uint32_u *)v74 = v78;
                            *(uint32_u *)(v73 + 28) = v76;
                            *(uint32_u *)v75 = 0;
                        }
                        v82 = v73 + 32;
                        *(uint64_u *)v82 = 0;
                        *(uint64_u *)v82 = *(uint64_u *)(v65 + 16);
                        *(uint8_t *)v63 = 128;
                        *(uint128_u *)v77 = 0;
                    continue_b25:
                        v62 = v62 + 1;
                    } while (v62 != 16);
                    v60 = v60 + 400;
                } while ((uint64_t)v60 != v59);
            }
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
        }
    }
    sub_140004b40(&g_147bd78e0);
    v83 = *(uint32_u *)&g_147bd7930;
    v84 = *(ptr_u *)&g_147bd7938;
    v85 = v83 << 4;
    if (v85 == 0) {
        v86 = 0;
    } else {
        v86 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v84 + (uint64_t)(v86 >> 4) * 2320 + (v86 & 0xf)))) break;
            v87 = v86 + 1;
            if (v85 == v87) {
                v86 = v85;
                break;
            }
            v86 = v87;
        }
    }
    v88 = (uint64_t)(v83 & 0xfffffff) * 2320;
    v89 = (uint64_t)(v86 >> 4) * 2320 + (v86 & 0xf) * 144;
    if (v89 == v88) {
        sub_144d9dab0(&g_147bd78e0); return;
    }
    v90 = v88 + 16;
    v91 = v89 + 16;
    do {
        v92 = a1->f0x10_16;
        if (v92 != 0) {
            v93 = v84 + v91;
            v94 = (uint32_t)v92 << 3;
            v95 = *(uint64_u *)(v93 + 120);
            v96 = (void *)a1->f0x8_64;
            v97 = 0;
            do {
                if (*(uint64_u *)(v96 + v97) != v95) goto continue_14552bacf;
                v98 = *(uint32_u *)(v93 + 112);
                v99 = (uint64_t)v98 & 0x1ffff;
                if (v99 == 0x1ffff) break;
                v100 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v98 >> 17) & 0x1f) << 3));
                if (v100 == NULL) break;
                v101 = *(uint32_u *)(v100->f0x28_64 + (v99 << 2));
                if (((v101 >> 17) & 0x3ff) != v98 >> 22) break;
                v102 = v100->f0x30_32;
                if ((v101 & v102) != v102) break;
                v103 = v100->f0x0_64;
                if (v103 == 0) break;
                v104 = *(uint8_t *)(v93 + 130);
                if ((v104 & 1) == 0) break;
                sub_1416f6140(a1, v103 + (uint32_t)v99 * v100->f0x8_32, v93, 0, (v104 & 2) >> 1, 1);
                break;
            continue_14552bacf:
                v97 = v97 + 8;
            } while (v94 != v97);
        }
        if (v86 == v85) {
            v105 = v85;
            goto continue_b62;
        }
        v105 = v86 + 1;
        for (;;) {
            if (v105 >= v85) {
                if (v105 == v85) {
                    v105 = v85;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v84 + (uint64_t)(v105 >> 4) * 2320 + (v105 & 0xf)))) break;
            v105 = v105 + 1;
        }
    continue_b62:
        v91 = (uint64_t)(v105 >> 4) * 2320 + (v105 & 0xf) * 144 + 16;
        v86 = v105;
    } while (v91 != v90);
    sub_144d9dab0(&g_147bd78e0); return;
}
