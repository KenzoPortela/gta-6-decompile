#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442102c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_141453dc0.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_1442102c0(struct s_1442102c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v18, v20, v21, v22, v23, v24, v25, v27, v28, v31,
        v32, v35, v37, v38, v39, v42, v44, v45, v46, v47, v48, v49, v51, v52, v55, v56, v59, v61, v62,
        v63, v66, v68, v69, v70, v71, v72;
    void *v2, *v9, *v12, *v16, *v19, *v26, *v33, *v36, *v40, *v43, *v50, *v57, *v60, *v64, *v67;
    uint128_t v5, v6, v10, v17, v29, v30, v34, v41, v53, v54, v58, v65;

    v1 = a1->f0x948_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x950_64;
        v3 = v1 - 1;
        v4 = (uint32_t)a2 >> 7;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v4;
        for (;;) {
            v8 = v7 & v3;
            v9 = v2 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v6));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (uint64_t)v14 * 24) != a2) goto continue_144210339;
                    if ((v14 | (v8 << 4)) == -1) goto break_b17;
                    for (;;) {
                        v15 = v4 & v3;
                        v16 = v2 + (uint64_t)v15 * 400;
                        v17 = *(uint128_t *)v16;
                        v18 = movemask8x16(v_eq8x16(v17, v6));
                        if (v18 != 0) {
                            v19 = v16 + 16;
                            v20 = (uint16_t)v18;
                            do {
                                v21 = ctz32(v20);
                                if (*(uint64_u *)(v19 + (uint64_t)v21 * 24) != a2) goto continue_144210399;
                                v22 = v21 | (v15 << 4);
                                if (v22 == -1) goto break_b17;
                                sub_1442105f0((void *)a1 + 2376, v22);
                                goto break_b17;
                            continue_144210399:
                                v23 = (v20 - 1) & v20;
                                v20 = v23;
                            } while (v20 != 0);
                        }
                        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) goto break_b17;
                        v4 = v15 + 1;
                    }
                continue_144210339:
                    v24 = (v13 - 1) & v13;
                    v13 = v24;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b17:
    v25 = a1->f0x958_32;
    if (v25 != 0) {
        v26 = (void *)a1->f0x960_64;
        v27 = v25 - 1;
        v28 = (uint32_t)a2 >> 7;
        v29 = (uint8_t)a2 & 0x7f;
        v30 = v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v31 = v28;
        for (;;) {
            v32 = v31 & v27;
            v33 = v26 + (uint64_t)v32 * 400;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v30));
            if (v35 != 0) {
                v36 = v33 + 16;
                v37 = (uint16_t)v35;
                do {
                    v38 = ctz32(v37);
                    if (*(uint64_u *)(v36 + (uint64_t)v38 * 24) != a2) goto continue_144210447;
                    if ((v38 | (v32 << 4)) == -1) goto break_b34;
                    for (;;) {
                        v39 = v28 & v27;
                        v40 = v26 + (uint64_t)v39 * 400;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_eq8x16(v41, v30));
                        if (v42 != 0) {
                            v43 = v40 + 16;
                            v44 = (uint16_t)v42;
                            do {
                                v45 = ctz32(v44);
                                if (*(uint64_u *)(v43 + (uint64_t)v45 * 24) != a2) goto continue_1442104a7;
                                v46 = v45 | (v39 << 4);
                                if (v46 == -1) goto break_b34;
                                sub_1442105f0((void *)a1 + 2392, v46);
                                goto break_b34;
                            continue_1442104a7:
                                v47 = (v44 - 1) & v44;
                                v44 = v47;
                            } while (v44 != 0);
                        }
                        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) goto break_b34;
                        v28 = v39 + 1;
                    }
                continue_144210447:
                    v48 = (v37 - 1) & v37;
                    v37 = v48;
                } while (v37 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
            v31 = v32 + 1;
        }
    }
break_b34:
    v49 = a1->f0x968_32;
    if (v49 == 0) {
        return;
    }
    v50 = (void *)a1->f0x970_64;
    v51 = v49 - 1;
    v52 = (uint32_t)a2 >> 7;
    v53 = (uint8_t)a2 & 0x7f;
    v54 = v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v55 = v52;
    for (;;) {
        v56 = v55 & v51;
        v57 = v50 + (uint64_t)v56 * 400;
        v58 = *(uint128_t *)v57;
        v59 = movemask8x16(v_eq8x16(v58, v54));
        if (v59 != 0) {
            v60 = v57 + 16;
            v61 = (uint16_t)v59;
            do {
                v62 = ctz32(v61);
                if (*(uint64_u *)(v60 + (uint64_t)v62 * 24) != a2) goto continue_144210551;
                if ((v62 | (v56 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v63 = v52 & v51;
                    v64 = v50 + (uint64_t)v63 * 400;
                    v65 = *(uint128_t *)v64;
                    v66 = movemask8x16(v_eq8x16(v65, v54));
                    if (v66 != 0) {
                        v67 = v64 + 16;
                        v68 = (uint16_t)v66;
                        do {
                            v69 = ctz32(v68);
                            if (*(uint64_u *)(v67 + (uint64_t)v69 * 24) != a2) goto continue_1442105a8;
                            v70 = v69 | (v63 << 4);
                            if (v70 == -1) {
                                return;
                            }
                            sub_1442105f0((void *)a1 + 2408, v70); return;
                        continue_1442105a8:
                            v71 = (v68 - 1) & v68;
                            v68 = v71;
                        } while (v68 != 0);
                    }
                    if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) {
                        return;
                    }
                    v52 = v63 + 1;
                }
            continue_144210551:
                v72 = (v61 - 1) & v61;
                v61 = v72;
            } while (v61 != 0);
        }
        if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
        v55 = v56 + 1;
    }
    return;
}

