#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550a450.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1412d3fe0.h"
#include "americas/src/sub_story/game/peds/peds_1412d41b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"

uint64_t class_1461fdf30::vf2(uint64_t a2)
{
    struct class_1461fdf30 *self = this;
    uint64_t v1, v2, v3, v4, v6, v9, v10, v17, v18, v33, v34, v35, v40, v43, v51, v52, v53, v54, v56,
        v57, v62, v67, v68, v82, v84, v86, v89, v90;
    void *v5, *v11, *v13, *v23, *v26, *v41, *v42, *v44, *v50, *v58, *v63, *v64, *v70, *v74, *v88, *v95,
        *v96, *v99, *v105, *v110;
    uint8_t v7, v83, v93;
    uint32_t v8, v12, v14, v15, v16, v19, v21, v22, v25, v27, v28, v29, v30, v31, v32, v36, v37, v38,
        v39, v46, v47, v48, v49, v55, v60, v61, v65, v66, v69, v72, v73, v76, v77, v78, v79, v80, v81,
        v85, v91, v92, v94, v97, v98, v101, v102, v103, v104, v106, v107, v108, v109, v111, v112, v113;
    uint128_t v20, v24, v45, v59, v71, v75, v100;
    bool v87;
    uint32_t local_7c;
    uint64_t local_78;

    v1 = self->f0x28_64;
    v2 = 8;
    v3 = (uint64_t)&g_1461fe070;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + (v4 << 2));
        v6 = *(uint32_u *)v5;
        v2 = v1 <= v6 ? v4 : ~v4 + v2;
        v3 = v1 > v6 ? (uint64_t)v5 + 4 : v3;
    } while ((int64_t)v2 > 0);
    v7 = self->f0x30_8;
    v8 = *(uint32_u *)v3;
    v9 = a2 & 0xfffffffffffff000;
    v10 = ((uint32_t)v7 << 8) + (uint64_t)self + ((v3 + 0xfffffffeb9e01f90) << 3);
    v11 = (void *)(v10 + 112);
    v12 = *(uint32_u *)v11;
    if (v12 == 0) {
        v13 = *(ptr_u *)(v10 + 120);
        v14 = v12 << 4;
        v15 = v14;
    } else {
        v13 = *(ptr_u *)(v10 + 120);
        v16 = v12 - 1;
        v17 = ((a2 >> 33) ^ v9) * 0xff51afd7ed558ccd;
        v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
        v19 = (v18 >> 33) ^ v18;
        v20 = (uint8_t)v19 & 0x7f;
        v21 = v19 >> 7;
        for (;;) {
            v22 = v21 & v16;
            v23 = ((char *)(v13)) + (uint64_t)v22 * 272;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v25 != 0) {
                v26 = ((char *)(v23)) + 16;
                v27 = (uint16_t)v25;
                do {
                    v28 = ctz32(v27);
                    if (*(uint64_u *)(((char *)(v26)) + (v28 << 4)) != v9) goto continue_14550a989;
                    v29 = v28 | (v22 << 4);
                    if (v29 == -1) {
                        v14 = v12 << 4;
                        v15 = v14;
                        goto L_b11;
                    }
                    v30 = v12 << 4;
                    if (v29 == v30) {
                        v15 = v29;
                        v14 = v29;
                        goto L_b11;
                    }
                    v15 = v29;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) {
                            v14 = v30;
                            goto L_b11;
                        }
                        v31 = v15 + 1;
                        if (v30 == v31) {
                            v14 = v30;
                            v15 = v14;
                            goto L_b11;
                        }
                        v15 = v31;
                    }
                continue_14550a989:
                    v32 = (v27 - 1) & v27;
                    v27 = v32;
                } while (v27 != 0);
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
            v21 = v22 + 1;
        }
        v14 = v12 << 4;
        v15 = v14;
    }
