#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3edf0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_142d3e3d0.h"
#include "americas/src/sub_story/game/peds/peds_142d3e410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

void sub_142d3edf0(struct s_142d3edf0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v13, *v16, *v25, *v28, *v31, *v40, *v53, *v54, *v55, *v56, *v57, *v59, *v71, *v72,
        *v73, *v74, *v76, *v77, *v79, *v85, *v86, *v90, *v91;
    uint32_t v2, v3, v4, v5, v6, v8, v11, v12, v15, v17, v18, v19, v21, v26, v27, v30, v32, v33, v34,
        v35, v36, v37, v42, v43, v44, v47, v48, v49, v50, v60, v61, v63, v64, v68, v69, v78, v81, v82,
        v87, v93, v94;
    uint128_t v9, v10, v14, v29, v41, v67;
    uint64_t v20, v22, v24, v38, v39, v46, v51, v52, v58, v66, v70, v75, v84, v88, v89, v92;
    struct s_142d3e3d0_0 *v23;
    struct s_142d3edf0_32 *v45;
    struct s_142d3edf0_33 *v62;
    struct s_142d3edf0_34 *v65;
    struct s_142d3edf0_35 *v80;
    struct s_142d3edf0_36 *v83;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v2 = a1->f0x50_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = v2 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x58_64;
    v8 = v6 >> 7;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v8;
    for (;;) {
        v12 = v11 & v3;
        v13 = v7 + (uint64_t)v12 * 400;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (v15 != 0) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v16 + (uint64_t)v18 * 24) != a2) goto continue_142d3ee9c;
                v19 = (v12 << 4) | v18;
                if (v19 == -1) {
                    sub_144d9dab0(v1); return;
                }
                local_70 = (uint64_t)a1;
                v20 = (uint64_t)v7 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24;
                v21 = *(uint32_u *)(v20 + 28);
                if (v21 == 0) {
                    v22 = v2;
                } else {
                    v23 = *(ptr_u *)(v20 + 32);
                    v24 = (uint64_t)v21 * 112;
                    do {
                        sub_142d3e3d0(v23);
                        v23 = (void *)v23 + 112;
                        v24 = v24 - 112;
                    } while (v24 != 0);
                    v22 = a1->f0x50_32;
                }
                if ((uint32_t)v22 == 0) {
                    sub_144d9dab0(v1); return;
                }
                v25 = (void *)a1->f0x58_64;
                v26 = v22 - 1;
                for (;;) {
                    v27 = v8 & v26;
                    v28 = v25 + (uint64_t)v27 * 400;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v29, v10));
                    if (v30 != 0) {
                        v31 = v28 + 16;
                        v32 = (uint16_t)v30;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint32_u *)(v31 + (uint64_t)v33 * 24) != a2) goto continue_142d3ef56;
                            v34 = (v27 << 4) | v33;
                            if (v34 == -1) {
                                sub_144d9dab0(v1); return;
                            }
                            v35 = v34 >> 4;
                            local_68 = (uint64_t)v1;
                            v36 = v35;
                            v37 = v33 & 0xf;
                            for (;;) {
                                v38 = v35;
                                v39 = v38 * 400;
                                v40 = v25 + v39;
                                v41 = *(uint128_t *)v40;
                                v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                v43 = v42 == 0 ? 16 : ctz32(v42);
                                if (v35 != v36) {
                                    if (v43 == 0) break;
                                    local_60 = v39;
                                    v44 = v22 - 1;
                                    v45 = v40 + 16;
                                    v46 = 0;
                                    while ((v47 = v45->f0x0_32, v48 = ((v47 >> 16) ^ v47) * 0x85ebca6b, v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35, v50 = ((v49 >> 7) ^ (v49 >> 23)) & v44, v36 - v50 + (v36 < v50 ? (uint32_t)v22 : 0) > (v35 < v50 ? (uint32_t)v22 : 0) + (v35 - v50))) {
                                        v46 = v46 + 1;
                                        if (v43 == v46) {
                                            v51 = v43;
                                            goto L_b66;
                                        }
                                        v45 = (void *)v45 + 24;
                                    }
                                    v52 = v37;
                                    v53 = v25 + (uint64_t)v36 * 400;
                                    *(uint8_t *)(v53 + v52) = *(uint8_t *)(v40 + v46);
                                    v54 = v53 + v52 * 24;
                                    v55 = v54 + 16;
                                    *(uint32_u *)v55 = v45->f0x0_32;
                                    if (v45 != v55) {
                                        v56 = v54 + 28;
                                        *(uint32_u *)v56 = 0;
                                        v57 = v54 + 32;
                                        v58 = *(uint64_u *)v57;
                                        if (v58 != 0) {
                                            sub_144d9c130(v58);
                                        }
                                        *(uint64_u *)v57 = 0;
                                        v59 = v54 + 24;
                                        *(uint32_u *)v59 = 0;
                                        v60 = v45->f0xc_32;
                                        v61 = v45->f0x8_32;
                                        if (((v61 != 0) | (v60 == 0)) != 1) {
                                            v62 = (struct s_142d3edf0_33 *)sub_144d9c140(16, (uint64_t)v60 * 112);
                                            *(ptr_u *)v57 = v62;
                                            if (v62 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v59 = v60;
                                            v63 = v45->f0xc_32;
                                            if (v63 == 0) {
                                                v64 = 0;
                                            } else {
                                                v65 = (struct s_142d3edf0_34 *)v45->f0x10_64;
                                                v66 = (uint64_t)v63 * 112;
                                                do {
                                                    if (v62 != NULL) {
                                                        sub_145072400(v62, v65);
                                                        *(v256_u *)((void *)v62 + 64) = *(v256_u *)((void *)v65 + 64);
                                                        v62->f0x5e_64 = v65->f0x5e_64;
                                                    }
                                                    v62 = (void *)v62 + 112;
                                                    v65 = (void *)v65 + 112;
                                                    v66 = v66 - 112;
                                                } while (v66 != 0);
                                                v64 = v45->f0xc_32;
                                                v62 = *(ptr_u *)v57;
                                            }
                                            *(uint32_u *)v59 = v45->f0x8_32;
                                            v45->f0x8_32 = 0;
                                            *(uint32_u *)v56 = v64;
                                            v45->f0xc_32 = 0;
                                            if (v62 != NULL) {
                                                sub_144d9c130(v62);
                                            }
                                        } else {
                                            *(uint32_u *)v59 = v61;
                                            *(uint32_u *)v56 = v60;
                                            v45->f0xc_32 = 0;
                                        }
                                        *(uint64_u *)v57 = 0;
                                        *(uint64_u *)v57 = v45->f0x10_64;
                                        v45->f0x10_64 = 0;
                                        v45->f0x8_32 = 0;
                                    }
                                    v25 = (void *)a1->f0x58_64;
                                    v40 = v25 + v39;
                                    v67 = *(uint128_t *)v40;
                                    v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                                    v51 = v68 == 0 ? 16 : ctz32(v68);
                                } else {
                                    v51 = v43;
                                    v46 = v37;
                                }
                                v69 = v51 - 1;
                                if (v69 != (uint32_t)v46) {
                                    v70 = (uint32_t)v46;
                                    *(uint8_t *)(v40 + v70) = *(uint8_t *)(v40 + v69);
                                    v71 = v40 + (uint64_t)v69 * 24;
                                    v72 = v40 + v70 * 24;
                                    *(uint32_u *)(v72 + 16) = *(uint32_u *)(v71 + 16);
                                    v73 = v72 + 28;
                                    *(uint32_u *)v73 = 0;
                                    v74 = v72 + 32;
                                    v75 = *(uint64_u *)v74;
                                    if (v75 != 0) {
                                        sub_144d9c130(v75);
                                    }
                                    *(uint64_u *)v74 = 0;
                                    v76 = v72 + 24;
                                    *(uint32_u *)v76 = 0;
                                    v77 = v71 + 28;
                                    v78 = *(uint32_u *)v77;
                                    if (v78 != 0) {
                                        v79 = v71 + 24;
                                        if (*(uint32_u *)v79 == 0) {
                                            *(uint64_u *)v74 = 0;
                                            *(uint32_u *)v76 = 0;
                                            v80 = (struct s_142d3edf0_35 *)sub_144d9c140(16, (uint64_t)v78 * 112);
                                            *(ptr_u *)v74 = v80;
                                            if (v80 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v76 = v78;
                                            v81 = *(uint32_u *)v77;
                                            if (v81 == 0) {
                                                v82 = 0;
                                            } else {
                                                v83 = *(ptr_u *)(v71 + 32);
                                                v84 = (uint64_t)v81 * 112;
                                                do {
                                                    if (v80 != NULL) {
                                                        sub_145072400(v80, v83);
                                                        *(v256_u *)((void *)v80 + 64) = *(v256_u *)((void *)v83 + 64);
                                                        v80->f0x5e_64 = v83->f0x5e_64;
                                                    }
                                                    v80 = (void *)v80 + 112;
                                                    v83 = (void *)v83 + 112;
                                                    v84 = v84 - 112;
                                                } while (v84 != 0);
                                                v82 = *(uint32_u *)v77;
                                                v80 = *(ptr_u *)v74;
                                            }
                                            *(uint32_u *)v76 = *(uint32_u *)v79;
                                            *(uint32_u *)v79 = 0;
                                            *(uint32_u *)v73 = v82;
                                            *(uint32_u *)v77 = 0;
                                            if (v80 == NULL) goto L_b65;
                                            sub_144d9c130(v80);
                                            goto L_b65;
                                        }
                                    }
                                    v85 = v71 + 24;
                                    *(uint32_u *)v76 = *(uint32_u *)v85;
                                    *(uint32_u *)v85 = 0;
                                    *(uint32_u *)v73 = v78;
                                    *(uint32_u *)v77 = 0;
                                L_b65:
                                    *(uint64_u *)v74 = 0;
                                    v86 = v71 + 32;
                                    *(uint64_u *)v74 = *(uint64_u *)v86;
                                    *(uint64_u *)v86 = 0;
                                    *(uint32_u *)(v71 + 24) = 0;
                                    v25 = (void *)a1->f0x58_64;
                                    v36 = v38;
                                    v37 = v69;
                                } else {
                                    v36 = v38;
                                    v37 = v46;
                                }
                            L_b66:
                                if ((uint32_t)v51 != 16) break;
                                v87 = a1->f0x50_32;
                                v35 = (v35 + 1) & (v87 - 1);
                                v22 = v87;
                            }
                            v88 = (uint64_t)v36 * 400 + (uint64_t)v25;
                            v89 = v37;
                            *(uint8_t *)(v89 + v88) = 128;
                            v90 = (void *)(v88 + v89 * 24);
                            *(uint32_u *)(v90 + 28) = 0;
                            v91 = v90 + 32;
                            v92 = *(uint64_u *)v91;
                            if (v92 != 0) {
                                sub_144d9c130(v92);
                            }
                            *(uint32_u *)(v90 + 24) = 0;
                            *(uint64_u *)v91 = 0;
                            a1->f0x54_32 = a1->f0x54_32 - 1;
                            sub_144d9dab0(v1); return;
                        continue_142d3ef56:
                            v93 = (v32 - 1) & v32;
                            v32 = v93;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                        sub_144d9dab0(v1); return;
                    }
                    v8 = v27 + 1;
                }
            continue_142d3ee9c:
                v94 = (v17 - 1) & v17;
                v17 = v94;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    sub_144d9dab0(v1); return;
}
