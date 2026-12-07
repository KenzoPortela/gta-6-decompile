#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453be1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/physics/physics_140772170.h"
#include "americas/src/sub_story/game/physics/physics_1407721c0.h"
#include "americas/src/sub_story/game/scene/scene_14095e550.h"
#include "americas/src/sub_story/game/peds/peds_1420047e0.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"

int8_t sub_1453be1d0(struct s_1453be1d0_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v26, v27, v28, v29,
        v30, v31, v32, v34, v35, v36, v38, v39, v42, v43, v44, v45, v46, v47, v48, v50, v52, v53, v54,
        v55, v57, v58, v59, v61, v62, v65, v66, v67, v68, v69, v70, v71, v73, v75, v76, v78, v79, v81,
        v82, v83, v84, v85;
    void *v5, *v20, *v33, *v40, *v51, *v56, *v63;
    uint64_t v9, v18, v24, v49, v72, v80, v86;
    struct s_1453be1d0_32 *v10;
    struct s_1453be1d0_33 *v25;
    uint128_t v37, v41, v60, v64;
    struct s_1453be1d0_34 *v74, *v77;
    uint8_t local_6d;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a1->f0x13c8_8;
    v2 = v1;
    v3 = a1->f0x13c9_8;
    if ((v3 & a2) != 0) {
        a1->f0x13c9_8 = v3 & ~a2;
        v4 = a1->f0x1610_32;
        v5 = (void *)a1->f0x1620_64;
        v6 = v4 << 4;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
        if (v9 != (uint64_t)(v4 & 0xfffffff) * 272) {
            v10 = v5 + (v9 + 16);
            v11 = v6;
            v12 = v4;
            for (;;) {
                if (((uint32_t)a2 >> (v10->f0x4_32 & 0x1f)) & 1) {
                    if (v7 != v11) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                            v13 = v7 + 1;
                            if (v11 == v13) {
                                v7 = v11;
                                break;
                            }
                            v7 = v13;
                        }
                    }
                    sub_1407721c0((void *)a1 + 5648, v7);
                    v14 = a1->f0x1610_32;
                    v5 = (void *)a1->f0x1620_64;
                    v15 = v14 << 4;
                    if (v7 == v15) {
                        v12 = v14;
                        v11 = v7;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                v12 = v14;
                                v11 = v15;
                                break;
                            }
                            v16 = v7 + 1;
                            if (v15 == v16) {
                                v11 = v15;
                                v12 = v14;
                                v7 = v11;
                                break;
                            }
                            v7 = v16;
                        }
                    }
                } else if (v7 == v11) {
                    v11 = v7;
                } else {
                    for (;;) {
                        v17 = v7 + 1;
                        if (v17 >= v11) {
                            if (v17 == v11) break;
                            v7 = v17;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
                                v7 = v17;
                                goto L_b23;
                            }
                            v7 = v17;
                        }
                    }
                    v7 = v11;
                }
            L_b23:
                v18 = (uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272;
                v10 = v5 + v18 + 16;
                if (v18 == (uint64_t)(v12 & 0xfffffff) * 272) break;
            }
        }
    }
    if ((v1 & a2) == 0) {
        return (v2 & a2) != 0;
    }
    local_6d = v1;
    local_6c = a2;
    a1->f0x13c8_8 = a1->f0x13c8_8 & ~a2;
    a1->f0x13bc_8 = 1;
    v19 = a1->f0x13d0_32;
    v20 = (void *)a1->f0x13e0_64;
    v21 = v19 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
    if (v24 == (uint64_t)(v19 & 0xfffffff) * 272) {
        v2 = local_6d;
        a1->f0x13bc_8 = 0;
        return (v2 & a2) != 0;
    }
    local_60 = (uint64_t)&a1->f0x1610_32;
    local_68 = (uint64_t)&a1->f0x13d0_32;
    v25 = v20 + (v24 + 16);
    v26 = v21;
    v27 = v19;
    for (;;) {
        if (v25->f0xe_16 == 0) {
            if (v22 != v26) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                    v28 = v22 + 1;
                    if (v26 == v28) {
                        v22 = v26;
                        break;
                    }
                    v22 = v28;
                }
            }
            sub_1407721c0(local_68, v22);
            v29 = a1->f0x13d0_32;
            v20 = (void *)a1->f0x13e0_64;
            v30 = v29 << 4;
            if (v22 == v30) {
                v27 = v29;
                v2 = 0;
                v26 = v22;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                        v27 = v29;
                        v2 = 0;
                        v26 = v30;
                        break;
                    }
                    v31 = v22 + 1;
                    if (v30 == v31) {
                        v26 = v30;
                        v27 = v29;
                        v2 = 0;
                        v22 = v26;
                        break;
                    }
                    v22 = v31;
                }
            }
        } else if ((local_6c >> (v25->f0x4_32 & 0x1f)) & 1) {
            v32 = *(uint32_u *)&g_149aa4190;
            v33 = *(ptr_u *)&g_149aa41a0;
            if (v32 == 0) {
                v34 = v32 << 4;
            } else {
                v35 = v25->f0x0_32;
                v36 = v32 - 1;
                v37 = (uint8_t)v35 & 0x7f;
                v38 = v35 >> 7;
                for (;;) {
                    v39 = v38 & v36;
                    v40 = v33 + (uint64_t)v39 * 144;
                    v41 = *(uint128_t *)v40;
                    v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v42 != 0) {
                        v43 = (uint16_t)v42;
                        do {
                            v44 = ctz32(v43);
                            if (*(uint32_u *)(v40 + ((uint64_t)v44 << 3) + 16) != v35) goto continue_1453be4d7;
                            v45 = v44 | (v39 << 4);
                            if (v45 == -1) {
                                v34 = v32 << 4;
                                goto L_b44;
                            }
                            v46 = v32 << 4;
                            if (v45 == v46) {
                                v34 = v45;
                                goto L_b44;
                            }
                            v34 = v45;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v34 >> 4) * 144 + (v34 & 0xf)))) goto L_b44;
                                v47 = v34 + 1;
                                if (v46 == v47) {
                                    v34 = v46;
                                    goto L_b44;
                                }
                                v34 = v47;
                            }
                        continue_1453be4d7:
                            v48 = (v43 - 1) & v43;
                            v43 = v48;
                        } while (v43 != 0);
                    }
                    if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                    v38 = v39 + 1;
                }
                v34 = v32 << 4;
            }
        L_b44:
            v49 = (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3);
            if (v49 != (uint64_t)(v32 << 4) * 9) {
                v50 = *(uint32_u *)&g_14800b04c;
                if (v50 != 0) {
                    v51 = (void *)&g_14800b064;
                    v52 = *(uint8_t *)(v33 + (v49 + 16) + 4);
                    v53 = v50;
                    for (;;) {
                        if (v25->f0x0_32 != *(uint32_u *)(v51 - 4)) goto continue_b108;
                        if (((uint32_t)*(uint8_t *)v51 >> (v25->f0x4_32 & 0x1f)) & 1) {
                            sub_1431db590(a1->f0x13c0_64, v51 - 20);
                        }
                        v54 = v52 - 1;
                        if (v52 == 1) break;
                        v53 = *(uint32_u *)&g_14800b04c;
                        v52 = v54;
                    continue_b108:
                        if ((uint64_t)v51 + 4 == (uint64_t)v53 * 24 + (uint64_t)&g_14800b050) break;
                        v51 = v51 + 24;
                    }
                }
            }
            v55 = a1->f0x880_32;
            v56 = (void *)a1->f0x890_64;
            if (v55 == 0) {
                v57 = v55 << 4;
            } else {
                v58 = v25->f0x0_32;
                v59 = v55 - 1;
                v60 = (uint8_t)v58 & 0x7f;
                v61 = v58 >> 7;
                for (;;) {
                    v62 = v61 & v59;
                    v63 = v56 + (uint64_t)v62 * 144;
                    v64 = *(uint128_t *)v63;
                    v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v65 != 0) {
                        v66 = (uint16_t)v65;
                        do {
                            v67 = ctz32(v66);
                            if (*(uint32_u *)(v63 + ((uint64_t)v67 << 3) + 16) != v58) goto continue_1453be57e;
                            v68 = v67 | (v62 << 4);
                            if (v68 == -1) {
                                v57 = v55 << 4;
                                goto L_b53;
                            }
                            v69 = v55 << 4;
                            if (v68 == v69) {
                                v57 = v68;
                                goto L_b53;
                            }
                            v57 = v68;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v57 >> 4) * 144 + (v57 & 0xf)))) goto L_b53;
                                v70 = v57 + 1;
                                if (v69 == v70) {
                                    v57 = v69;
                                    goto L_b53;
                                }
                                v57 = v70;
                            }
                        continue_1453be57e:
                            v71 = (v66 - 1) & v66;
                            v66 = v71;
                        } while (v66 != 0);
                    }
                    if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) break;
                    v61 = v62 + 1;
                }
                v57 = v55 << 4;
            }
        L_b53:
            v72 = (uint64_t)(v57 >> 4) * 144 + ((uint64_t)(v57 & 0xf) << 3);
            if (v72 != (uint64_t)(v55 << 4) * 9) {
                v73 = a1->f0x4_32;
                if (v73 != 0) {
                    v74 = (struct s_1453be1d0_34 *)a1->f0x8_64;
                    v75 = *(uint8_t *)(v56 + (v72 + 16) + 4);
                    v76 = v73;
                    v77 = v74;
                    for (;;) {
                        if (v25->f0x0_32 != v74->f0x0_32) goto continue_b57;
                        if (((uint32_t)v74->f0x5_8 >> (v25->f0x4_32 & 0x1f)) & 1) {
                            *(uint32_u *)local_58 = v25->f0x8_32;
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140772170)(v74, v25->f0x0_32)   != 0) {
                                a1->f0x13ca_8 = 1;
                                v74->f0x4_8 = v74->f0x4_8 | 4;
                            }
                        }
                        v78 = v75 - 1;
                        if (v75 == 1) break;
                        v76 = a1->f0x4_32;
                        v77 = (struct s_1453be1d0_34 *)a1->f0x8_64;
                        v75 = v78;
                    continue_b57:
                        v74 = (void *)v74 + 24;
                        if ((uint64_t)v74 == (uint64_t)v77 + (uint64_t)v76 * 24) break;
                    }
                }
            }
            sub_14095e760(local_60, local_58, v25);
            if (*(uint8_t *)&local_58[16] == 1) {
                v79 = *(uint32_u *)&local_58[12];
                v80 = ((v79 & 0xf) << 4) + ((uint64_t)(v79 >> 4) * 272 + *(uint64_u *)local_58);
                *(uint64_u *)(v80 + 16) = v25->f0x0_64;
                *(uint64_u *)(v80 + 24) = v25->f0x8_64;
            }
            a1->f0x13c9_8 = a1->f0x13c9_8 | (uint8_t)((uint32_t)1 << (v25->f0x4_8 & 0x1f));
            if (v22 != v26) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                    v81 = v22 + 1;
                    if (v26 == v81) {
                        v22 = v26;
                        break;
                    }
                    v22 = v81;
                }
            }
            sub_1407721c0(local_68, v22);
            v82 = a1->f0x13d0_32;
            v20 = (void *)a1->f0x13e0_64;
            v83 = v82 << 4;
            if (v22 == v83) {
                v27 = v82;
                v2 = 0;
                v26 = v22;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                        v27 = v82;
                        v2 = 0;
                        v26 = v83;
                        break;
                    }
                    v84 = v22 + 1;
                    if (v83 == v84) {
                        v26 = v83;
                        v27 = v82;
                        v2 = 0;
                        v22 = v26;
                        break;
                    }
                    v22 = v84;
                }
            }
        } else if (v22 != v26) {
            for (;;) {
                v85 = v22 + 1;
                if (v85 >= v26) {
                    if (v85 == v26) break;
                    v22 = v85;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v85 >> 4) * 272 + (v85 & 0xf)))) {
                        v22 = v85;
                        goto L_b71;
                    }
                    v22 = v85;
                }
            }
            v22 = v26;
        } else {
            v26 = v22;
        }
    L_b71:
        v86 = (uint8_t)(v22 << 4) + (uint64_t)(v22 >> 4) * 272;
        v25 = v20 + v86 + 16;
        if (v86 == (uint64_t)(v27 & 0xfffffff) * 272) break;
    }
    v2 = local_6d;
    a1->f0x13bc_8 = 0;
    return (v2 & a2) != 0;
}
