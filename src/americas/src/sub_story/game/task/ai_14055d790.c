#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14055d790.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145074090.h"
#include "americas/src/sub_story/game/task/ai_1452be010.h"
#include "americas/src/sub_story/game/peds/peds_1452e0f10.h"

void sub_14055d790(void *a1, struct s_14055d790_1 *a2, struct s_14055d790_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v9, v14, v17, v18, v19, v20, v35, v38;
    void *v2;
    uint64_t v3, v4, v6, v7, v8, v10, v25, v26, v28, v29, v31, v36;
    uint32_t v5, v11, v12, v13, v15, v16, v23, v30, v32, v33, v39, v40;
    struct s_14055d790_32 *v21;
    struct s_14055d790_33 *v22;
    bool v24, v34;
    int8_t v27, v37;
    uint8_t local_80[8];

    v1 = a5;
    v2 = (void *)a2->f0x8_64;
    v3 = a2->f0x4_32;
    sub_140505e30(v2, v2 + (v3 << 3), v3);
    ((void (*)(FD_ANYARGS))sub_1452e1130)(a1, a2,   &v4);
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        return;
    }
    v6 = a2->f0x8_64;
    v7 = (uint64_t)v5 << 3;
    v8 = 0;
    v9 = a4;
    v10 = (uint32_t)((v4 & 0xffffffffffffff00) | v1);
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    do {
        v21 = *(ptr_u *)(v6 + v8);
        if ((uint8_t)sub_144f9fed0(v21) == 0) goto continue_b66;
        v22 = (struct s_14055d790_33 *)sub_1452be270(v21);
        if (v22 == NULL) goto continue_b66;
        a2 = (struct s_14055d790_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
        if (v21->f0x84_32 == 1) {
            v23 = v21->f0x28_32;
            v24 = v23 == 3;
            if (!v24 && v23 != 5) {
                *(ptr_u *)local_80 = v22;
                a2 = (struct s_14055d790_1 *)(((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1));
                if ((uint8_t)sub_145074090(v21, 0) != 0) {
                    v22 = *(ptr_u *)local_80;
                    if (v22->f0xaf_8 == 0 && (v21->f0x8a_8 & 0x10) == 0) {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v21, 10))(v21)   == 0) goto L_b17;
                        v22 = *(ptr_u *)local_80;
                    }
                    v25 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    if (((uint8_t)v10 & 1) != 0) {
                        v26 = __clobbered_rcx;
                        goto L_b24;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 158))(v21, v15)   == 0) {
                        v26 = __clobbered_rcx;
                        v22 = *(ptr_u *)local_80;
                        goto L_b24;
                    }
                    v22 = *(ptr_u *)local_80;
                    if (((uint8_t)v13 & 1) != 0 && (int8_t)v21->f0xde_8 >= 0) {
                        v10 = (v10 & 0xffffffffffffff00) | 1;
                        v26 = __clobbered_rcx;
                        a2 = NULL;
                        goto L_b24;
                    }
                    if ((v17 & 1) != 0) {
                        v26 = __clobbered_rcx;
                        a2 = NULL;
                        goto L_b24;
                    }
                    if (((uint8_t)v12 & 1) != 0) {
                        v26 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        a2 = NULL;
                        v12 = v26;
                        goto L_b24;
                    }
                    if (v21->f0x78_32 != 1) {
                        v26 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        v12 = 0;
                        v17 = v26;
                        goto L_b24;
                    }
                    v27 = v21->f0xde_8;
                    v13 = v27 < 0 ? 1 : (uint32_t)(uint8_t)v13;
                    v10 = v27 > -1 ? 1 : (uint32_t)(uint8_t)v10;
                    v25 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                    v26 = 1;
                    v12 = 0;
                    goto L_b24;
                }
            L_b17:
                v22 = *(ptr_u *)local_80;
                if (((uint8_t)v13 & 1) == 0 || (int8_t)v21->f0xde_8 < 0) {
                    v10 = (v17 & 1) != 0 ? 1 : (uint32_t)(uint8_t)v10;
                    v25 = 0;
                    v26 = 1;
                    v12 = ((uint64_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 | (v17 ^ 1));
                } else {
                    v10 = (v10 & 0xffffffffffffff00) | 1;
                    v25 = 0;
                    v26 = __clobbered_rcx;
                    a2 = NULL;
                }
            L_b24:
                if (v23 == 6) {
                    v11 = (v26 & 0xffffffffffffff00) | 1;
                } else {
                    v28 = VCALL(v21, 126)(v21, v25);
                    v25 = (uint32_t)v25;
                    v10 = (uint32_t)v10;
                    v22 = *(ptr_u *)local_80;
                    if ((uint8_t)v28 != 0) {
                        v29 = (uint32_t)v28;
                        v11 = (v29 & 0xffffffffffffff00) | 1;
                    }
                }
                if (((uint8_t)(uint64_t)a2 & 1) != 0) {
                    if (v15 == 0) {
                        v15 = v21->f0x24_32;
                    }
                    v20 = v20 | (uint8_t)v25;
                }
            }
            if (v23 == 5 || v23 == 3) {
                *(uint32_u *)local_80 = v10;
                v30 = (v6 & 0xffffffffffffff00) | (uint8_t)a4;
                a2 = (struct s_14055d790_1 *)(uint64_t)(((uint8_t)v11 & 1) != 0 ? 0 : (uint32_t)(uint8_t)(uint64_t)a2);
                if ((uint8_t)sub_145074090(v21, 0) != 0) {
                    v31 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    if (v22->f0xaf_8 != 0 || (v21->f0x8a_8 & 0x10) != 0) {
                        v32 = v11;
                        v33 = v30;
                        goto L_b45;
                    }
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v21, 10))(v21, __noarg, 1)   != 0) {
                        v32 = v11;
                        v33 = v30;
                        goto L_b45;
                    }
                }
                if ((v14 & 1) == 0) {
                    v32 = (v18 & 1) != 0 ? 1 : (uint32_t)(uint8_t)v11;
                    v31 = 0;
                    v19 = v19 | (v18 ^ 1);
                    v33 = v30;
                } else {
                    if ((int8_t)v21->f0xde_8 < 0) {
                        v32 = (v18 & 1) != 0 ? 1 : (uint32_t)(uint8_t)v11;
                        v31 = 0;
                        v19 = v19 | (v18 ^ 1);
                    } else {
                        a2 = NULL;
                        v32 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        v31 = 0;
                    }
                    v33 = v30;
                }
            L_b45:
                if ((v24 & v20) == 1) {
                    v34 = (v21->f0xe3_8 & 2) != 0;
                    v32 = v34 ? 1 : (uint32_t)(uint8_t)v32;
                    a2 = (struct s_14055d790_1 *)(uint64_t)(v34 ? 0 : (uint32_t)(uint8_t)(uint64_t)a2);
                }
                v35 = *(uint32_u *)local_80;
                v9 = v33;
                if (((uint8_t)v32 & 1) != 0) {
                    v11 = v32;
                } else if ((uint8_t)v31 == 0) {
                    v11 = v32;
                } else {
                    v36 = VCALL(v21, 158)(v21, v16, v31);
                    if ((uint8_t)v36 == 0) {
                        v11 = v32;
                    } else if ((v14 & 1) == 0 || (int8_t)v21->f0xde_8 < 0) {
                        if ((v18 & 1) != 0) {
                            v11 = v32;
                            a2 = NULL;
                        } else if ((v19 & 1) == 0) {
                            if (v21->f0x78_32 != 1) {
                                v11 = v32;
                                v18 = 1;
                            } else {
                                v37 = v21->f0xde_8;
                                v11 = v37 > -1 ? 1 : (uint32_t)(uint8_t)v32;
                                v14 = v37 < 0 ? 1 : (uint32_t)v14;
                            }
                        } else {
                            v11 = v32;
                            a2 = NULL;
                        }
                    } else {
                        v11 = (v36 & 0xffffffffffffff00) | 1;
                        a2 = NULL;
                    }
                }
                v10 = ((uint8_t (*)(FD_ANYARGS))VCALL(v21, 126))(v21)   != 0 ? 1 : (uint32_t)v35;
                if (((uint8_t)(uint64_t)a2 & 1) != 0 && v16 == 0) {
                    v16 = v21->f0x24_32;
                }
            } else {
                v9 = a4;
            }
        }
        if (((uint8_t)(uint64_t)a2 & v9) != 1) {
            v38 = (uint8_t)(uint64_t)a2 | v9;
            a2 = (struct s_14055d790_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | v38);
            if ((v38 & 1) != 0) goto continue_b66;
            if (v1 != 0) {
                v39 = v21->f0x28_32;
                if (v39 == 4 || v39 == 1) {
                    sub_1401ae770(v21, 26);
                    goto continue_b66;
                }
            }
            sub_1401ae630(v21, 26);
        } else {
            v40 = a3->f0x4_32;
            if (v40 != a3->f0x0_32) {
                a3->f0x4_32 = v40 + 1;
                *(ptr_u *)((void *)a3 + ((uint64_t)v40 << 3) + 8) = v21;
            }
        }
    continue_b66:
        v8 = v8 + 8;
    } while (v7 != v8);
    return;
}
