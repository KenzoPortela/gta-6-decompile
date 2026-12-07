#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142359a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1457510e0.h"

void sub_142359a80(struct s_142359a80_0 *a1, uint64_t a2)
{
    uint64_t v1, v22, v48, v49, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v72, v81, v86,
        v89, v90, v94, v96;
    struct s_142359a80_35 *v2, *v24;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v19, v20, v23, v25, v26, v27, v28, v30,
        v32, v33, v34, v35, v36, v39, v41, v42, v43, v44, v45, v46, v47, v50, v51, v52, v53, v54, v55,
        v56, v57, v59, v75, v76, v77, v78, v79, v84, v87, v93, v97;
    void *v9, *v13, *v16, *v31, *v37, *v40, *v69, *v71, *v73, *v74, *v80, *v82, *v85, *v88, *v91, *v92;
    uint128_t v10, v14, v38, v83;
    struct s_142359a80_40 *v21;
    uint8_t v29;
    struct s_142359a80_38 *v95;
    uint8_t local_88[32];

    if (a2 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(v2->f0x8_64 + 840);
    }
    v4 = a1->f0x0_32;
    *(uint64_u *)&local_88[16] = a2;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)a1->f0x8_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v9 + (uint64_t)v12 * 208;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (uint64_t)v18 * 12) != v3) goto continue_142359ff2;
                    v19 = (v12 << 4) | v18;
                    if (v19 == -1) goto break_b7;
                    sub_1454bfed0(local_88, *(uint32_u *)(v9 + (uint64_t)(v19 >> 4) * 208 + (uint64_t)(v18 & 0xf) * 12 + 24));
                    v20 = *(uint32_u *)local_88;
                    if (v20 == 0) goto break_b7;
                    v21 = (struct s_142359a80_40 *)sub_144f61f30(v20);
                    if (v21 == NULL) goto break_b7;
                    if (v21->f0x344_8 == 7) goto break_b7;
                    v22 = sub_144f61f30(*(uint32_u *)local_88) + 836;
                    if (*(uint8_t *)v22 == 4 || *(uint8_t *)v22 == 5) goto break_b7;
                    if (*(uint8_t *)v22 == 6) goto break_b7;
                    return;
                continue_142359ff2:
                    v23 = (v17 - 1) & v17;
                    v17 = v23;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b7:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(ptr_u *)v1;
    if (v24 == NULL) {
        v25 = 0;
    } else {
        v25 = *(uint32_u *)(v24->f0x8_64 + 840);
    }
    v26 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
    v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
    v28 = (v27 >> 16) ^ v27;
    v29 = (uint8_t)v28 & 0x7f;
    *(uint32_u *)&local_88[12] = v28 >> 7;
    *(uint32_u *)&local_88[8] = ((uint64_t)v28 & 0xffffffffffffff00) | v29;
    for (;;) {
        v30 = a1->f0x0_32;
        v31 = (void *)a1->f0x8_64;
        if (v30 == 0) {
            v32 = 0;
            v33 = 0;
        } else {
            v34 = v30 - 1;
            v35 = *(uint32_u *)&local_88[12];
            for (;;) {
                v36 = v35 & v34;
                v37 = v31 + (uint64_t)v36 * 208;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v39 != 0) {
                    v40 = v37 + 16;
                    v41 = (uint16_t)v39;
                    do {
                        v42 = ctz32(v41);
                        if (*(uint32_u *)(v40 + (uint64_t)v42 * 12) != v25) goto continue_142359be4;
                        v43 = v30 << 4;
                        v44 = v42 | (v36 << 4);
                        if (v44 == v43) {
                            v45 = v43;
                        } else {
                            v46 = v44;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v46 >> 4) * 208 + (v46 & 0xf)))) {
                                    v45 = v46;
                                    goto L_b43;
                                }
                                v47 = v46 + 1;
                                v46 = v47;
                            } while (v43 != v46);
                            v45 = v43;
                        }
                    L_b43:
                        v48 = v45 >> 4;
                        v49 = v45 & 0xf;
                        goto break_b44;
                    continue_142359be4:
                        v50 = (v41 - 1) & v41;
                        v41 = v50;
                    } while (v41 != 0);
                }
                v51 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                if (v51 != 0) break;
                v35 = v36 + 1;
            }
            v52 = a1->f0x4_32;
            if (v52 != v30 * 1392 / 100) {
                v53 = ctz32(v51);
                v54 = (v36 << 4) | v53;
                *(uint8_t *)(v37 + v53) = *(uint32_u *)&local_88[8];
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v31 = (void *)a1->f0x8_64;
                v55 = a1->f0x0_32 << 4;
                if (v54 == v55) {
                    v56 = v54;
                } else {
                    v56 = v54;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v56 >> 4) * 208 + (v56 & 0xf)))) break;
                        v57 = v56 + 1;
                        if (v55 == v57) {
                            v56 = v55;
                            break;
                        }
                        v56 = v57;
                    }
                }
                v49 = v56 & 0xf;
                v48 = v56 >> 4;
                v58 = v48 * 208 + (uint64_t)v31 + v49 * 12;
                *(uint32_u *)(v58 + 16) = v25;
                sub_1407cc710(v58 + 20);
                break;
            }
            v32 = v52;
            v33 = v30;
        }
        v59 = v32 << 1;
        *(ptr_u *)&local_88[24] = v31;
        v60 = mulhi_u64((uint64_t)(v59 < 17 ? 16 : v59) * 100 + 86, 0x2f149902f149903) - 1;
        v61 = (v60 >> 1) | v60;
        v62 = (v61 >> 2) | v61;
        v63 = (v62 >> 4) | v62;
        v64 = (v63 >> 8) | v63;
        v65 = ((v64 >> 16) | v64) + 1;
        v66 = (v65 >> 4) * 208;
        sub_144fc9930(local_88, 0);
        v67 = sub_144d9c140(16, v66);
        sub_144fd9d80(*(uint64_u *)local_88);
        a1->f0x8_64 = v67;
        a1->f0x0_32 = (uint32_t)(v65 >> 4);
        v68 = 0;
        do {
            *(uint64_u *)(v67 + v68) = 0x8080808080808080;
            *(uint64_u *)((void *)(v67 + v68) + 8) = 0x8080808080808080;
            v68 = v68 + 208;
        } while (v66 != v68);
        if (v33 != 0) {
            v69 = *(ptr_u *)&local_88[24];
            v70 = (uint64_t)v33 * 208 + (uint64_t)v69;
            do {
                v71 = v69 + 16;
                v72 = 0;
                do {
                    v73 = v69 + v72;
                    if (sub_overflow_s8(0, *(uint8_t *)v73)) goto continue_b32;
                    v74 = v71 + v72 * 12;
                    v75 = *(uint32_u *)v74;
                    v76 = a1->f0x0_32 - 1;
                    v77 = ((v75 >> 16) ^ v75) * 0x85ebca6b;
                    v78 = ((v77 >> 13) ^ v77) * 0xc2b2ae35;
                    v79 = (v78 >> 16) ^ v78;
                    v80 = (void *)a1->f0x8_64;
                    v81 = (v79 >> 7) & v76;
                    for (;;) {
                        v82 = v80 + v81 * 208;
                        v83 = *(uint128_t *)v82;
                        v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                        if (v84 != 0) break;
                        v81 = ((uint32_t)v81 + 1) & v76;
                    }
                    v85 = v74 + 4;
                    v86 = ctz32(v84);
                    *(uint8_t *)(v82 + v86) = (uint8_t)v79 & 0x7f;
                    v87 = *(uint32_u *)v74;
                    v88 = v82 + v86 * 12;
                    *(uint32_u *)(v88 + 16) = v87;
                    ((void * (*)(FD_ANYARGS))sub_144036090)(v88 + 20, v85, (uint8_t)v87);
                    *(uint8_t *)v73 = 128;
                    sub_144036260(v85);
                    sub_144036260(v85);
                continue_b32:
                    v72 = v72 + 1;
                } while (v72 != 16);
                v69 = v69 + 208;
            } while ((uint64_t)v69 != v70);
        }
        sub_144fc9930(local_88, 0);
        v89 = *(uint64_u *)&local_88[24];
        if (v89 != 0) {
            sub_144d9c130(v89);
        }
        sub_144fd9d80(*(uint64_u *)local_88);
    }