L_b11:
    v33 = *(uint64_u *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
    v34 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144da2350)(((uint32_t)a2 & 0xfff) / v8, __noarg)));
    v35 = v33 + ((uint64_t)((uint32_t)v34 >> 5) << 2) + 8;
    *(uint32_u *)v35 = *(uint32_u *)v35 & rol32(0xfffffffe, (uint8_t)v34 & 0x1f);
    if (*(uint32_u *)(v33 + 8) == 0) {
        self->f0x270_64 = self->f0x270_64 - 4096;
        sub_144f8eb60(v9, 4096, v7);
        while (v14 != v15) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) {
                v14 = v15;
                goto L_b30;
            }
            v36 = v15 + 1;
            v15 = v36;
        }
    L_b30:
        v37 = v14 >> 4;
        v38 = v37;
        v39 = v14 & 0xf;
        for (;;) {
            v40 = v37;
            v41 = (void *)(v10 + 120);
            v42 = *(ptr_u *)v41;
            v43 = v40 * 272;
            v44 = ((char *)(v42)) + v43;
            v45 = *(uint128_t *)v44;
            v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
            v47 = v46 == 0 ? 16 : ctz32(v46);
            if (v37 != v38) {
                if (v47 == 0) break;
                v48 = *(uint32_u *)v11;
                v49 = v48 - 1;
                local_7c = v49;
                v50 = ((char *)(v44)) + 16;
                v51 = 0;
                for (;;) {
                    v52 = *(uint64_u *)v50;
                    local_78 = (uint64_t)v50;
                    v53 = ((v52 >> 33) ^ v52) * 0xff51afd7ed558ccd;
                    v54 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53;
                    v55 = (((uint32_t)(v54 >> 33) ^ (uint32_t)v54) >> 7) & v49;
                    if ((v38 < v55 ? v48 : 0) + (v38 - v55) <= (v37 < v55 ? v48 : 0) + (v37 - v55)) break;
                    v51 = v51 + 1;
                    if (v47 == v51) {
                        v56 = v47;
                        goto L_b35;
                    }
                    v50 = ((char *)(v50)) + 16;
                }
                v57 = v39;
                v58 = ((char *)(v42)) + (uint64_t)v38 * 272;
                *(uint8_t *)(((char *)(v58)) + v57) = *(uint8_t *)(((char *)(v44)) + v51);
                *(uint128_u *)(((char *)(v58)) + (v57 << 4) + 16) = *(uint128_u *)v50;
                v44 = (void *)(*(uint64_u *)v41 + v43);
                v59 = *(uint128_t *)v44;
                v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                v56 = v60 != 0 ? ctz32(v60) : 16;
            } else {
                v56 = v47;
                v51 = v39;
            }
            v61 = v56 - 1;
            if (v61 == (uint32_t)v51) {
                v38 = v40;
                v39 = v51;
            } else {
                v62 = (uint32_t)v51;
                *(uint8_t *)(((char *)(v44)) + v62) = *(uint8_t *)(((char *)(v44)) + v61);
                *(uint128_u *)(((char *)(v44)) + (v62 << 4) + 16) = *(uint128_u *)(((char *)(v44)) + ((uint64_t)v61 << 4) + 16);
                v38 = v40;
                v39 = v61;
            }
        L_b35:
            if ((uint32_t)v56 != 16) {
                v42 = *(ptr_u *)v41;
                break;
            }
            v37 = (v37 + 1) & (*(uint32_u *)v11 - 1);
        }
        *(uint8_t *)(((char *)(v42)) + (uint64_t)v38 * 272 + v39) = 128;
        v63 = (void *)(v10 + 116);
        *(uint32_u *)v63 = *(uint32_u *)v63 - 1;
        v64 = (void *)(v10 + 128);
        v65 = *(uint32_u *)v64;
        if (v65 != 0) {
            v66 = v65 - 1;
            v67 = ((v33 >> 33) ^ v33) * 0xff51afd7ed558ccd;
            v68 = ((v67 >> 33) ^ v67) * 0xc4ceb9fe1a85ec53;
            v69 = (v68 >> 33) ^ v68;
            v70 = *(ptr_u *)(v10 + 136);
            v71 = (uint8_t)v69 & 0x7f;
            v72 = v69 >> 7;
            for (;;) {
                v73 = v72 & v66;
                v74 = ((char *)(v70)) + (uint64_t)v73 * 144;
                v75 = *(uint128_t *)v74;
                v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v76 != 0) {
                    v77 = (uint16_t)v76;
                    do {
                        v78 = ctz32(v77);
                        if (*(uint64_u *)(((char *)(v74)) + ((uint64_t)v78 << 3) + 16) != v33) goto continue_14550aa86;
                        v79 = v78 | (v73 << 4);
                        if (v79 == -1) goto break_b46;
                        sub_1412d3fe0(((struct s_140003fc0_0 *)(v64)), v79);
                        goto break_b46;
                    continue_14550aa86:
                        v80 = (v77 - 1) & v77;
                        v77 = v80;
                    } while (v77 != 0);
                }
                if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) break;
                v72 = v73 + 1;
            }
        }
    break_b46:
        if (v33 == 0) {
            self->f0x20_64 = a2;
            return a2;
        }
        v81 = (v33 - self->f0x38_64) / self->f0x40_32;
        v82 = self->f0x60_64 + (v81 >> 3);
        v83 = atomic_and8(v82, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v81 & 7)));
        v84 = self->f0x58_64;
        v85 = atomic_add32((uint64_t)&self->f0x48_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(self->f0x38_64 + self->f0x40_32 * v81) = v84;
            v86 = atomic_cas64((uint64_t)&self->f0x58_64, v84, ((v84 & 0xffffffff00000000) | v81) + 0x100000000);
            v87 = v84 == v86;
            if (v84 != v86) {
                v84 = v87 ? v84 : v86;
            } else {
                break;
            }
        }
        if (self->f0x50_64 != 0) {
            sub_140189080(((struct class_146628a10 *)(((char *)((void *)self)) + 56)), ((void *)(v33)));
        }
    } else {
        v88 = (void *)(v10 + 128);
        v89 = ((v33 >> 33) ^ v33) * 0xff51afd7ed558ccd;
        v90 = ((v89 >> 33) ^ v89) * 0xc4ceb9fe1a85ec53;
        v91 = (v90 >> 33) ^ v90;
        v92 = v91 >> 7;
        v93 = (uint8_t)v91 & 0x7f;
        for (;;) {
            v94 = *(uint32_u *)v88;
            if (v94 != 0) {
                v95 = (void *)(v10 + 136);
                v96 = *(ptr_u *)v95;
                v97 = v94 - 1;
                v98 = v97 & v92;
                for (;;) {
                    v99 = ((char *)(v96)) + (uint64_t)v98 * 144;
                    v100 = *(uint128_t *)v99;
                    v101 = movemask8x16(v_eq8x16(v100, v_shuffle8x16((uint128_t)v93, (uint128_t)v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v101 != 0) {
                        v102 = (uint16_t)v101;
                        for (;;) {
                            if (*(uint64_u *)(((char *)(v99)) + ((uint64_t)ctz32(v102) << 3) + 16) == v33) {
                                self->f0x20_64 = a2;
                                return a2;
                            }
                            v103 = (v102 - 1) & v102;
                            if (v103 == 0) break;
                            v102 = v103;
                        }
                    }
                    v104 = movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0));
                    if (v104 != 0) break;
                    v98 = (v98 + 1) & v97;
                }
                v105 = (void *)(v10 + 132);
                v106 = *(uint32_u *)v105;
                if (v106 == v94 * 1392 / 100) {
                    v107 = v106;
                    goto continue_b66;
                }
                v108 = ctz32(v104);
                *(uint8_t *)(((char *)(v99)) + v108) = v93;
                *(uint32_u *)v105 = *(uint32_u *)v105 + 1;
                v109 = (v98 << 4) | v108;
                v110 = *(ptr_u *)v95;
                v111 = *(uint32_u *)v88 << 4;
                if (v109 == v111) {
                    v112 = v109;
                } else {
                    v112 = v109;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v110)) + (uint64_t)(v112 >> 4) * 144 + (v112 & 0xf)))) break;
                        v113 = v112 + 1;
                        if (v111 == v113) {
                            v112 = v111;
                            break;
                        }
                        v112 = v113;
                    }
                }
                *(uint64_u *)(((char *)(v110)) + (uint64_t)(v112 >> 4) * 144 + ((uint64_t)(v112 & 0xf) << 3) + 16) = v33;
                break;
            }
            v107 = 0;
        continue_b66:
            sub_1412d41b0(((struct s_1400262f0_0 *)(v88)), v107 << 1);
        }
    }
    self->f0x20_64 = a2;
    return a2;
}
