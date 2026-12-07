#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/audio/audio_1407a2a80.h"
#include "americas/src/sub_story/game/audio/audio_1419ec470.h"
#include "americas/src/sub_story/game/network/network_14200d8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14011cb40(struct s_14011cb40_0 *a1)
{
    struct s_14011cb40_32 *v1, *v6;
    uint8_t v2, v3, v4, v5, v9, v10, v11, v64, v66;
    uint32_t v7, v15, v16, v17, v18, v19, v22, v23, v26, v28, v29, v30, v31, v32, v33, v39, v40, v43,
        v44, v45, v46, v51, v52, v54, v55, v56, v57, v58, v59, v60, v63, v65, v70, v71, v74, v75, v76,
        v80, v81, v82;
    uint64_t v8, v12, v13, v14, v34, v35, v36, v42, v47, v48, v53, v61, v67, v68, v72, v73, v77, v78,
        v79;
    void *v20, *v24, *v27, *v37, *v41, *v49;
    uint128_t v21, v25, v38, v50;
    struct s_14011cb40_33 *v62, *v69;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = (struct s_14011cb40_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = a1->f0x11_8;
        if ((v2 & 4) == 0) {
            v3 = v2;
        } else {
            v1->f0xd4a_8 = 1;
            v4 = (v2 & 0xf3) | 8;
            a1->f0x11_8 = v4;
            v3 = v4;
        }
        if ((v3 & 8) == 0) {
            return;
        }
        v5 = a1->f0x10_8;
        a1->f0x10_8 = v5 - 1;
        if (v5 != 1) {
            return;
        }
        sub_1419ec470(v1);
        v6 = (struct s_14011cb40_32 *)a1->f0x8_64;
        if (v6 != NULL) {
            sub_14200d8b0(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 128);
        }
        a1->f0x8_64 = 0;
        a1->f0x10_16 = 259;
    }
    v7 = a1->f0x0_32;
    if (*(uint32_u *)&g_1487b3358 != 0) {
        v8 = (uint64_t)v7 + 0x651e95c4d06fbfb1;
        v9 = 0;
        do {
            *(uint32_u *)local_54 = v7;
            v10 = v9 & 7;
            v11 = v9 >> 3;
            v12 = ((uint32_t)v10 << 16) + (uint64_t)v11;
            v13 = (v12 ^ v8) * 0x9ddfea08eb382d69;
            v14 = ((v13 >> 47) ^ (v12 ^ v13)) * 0x9ddfea08eb382d69;
            *(uint32_u *)&local_54[4] = ((uint32_t)(v14 >> 47) ^ (uint32_t)v14) * 0xeb382d69;
            *(uint8_t *)&local_54[8] = v10;
            *(uint8_t *)&local_54[9] = v11;
            sub_1407a2a80(local_54, 255);
            v9 = v9 + 1;
        } while (v9 != 64);
    }
    v15 = *(uint32_u *)&g_1487b3390;
    if (v15 == 0) {
    } else {
        v16 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
        v18 = v15 - 1;
        v19 = (v17 >> 16) ^ v17;
        v20 = *(ptr_u *)&g_1487b3398;
        v21 = (uint8_t)v19 & 0x7f;
        v22 = v19 >> 7;
        for (;;) {
            v23 = v22 & v18;
            v24 = v20 + (uint64_t)v23 * 4176;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = v24 + 16;
                v28 = (uint16_t)v26;
                do {
                    v29 = ctz32(v28);
                    if (*(uint32_u *)(v27 + ((v29 << 8) + ((uint64_t)v29 << 2))) != v7) goto continue_14011ccd0;
                    v30 = (v23 << 4) | v29;
                    if (v30 == -1) goto break_b35;
                    v31 = v30 >> 4;
                    v32 = v31;
                    v33 = v29 & 0xf;
                    v34 = v15;
                    for (;;) {
                        v35 = v31;
                        v36 = v35 * 4176;
                        v37 = v20 + v36;
                        v38 = *(uint128_t *)v37;
                        v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                        v40 = v39 == 0 ? 16 : ctz32(v39);
                        if (v31 != v32) {
                            if (v40 == 0) break;
                            local_58 = v34 - 1;
                            *(uint64_u *)&local_54[12] = v40;
                            v41 = v37 + 16;
                            v42 = 0;
                            while ((v43 = *(uint32_u *)v41, v44 = ((v43 >> 16) ^ v43) * 0x85ebca6b, v45 = ((v44 >> 13) ^ v44) * 0xc2b2ae35, v46 = ((v45 >> 7) ^ (v45 >> 23)) & local_58, (v32 < v46 ? (uint32_t)v34 : 0) + (v32 - v46) > (v31 < v46 ? (uint32_t)v34 : 0) + (v31 - v46))) {
                                v42 = v42 + 1;
                                if (*(uint64_u *)&local_54[12] == v42) {
                                    v47 = v40;
                                    goto L_b25;
                                }
                                v41 = v41 + 260;
                            }
                            v48 = v33;
                            v49 = v20 + (uint64_t)v32 * 4176;
                            *(uint8_t *)(v49 + v48) = *(uint8_t *)(v37 + v42);
                            memcpy(v49 + ((v48 << 8) + (v48 << 2)) + 16, v41, 260);
                            v20 = *(ptr_u *)&g_1487b3398;
                            v37 = v20 + v36;
                            v50 = *(uint128_t *)v37;
                            v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                            v47 = v51 == 0 ? 16 : ctz32(v51);
                        } else {
                            v47 = v40;
                            v42 = v33;
                        }
                        v52 = v47 - 1;
                        if (v52 != (uint32_t)v42) {
                            v53 = (uint32_t)v42;
                            *(uint8_t *)(v37 + v53) = *(uint8_t *)(v37 + v52);
                            memcpy(v37 + ((v53 << 8) + (v53 << 2)) + 16, v37 + (((uint64_t)v52 << 8) + ((uint64_t)v52 << 2)) + 16, 260);
                            v20 = *(ptr_u *)&g_1487b3398;
                            v32 = v35;
                            v33 = v52;
                        } else {
                            v32 = v35;
                            v33 = v42;
                        }
                    L_b25:
                        if ((uint32_t)v47 != 16) break;
                        v54 = *(uint32_u *)&g_1487b3390;
                        v31 = (v31 + 1) & (v54 - 1);
                        v34 = v54;
                    }
                    *(uint8_t *)(v20 + (uint64_t)v32 * 4176 + v33) = 128;
                    *(uint32_u *)&g_1487b3394 = *(uint32_u *)&g_1487b3394 - 1;
                    goto break_b35;
                continue_14011ccd0:
                    v55 = (v28 - 1) & v28;
                    v28 = v55;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
            v22 = v23 + 1;
        }
    }
break_b35:
    v56 = *(uint32_u *)&g_14999b468;
    if (v56 == 0) {
        return;
    }
    v57 = a1->f0x0_32;
    if (v57 == 0) {
        return;
    }
    v58 = v56 - 1;
    v59 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
    v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
    v61 = ((v60 >> 16) ^ v60) & v58;
    v62 = (void *)g_14999b470 + v61 * 24;
    v63 = v62->f0x0_32;
    v64 = v63 != 0;
    if (((v63 == v57) | (v63 == 0)) == 0) {
        for (;;) {
            v61 = ((uint32_t)((v61 * 24 + 24) >> 3) * 0xaaaaaaab) & v58;
            v62 = (void *)g_14999b470 + v61 * 24;
            v65 = v62->f0x0_32;
            v66 = v65 != 0;
            v64 = v66;
            if ((v66 & (v65 != v57)) == 0) break;
        }
    }
    if (v64 == 0) {
        return;
    }
    v67 = ((uint32_t)(((uint64_t)v62 + 0xfffffffeb6664ba8) >> 3) * 0xaaaaaaab) & v58;
    v68 = (v67 << 3) + (v67 << 4);
    v69 = (void *)g_14999b470 + v68;
    v70 = v69->f0x0_32;
    if (v70 != 0) {
        v71 = v70;
        v72 = v56;
        for (;;) {
            v73 = (uint32_t)v72;
            v74 = ((v71 >> 16) ^ v71) * 0x85ebca6b;
            v75 = ((v74 >> 13) ^ v74) * 0xc2b2ae35;
            v76 = v72 - 1;
            v77 = ((v75 >> 16) ^ v75) & v76;
            v78 = (v77 << 3) + (v77 << 4);
            v79 = v78 + (uint64_t)g_14999b470;
            if ((uint32_t)(((uint64_t)v62 + ((uint64_t)v62 < v79 ? v73 : 0) * 24 - v79) >> 3) * 0xaaaaaaab >= (uint32_t)((v67 < v77 ? (uint64_t)v69 + v73 * 24 - v79 : v68 - v78) >> 3) * 0xaaaaaaab) {
                v80 = v76;
            } else {
                v62->f0x10_64 = v69->f0x10_64;
                *(uint128_u *)v62 = *(uint128_u *)v69;
                v81 = *(uint32_u *)&g_14999b468;
                v80 = v81 - 1;
                v72 = v81;
                v62 = v69;
            }
            v67 = ((uint32_t)(((uint64_t)v69 + 0xfffffffeb6664ba8) >> 3) * 0xaaaaaaab) & v80;
            v68 = (v67 << 3) + (v67 << 4);
            v69 = (void *)g_14999b470 + v68;
            v82 = v69->f0x0_32;
            if (v82 == 0) break;
            v71 = v82;
        }
    }
    v62->f0x0_32 = 0;
    *(uint32_u *)&g_14999b46c = *(uint32_u *)&g_14999b46c - 1;
    return;
}
