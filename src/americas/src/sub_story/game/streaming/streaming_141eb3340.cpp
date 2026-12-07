#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb3340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140810c60.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/system/system_140b21970.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/script/script_1419fb9e0.h"
#include "americas/src/sub_story/game/network/network_141a51120.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/streaming/streaming_1429edfd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1429ee010.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

void sub_141eb3340(struct s_141eb3340_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141eb3340_33 *v1;
    uint32_t v2, v3, v7, v14, v16, v18, v22, v24, v25, v28, v30, v31, v33, v35, v36, v37, v39, v42, v44,
        v45, v48, v50, v51, v53, v55, v57, v59, v60, v63, v64, v68, v70, v71, v74, v76, v77, v79, v81;
    uint64_t v4, v9, v19, v20, v21, v40, v41, v65, v66, v67, v80, v83;
    struct s_141eb3340_35 *v5;
    uint16_t v6;
    struct s_141eb3340_36 *v8, *v10;
    int64_t v11;
    void *v12, *v17, *v26, *v29, *v32, *v38, *v46, *v49, *v52, *v58, *v61, *v72, *v75, *v78;
    struct s_141eb3340_37 *v13;
    int32_t v15, v62;
    uint128_t v23, v27, v43, v47, v69, v73;
    struct s_141eb3340_38 *v34;
    bool v54;
    struct class_1463cf220 *v56;
    uint8_t v82;
    uint32_t local_7c;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_141eb3340_33 *)a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_147bc51c8;
    } else if ((uint8_t)sub_1429eebb0(v1, a4) == 0) {
        v2 = *(uint32_u *)&g_147bc51c8;
    } else {
        v3 = v1->f0x4_32;
        local_7c = a3;
        sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
        if (v3 != 0) {
            v4 = v3;
        } else {
            v4 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
        }
        v5 = (struct s_141eb3340_35 *)sub_14546c500();
        sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
        v6 = v5->f0x13110_16;
        if (v6 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v4 = 0;
            v7 = 0;
        } else {
            v8 = (struct s_141eb3340_36 *)v5->f0x13108_64;
            v9 = v6;
            v10 = v8;
            v11 = v6;
            do {
                v9 = v9 >> 1;
                v12 = ((char *)((void *)v10)) + v9 * 112;
                if (*(int32_u *)v12 < (int32_t)v4) {
                    v9 = ~v9 + v11;
                    v10 = ((struct s_140307320_34 *)(((char *)(v12)) + 112));
                }
                v11 = v9;
            } while (v11 > 0);
            if ((uint64_t)v10 == (uint64_t)v8 + (uint64_t)v6 * 112) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                v4 = 0;
                v7 = 0;
            } else if (v10->f0x0_32 != (uint32_t)v4) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                v4 = 0;
                v7 = 0;
            } else {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                v13 = (struct s_141eb3340_37 *)sub_14546c500();
                sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
                v14 = v13->f0x130f0_32;
                if (v14 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                } else {
                    v15 = v10->f0xc_32;
                    v16 = v10->f0x8_32;
                    v17 = (void *)v13->f0x130f8_64;
                    v18 = v14 - 1;
                    v19 = (int64_t)v15 << 32;
                    v20 = ((v19 >> 33) ^ (v19 + v16)) * 0xff51afd7ed558ccd;
                    v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
                    v22 = (v21 >> 33) ^ v21;
                    v23 = (uint8_t)v22 & 0x7f;
                    v24 = v22 >> 7;
                    for (;;) {
                        v25 = v24 & v18;
                        v26 = ((char *)(v17)) + (uint64_t)v25 * 656;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v28 != 0) {
                            v29 = ((char *)(v26)) + 16;
                            v30 = (uint16_t)v28;
                            do {
                                v31 = ctz32(v30);
                                v32 = ((char *)(v29)) + (uint64_t)v31 * 40;
                                if (*(uint32_u *)v32 != v16 || *(uint32_u *)(((char *)(v32)) + 4) != (uint32_t)v15) goto continue_141eb34fa;
                                v33 = (v25 << 4) | v31;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                                if (v33 == -1) {
                                    v4 = 0;
                                    v7 = local_7c;
                                    goto L_b21;
                                }
                                v34 = ((struct s_1401004e0_37 *)(*(ptr_u *)(((char *)(v17)) + (uint64_t)(v33 >> 4) * 656 + (uint64_t)(v31 & 0xf) * 40 + 24)));
                                if (v34 == NULL) {
                                    v4 = 0;
                                    v7 = local_7c;
                                    goto L_b21;
                                }
                                if (v34->f0x15_8 != 0) {
                                    v7 = local_7c;
                                    goto L_b21;
                                }
                                v4 = 0;
                                v7 = local_7c;
                                goto L_b21;
                            continue_141eb34fa:
                                v35 = (v30 - 1) & v30;
                                v30 = v35;
                            } while (v30 != 0);
                        }
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                        v24 = v25 + 1;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                }
                v4 = 0;
                v7 = local_7c;
            }
        }
    L_b21:
        v36 = a1->f0x13050_32;
        if (v36 == 0) {
            v37 = 0xffffffff;
            v38 = (void *)a1->f0x13058_64;
        } else {
            v39 = v36 - 1;
            v40 = (((uint32_t)v4 >> 1) ^ (v7 | (v4 << 32))) * 0xff51afd7ed558ccd;
            v38 = (void *)a1->f0x13058_64;
            v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
            v42 = (v41 >> 33) ^ v41;
            v43 = (uint8_t)v42 & 0x7f;
            v44 = v42 >> 7;
            for (;;) {
                v45 = v44 & v39;
                v46 = ((char *)(v38)) + (uint64_t)v45 * 208;
                v47 = *(uint128_t *)v46;
                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v48 != 0) {
                    v49 = ((char *)(v46)) + 16;
                    v50 = (uint16_t)v48;
                    do {
                        v51 = ctz32(v50);
                        v52 = ((char *)(v49)) + (uint64_t)v51 * 12;
                        if (*(uint32_u *)v52 == v7 && *(uint32_u *)(((char *)(v52)) + 4) == (uint32_t)v4) {
                            v37 = v51 | (v45 << 4);
                            goto break_b31;
                        }
                        v53 = (v50 - 1) & v50;
                        v50 = v53;
                    } while (v50 != 0);
                }
                if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) {
                    v37 = 0xffffffff;
                    break;
                }
                v44 = v45 + 1;
            }
        }
    break_b31:
        v54 = v37 != -1;
        v55 = *(uint32_u *)(v54 ? (v54 ? (uint64_t)(v37 >> 4) * 208 + (uint64_t)v38 + (uint64_t)(v37 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        if (v55 == -1) {
            v2 = *(uint32_u *)&g_147bc51c8;
        } else {
            v56 = (struct class_1463cf220 *)sub_140ee3110(a1, v55);
            v57 = v56->f0x44_32;
            if (v57 == 2 || v57 == 7 || (v57 & 0xfffffffb) == 3) {
                v2 = v55;
            } else {
                if ((uint8_t)sub_1429edfd0(v56->f0x28_32) != 0) {
                    if ((uint8_t)sub_140810c60(v56->f0x38_32, 8) == 0) {
                        v2 = v55;
                        goto L_b58;
                    }
                }
                v58 = (void *)a6;
                if (v58 == NULL) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
                    v59 = a1->f0x130f0_32;
                    if (v59 == 0) {
                        v60 = 0xffffffff;
                        v61 = (void *)a1->f0x130f8_64;
                    } else {
                        v62 = v1->f0x4_32;
                        v63 = v1->f0x0_32;
                        v64 = v59 - 1;
                        v65 = (int64_t)v62 << 32;
                        v66 = ((v65 >> 33) ^ (v65 + v63)) * 0xff51afd7ed558ccd;
                        v61 = (void *)a1->f0x130f8_64;
                        v67 = ((v66 >> 33) ^ v66) * 0xc4ceb9fe1a85ec53;
                        v68 = (v67 >> 33) ^ v67;
                        v69 = (uint8_t)v68 & 0x7f;
                        v70 = v68 >> 7;
                        for (;;) {
                            v71 = v70 & v64;
                            v72 = ((char *)(v61)) + (uint64_t)v71 * 656;
                            v73 = *(uint128_t *)v72;
                            v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v74 != 0) {
                                v75 = ((char *)(v72)) + 16;
                                v76 = (uint16_t)v74;
                                do {
                                    v77 = ctz32(v76);
                                    v78 = ((char *)(v75)) + (uint64_t)v77 * 40;
                                    if (*(uint32_u *)v78 == v63 && *(uint32_u *)(((char *)(v78)) + 4) == (uint32_t)v62) {
                                        v60 = v77 | (v71 << 4);
                                        goto break_b52;
                                    }
                                    v79 = (v76 - 1) & v76;
                                    v76 = v79;
                                } while (v76 != 0);
                            }
                            if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) {
                                v60 = 0xffffffff;
                                break;
                            }
                            v70 = v71 + 1;
                        }
                    }
                break_b52:
                    v80 = v60 != -1 ? (uint64_t)(v60 >> 4) * 656 + (uint64_t)v61 + (uint64_t)(v60 & 0xf) * 40 + 16 : 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                    if (v60 == -1) {
                        v2 = *(uint32_u *)&g_147bc51c8;
                        goto L_b58;
                    }
                    v58 = (void *)(v80 + 8);
                }
                if (a7 == 0) {
                    if (sub_1429eec20(a1, local_7c, a4, v58) == 0) {
                        ((struct class_1463cf220 *)(v56))->vf10(0);
                        v2 = v55;
                        goto L_b58;
                    }
                }
                sub_1429ee010(v56, v1->f0x4_32, a4);
                ((struct class_1463cf220 *)(v56))->vf10(2);
                v81 = local_7c;
                v82 = *(uint8_t *)(*(uint64_u *)v58 + 20);
                *(ptr_u *)local_78 = a1;
                *(uint32_u *)&local_78[8] = v55;
                *(uint32_u *)&local_78[12] = v81;
                *(uint32_u *)&local_78[16] = a4;
                *(uint32_u *)&local_78[20] = v1->f0x4_32;
                *(ptr_u *)local_60 = local_78;
                *(ptr_u *)&local_60[8] = (void *)sub_1429eee90;
                *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                ((__regs_t (*)(FD_ANYARGS))sub_141a51120)(local_60, 9, v82 ^ 1,   &v83);
                ((struct class_14639cab0 *)((struct class_14639cab0 *)v56))->vf43(((void *)(v83)));
                sub_14299d3e0(v56, 0);
                v2 = v55;
            }
        }
    }
L_b58:
    *(uint32_u *)a2 = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    return;
}
