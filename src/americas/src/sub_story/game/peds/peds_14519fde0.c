#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14519fde0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a10.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_14519fd90.h"

void sub_14519fde0(struct class_1464807a0 *a1, void *a2, uint64_t a3)
{
    struct s_14519fde0_32 *v1, *v7, *v14, *v21;
    uint32_t v2, v8, v15, v20, v22, v27, v29, v30, v34, v35, v36, v40, v42, v43, v46, v48, v49, v50, v52,
        v53, v58, v61, v62, v65, v66, v69, v71, v72, v73, v76, v78, v79, v80, v81, v83;
    void *v3, *v9, *v16, *v23, *v31, *v39, *v44, *v47, *v55, *v60, *v67, *v70, *v74, *v77;
    uint64_t v4, v5, v10, v11, v13, v17, v18, v24, v25, v32, v37, v38, v51, v54, v59;
    struct s_14519fde0_33 *v6;
    struct s_14519fde0_34 *v12;
    struct s_14519fde0_35 *v19;
    struct s_14519fde0_36 *v26;
    struct s_14519fde0_37 *v28;
    struct class_14647c950 *v33;
    uint128_t v41, v45, v63, v64, v68, v75;
    uint8_t v56;
    struct s_14519fde0_38 *v57;
    bool v82;
    uint8_t local_5d[29];

    *(ptr_u *)&local_5d[21] = a2;
    *(uint128_u *)a2 = 0;
    v1 = (struct s_14519fde0_32 *)a1->f0x8_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b61;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == NULL) goto continue_b60;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   == 0) goto continue_b60;
            v7 = (struct s_14519fde0_32 *)a1->f0x8_64;
            for (;;) {
                v8 = v7->f0xc_32;
                if (v8 == 0) goto continue_b11;
                v9 = (void *)v7->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                for (;;) {
                    v12 = *(ptr_u *)(v9 + v11);
                    if (v12 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0xa89cbb7d)   != 0) break;
                    }
                    v11 = v11 + 8;
                    if (v10 == v11) goto continue_b11;
                }
            L_b13:
                v13 = v6->f0x20_64;
                v14 = (struct s_14519fde0_32 *)a1->f0x8_64;
                *(uint64_u *)&local_5d[5] = a3;
                *(uint64_u *)&local_5d[13] = v13;
                for (;;) {
                    v15 = v14->f0xc_32;
                    if (v15 != 0) {
                        v16 = (void *)v14->f0x10_64;
                        v17 = (uint64_t)v15 << 3;
                        v18 = 0;
                        do {
                            v19 = *(ptr_u *)(v16 + v18);
                            if (v19 == NULL) goto continue_b18;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 0x645ca269)   != 0) {
                                v20 = v19->f0x20_32;
                                goto break_b22;
                            }
                        continue_b18:
                            v18 = v18 + 8;
                        } while (v17 != v18);
                    }
                    v14 = (struct s_14519fde0_32 *)v14->f0x28_64;
                    if (v14 == NULL) {
                        v20 = 0;
                        break;
                    }
                }
            break_b22:
                v21 = (struct s_14519fde0_32 *)a1->f0x8_64;
                *(uint32_u *)&local_5d[1] = v20;
                for (;;) {
                    v22 = v21->f0xc_32;
                    if (v22 != 0) {
                        v23 = (void *)v21->f0x10_64;
                        v24 = (uint64_t)v22 << 3;
                        v25 = 0;
                        do {
                            v26 = *(ptr_u *)(v23 + v25);
                            if (v26 == NULL) goto continue_b27;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 0))(v26, 0x40b0f13b)   != 0) {
                                v27 = v26->f0x20_32;
                                goto break_b31;
                            }
                        continue_b27:
                            v25 = v25 + 8;
                        } while (v24 != v25);
                    }
                    v21 = (struct s_14519fde0_32 *)v21->f0x28_64;
                    if (v21 == NULL) {
                        v27 = 0;
                        break;
                    }
                }
            break_b31:
                v28 = *(ptr_u *)&local_5d[5];
                v29 = *(uint32_u *)&local_5d[1];
                v30 = v28->f0x4_32;
                if (v30 == 0) {
                    return;
                }
                v31 = (void *)v28->f0x8_64;
                *(uint64_u *)&local_5d[5] = 0;
                v32 = ((uint64_t)v30 << 5) + (uint64_t)v31;
                do {
                    v33 = *(ptr_u *)(v31 + 16);
                    if (v33 == NULL) goto continue_b38;
                    v34 = (uint32_t)sub_14519fa20(a1->f0x10_64, v33);
                    if (!((*(uint32_u *)((void *)a1 + ((uint64_t)(v34 >> 5) << 2) + 72) >> (v34 & 0x1f)) & 1)) goto continue_b38;
                    if (a1->f0x68_32 == 2) {
                        v35 = a1->f0x70_32;
                        if (v35 == 0) {
                            v36 = 0xffffffff;
                            v37 = *(uint64_u *)&local_5d[5];
                            v29 = *(uint32_u *)&local_5d[1];
                            *(uint64_u *)&local_5d[5] = (v37 & 0xffffffffffffff00) | ((uint8_t)v37 | (v36 != -1));
                        } else {
                            v38 = v33->f0x8_64;
                            v39 = (void *)a1->f0x78_64;
                            v40 = v35 - 1;
                            v41 = (uint8_t)v38 & 0x7f;
                            v42 = (uint32_t)v38 >> 7;
                            for (;;) {
                                v43 = v42 & v40;
                                v44 = v39 + (uint64_t)v43 * 272;
                                v45 = *(uint128_t *)v44;
                                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v46 != 0) {
                                    v47 = v44 + 16;
                                    v48 = (uint16_t)v46;
                                    do {
                                        v49 = ctz32(v48);
                                        if (*(uint64_u *)(v47 + (v49 << 4)) != v38) goto continue_1451a0192;
                                        v50 = v49 | (v43 << 4);
                                        v51 = *(uint64_u *)&local_5d[5];
                                        v29 = *(uint32_u *)&local_5d[1];
                                        *(uint64_u *)&local_5d[5] = (v51 & 0xffffffffffffff00) | ((uint8_t)v51 | (v50 != -1));
                                        goto L_b36;
                                    continue_1451a0192:
                                        v52 = (v48 - 1) & v48;
                                        v48 = v52;
                                    } while (v48 != 0);
                                }
                                if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                                v42 = v43 + 1;
                            }
                            v53 = 0xffffffff;
                            v54 = *(uint64_u *)&local_5d[5];
                            v29 = *(uint32_u *)&local_5d[1];
                            *(uint64_u *)&local_5d[5] = (v54 & 0xffffffffffffff00) | ((uint8_t)v54 | (v53 != -1));
                        }
                    }
                L_b36:
                    if ((uint8_t)sub_14519fa60(v33, v6->f0x20_64, v29, v27) != 0) {
                        v55 = (void *)v33->vt->vf4(v33, *(uint64_u *)&local_5d[13]);
                        if (v55 == NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))v33->vt->vf9)(v33, *(uint64_u *)&local_5d[13])   == 0) {
                                v29 = *(uint32_u *)&local_5d[1];
                                goto continue_b38;
                            }
                        } else if (v12 != NULL) {
                            if ((uint8_t)sub_14519fd90(v12, v55) != 0) {
                                v29 = *(uint32_u *)&local_5d[1];
                                goto continue_b38;
                            }
                        }
                        v56 = *(uint64_u *)&local_5d[5];
                        *(uint8_t *)local_5d = 0;
                        if ((uint8_t)sub_1402d75e0(a1, v33, v56 & 1, local_5d) == 0) {
                            v57 = *(ptr_u *)&local_5d[21];
                            v57->f0x0_64 = (uint64_t)v33;
                            v57->f0x8_64 = (uint64_t)v55;
                            return;
                        }
                        v29 = *(uint32_u *)&local_5d[1];
                        if (*(uint8_t *)local_5d == 0) {
                            return;
                        }
                    } else {
                        if (a1->f0x68_32 != 3) goto continue_b38;
                        v58 = a1->f0x70_32;
                        if (v58 == 0) goto continue_b38;
                        v59 = v33->f0x8_64;
                        v60 = (void *)a1->f0x78_64;
                        v61 = v58 - 1;
                        v62 = (uint32_t)v59 >> 7;
                        v63 = (uint8_t)v59 & 0x7f;
                        v64 = v_shuffle8x16(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v65 = v62;
                        for (;;) {
                            v66 = v65 & v61;
                            v67 = v60 + (uint64_t)v66 * 272;
                            v68 = *(uint128_t *)v67;
                            v69 = movemask8x16(v_eq8x16(v68, v64));
                            if (v69 != 0) {
                                v70 = v67 + 16;
                                v71 = (uint16_t)v69;
                                do {
                                    v72 = ctz32(v71);
                                    if (*(uint64_u *)(v70 + (v72 << 4)) != v59) goto continue_1451a01b4;
                                    if ((v72 | (v66 << 4)) == -1) {
                                        v29 = *(uint32_u *)&local_5d[1];
                                        goto continue_b38;
                                    }
                                    for (;;) {
                                        v73 = v62 & v61;
                                        v74 = v60 + (uint64_t)v73 * 272;
                                        v75 = *(uint128_t *)v74;
                                        v76 = movemask8x16(v_eq8x16(v75, v64));
                                        if (v76 != 0) {
                                            v77 = v74 + 16;
                                            v78 = (uint16_t)v76;
                                            do {
                                                v79 = ctz32(v78);
                                                if (*(uint64_u *)(v77 + (v79 << 4)) == v59) {
                                                    v80 = v79 | (v73 << 4);
                                                    v29 = *(uint32_u *)&local_5d[1];
                                                    goto break_b78;
                                                }
                                                v81 = (v78 - 1) & v78;
                                                v78 = v81;
                                            } while (v78 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) {
                                            v80 = 0xffffffff;
                                            v29 = *(uint32_u *)&local_5d[1];
                                            break;
                                        }
                                        v62 = v73 + 1;
                                    }
                                break_b78:
                                    v82 = v80 == -1;
                                    *(uint8_t *)(v82 ? 0 : (v82 ? 0 : ((v80 & 0xf) << 4) + ((uint64_t)v60 + (uint64_t)(v80 >> 4) * 272) + 16) + 8) = 1;
                                    goto continue_b38;
                                continue_1451a01b4:
                                    v83 = (v71 - 1) & v71;
                                    v71 = v83;
                                } while (v71 != 0);
                            }
                            if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) break;
                            v65 = v66 + 1;
                        }
                        v29 = *(uint32_u *)&local_5d[1];
                    }
                continue_b38:
                    v31 = v31 + 32;
                } while ((uint64_t)v31 != v32);
                return;
            continue_b11:
                v7 = (struct s_14519fde0_32 *)v7->f0x28_64;
                if (v7 == NULL) {
                    v12 = NULL;
                    goto L_b13;
                }
            }
        continue_b60:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b61:
        v1 = (struct s_14519fde0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return;
}
