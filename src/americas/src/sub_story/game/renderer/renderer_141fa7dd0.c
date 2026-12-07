#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa7dd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/scene/scene_140ec2ac0.h"
#include "americas/src/sub_story/game/script/script_141074a90.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141fa7dd0(uint64_t a1)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v15, v17, v19, v20, v22, v24, v26, v28, v29, v30, v33,
        v35, v36, v39, v41, v42, v43, v45, v47, v51, v52, v53, v56, v57, v60, v61, v64, v66, v67, v68,
        v70, v72, v73, v75, v77, v78, v80, v82, v83, v85, v87, v88, v89, v90, v93, v95, v96, v97, v98,
        v99;
    uint64_t v3, v4, v9, v12, v16, v23, v27, v31, v32, v37, v40, v44, v48, v49, v50, v54, v55, v62, v65,
        v71, v76, v81, v86, v91, v94;
    uint128_t v6, v10, v21, v34, v38, v58, v59, v63, v92;
    void *v18, *v25, *v46, *v69, *v74, *v79, *v84;
    uint64_t local_68;
    uint8_t local_60[17];
    uint8_t local_48[16];

    local_68 = a1;
    sub_140004b40(&g_1477e6f68);
    v1 = *(uint32_u *)&g_1478874d0;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = (uint64_t)v8 * 272;
            v10 = *(uint128_t *)(g_1478874e0 + v9);
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + (uint64_t)&g_1478874f0;
                v13 = (uint16_t)v11;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (v14 << 4)) == a1) {
                        if ((v14 | (v8 << 4)) == -1) goto break_b4;
                        sub_14122c8c0(&g_1478874d0, local_60, &local_68);
                        v15 = *(uint32_u *)&local_60[12];
                        if (*(uint8_t *)&local_60[16] == 0) {
                            v16 = v15 >> 4;
                            v17 = v15 & 0xf;
                            v18 = *(ptr_u *)local_60;
                        } else {
                            v18 = *(ptr_u *)local_60;
                            v19 = v15 & 0xf;
                            v16 = v15 >> 4;
                            *(uint64_u *)(v18 + v16 * 272 + (v19 << 4) + 16) = a1;
                            v17 = v19;
                        }
                        v20 = *(uint32_u *)(v18 + v16 * 272 + (v17 << 4) + 24);
                        v21 = *(uint128_u *)(g_1477e6fc8 + ((int64_t)*(int32_u *)&g_1477e7078 << 4));
                        *(uint128_u *)(g_1477e6fd8 + ((uint64_t)v20 << 4)) = v21;
                        *(uint128_t *)local_48 = v21;
                        sub_14122c8c0(&g_1478874d0, local_60, local_48);
                        v22 = *(uint32_u *)&local_60[12];
                        if (*(uint8_t *)&local_60[16] == 0) {
                            v23 = v22 >> 4;
                            v24 = v22 & 0xf;
                            v25 = *(ptr_u *)local_60;
                        } else {
                            v25 = *(ptr_u *)local_60;
                            v26 = v22 & 0xf;
                            v23 = v22 >> 4;
                            *(uint64_u *)(v25 + v23 * 272 + (v26 << 4) + 16) = *(uint64_u *)local_48;
                            v24 = v26;
                        }
                        *(uint32_u *)(v25 + v23 * 272 + (v24 << 4) + 24) = v20;
                        *(uint32_u *)&g_1477e7078 = *(uint32_u *)&g_1477e7078 - 1;
                        v27 = sub_1427536d0(&g_1478874d0, a1);
                        if ((uint32_t)v27 == -1) goto break_b4;
                        sub_14122ce40(&g_1478874d0, (uint32_t)v27);
                        goto break_b4;
                    }
                    v28 = (v13 - 1) & v13;
                    if (v28 == 0) break;
                    v13 = v28;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b4:
    v29 = *(uint32_u *)&g_1478873b0;
    if (v29 != 0) {
        v30 = v29 - 1;
        v31 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v32 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53;
        v33 = (v32 >> 33) ^ v32;
        v34 = (uint8_t)v33 & 0x7f;
        v35 = v33 >> 7;
        for (;;) {
            v36 = v35 & v30;
            v37 = (uint64_t)v36 * 272;
            v38 = *(uint128_t *)(g_1478873c0 + v37);
            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v39 != 0) {
                v40 = v37 + (uint64_t)&g_1478873d0;
                v41 = (uint16_t)v39;
                for (;;) {
                    v42 = ctz32(v41);
                    if (*(uint64_u *)(v40 + (v42 << 4)) == a1) {
                        if ((v42 | (v36 << 4)) == -1) goto break_b8;
                        sub_14122c8c0(&g_1478873b0, local_60, &local_68);
                        v43 = *(uint32_u *)&local_60[12];
                        if (*(uint8_t *)&local_60[16] == 0) {
                            v44 = v43 >> 4;
                            v45 = v43 & 0xf;
                            v46 = *(ptr_u *)local_60;
                        } else {
                            v46 = *(ptr_u *)local_60;
                            v47 = v43 & 0xf;
                            v44 = v43 >> 4;
                            *(uint64_u *)(v46 + v44 * 272 + (v47 << 4) + 16) = a1;
                            v45 = v47;
                        }
                        v48 = (uint64_t)*(uint32_u *)(v46 + v44 * 272 + (v45 << 4) + 24) * 24;
                        v49 = v48 + (uint64_t)g_1477e6f88;
                        if (*(uint64_u *)v49 == a1) {
                            *(uint64_u *)v49 = 0;
                            *(uint32_u *)(g_1477e6f98 + v48) = 0;
                        }
                        v50 = sub_1427536d0(&g_1478873b0, a1);
                        if ((uint32_t)v50 == -1) goto break_b8;
                        sub_14122ce40(&g_1478873b0, (uint32_t)v50);
                        goto break_b8;
                    }
                    v51 = (v41 - 1) & v41;
                    if (v51 == 0) break;
                    v41 = v51;
                }
            }
            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
            v35 = v36 + 1;
        }
    }
