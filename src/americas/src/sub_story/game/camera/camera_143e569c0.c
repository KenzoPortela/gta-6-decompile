#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e569c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c00.h"
#include "americas/src/sub_story/game/animation/animation_1423dc190.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/network/network_143e4fc40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/audio/audio_14515f6e0.h"

int32_t sub_143e569c0(int32_t a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v6, v7;
    struct s_143e569c0_32 *v5;

    v1 = *(uint32_u *)&g_1498d570c;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_1498d5710;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(v2 + (v3 << 3));
        v6 = v5->f0x28_64 >> 3;
        v7 = mulhi_u64(v6, 0x2492492492492493);
        if (v7 - (v7 << 3) + v6 == (uint64_t)a1) {
            sub_143e56a40(v5);
            v4 = *(uint32_u *)&g_1498d570c;
            v2 = *(ptr_u *)&g_1498d5710;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    return v4;
}

void sub_143e56a40(struct s_143e56a40_0 *a1)
{
    struct s_143e56a40_32 *v1;
    void *v2;
    struct s_143e56a40_33 *v3;
    uint8_t v4;
    struct s_143e56ad0_1 *v5;

    v1 = (struct s_143e56a40_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    if (v1->f0x138_8 != 25) {
        sub_143e56b30(v2, v1, 0);
    } else {
        v3 = (struct s_143e56a40_33 *)sub_144eaa5c0(a1->f0x9c_32);
        v4 = (*(uint32_u *)&g_14ab5cc14 != 0) & (v3 != NULL);
        if (v3 == NULL || (v3->f0x205a_8 & 0xa) != 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_143e56ad0_1 *)v3->f0x1fe8_64;
        }
        sub_143e56ad0(v1, v5, v4);
        if (v4 != 0) {
            return;
        }
    }
    a1->f0x95_8 = a1->f0x95_8 & 0xfd;
    return;
}

void sub_143e56ad0(struct s_143e56b30_1 *a1, struct s_143e56ad0_1 *a2, uint8_t a3)
{
    int32_t v1, v5;
    uint32_t v2, v3;
    void *v4;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = (void *)sub_145160cb0(v2, a2->f0x18_64, v3);
        if (v4 != NULL) {
            sub_143e56b30(v4, a1, a3);
            v2 = a2->f0x14_32;
        }
        v5 = v3 + 1;
        v3 = v5;
    } while ((int32_t)v3 < (int32_t)v2);
    return;
}