break_b44:
    v90 = v48 * 208 + (uint64_t)v31 + v49 * 12;
    v91 = (void *)(v90 + 20);
    v92 = (void *)(v90 + 24);
    sub_1454bfed0(local_88, *(uint32_u *)v92);
    v93 = *(uint32_u *)local_88;
    if (v93 == 0) {
        v94 = *(uint64_u *)&local_88[16];
        sub_1457510e0(v91, v94);
        return;
    }
    v95 = (struct s_142359a80_38 *)sub_144f61f30(v93);
    if (v95 == NULL) {
        v94 = *(uint64_u *)&local_88[16];
        sub_1457510e0(v91, v94);
        return;
    }
    if (v95->f0x344_8 == 7) {
        v94 = *(uint64_u *)&local_88[16];
        sub_1457510e0(v91, v94);
        return;
    }
    v96 = sub_144f61f30(*(uint32_u *)local_88) + 836;
    if (*(uint8_t *)v96 == 4 || *(uint8_t *)v96 == 5) {
        v94 = *(uint64_u *)&local_88[16];
        sub_1457510e0(v91, v94);
        return;
    }
    v94 = *(uint64_u *)&local_88[16];
    if (*(uint8_t *)v96 == 6) {
        sub_1457510e0(v91, v94);
        return;
    }
    v97 = *(uint32_u *)v91;
    if (v97 == 0 || *(uint32_u *)v92 == 0) {
        sub_1457510e0(v91, v94);
        return;
    }
    if ((uint8_t)sub_1440362b0(v97, v94) != 0) {
        sub_1457510e0(v91, v94);
        return;
    }
    return;
}
