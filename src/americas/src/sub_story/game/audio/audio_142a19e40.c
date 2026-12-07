#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a19e40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140810c60.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

uint64_t sub_142a19e40(struct s_142a19e40_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v8, *v12, *v13, *v16, *v25, *v30, *v39, *v42, *v45, *v51, *v59, *v62, *v65;
    uint64_t v2, v7, v18, v22, v32, v33, v34, v53, v54;
    struct s_142a19e40_33 *v3;
    struct s_142a19e40_34 *v4;
    uint32_t v5, v6, v9, v14, v17, v27, v29, v31, v35, v37, v38, v41, v43, v44, v46, v48, v49, v50, v52,
        v55, v57, v58, v61, v63, v64, v66, v68;
    uint8_t v10, v11;
    bool v15, v67;
    struct s_142a19e40_36 *v19;
    uint16_t v20;
    struct s_142a19e40_37 *v21, *v23;
    int64_t v24;
    struct s_142a19e40_38 *v26;
    int32_t v28;
    uint128_t v36, v40, v56, v60;
    struct s_142a19e40_40 *v47;
    struct s_142a19e40_39 *v69;

    v1 = (void *)a6;
    v2 = a7;
    v3 = (struct s_142a19e40_33 *)a1->f0x0_64;
    v4 = (struct s_142a19e40_34 *)a1->f0x8_64;
    v5 = a2;
    v6 = v4->f0x8_32;
    if (((a2 == 0) | (v6 == 0)) == 0) {
        v7 = v4->f0x0_64;
        v8 = (void *)(v7 + ((uint64_t)((v6 - 1) & a2) << 2));
        v9 = *(uint32_u *)v8;
        v10 = v9 == 0;
        v11 = v10;
        if (((v9 == a2) | v10) == 0) {
            v12 = (void *)(v7 + ((uint64_t)v6 << 2));
            do {
                v13 = v8 + 4;
                v8 = (void *)(v13 == v12 ? v7 : (uint64_t)v13);
                v14 = *(uint32_u *)v8;
                v15 = v14 == 0;
                v11 = v15;
            } while (!v15 && v14 != a2);
        }
        if (v11 == 0) {
            v16 = (void *)(v7 + ((uint64_t)v6 << 2));
            if (v8 != v16) {
                return (uint64_t)v16;
            }
        }
    }
    v17 = *(uint32_u *)a1->f0x10_64;
    sub_140004b40(&g_149df78b0);
    if (v17 != 0) {
        v18 = v17;
    } else {
        v18 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v19 = (struct s_142a19e40_36 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v20 = v19->f0x13110_16;
    if (v20 == 0) {
        sub_144d9dab0(&g_149df78b0);
        v18 = 0;
        v5 = 0;
    } else {
        v21 = (struct s_142a19e40_37 *)v19->f0x13108_64;
        v22 = v20;
        v23 = v21;
        v24 = v20;
        do {
            v22 = v22 >> 1;
            v25 = (void *)v23 + v22 * 112;
            if (*(int32_u *)v25 < (int32_t)v18) {
                v22 = ~v22 + v24;
                v23 = v25 + 112;
            }
            v24 = v22;
        } while (v24 > 0);
        if ((uint64_t)v23 == (uint64_t)v21 + (uint64_t)v20 * 112) {
            sub_144d9dab0(&g_149df78b0);
            v18 = 0;
            v5 = 0;
        } else if (v23->f0x0_32 != (uint32_t)v18) {
            sub_144d9dab0(&g_149df78b0);
            v18 = 0;
            v5 = 0;
        } else {
            sub_144d9dab0(&g_149df78b0);
            v26 = (struct s_142a19e40_38 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v27 = v26->f0x130f0_32;
            if (v27 == 0) {
                sub_144d9dab0(&g_149df78b0);
            } else {
                v28 = v23->f0xc_32;
                v29 = v23->f0x8_32;
                v30 = (void *)v26->f0x130f8_64;
                v31 = v27 - 1;
                v32 = (int64_t)v28 << 32;
                v33 = ((v32 >> 33) ^ (v32 + v29)) * 0xff51afd7ed558ccd;
                v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
                v35 = (v34 >> 33) ^ v34;
                v36 = (uint8_t)v35 & 0x7f;
                v37 = v35 >> 7;
                for (;;) {
                    v38 = v37 & v31;
                    v39 = v30 + (uint64_t)v38 * 656;
                    v40 = *(uint128_t *)v39;
                    v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v41 != 0) {
                        v42 = v39 + 16;
                        v43 = (uint16_t)v41;
                        do {
                            v44 = ctz32(v43);
                            v45 = v42 + (uint64_t)v44 * 40;
                            if (*(uint32_u *)v45 != v29 || *(uint32_u *)(v45 + 4) != (uint32_t)v28) goto continue_142a19fe7;
                            v46 = (v38 << 4) | v44;
                            sub_144d9dab0(&g_149df78b0);
                            if (v46 == -1) {
                                v18 = 0;
                                goto L_b20;
                            }
                            v47 = *(ptr_u *)(v30 + (uint64_t)(v46 >> 4) * 656 + (uint64_t)(v44 & 0xf) * 40 + 24);
                            if (v47 == NULL) {
                                v18 = 0;
                                goto L_b20;
                            }
                            if (v47->f0x15_8 != 0) goto L_b20;
                            v18 = 0;
                            goto L_b20;
                        continue_142a19fe7:
                            v48 = (v43 - 1) & v43;
                            v43 = v48;
                        } while (v43 != 0);
                    }
                    if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                    v37 = v38 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
            }
            v18 = 0;
        }
    }
L_b20:
    v49 = v3->f0x13050_32;
    if (v49 == 0) {
        v50 = 0xffffffff;
        v51 = (void *)v3->f0x13058_64;
    } else {
        v52 = v49 - 1;
        v53 = (((uint32_t)v18 >> 1) ^ (v5 | (v18 << 32))) * 0xff51afd7ed558ccd;
        v51 = (void *)v3->f0x13058_64;
        v54 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53;
        v55 = (v54 >> 33) ^ v54;
        v56 = (uint8_t)v55 & 0x7f;
        v57 = v55 >> 7;
        for (;;) {
            v58 = v57 & v52;
            v59 = v51 + (uint64_t)v58 * 208;
            v60 = *(uint128_t *)v59;
            v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v61 != 0) {
                v62 = v59 + 16;
                v63 = (uint16_t)v61;
                do {
                    v64 = ctz32(v63);
                    v65 = v62 + (uint64_t)v64 * 12;
                    if (*(uint32_u *)v65 == v5 && *(uint32_u *)(v65 + 4) == (uint32_t)v18) {
                        v50 = v64 | (v58 << 4);
                        goto break_b30;
                    }
                    v66 = (v63 - 1) & v63;
                    v63 = v66;
                } while (v63 != 0);
            }
            if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) {
                v50 = 0xffffffff;
                break;
            }
            v57 = v58 + 1;
        }
    }
break_b30:
    v67 = v50 != -1;
    v68 = *(uint32_u *)(v67 ? (v67 ? (uint64_t)(v50 >> 4) * 208 + (uint64_t)v51 + (uint64_t)(v50 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149df78b0, __noarg);
    v69 = (struct s_142a19e40_39 *)sub_140ee3110(v3, v68);
    if (v69 != NULL) {
        if ((uint8_t)sub_140810c60(v69->f0x38_32, 6) != 0) {
            v16 = (void *)sub_142999c70(v3, v68, 0, v1, v2, 0);
            return (uint64_t)v16;
        }
    }
    v16 = (void *)sub_14299a460(v3, v68, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)a1->f0x18_64, (__clobbered_r9 & 0xffffffffffffff00) | 1, v1, v2);
    return (uint64_t)v16;
}