void sub_143e56b30(void *a1, struct s_143e56b30_1 *a2, uint8_t a3)
{
    uint64_t v1, v4, v8, v10, v11, v12, v31, v32, v43, v44, v45, v46, v47, v50, v53, v54, v55, v56, v83,
        v84, v87, v88;
    struct s_143e56b30_35 *v2;
    uint16_t v3, v5, v7, v9, v49, v51;
    struct s_143e56b30_36 *v6;
    uint32_t v13, v14, v16, v18, v19, v22, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v57, v58, v60, v62, v63, v66, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v85, v89;
    uint8_t v15, v59;
    void *v17, *v20, *v23, *v61, *v64, *v67, *v86;
    uint128_t v21, v65;
    struct s_143e56b30_32 *v48;
    struct s_143e56b30_33 *v52;

    if (a3 == 0) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a1 + (v1 << 3) + 80);
            if (v2 == NULL) goto continue_b86;
            v3 = v2->f0x8_16;
            if (v3 == 0) goto continue_b86;
            v4 = 0;
            v5 = v3;
            do {
                v6 = *(ptr_u *)(v2->f0x0_64 + (v4 << 3));
                if (v6 == NULL) goto continue_b85;
                v7 = v6->f0x36_16;
                if (v7 == 0) goto continue_b85;
                v8 = 0;
                v9 = v7;
                do {
                    v10 = *(uint64_u *)(*(uint64_u *)(v6->f0x8_64 + (v8 << 3)) + 56);
                    if (v10 == 0) goto continue_b76;
                    v11 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                    v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
                    v13 = (v12 >> 33) ^ v12;
                    v14 = v13 >> 7;
                    v15 = (uint8_t)v13 & 0x7f;
                    for (;;) {
                        v16 = a2->f0x30_32;
                        if (v16 != 0) {
                            v17 = (void *)a2->f0x38_64;
                            v18 = v16 - 1;
                            v19 = v18 & v14;
                            for (;;) {
                                v20 = v17 + (uint64_t)v19 * 784;
                                v21 = *(uint128_t *)v20;
                                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v22 != 0) {
                                    v23 = v20 + 16;
                                    v24 = (uint16_t)v22;
                                    do {
                                        v25 = ctz32(v24);
                                        if (*(uint64_u *)(v23 + v25 * 48) != v10) goto continue_143e56f26;
                                        v26 = v16 << 4;
                                        v27 = v25 | (v19 << 4);
                                        if (v27 != v26) {
                                            v28 = v27;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v28 >> 4) * 784 + (v28 & 0xf)))) {
                                                    v29 = v28;
                                                    goto L_b71;
                                                }
                                                v30 = v28 + 1;
                                                v28 = v30;
                                            } while (v26 != v28);
                                            v29 = v26;
                                        } else {
                                            v29 = v26;
                                        }
                                    L_b71:
                                        v31 = v29 >> 4;
                                        v32 = v29 & 0xf;
                                        goto break_b72;
                                    continue_143e56f26:
                                        v33 = (v24 - 1) & v24;
                                        v24 = v33;
                                    } while (v24 != 0);
                                }
                                v34 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                                if (v34 != 0) break;
                                v19 = (v19 + 1) & v18;
                            }
                            v35 = a2->f0x34_32;
                            if (v35 == v16 * 1392 / 100) {
                                v36 = v35;
                                goto continue_b63;
                            }
                            v37 = ctz32(v34);
                            *(uint8_t *)(v20 + v37) = v15;
                            a2->f0x34_32 = a2->f0x34_32 + 1;
                            v38 = (v19 << 4) | v37;
                            v17 = (void *)a2->f0x38_64;
                            v39 = a2->f0x30_32 << 4;
                            if (v38 != v39) {
                                v40 = v38;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v40 >> 4) * 784 + (v40 & 0xf)))) break;
                                    v41 = v40 + 1;
                                    if (v39 == v41) {
                                        v40 = v39;
                                        break;
                                    }
                                    v40 = v41;
                                }
                            } else {
                                v40 = v38;
                            }
                            v42 = v40 & 0xf;
                            v31 = v40 >> 4;
                            v43 = v42 * 48 + (v31 * 784 + (uint64_t)v17);
                            *(uint64_u *)(v43 + 16) = v10;
                            *(v256_u *)(v43 + 24) = v256(0, 0, 0, 0);
                            v32 = v42;
                            break;
                        }
                        v36 = 0;
                    continue_b63:
                        sub_14326d010((void *)a2 + 48, v36 << 1);
                    }
                break_b72:
                    v44 = ((uint32_t)(v32 * 3) << 4) + (v31 * 784 + (uint64_t)v17);
                    *(uint32_u *)(v44 + 28) = 0;
                    v45 = *(uint64_u *)(v44 + 32);
                    if (v45 != 0) {
                        sub_144d9c130(v45);
                    }
                    *(uint128_u *)(v44 + 24) = 0;
                    v46 = *(uint64_u *)(v44 + 48);
                    *(uint32_u *)(v44 + 44) = 0;
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                    }
                    *(uint128_u *)(v44 + 40) = 0;
                    *(uint64_u *)(v44 + 56) = 0;
                    v9 = v6->f0x36_16;
                continue_b76:
                    v8 = v8 + 1;
                } while (v8 < v9);
                v5 = v2->f0x8_16;
            continue_b85:
                v4 = v4 + 1;
            } while (v4 < v5);
        continue_b86:
            if (v1 == 3) {
                return;
            }
            v1 = v1 + 1;
        }
    }
    v47 = 0;
    do {
        v48 = *(ptr_u *)(a1 + (v47 << 3) + 80);
        if (v48 == NULL) goto continue_b41;
        v49 = v48->f0x8_16;
        if (v49 == 0) goto continue_b41;
        v50 = 0;
        v51 = v49;
        do {
            v52 = *(ptr_u *)(v48->f0x0_64 + (v50 << 3));
            if (v52 == NULL) goto continue_b40;
            if (v52->f0x36_16 == 0) goto continue_b40;
            v53 = 0;
            do {
                v54 = *(uint64_u *)(*(uint64_u *)(v52->f0x8_64 + (v53 << 3)) + 56);
                if (v54 == 0) goto continue_b38;
                v55 = ((v54 >> 33) ^ v54) * 0xff51afd7ed558ccd;
                v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
                v57 = (v56 >> 33) ^ v56;
                v58 = v57 >> 7;
                v59 = (uint8_t)v57 & 0x7f;
                for (;;) {
                    v60 = a2->f0x30_32;
                    if (v60 != 0) {
                        v61 = (void *)a2->f0x38_64;
                        v62 = v60 - 1;
                        v63 = v62 & v58;
                        for (;;) {
                            v64 = v61 + (uint64_t)v63 * 784;
                            v65 = *(uint128_t *)v64;
                            v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16((uint128_t)v59, (uint128_t)v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v66 != 0) {
                                v67 = v64 + 16;
                                v68 = (uint16_t)v66;
                                do {
                                    v69 = ctz32(v68);
                                    if (*(uint64_u *)(v67 + v69 * 48) != v54) goto continue_143e56c6e;
                                    v70 = v60 << 4;
                                    v71 = v69 | (v63 << 4);
                                    if (v71 == v70) {
                                        v72 = v70;
                                        goto break_b33;
                                    }
                                    v73 = v71;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v73 >> 4) * 784 + (v73 & 0xf)))) {
                                            v72 = v73;
                                            goto break_b33;
                                        }
                                        v74 = v73 + 1;
                                        v73 = v74;
                                    } while (v70 != v73);
                                    v72 = v70;
                                    goto break_b33;
                                continue_143e56c6e:
                                    v75 = (v68 - 1) & v68;
                                    v68 = v75;
                                } while (v68 != 0);
                            }
                            v76 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                            if (v76 != 0) break;
                            v63 = (v63 + 1) & v62;
                        }
                        v77 = a2->f0x34_32;
                        if (v77 == v60 * 1392 / 100) {
                            v78 = v77;
                            goto continue_b21;
                        }
                        v79 = ctz32(v76);
                        *(uint8_t *)(v64 + v79) = v59;
                        a2->f0x34_32 = a2->f0x34_32 + 1;
                        v80 = (v63 << 4) | v79;
                        v61 = (void *)a2->f0x38_64;
                        v81 = a2->f0x30_32 << 4;
                        if (v80 == v81) {
                            v72 = v80;
                        } else {
                            v72 = v80;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v72 >> 4) * 784 + (v72 & 0xf)))) break;
                                v82 = v72 + 1;
                                if (v81 == v82) {
                                    v72 = v81;
                                    break;
                                }
                                v72 = v82;
                            }
                        }
                        v83 = (v72 & 0xf) * 48 + ((uint64_t)(v72 >> 4) * 784 + (uint64_t)v61);
                        *(uint64_u *)(v83 + 16) = v54;
                        *(v256_u *)(v83 + 24) = v256(0, 0, 0, 0);
                        break;
                    }
                    v78 = 0;
                continue_b21:
                    sub_14326d010((void *)a2 + 48, v78 << 1);
                }
            break_b33:
                v84 = (v72 & 0xf) * 48 + ((uint64_t)(v72 >> 4) * 784 + (uint64_t)v61);
                v85 = *(uint32_u *)(v84 + 44);
                if (v85 == 0) goto continue_b38;
                v86 = *(ptr_u *)(v84 + 48);
                v87 = (uint64_t)v85 << 2;
                v88 = 0;
                do {
                    v89 = *(uint32_u *)(v86 + v88);
                    if ((~v89 & 0x3fffff) != 0) {
                        sub_144d9ed60(*(uint32_u *)&g_1498d5720, v89);
                    }
                    v88 = v88 + 4;
                } while (v87 != v88);
            continue_b38:
                v53 = v53 + 1;
            } while (v53 < v52->f0x36_16);
            v51 = v48->f0x8_16;
        continue_b40:
            v50 = v50 + 1;
        } while (v50 < v51);
    continue_b41:
        v47 = v47 + 1;
    } while (v47 != 4);
    return;
}
