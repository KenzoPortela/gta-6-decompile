#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141dde340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141dde340(struct s_141dde340_0 *a1, uint32_t a2, struct s_141dde340_2 *a3, struct s_141dde340_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t v1, v20, v21, v23, v24, v26, v46, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v70, v76;
    uint8_t v2, v28;
    struct s_141dde340_35 *v3;
    struct s_141dde340_34 *v4;
    struct s_141dde340_33 *v5;
    uint32_t v6, v8, v10, v11, v14, v16, v17, v18, v29, v30, v32, v33, v34, v35, v36, v39, v41, v42, v43,
        v44, v45, v47, v48, v49, v50, v51, v53, v54, v55, v57, v74, v75, v79, v80;
    void *v7, *v12, *v15, *v31, *v37, *v40, *v52, *v68, *v69, *v71, *v72, *v73, *v77, *v84;
    uint128_t v9, v13, v19, v22, v25, v38, v78;
    struct s_141dde340_32 *v27;
    v256_t v81, v82, v83;

    v1 = __undef64();
    v2 = a8;
    v3 = (struct s_141dde340_35 *)a6;
    v4 = (struct s_141dde340_34 *)a5;
    v5 = (struct s_141dde340_33 *)a7;
    v6 = a1->f0x8_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x10_64;
        v8 = v6 - 1;
        v9 = (uint8_t)a2 & 0x7f;
        v10 = a2 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = v7 + (uint64_t)v11 * 2064;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v14 != 0), 0)) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (v17 << 7)) == a2) {
                        if ((v17 | (v11 << 4)) == -1) goto break_b9;
                        return;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b9:
    v19 = *(uint128_u *)((void *)v5 + 16);
    v20 = v5->f0x0_64;
    v21 = v5->f0x8_64;
    if ((v4->f0x10_64 | v4->f0x0_64) != 0) {
        a1->f0x40_32 = a2;
        a1->f0x44_32 = 0;
        ((fn_t)v4->f0x18_64)(v4, (void *)a1 + 40);
    }
    v22 = *(uint128_u *)((void *)v3 + 16);
    v23 = v3->f0x0_64;
    v24 = v3->f0x8_64;
    if ((a4->f0x10_64 | a4->f0x0_64) == 0) {
        v25 = *(uint128_u *)((void *)a3 + 16);
        v1 = a3->f0x8_64;
        v26 = a3->f0x0_64;
        v27 = NULL;
    } else {
        v27 = (struct s_141dde340_32 *)((fn_t)a4->f0x18_64)(a4, v24);
        v27->f0x8_32 = a2;
        v25 = 0;
        v26 = 0;
    }
    v28 = (uint8_t)a2 & 0x7f;
    v29 = a2 >> 7;
    for (;;) {
        v30 = a1->f0x8_32;
        v31 = (void *)a1->f0x10_64;
        if (v30 == 0) {
            v32 = 0;
            v33 = 0;
        } else {
            v34 = v30 - 1;
            v35 = v29;
            for (;;) {
                v36 = v35 & v34;
                v37 = v31 + (uint64_t)v36 * 2064;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v38));
                if (v39 != 0) {
                    v40 = v37 + 16;
                    v41 = (uint16_t)v39;
                    do {
                        v42 = ctz32(v41);
                        if (*(uint32_u *)(v40 + (v42 << 7)) != a2) goto continue_141dde539;
                        v43 = v30 << 4;
                        v44 = v42 | (v36 << 4);
                        if (v44 == v43) {
                            return;
                        }
                        v45 = v43 - 1;
                        v46 = v44;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)((uint32_t)v46 >> 4) * 2064 + ((uint32_t)v46 & 0xf)))) {
                                return;
                            }
                            if (v45 != (uint32_t)v46) {
                                v46 = (uint32_t)(v46 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_141dde539:
                        v47 = (v41 - 1) & v41;
                        v41 = v47;
                    } while (v41 != 0);
                }
                v48 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                if (v48 != 0) break;
                v35 = v36 + 1;
            }
            v49 = a1->f0xc_32;
            if (__builtin_expect(!!(v49 != v30 * 1392 / 100), 1)) {
                v50 = ctz32(v48);
                v51 = (v36 << 4) | v50;
                *(uint8_t *)(v37 + v50) = v28;
                a1->f0xc_32 = a1->f0xc_32 + 1;
                v52 = (void *)a1->f0x10_64;
                v53 = a1->f0x8_32 << 4;
                if (v51 != v53) {
                    v54 = v51;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v54 >> 4) * 2064 + (v54 & 0xf)))) break;
                        v55 = v54 + 1;
                        if (v53 == v55) {
                            v54 = v53;
                            break;
                        }
                        v54 = v55;
                    }
                } else {
                    v54 = v51;
                }
                v56 = ((v54 & 0xf) << 7) + ((uint64_t)v52 + (uint64_t)(v54 >> 4) * 2064);
                *(uint32_u *)(v56 + 16) = a2;
                *(uint32_u *)(v56 + 24) = a2;
                *(uint64_u *)(v56 + 32) = v26;
                *(uint64_u *)(v56 + 40) = v1;
                *(uint128_u *)(v56 + 48) = v25;
                *(uint64_u *)(v56 + 64) = v23;
                *(uint64_u *)(v56 + 72) = v24;
                *(uint128_u *)(v56 + 80) = v22;
                *(uint64_u *)(v56 + 96) = v20;
                *(uint64_u *)(v56 + 104) = v21;
                *(uint128_u *)(v56 + 112) = v19;
                *(ptr_u *)(v56 + 128) = v27;
                *(uint8_t *)(v56 + 136) = v2;
                return;
            }
            v32 = v49;
            v33 = v30;
        }
        v57 = v32 << 1;
        v58 = mulhi_u64((uint64_t)(v57 < 17 ? 16 : v57) * 100 + 86, 0x2f149902f149903) - 1;
        v59 = (v58 >> 1) | v58;
        v60 = (v59 >> 2) | v59;
        v61 = (v60 >> 4) | v60;
        v62 = (v61 >> 8) | v61;
        v63 = ((v62 >> 16) | v62) + 1;
        v64 = (v63 >> 4) * 2064;
        v65 = sub_144d9c140(16, v64);
        a1->f0x10_64 = v65;
        a1->f0x8_32 = (uint32_t)(v63 >> 4);
        v66 = 0;
        do {
            *(uint64_u *)(v65 + v66) = 0x8080808080808080;
            *(uint64_u *)((void *)(v65 + v66) + 8) = 0x8080808080808080;
            v66 = v66 + 2064;
        } while (v64 != v66);
        if (__builtin_expect(!!(v33 != 0), 1)) {
            v67 = (uint64_t)v33 * 2064 + (uint64_t)v31;
            v68 = v31;
            do {
                v69 = v68 + 16;
                v70 = 0;
                do {
                    v71 = v68 + v70;
                    if (sub_overflow_s8(0, *(uint8_t *)v71)) goto continue_b34;
                    v72 = (void *)a1->f0x10_64;
                    v73 = v69 + (v70 << 7);
                    v74 = *(uint32_u *)v73;
                    v75 = a1->f0x8_32 - 1;
                    v76 = (v74 >> 7) & v75;
                    for (;;) {
                        v77 = v72 + v76 * 2064;
                        v78 = *(uint128_t *)v77;
                        v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                        if (v79 != 0) break;
                        v76 = ((uint32_t)v76 + 1) & v75;
                    }
                    v80 = ctz32(v79);
                    *(uint8_t *)(v77 + v80) = (uint8_t)v74 & 0x7f;
                    v81 = *(v256_u *)v73;
                    v82 = *(v256_u *)(v73 + 32);
                    v83 = *(v256_u *)(v73 + 64);
                    v84 = v77 + (v80 << 7);
                    *(v256_u *)(v84 + 112) = *(v256_u *)(v73 + 96);
                    *(v256_u *)(v84 + 80) = v83;
                    *(v256_u *)(v84 + 48) = v82;
                    *(v256_u *)(v84 + 16) = v81;
                    *(uint8_t *)v71 = 128;
                continue_b34:
                    v70 = v70 + 1;
                } while (v70 != 16);
                v68 = v68 + 2064;
            } while ((uint64_t)v68 != v67);
        }
        if (v31 != NULL) {
            sub_144d9c130(v31);
        }
    }
}
