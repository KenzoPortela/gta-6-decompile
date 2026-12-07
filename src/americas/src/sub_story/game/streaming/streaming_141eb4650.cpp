#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb4650.h"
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
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/script/script_1419fb9e0.h"
#include "americas/src/sub_story/game/network/network_141a51120.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/streaming/streaming_1429ee010.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

void sub_141eb4650(struct s_141eb4650_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141eb4650_33 *v1, *v2;
    uint32_t v3, v4, v8, v15, v17, v19, v23, v25, v26, v29, v31, v32, v34, v36, v37, v38, v40, v43, v45,
        v46, v49, v51, v52, v54, v56, v60, v61, v64, v65, v69, v71, v72, v75, v77, v78, v80, v84;
    uint64_t v5, v10, v20, v21, v22, v41, v42, v58, v66, v67, v68, v81, v82, v86, v87;
    struct s_141eb4650_35 *v6;
    uint16_t v7;
    struct s_141eb4650_36 *v9, *v11;
    int64_t v12;
    void *v13, *v18, *v27, *v30, *v33, *v39, *v47, *v50, *v53, *v59, *v62, *v73, *v76, *v79;
    struct s_141eb4650_37 *v14;
    int32_t v16, v63;
    uint128_t v24, v28, v44, v48, v70, v74;
    struct s_141eb4650_38 *v35;
    bool v55;
    struct class_1463cf220 *v57, *v83;
    uint8_t v85;
    uint32_t local_7c;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_141eb4650_33 *)a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    if (v1 != NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_141eb4650_33 *)sub_1417f8520();
        if (v2 == NULL) {
            v3 = *(uint32_u *)&g_147bc51c8;
            goto L_b59;
        }
    }
    if ((uint8_t)sub_1429eebb0(v2, a4) == 0) {
        v3 = *(uint32_u *)&g_147bc51c8;
    } else {
        local_7c = a3;
        v4 = v1->f0x4_32;
        sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
        if (v4 != 0) {
            v5 = v4;
        } else {
            v5 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
        }
        v6 = (struct s_141eb4650_35 *)sub_14546c500();
        sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
        v7 = v6->f0x13110_16;
        if (v7 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v5 = 0;
            v8 = 0;
        } else {
            v9 = (struct s_141eb4650_36 *)v6->f0x13108_64;
            v10 = v7;
            v11 = v9;
            v12 = v7;
            do {
                v10 = v10 >> 1;
                v13 = ((char *)((void *)v11)) + v10 * 112;
                if (*(int32_u *)v13 < (int32_t)v5) {
                    v10 = ~v10 + v12;
                    v11 = ((struct s_140307320_34 *)(((char *)(v13)) + 112));
                }
                v12 = v10;
            } while (v12 > 0);
            if ((uint64_t)v11 == (uint64_t)v9 + (uint64_t)v7 * 112) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                v5 = 0;
                v8 = 0;
            } else if (v11->f0x0_32 != (uint32_t)v5) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                v5 = 0;
                v8 = 0;
            } else {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                v14 = (struct s_141eb4650_37 *)sub_14546c500();
                sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
                v15 = v14->f0x130f0_32;
                if (v15 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                } else {
                    v16 = v11->f0xc_32;
                    v17 = v11->f0x8_32;
                    v18 = (void *)v14->f0x130f8_64;
                    v19 = v15 - 1;
                    v20 = (int64_t)v16 << 32;
                    v21 = ((v20 >> 33) ^ (v20 + v17)) * 0xff51afd7ed558ccd;
                    v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
                    v23 = (v22 >> 33) ^ v22;
                    v24 = (uint8_t)v23 & 0x7f;
                    v25 = v23 >> 7;
                    for (;;) {
                        v26 = v25 & v19;
                        v27 = ((char *)(v18)) + (uint64_t)v26 * 656;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v29 != 0) {
                            v30 = ((char *)(v27)) + 16;
                            v31 = (uint16_t)v29;
                            do {
                                v32 = ctz32(v31);
                                v33 = ((char *)(v30)) + (uint64_t)v32 * 40;
                                if (*(uint32_u *)v33 != v17 || *(uint32_u *)(((char *)(v33)) + 4) != (uint32_t)v16) goto continue_141eb4819;
                                v34 = (v26 << 4) | v32;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                                if (v34 == -1) {
                                    v5 = 0;
                                    v8 = local_7c;
                                    goto L_b22;
                                }
                                v35 = ((struct s_1401004e0_37 *)(*(ptr_u *)(((char *)(v18)) + (uint64_t)(v34 >> 4) * 656 + (uint64_t)(v32 & 0xf) * 40 + 24)));
                                if (v35 == NULL) {
                                    v5 = 0;
                                    v8 = local_7c;
                                    goto L_b22;
                                }
                                if (v35->f0x15_8 != 0) {
                                    v8 = local_7c;
                                    goto L_b22;
                                }
                                v5 = 0;
                                v8 = local_7c;
                                goto L_b22;
                            continue_141eb4819:
                                v36 = (v31 - 1) & v31;
                                v31 = v36;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                        v25 = v26 + 1;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                }
                v5 = 0;
                v8 = local_7c;
            }
        }
    L_b22:
        v37 = a1->f0x13050_32;
        if (v37 == 0) {
            v38 = 0xffffffff;
            v39 = (void *)a1->f0x13058_64;
        } else {
            v40 = v37 - 1;
            v41 = (((uint32_t)v5 >> 1) ^ (v8 | (v5 << 32))) * 0xff51afd7ed558ccd;
            v39 = (void *)a1->f0x13058_64;
            v42 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53;
            v43 = (v42 >> 33) ^ v42;
            v44 = (uint8_t)v43 & 0x7f;
            v45 = v43 >> 7;
            for (;;) {
                v46 = v45 & v40;
                v47 = ((char *)(v39)) + (uint64_t)v46 * 208;
                v48 = *(uint128_t *)v47;
                v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v49 != 0) {
                    v50 = ((char *)(v47)) + 16;
                    v51 = (uint16_t)v49;
                    do {
                        v52 = ctz32(v51);
                        v53 = ((char *)(v50)) + (uint64_t)v52 * 12;
                        if (*(uint32_u *)v53 == v8 && *(uint32_u *)(((char *)(v53)) + 4) == (uint32_t)v5) {
                            v38 = v52 | (v46 << 4);
                            goto break_b32;
                        }
                        v54 = (v51 - 1) & v51;
                        v51 = v54;
                    } while (v51 != 0);
                }
                if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) {
                    v38 = 0xffffffff;
                    break;
                }
                v45 = v46 + 1;
            }
        }
    break_b32:
        v55 = v38 != -1;
        v56 = *(uint32_u *)(v55 ? (v55 ? (uint64_t)(v38 >> 4) * 208 + (uint64_t)v39 + (uint64_t)(v38 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        if (v56 == -1) {
            v3 = *(uint32_u *)&g_147bc51c8;
        } else {
            v57 = (struct class_1463cf220 *)sub_140ee3110(a1, v56);
            if (v57 != NULL) {
                if ((uint8_t)sub_140810c60(v57->f0x38_32, 8) == 0) {
                    v58 = 13;
                    sub_14299d3e0(v57, v58);
                    v3 = v56;
                    goto L_b59;
                }
                if ((v57->f0x44_32 & 0xfffffffb) == 3) {
                    v3 = v56;
                    goto L_b59;
                }
            }
            v59 = (void *)a6;
            if (v59 == NULL) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
                v60 = a1->f0x130f0_32;
                if (v60 == 0) {
                    v61 = 0xffffffff;
                    v62 = (void *)a1->f0x130f8_64;
                } else {
                    v63 = v2->f0x4_32;
                    v64 = v2->f0x0_32;
                    v65 = v60 - 1;
                    v66 = (int64_t)v63 << 32;
                    v67 = ((v66 >> 33) ^ (v66 + v64)) * 0xff51afd7ed558ccd;
                    v62 = (void *)a1->f0x130f8_64;
                    v68 = ((v67 >> 33) ^ v67) * 0xc4ceb9fe1a85ec53;
                    v69 = (v68 >> 33) ^ v68;
                    v70 = (uint8_t)v69 & 0x7f;
                    v71 = v69 >> 7;
                    for (;;) {
                        v72 = v71 & v65;
                        v73 = ((char *)(v62)) + (uint64_t)v72 * 656;
                        v74 = *(uint128_t *)v73;
                        v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v75 != 0) {
                            v76 = ((char *)(v73)) + 16;
                            v77 = (uint16_t)v75;
                            do {
                                v78 = ctz32(v77);
                                v79 = ((char *)(v76)) + (uint64_t)v78 * 40;
                                if (*(uint32_u *)v79 == v64 && *(uint32_u *)(((char *)(v79)) + 4) == (uint32_t)v63) {
                                    v61 = v78 | (v72 << 4);
                                    goto break_b52;
                                }
                                v80 = (v77 - 1) & v77;
                                v77 = v80;
                            } while (v77 != 0);
                        }
                        if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) {
                            v61 = 0xffffffff;
                            break;
                        }
                        v71 = v72 + 1;
                    }
                }
            break_b52:
                v81 = v61 != -1 ? (uint64_t)(v61 >> 4) * 656 + (uint64_t)v62 + (uint64_t)(v61 & 0xf) * 40 + 16 : 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                if (v61 == -1) {
                    v3 = *(uint32_u *)&g_147bc51c8;
                    goto L_b59;
                }
                v59 = (void *)(v81 + 8);
            }
            v82 = a7;
            v83 = (struct class_1463cf220 *)sub_140ee3110(a1, v56);
            sub_1429ee010(v83, v2->f0x4_32, a4);
            if (v82 == 0) {
                if (sub_142a047a0(a1, local_7c, a4, v59) == 0) {
                    ((struct class_1463cf220 *)(v83))->vf10(0);
                    v3 = v56;
                    goto L_b59;
                }
            }
            ((struct class_1463cf220 *)(v83))->vf10(2);
            v84 = local_7c;
            v85 = *(uint8_t *)(*(uint64_u *)v59 + 20);
            *(ptr_u *)local_78 = a1;
            *(uint32_u *)&local_78[8] = v56;
            *(uint32_u *)&local_78[12] = v84;
            *(uint32_u *)&local_78[16] = v2->f0x4_32;
            *(uint32_u *)&local_78[20] = a4;
            *(ptr_u *)local_60 = local_78;
            *(ptr_u *)&local_60[8] = (void *)sub_142a0c520;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            ((__regs_t (*)(FD_ANYARGS))sub_141a51120)(local_60, 9, v85 ^ 1,   &v86);
            ((struct class_14639cab0 *)((struct class_14639cab0 *)v83))->vf43(((void *)(v86)));
            v87 = 0;
            sub_14299d3e0(v83, v87);
            v3 = v56;
        }
    }
L_b59:
    *(uint32_u *)a2 = v3;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    return;
}
