#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407dad90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005aef0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/audio/audio_14060b4b0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/network/network_140867100.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1414a79d0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_1451fb510.h"
#include "americas/src/sub_story/game/scene/scene_14556cfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4d80.h"

int32_t sub_1407dad90(struct s_1407dad90_0 *a1, struct s_1407dad90_1 *a2, void *a3, struct s_1407dad90_3 *a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10)
{
    struct s_1407dad90_32 *rbp;
    uint32_t v1, v3, v4, v14, v27, v37, v52, v53, v67, v70, v75, v84;
    uint64_t v2, v5, v13, v22, v23, v25, v28, v29, v30, v32, v33, v34, v36, v38, v40, v41, v42, v43, v45,
        v47, v48, v49, v54, v57, v77, v78, v79, v80, v83;
    uint8_t v6, v9, v10, v11, v51, v56, v60, v61, v64;
    struct s_1407dad90_32 *v7, *v21, *v24, *v26, *v55;
    void *v8, *v58, *v59, *v62, *v65, *v66, *v68, *v71, *v72, *v73, *v74, *v82, *v85;
    struct s_1407dad90_33 *v12;
    float v15, v17, v18;
    int8_t v16, v19, v20;
    struct s_1407dad90_35 *v31, *v39, *v44;
    struct s_1407dad90_37 *v35;
    struct s_1407dad90_41 *v46;
    struct s_1407dad90_38 *v50;
    bool v63, v69;
    int64_t v76;
    struct s_1407dad90_40 *v81;
    uint8_t local_ad;
    uint8_t local_ac[4];
    uint64_t local_a8;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint64_t local_68;
    uint8_t local_60[32];

    a4->f0x0_32 = 0xffffffff;
    a4->f0x9_8 = a4->f0x9_8 & 0xfc;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)a3;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = a9;
            if ((~v3 & 0x3fffff) != 0) {
                v4 = v3;
                v5 = 0;
            } else {
                sub_142b9ff20(local_88, v2);
                v4 = *(uint32_u *)local_88;
                v5 = (uint64_t)local_88;
            }
            local_9c = v4;
            v6 = a5;
            v7 = (struct s_1407dad90_32 *)((v5 & 0xffffffffffffff00) | v6);
            v8 = (void *)sub_144db7870(a1->f0x8_64);
            v9 = a2->f0x1a_8;
            if (v9 == 1) {
                v10 = 1;
                v11 = *(uint8_t *)(v8 + *(uint8_t *)&g_14ab7f600 + 192);
                if (v11 != 255) {
                    v12 = *(ptr_u *)(v8 + ((uint64_t)v11 << 3) + 16);
                    if (v12 != NULL && v12->f0x71_8 == 1) {
                        v13 = sub_1401ad260(v12, 0);
                        v10 = a2->f0x1a_8;
                        goto L_b9;
                    }
                }
                *(uint32_u *)local_ac = 0;
                v14 = 0;
                goto L_b15;
            }
            v10 = v9;
            v13 = (uint64_t)v8;
        L_b9:
            v14 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v10 == 3);
            *(uint32_u *)local_ac = (v13 & 0xffffffffffffff00) | (uint8_t)(v10 == 2);
            if (v10 == 2) {
                v15 = *(float_u *)(g_1465c3624 + ((int64_t)(int32_t)a1->f0xd4_32 << 2));
                v16 = a2->f0x1b_8;
                if (v16 < 0) {
                    v17 = 1.0f / f32_fma((float)-(int32_t)v16, 0.0078125f, 1.0f);
                } else {
                    v17 = f32_fma((float)(int32_t)v16, 0.0078125f, 1.0f);
                }
                v18 = a2->f0x2b4_f32 / v15;
                a1->f0x1b0_f32 = f32_max_x86(a1->f0x1b0_f32, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < 0.5f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v18)), 0, 32))) * v17);
                v19 = a1->f0x1c6_8;
                v20 = a2->f0x1b_8;
                a1->f0x1c6_8 = v19 > v20 ? (uint32_t)(uint8_t)v19 : (uint32_t)(uint8_t)v20;
            }
        L_b15:
            *(uint64_u *)local_98 = 0;
            local_a8 = (uint64_t)a2;
            local_ad = v10;
            *(ptr_u *)&local_88[24] = v8;
            *(uint32_u *)&local_98[12] = v14;
            if (v6 != 0) {
                v21 = NULL;
            } else if (a1->f0x64_32 == 0) {
                v21 = NULL;
            } else if ((uint8_t)v14 == 0) {
                v22 = 0;
                v21 = NULL;
                v23 = 0;
                do {
                    rbp = (struct s_1407dad90_32 *)a1->f0x68_64;
                    v24 = (void *)rbp + v22;
                    if (v24->f0x18_64 != *(uint64_u *)a3) goto continue_b59;
                    if (v21 == NULL) {
                        if ((uint8_t)sub_1414a79d0(a1, v24, a8) != 0) {
                            a4->f0x9_8 = (a4->f0x9_8 & 0xfe) | (v24->f0x28_8 & 1);
                            v24->f0x28_8 = v24->f0x28_8 | 1;
                            *(ptr_u *)local_98 = v24;
                            a4->f0x9_8 = a4->f0x9_8 | 2;
                            v21 = v24;
                            v7 = v24;
                            goto continue_b59;
                        }
                    }
                    sub_140867100(a1, v24, 1);
                    v7 = v24;
                continue_b59:
                    v23 = v23 + 1;
                    v22 = v22 + 56;
                } while (v23 < a1->f0x64_32);
            } else {
                v7 = NULL;
                v21 = NULL;
                v25 = 0;
                do {
                    v26 = (void *)v7 + a1->f0x68_64;
                    if (v26->f0x18_64 == *(uint64_u *)a3) {
                        if (v21 == NULL) {
                            if ((uint8_t)sub_1414a79d0(a1, v26, a8) != 0) {
                                a4->f0x9_8 = (a4->f0x9_8 & 0xfe) | (v26->f0x28_8 & 1);
                                v26->f0x28_8 = v26->f0x28_8 | 1;
                                a4->f0x0_32 = *(uint32_u *)((void *)v26 + 32);
                                if ((v26->f0x28_8 & 0x10) == 0) {
                                    v27 = a4->f0x4_32;
                                    if (v27 != *(uint32_u *)&v26->f0x30_64) {
                                        sub_1403aa150(v27);
                                        if ((v26->f0x28_8 & 0x10) != 0) {
                                            v28 = 0xffffffff;
                                            v29 = (__clobbered_r9 & 0xffffffffffffff00) | 255;
                                        } else {
                                            v28 = v26->f0x30_64;
                                            v29 = v28 >> 32;
                                        }
                                        v30 = v26->f0x18_64;
                                        v31 = *(ptr_u *)(*(uint64_u *)a1->f0x8_64 + 32);
                                        if (v31 == NULL) {
                                            v32 = 0;
                                        } else {
                                            v32 = v31->f0x60_64;
                                        }
                                        sub_140867390(v32, v30, v28, v29);
                                        v33 = a4->f0x8_8;
                                        v34 = a4->f0x4_32;
                                        v26->f0x28_8 = v26->f0x28_8 & 0xef;
                                        v26->f0x30_64 = (v33 << 32) | v34;
                                    }
                                }
                                *(ptr_u *)local_98 = v26;
                                a4->f0x9_8 = a4->f0x9_8 | 2;
                                v21 = v26;
                                goto continue_b28;
                            }
                        }
                        sub_140867100(a1, v26, 1);
                    }
                continue_b28:
                    v25 = v25 + 1;
                    v7 = (void *)v7 + 56;
                } while (v25 < a1->f0x64_32);
                rbp = v21;
            }
            if (*(uint8_t *)local_ac == 0) {
                if (v21 != NULL) {
                    v1 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                    goto L_b108;
                }
                if (*(uint8_t *)&local_98[12] == 0) goto L_b64;
                v35 = *(ptr_u *)(*(uint64_u *)&local_88[24] + 128);
                if (v35 == NULL) {
                    v36 = 0;
                } else {
                    v36 = v35->f0x40_64;
                }
                v37 = (uint32_t)sub_14060b4b0(local_a8, v36);
                a4->f0x0_32 = v37;
                if (v37 != -1) {
                    sub_1403aa150(a4->f0x4_32);
                    goto L_b64;
                }
            } else {
                v38 = *(uint64_u *)a3;
                v39 = *(ptr_u *)(*(uint64_u *)a1->f0x8_64 + 32);
                if (v39 == NULL) {
                    v40 = 0;
                } else {
                    v40 = v39->f0x60_64;
                }
                if ((uint8_t)sub_142b9ffa0(local_a8, v40, v38, (void *)a4 + 4, (void *)a4 + 8) != 0) {
                    if (v21 == NULL) goto L_b64;
                    v1 = ((uint64_t)&a4->f0x8_8 & 0xffffffffffffff00) | 1;
                    if ((v21->f0x28_8 & 0x10) != 0) goto L_b108;
                    v41 = v21->f0x30_64;
                    if (a4->f0x4_32 == (uint32_t)v41) goto L_b108;
                    v42 = v21->f0x18_64;
                    v43 = v41 >> 32;
                    v44 = *(ptr_u *)(*(uint64_u *)a1->f0x8_64 + 32);
                    if (v44 == NULL) {
                        v45 = 0;
                    } else {
                        v45 = v44->f0x60_64;
                    }
                    sub_140867390(v45, v42, v41, v43);
                    *(ptr_u *)local_60 = local_88;
                    *(ptr_u *)&local_60[8] = (void *)sub_142ba0110;
                    *(ptr_u *)local_88 = local_98;
                    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_88[8] = a4;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    sub_14005aef0(a1->f0x8_64, 255, local_60);
                    v46 = *(ptr_u *)local_98;
                    v47 = a4->f0x8_8;
                    v48 = a4->f0x4_32;
                    v46->f0x28_8 = v46->f0x28_8 & 0xef;
                    v46->f0x30_64 = (v47 << 32) | v48;
                    goto L_b108;
                }
                a4->f0x8_8 = 255;
                if (v21 != NULL) {
                    v21->f0x28_8 = v21->f0x28_8 & 0xfe;
                    sub_140867120(a1, v21, 0);
                    v1 = 0;
                    goto L_b108;
                }
            }
            v1 = 0;
            goto L_b108;
        L_b64:
            v49 = a8;
            if (v49 == 0) {
                v50 = (struct s_1407dad90_38 *)local_a8;
                v49 = 0;
            } else {
                v50 = (struct s_1407dad90_38 *)local_a8;
                v51 = v50->f0x1a_8;
                if (v51 > 5) {
                    v49 = 0;
                } else if (!(((uint32_t)50 >> ((uint32_t)v51 & 0x1f)) & 1)) {
                    v49 = 0;
                }
            }
            v52 = a1->f0x64_32;
            if (v52 == a1->f0x60_32) {
                v53 = v52 >> 1;
                ((void (*)(FD_ANYARGS))sub_1451fb510)((void *)a1 + 96, (v52 > 1 ? v53 : 1) + v52, (uint8_t)v53);
                v54 = a1->f0x64_32;
            } else {
                v54 = v52;
            }
            v55 = (struct s_1407dad90_32 *)a1->f0x68_64;
            v56 = a10;
            a1->f0x64_32 = v54 + 1;
            v57 = (uint64_t)(uint32_t)v54 * 56 + (uint64_t)v55;
            if (v55 != NULL) {
                *(uint128_u *)(v57 + 8) = 0;
                *(uint64_u *)(v57 + 24) = 0;
                *(uint32_u *)(v57 + 36) = 0xfffffff;
                *(uint64_u *)(v57 + 48) = 0;
            }
            sub_142ba01a0(local_88, v50);
            v58 = (void *)(v57 + 20);
            *(uint32_u *)v58 = *(uint32_u *)local_88;
            *(uint32_u *)(v57 + 16) = a6;
            *(uint64_u *)(v57 + 24) = *(uint64_u *)a3;
            *(ptr_u *)v57 = v50;
            *(uint32_u *)(v57 + 32) = a4->f0x0_32;
            v59 = (void *)(v57 + 40);
            v60 = (v56 << 2) | (*(uint8_t *)v59 & 0xf0);
            v61 = v60 | 3;
            *(uint8_t *)v59 = v61;
            v62 = (void *)(v57 + 41);
            *(uint8_t *)v62 = v49 == 0;
            v63 = (local_ad & 0xfe) != 2;
            if (v63) {
                v64 = v60 | 0x13;
            } else {
                v64 = v61 & 0xe7;
                v49 = ((uint64_t)a4->f0x8_8 << 32) | a4->f0x4_32;
            }
            v65 = (void *)a7;
            *(uint8_t *)v59 = v64;
            v66 = (void *)(v57 + 48);
            *(uint64_u *)v66 = v49;
            v67 = local_9c;
            v68 = *(ptr_u *)v65;
            v69 = v68 == NULL;
            v70 = v67 & 0x3fffff;
            if (((v70 != 0x3fffff) & v69) != 1) {
                if (!v69) {
                    if (v70 != 0x3fffff) {
                        v71 = (void *)(v57 + 36);
                        sub_1451d0a60(local_88, v67, *(uint32_u *)&g_149251184);
                        sub_144fefc40(v71, *(uint32_u *)local_88, (__clobbered_r8 & 0xffffffffffff0000) | 16);
                        v68 = *(ptr_u *)a7;
                    }
                    v72 = (void *)(v57 + 8);
                    v73 = *(ptr_u *)v72;
                    if (v73 != v68) {
                        if (v68 != NULL) {
                            VCALL(v68, 1)(v68);
                            v73 = *(ptr_u *)v72;
                        }
                        if (v73 != NULL) {
                            VCALL(v73, 2)(v73);
                        }
                        *(ptr_u *)v72 = v68;
                    }
                }
            } else {
                v74 = (void *)(v57 + 36);
                sub_1451d0a60(local_88, v67, *(uint32_u *)&g_149251184);
                sub_144fefc40(v74, *(uint32_u *)local_88, (__clobbered_r8 & 0xffffffffffff0000) | 16);
            }
            v75 = *(uint32_u *)v58;
            if (v63 || v75 != 0x7d8f3db3) {
                v76 = v75;
            } else {
                *(uint32_u *)v58 = 0xcb1b5fde;
                v76 = 0xcb1b5fde;
            }
            v77 = sub_140867340(v76);
            if ((uint8_t)v77 == 254) {
                *(uint32_u *)v58 = 0x7d8f3db3;
                v77 = sub_140867340(0x7d8f3db3);
            }
            if (*(uint8_t *)v62 != 1) {
                v78 = (uint64_t)local_88;
            } else {
                v78 = (uint32_t)v77;
                v79 = (uint64_t)a1 + ((uint32_t)(int8_t)v77 >> 3) + 377;
                *(uint8_t *)v79 = *(uint8_t *)v79 | (1 << ((uint8_t)v77 & 7));
                v80 = (uint64_t)a1 + ((uint64_t)(uint8_t)sub_1408673c0(*(uint8_t *)(*(uint64_u *)v57 + 26), *(uint32_u *)v58) << 1) + 436;
                *(uint16_u *)v80 = *(uint16_u *)v80 + 1;
                v77 = v78;
            }
            v1 = (v78 & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)v59 & 0x10) != 0) {
                v81 = *(ptr_u *)v66;
                if (v81 != NULL) {
                    if ((uint8_t)(v81->f0x8_8 - 1) <= 1 && v81->f0x14_32 == 1) {
                        *(uint64_u *)v66 = *(uint64_u *)v81->f0x18_64;
                    }
                    v82 = (void *)a1 + ((uint32_t)sub_1455b4d80((uint8_t)v77) << 4) + 128;
                    if ((*(uint8_t *)v59 & 0x10) == 0) {
                        v83 = 0;
                    } else {
                        v83 = *(uint64_u *)v66;
                    }
                    local_68 = v83;
                    sub_14556cfa0(v82, local_88, &local_68);
                    if (*(uint8_t *)&local_88[16] == 1) {
                        v84 = *(uint32_u *)&local_88[12];
                        *(uint64_u *)((uint64_t)(v84 >> 4) * 144 + *(uint64_u *)local_88 + ((uint64_t)(v84 & 0xf) << 3) + 16) = v83;
                    }
                }
            }
        }
    }
L_b108:
    v85 = *(ptr_u *)a7;
    if (v85 != NULL) {
        VCALL(v85, 2)(v85);
    }
    return v1;
}