void sub_1442105f0(struct s_1442105f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v8, v9, v10, v11, v14, v23, v30, v31, v33, v34, v46, v47, v55, v69;
    uint64_t v3, v5, v13, v15, v16, v24, v25, v36, v38, v41, v48, v56, v57, v62, v63, v70, v71;
    void *v4, *v6, *v17, *v18, *v20, *v21, *v22, *v26, *v27, *v29, *v32, *v35, *v37, *v40, *v42, *v43,
        *v50, *v51, *v52, *v53, *v54, *v58, *v59, *v61, *v64, *v65, *v66, *v67, *v68, *v72, *v73;
    uint128_t v7, v45;
    struct s_1442105f0_32 *v12;
    struct s_1442105f0_33 *v19;
    struct s_1452e2b10_0 *v28;
    struct s_1450caf90_0 *v39;
    struct s_1452e2b10_0 *v44;
    uint8_t v49;
    struct s_1452e2b10_0 *v60;
    struct s_1452e2b10_0 *v74;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a1;
    v1 = a2 >> 4;
    *(uint32_u *)local_58 = a2 & 0xf;
    v2 = v1;
    for (;;) {
        v3 = v1;
        v4 = (void *)a1->f0x8_64;
        v5 = v3 * 400;
        v6 = v4 + v5;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0));
        v9 = v8 == 0 ? 16 : ctz32(v8);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v9 == 0) break;
            v10 = a1->f0x0_32;
            local_48 = v5;
            v11 = v10 - 1;
            v12 = v6 + 16;
            v13 = 0;
            while ((v14 = (v12->f0x0_32 >> 7) & v11, v2 - v14 + (v2 < v14 ? v10 : 0) > (v1 < v14 ? v10 : 0) + (v1 - v14))) {
                v13 = v13 + 1;
                if (__builtin_expect(!!(v9 == v13), 1)) {
                    v15 = v9;
                    goto L_b47;
                }
                v12 = (void *)v12 + 24;
            }
            v16 = *(uint32_u *)local_58;
            v17 = v4 + (uint64_t)v2 * 400;
            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v6 + v13);
            v18 = v17 + v16 * 24;
            v19 = v18 + 16;
            *(uint64_u *)v19 = v12->f0x0_64;
            if (__builtin_expect(!!((void *)v12 != v19), 0)) {
                v20 = v18 + 32;
                v21 = *(ptr_u *)v20;
                v22 = v18 + 28;
                v23 = *(uint32_u *)v22;
                if (v23 != 0) {
                    v24 = (uint64_t)v23 << 4;
                    v25 = 0;
                    do {
                        v26 = v21 + v25;
                        v27 = v26 + 8;
                        v28 = *(ptr_u *)v27;
                        if (v28 != NULL) {
                            sub_1452e2b10(v28, *(uint16_u *)v26);
                        }
                        *(uint64_u *)v27 = 0;
                        v25 = v25 + 16;
                    } while (v24 != v25);
                    v21 = *(ptr_u *)v20;
                }
                *(uint32_u *)v22 = 0;
                if (v21 != NULL) {
                    sub_144d9c130(v21);
                }
                *(uint64_u *)v20 = 0;
                v29 = v18 + 24;
                *(uint32_u *)v29 = 0;
                v30 = v12->f0xc_32;
                v31 = v12->f0x8_32;
                if (((v31 != 0) | (v30 == 0)) != 1) {
                    v32 = (void *)sub_144d9c140(8, (uint64_t)v30 << 4);
                    *(ptr_u *)v20 = v32;
                    if (v32 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v29 = v30;
                    v33 = v12->f0xc_32;
                    if (v33 == 0) {
                        v34 = 0;
                    } else {
                        v35 = (void *)v12->f0x10_64;
                        *(ptr_u *)local_58 = v19;
                        v36 = (uint64_t)v33 << 4;
                        v37 = v32 + 8;
                        v38 = 0;
                        do {
                            if ((uint64_t)v32 + v38 == 0) goto continue_b25;
                            v39 = *(ptr_u *)(v35 + v38 + 8);
                            v40 = v37 + v38;
                            *(ptr_u *)v40 = v39;
                            if (v39 != NULL) {
                                *(uint16_u *)(v40 - 8) = (uint16_t)sub_1450caf90(v39, v40);
                            }
                        continue_b25:
                            v38 = v38 + 16;
                        } while (v36 != v38);
                        v19 = *(ptr_u *)local_58;
                        v41 = 0;
                        do {
                            v42 = v35 + v41;
                            v43 = v42 + 8;
                            v44 = *(ptr_u *)v43;
                            if (v44 != NULL) {
                                sub_1452e2b10(v44, *(uint16_u *)v42);
                            }
                            *(uint64_u *)v43 = 0;
                            v41 = v41 + 16;
                        } while (v36 != v41);
                        v34 = v12->f0xc_32;
                        v32 = (void *)v19->f0x10_64;
                    }
                    v12->f0x8_32 = 0;
                    v19->f0x8_32 = v12->f0x8_32;
                    v19->f0xc_32 = v34;
                    v12->f0xc_32 = 0;
                    if (v32 != NULL) {
                        sub_144d9c130(v32);
                    }
                } else {
                    *(uint32_u *)v29 = v31;
                    *(uint32_u *)v22 = v30;
                    v12->f0xc_32 = 0;
                }
                v19->f0x10_64 = v12->f0x10_64;
                v19->f0x10_64 = 0;
                v12->f0x10_64 = 0;
                v12->f0x8_32 = 0;
            }
            v6 = (void *)(a1->f0x8_64 + v5);
            v45 = *(uint128_t *)v6;
            v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
            v15 = v46 == 0 ? 16 : ctz32(v46);
        } else {
            v15 = v9;
            v13 = *(uint32_u *)local_58;
        }
        v47 = v15 - 1;
        if (v47 != (uint32_t)v13) {
            *(uint32_u *)local_58 = v47;
            v48 = (uint32_t)v13;
            v49 = *(uint8_t *)(v6 + v47);
            local_48 = (uint64_t)v47 * 3;
            v50 = v6 + v48 * 24;
            *(uint8_t *)(v6 + v48) = v49;
            v51 = v6 + (uint64_t)v47 * 24;
            *(uint64_u *)(v50 + 16) = *(uint64_u *)(v51 + 16);
            v52 = v50 + 32;
            v53 = *(ptr_u *)v52;
            v54 = v50 + 28;
            v55 = *(uint32_u *)v54;
            if (__builtin_expect(!!(v55 != 0), 1)) {
                v56 = (uint64_t)v55 << 4;
                v57 = 0;
                do {
                    v58 = v53 + v57;
                    v59 = v58 + 8;
                    v60 = *(ptr_u *)v59;
                    if (v60 != NULL) {
                        sub_1452e2b10(v60, *(uint16_u *)v58);
                    }
                    *(uint64_u *)v59 = 0;
                    v57 = v57 + 16;
                } while (v56 != v57);
                v53 = *(ptr_u *)v52;
            }
            *(uint32_u *)v54 = 0;
            if (v53 != NULL) {
                sub_144d9c130(v53);
            }
            v61 = v50 + 24;
            *(uint64_u *)v52 = 0;
            *(uint32_u *)v61 = 0;
            sub_1432127c0(v61, v51 + 24);
            v2 = v3;
        } else {
            *(uint32_u *)local_58 = v13;
            v2 = v3;
        }
    L_b47:
        if ((uint32_t)v15 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v62 = (uint64_t)v2 * 400 + (uint64_t)v4;
    v63 = *(uint32_u *)local_58;
    *(uint8_t *)(v63 + v62) = 128;
    v64 = (void *)(v62 + v63 * 24);
    v65 = v64 + 24;
    v66 = v64 + 32;
    v67 = *(ptr_u *)v66;
    v68 = v64 + 28;
    v69 = *(uint32_u *)v68;
    if (__builtin_expect(!!(v69 != 0), 0)) {
        v70 = (uint64_t)v69 << 4;
        v71 = 0;
        do {
            v72 = v67 + v71;
            v73 = v72 + 8;
            v74 = *(ptr_u *)v73;
            if (v74 != NULL) {
                sub_1452e2b10(v74, *(uint16_u *)v72);
            }
            *(uint64_u *)v73 = 0;
            v71 = v71 + 16;
        } while (v70 != v71);
        v67 = *(ptr_u *)v66;
    }
    *(uint32_u *)v68 = 0;
    if (__builtin_expect(!!(v67 != NULL), 0)) {
        sub_144d9c130(v67);
    }
    *(uint32_u *)v65 = 0;
    *(uint64_u *)v66 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