break_b8:
    v52 = *(uint32_u *)&g_1478875f0;
    if (v52 == 0) {
        sub_144d9dab0(&g_1477e6f68); return;
    }
    v53 = v52 - 1;
    v54 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v55 = ((v54 >> 33) ^ v54) * 0xc4ceb9fe1a85ec53;
    v56 = (v55 >> 33) ^ v55;
    v57 = v56 >> 7;
    v58 = (uint8_t)v56 & 0x7f;
    v59 = v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v60 = v57;
    for (;;) {
        v61 = v60 & v53;
        v62 = (uint64_t)v61 * 272;
        v63 = *(uint128_t *)(g_147887600 + v62);
        v64 = movemask8x16(v_eq8x16(v63, v59));
        if (v64 != 0) {
            v65 = v62 + (uint64_t)&g_147887610;
            v66 = (uint16_t)v64;
            for (;;) {
                v67 = ctz32(v66);
                if (*(uint64_u *)(v65 + (v67 << 4)) == a1) {
                    if ((v67 | (v61 << 4)) == -1) {
                        sub_144d9dab0(&g_1477e6f68); return;
                    }
                    sub_141074a90(local_60, &local_68);
                    v68 = *(uint32_u *)&local_60[12];
                    if (*(uint8_t *)&local_60[16] != 0) {
                        v69 = *(ptr_u *)local_60;
                        v70 = v68 & 0xf;
                        v71 = v68 >> 4;
                        *(uint64_u *)(v69 + v71 * 272 + (v70 << 4) + 16) = a1;
                        v72 = v70;
                    } else {
                        v71 = v68 >> 4;
                        v72 = v68 & 0xf;
                        v69 = *(ptr_u *)local_60;
                    }
                    *(uint32_u *)(g_1477ef0a0 + (uint64_t)*(uint32_u *)(v69 + v71 * 272 + (v72 << 4) + 24) * 0x8028) = 0xffffffff;
                    sub_141074a90(local_60, &local_68);
                    v73 = *(uint32_u *)&local_60[12];
                    if (*(uint8_t *)&local_60[16] != 0) {
                        v74 = *(ptr_u *)local_60;
                        v75 = v73 & 0xf;
                        v76 = v73 >> 4;
                        *(uint64_u *)(v74 + v76 * 272 + (v75 << 4) + 16) = a1;
                        v77 = v75;
                    } else {
                        v76 = v73 >> 4;
                        v77 = v73 & 0xf;
                        v74 = *(ptr_u *)local_60;
                    }
                    *(uint64_u *)(g_1477ef098 + (uint64_t)*(uint32_u *)(v74 + v76 * 272 + (v77 << 4) + 24) * 0x8028) = 0;
                    sub_141074a90(local_60, &local_68);
                    v78 = *(uint32_u *)&local_60[12];
                    if (*(uint8_t *)&local_60[16] != 0) {
                        v79 = *(ptr_u *)local_60;
                        v80 = v78 & 0xf;
                        v81 = v78 >> 4;
                        *(uint64_u *)(v79 + v81 * 272 + (v80 << 4) + 16) = a1;
                        v82 = v80;
                    } else {
                        v81 = v78 >> 4;
                        v82 = v78 & 0xf;
                        v79 = *(ptr_u *)local_60;
                    }
                    *(uint8_t *)(g_1477ef0a4 + (uint64_t)*(uint32_u *)(v79 + v81 * 272 + (v82 << 4) + 24) * 0x8028) = 0;
                    sub_141074a90(local_60, &local_68);
                    v83 = *(uint32_u *)&local_60[12];
                    if (*(uint8_t *)&local_60[16] != 0) {
                        v84 = *(ptr_u *)local_60;
                        v85 = v83 & 0xf;
                        v86 = v83 >> 4;
                        *(uint64_u *)(v84 + v86 * 272 + (v85 << 4) + 16) = a1;
                        v87 = v85;
                    } else {
                        v86 = v83 >> 4;
                        v87 = v83 & 0xf;
                        v84 = *(ptr_u *)local_60;
                    }
                    *(uint32_u *)(g_1477ef090 + (uint64_t)*(uint32_u *)(v84 + v86 * 272 + (v87 << 4) + 24) * 0x8028) = 0;
                    v88 = *(uint32_u *)&g_1478875f0;
                    if (v88 == 0) {
                        sub_144d9dab0(&g_1477e6f68); return;
                    }
                    v89 = v88 - 1;
                    for (;;) {
                        v90 = v57 & v89;
                        v91 = (uint64_t)v90 * 272;
                        v92 = *(uint128_t *)(g_147887600 + v91);
                        v93 = movemask8x16(v_eq8x16(v92, v59));
                        if (v93 != 0) {
                            v94 = v91 + (uint64_t)&g_147887610;
                            v95 = (uint16_t)v93;
                            for (;;) {
                                v96 = ctz32(v95);
                                if (*(uint64_u *)(v94 + (v96 << 4)) == a1) {
                                    v97 = v96 | (v90 << 4);
                                    if (v97 == -1) {
                                        sub_144d9dab0(&g_1477e6f68); return;
                                    }
                                    sub_141074ca0(v97);
                                    sub_144d9dab0(&g_1477e6f68); return;
                                }
                                v98 = (v95 - 1) & v95;
                                if (v98 == 0) break;
                                v95 = v98;
                            }
                        }
                        if (movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0)) != 0) {
                            sub_144d9dab0(&g_1477e6f68); return;
                        }
                        v57 = v90 + 1;
                    }
                }
                v99 = (v66 - 1) & v66;
                if (v99 == 0) break;
                v66 = v99;
            }
        }
        if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
        v60 = v61 + 1;
    }
    sub_144d9dab0(&g_1477e6f68); return;
}
