#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14153b930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/animation/animation_141db6730.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

void sub_14153b930(struct s_14153b930_0 *a1, uint64_t a2, struct s_14153b930_2 *a3, uint32_t a4)
{
    uint32_t v1, v11, v13, v15, v19, v21, v22, v25, v27, v28, v30, v32, v33, v34, v36, v39, v41, v42,
        v45, v47, v48, v50, v52, v63, v65, v66, v70, v73, v74, v77, v79, v80, v82, v84, v90;
    uint64_t v2, v6, v16, v17, v18, v37, v38, v58, v67, v68, v69, v83, v87, v93, v94, v95;
    struct s_14153b930_34 *v3;
    uint16_t v4, v55;
    struct s_14153b930_35 *v5, *v7;
    int64_t v8, v60;
    void *v9, *v14, *v23, *v26, *v29, *v35, *v43, *v46, *v49, *v57, *v59, *v61, *v71, *v75, *v78, *v81,
        *v88, *v91;
    struct s_14153b930_36 *v10;
    int32_t v12, v54, v64;
    uint128_t v20, v24, v40, v44, v72, v76;
    struct s_14153b930_39 *v31;
    bool v51;
    struct s_14153b930_37 *v53;
    struct s_14153b930_38 *v56;
    struct s_1429ff910_3 *v62;
    struct s_14153b930_40 *v85;
    struct s_14153b930_41 *v86;
    struct s_14153b930_42 *v89;
    struct s_14153b930_44 *v92;
    uint64_t local_50;
    uint32_t local_44;

    local_50 = a2;
    sub_140004b40(&g_149df78b0);
    sub_141db6730(a1, &local_44, a3);
    v1 = local_44;
    sub_140004b40(&g_149df78b0);
    if (a4 != 0) {
        v2 = a4;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v3 = (struct s_14153b930_34 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v4 = v3->f0x13110_16;
    if (v4 == 0) {
        sub_144d9dab0(&g_149df78b0);
        v2 = 0;
        v1 = 0;
    } else {
        v5 = (struct s_14153b930_35 *)v3->f0x13108_64;
        v6 = v4;
        v7 = v5;
        v8 = v4;
        do {
            v6 = v6 >> 1;
            v9 = (void *)v7 + v6 * 112;
            if (*(int32_u *)v9 < (int32_t)v2) {
                v6 = ~v6 + v8;
                v7 = v9 + 112;
            }
            v8 = v6;
        } while (v8 > 0);
        if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v4 * 112) {
            sub_144d9dab0(&g_149df78b0);
            v2 = 0;
            v1 = 0;
        } else if (v7->f0x0_32 != (uint32_t)v2) {
            sub_144d9dab0(&g_149df78b0);
            v2 = 0;
            v1 = 0;
        } else {
            sub_144d9dab0(&g_149df78b0);
            v10 = (struct s_14153b930_36 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v11 = v10->f0x130f0_32;
            if (v11 == 0) {
                sub_144d9dab0(&g_149df78b0);
            } else {
                v12 = v7->f0xc_32;
                v13 = v7->f0x8_32;
                v14 = (void *)v10->f0x130f8_64;
                v15 = v11 - 1;
                v16 = (int64_t)v12 << 32;
                v17 = ((v16 >> 33) ^ (v16 + v13)) * 0xff51afd7ed558ccd;
                v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                v19 = (v18 >> 33) ^ v18;
                v20 = (uint8_t)v19 & 0x7f;
                v21 = v19 >> 7;
                for (;;) {
                    v22 = v21 & v15;
                    v23 = v14 + (uint64_t)v22 * 656;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = v23 + 16;
                        v27 = (uint16_t)v25;
                        do {
                            v28 = ctz32(v27);
                            v29 = v26 + (uint64_t)v28 * 40;
                            if (*(uint32_u *)v29 != v13 || *(uint32_u *)(v29 + 4) != (uint32_t)v12) goto continue_14153badb;
                            v30 = (v22 << 4) | v28;
                            sub_144d9dab0(&g_149df78b0);
                            if (v30 == -1) {
                                v2 = 0;
                                goto L_b19;
                            }
                            v31 = *(ptr_u *)(v14 + (uint64_t)(v30 >> 4) * 656 + (uint64_t)(v28 & 0xf) * 40 + 24);
                            if (v31 == NULL) {
                                v2 = 0;
                                goto L_b19;
                            }
                            if (v31->f0x15_8 != 0) goto L_b19;
                            v2 = 0;
                            goto L_b19;
                        continue_14153badb:
                            v32 = (v27 - 1) & v27;
                            v27 = v32;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
            }
            v2 = 0;
        }
    }
L_b19:
    v33 = a1->f0x13050_32;
    if (v33 == 0) {
        v34 = 0xffffffff;
        v35 = (void *)a1->f0x13058_64;
    } else {
        v36 = v33 - 1;
        v37 = (((uint32_t)v2 >> 1) ^ (v1 | (v2 << 32))) * 0xff51afd7ed558ccd;
        v35 = (void *)a1->f0x13058_64;
        v38 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
        v39 = (v38 >> 33) ^ v38;
        v40 = (uint8_t)v39 & 0x7f;
        v41 = v39 >> 7;
        for (;;) {
            v42 = v41 & v36;
            v43 = v35 + (uint64_t)v42 * 208;
            v44 = *(uint128_t *)v43;
            v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v45 != 0) {
                v46 = v43 + 16;
                v47 = (uint16_t)v45;
                do {
                    v48 = ctz32(v47);
                    v49 = v46 + (uint64_t)v48 * 12;
                    if (*(uint32_u *)v49 == v1 && *(uint32_u *)(v49 + 4) == (uint32_t)v2) {
                        v34 = v48 | (v42 << 4);
                        goto break_b29;
                    }
                    v50 = (v47 - 1) & v47;
                    v47 = v50;
                } while (v47 != 0);
            }
            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                v34 = 0xffffffff;
                break;
            }
            v41 = v42 + 1;
        }
    }
break_b29:
    v51 = v34 != -1;
    v52 = *(uint32_u *)(v51 ? (v51 ? (uint64_t)(v34 >> 4) * 208 + (uint64_t)v35 + (uint64_t)(v34 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149df78b0, __noarg);
    if (v52 == -1) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v53 = (struct s_14153b930_37 *)sub_140ee3110(a1, v52);
    if (v53 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v54 = v53->f0x40_32;
    sub_140004b40(&g_149df78b0);
    sub_140004b40(&g_149df78b0);
    v55 = a1->f0x13110_16;
    if (v55 == 0) {
        v56 = NULL;
    } else {
        v57 = (void *)a1->f0x13108_64;
        v58 = v55;
        v59 = v57;
        v60 = v55;
        do {
            v58 = v58 >> 1;
            v61 = v59 + v58 * 112;
            if (*(int32_u *)v61 < v54) {
                v58 = ~v58 + v60;
                v59 = v61 + 112;
            }
            v60 = v58;
        } while (v60 > 0);
        if ((uint64_t)v59 == (uint64_t)v57 + (uint64_t)v55 * 112) {
            v56 = NULL;
        } else if (*(uint32_u *)v59 != (uint32_t)v54) {
            v56 = NULL;
        } else {
            v56 = v59 + 8;
        }
    }
    sub_144d9dab0(&g_149df78b0);
    if (v54 == 0) {
        sub_144d9dab0(&g_149df78b0);
    } else {
        sub_140004b40(&g_149df78b0);
        if (v56 == NULL) {
            v62 = NULL;
        } else {
            v63 = a1->f0x130f0_32;
            if (v63 == 0) {
                v62 = NULL;
            } else {
                v64 = v56->f0x4_32;
                v65 = v56->f0x0_32;
                v66 = v63 - 1;
                v67 = (int64_t)v64 << 32;
                v68 = ((v67 >> 33) ^ (v67 + v65)) * 0xff51afd7ed558ccd;
                v69 = ((v68 >> 33) ^ v68) * 0xc4ceb9fe1a85ec53;
                v70 = (v69 >> 33) ^ v69;
                v71 = (void *)a1->f0x130f8_64;
                v72 = (uint8_t)v70 & 0x7f;
                v73 = v70 >> 7;
                for (;;) {
                    v74 = v73 & v66;
                    v75 = v71 + (uint64_t)v74 * 656;
                    v76 = *(uint128_t *)v75;
                    v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v77 != 0) {
                        v78 = v75 + 16;
                        v79 = (uint16_t)v77;
                        do {
                            v80 = ctz32(v79);
                            v81 = v78 + (uint64_t)v80 * 40;
                            if (*(uint32_u *)v81 != v65 || *(uint32_u *)(v81 + 4) != (uint32_t)v64) goto continue_14153bd7a;
                            v82 = (v74 << 4) | v80;
                            v83 = v82 != -1 ? (uint64_t)v71 + (uint64_t)(v82 >> 4) * 656 + (uint64_t)(v80 & 0xf) * 40 + 16 : 0;
                            if (v82 == -1) {
                                v62 = NULL;
                                goto L_b58;
                            }
                            v62 = (struct s_1429ff910_3 *)(v83 + 8);
                            goto L_b58;
                        continue_14153bd7a:
                            v84 = (v79 - 1) & v79;
                            v79 = v84;
                        } while (v79 != 0);
                    }
                    if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) break;
                    v73 = v74 + 1;
                }
                v62 = NULL;
            }
        }
    L_b58:
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0);
        if (v62 == NULL) {
            sub_144d9dab0(&g_149df78b0); return;
        }
        v85 = (struct s_14153b930_40 *)sub_1429ff910(a1, v53->f0x18_32, v53->f0x20_32, v62);
        if (v85 == NULL) {
            sub_144d9dab0(&g_149df78b0); return;
        }
        v86 = (struct s_14153b930_41 *)a3->f0x20_64;
        if (v86 == NULL) {
            v87 = 0;
        } else {
            v87 = v86->f0x60_64;
        }
        v88 = (void *)local_50;
        v89 = (struct s_14153b930_42 *)sub_1429ffdc0(v85->f0x8_64, v85->f0x10_16, v87);
        if ((((uint64_t)v89 + 32 == (uint64_t)v88) | (v89 == NULL)) != 0) {
            sub_144d9dab0(&g_149df78b0); return;
        }
        *(uint32_u *)(local_50 + 4) = 0;
        v90 = v89->f0x24_32;
        if (v90 == 0) {
            sub_144d9dab0(&g_149df78b0); return;
        }
        v91 = (void *)v89->f0x28_64;
        v92 = (struct s_14153b930_44 *)local_50;
        v93 = (uint64_t)v90 << 4;
        if (v92->f0x0_32 < v90) {
            v94 = v92->f0x8_64;
            if (v94 != 0) {
                sub_144d9c130(v94);
            }
            v92->f0x8_64 = 0;
            v92->f0x0_32 = 0;
            v95 = sub_144d9c140(16, v93);
            v92->f0x8_64 = v95;
            if (v95 == 0) {
                __trap("bp");
            }
            v92->f0x0_32 = v90;
        }
        memcpy(v92->f0x8_64, v91, v93);
        v92->f0x4_32 = v90;
    }
    sub_144d9dab0(&g_149df78b0); return;
}
