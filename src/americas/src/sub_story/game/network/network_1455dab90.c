#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455dab90.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140074fa0.h"

void sub_1455dab90(struct s_1455dab90_0 *a1, struct s_1455dab90_1 *a2)
{
    uint16_t v1, v3, v10, v12, v13, v20, v22, v23, v26, v28, v38, v43, v44, v52, v55, v64, v70, v77, v79,
        v81, v87, v88, v93;
    void *v2, *v4, *v8, *v17, *v19, *v21, *v25, *v29, *v34, *v35, *v37, *v39, *v40, *v42, *v45, *v46,
        *v47, *v50, *v51, *v58, *v63, *v65, *v66, *v68, *v71, *v72, *v73, *v78, *v84;
    int32_t v5, v6, v36, v56, v86;
    uint64_t v7, v11, v14, v16, v18, v24, v27, v31, v33, v53, v57, v62, v69, v80, v83, v89, v90, v91;
    int8_t v9, v41, v49, v61, v67, v76, v82;
    struct s_1455dab90_0 *v15, *v30, *v32;
    int8_t v48, v54, v74;
    uint32_t v59, v60, v75, v85;
    bool v92;
    uint16_t local_19a;
    uint8_t local_198[8];
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_178[312];

    v1 = a1->f0x2_16;
    if (__builtin_expect(!!(v1 == 0xffff), 1)) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = v1;
    v4 = (void *)a1 + 2;
    do {
        v5 = a2->f0x14_32;
        v6 = v3 * v5;
        v7 = a2->f0x8_64 + v6;
        v8 = (void *)(v7 + 39);
        v9 = *(uint8_t *)v8;
        if ((v9 & 1) == 0) {
            v10 = *(uint16_u *)(v7 + 32);
            local_190 = (uint64_t)a2;
            *(uint16_u *)v4 = v10;
            v11 = *(uint64_u *)v7;
            local_188 = (uint64_t)a1;
            v12 = a1->f0x0_16;
            v13 = v12;
            v14 = (uint64_t)local_178;
            v15 = a1;
            while (v13 != 0xffff) {
                v16 = v14 - 16;
                v17 = v2 + (uint64_t)v13 * 40;
                v18 = *(uint64_u *)v17;
                if (__builtin_expect(!!(v18 > v11), 1)) {
                    *(uint32_u *)(v14 - 8) = 0xffffffff;
                    v15 = v17 + 34;
                } else {
                    if (v18 >= v11) {
                        v19 = v17 + 36;
                        v20 = *(uint16_u *)v19;
                        if (v20 != 0xffff) {
                            *(uint32_u *)(v14 - 8) = 1;
                            v21 = v2 + (uint64_t)v20 * 40 + 34;
                            v22 = *(uint16_u *)v21;
                            if (v22 != 0xffff) {
                                v23 = v22;
                                v24 = v14;
                                for (;;) {
                                    *(uint32_u *)(v24 + 8) = 0xffffffff;
                                    v24 = v24 + 16;
                                    *(ptr_u *)v24 = v21;
                                    v25 = v2 + (uint64_t)v23 * 40 + 34;
                                    v26 = *(uint16_u *)v25;
                                    if (__builtin_expect(!!(v26 != 0xffff), 1)) {
                                        v23 = v26;
                                        v21 = v25;
                                    } else {
                                        break;
                                    }
                                }
                                v27 = *(uint16_u *)v21;
                                v19 = v21;
                                v28 = v27;
                                v15 = *(ptr_u *)v16;
                            } else {
                                v27 = v20;
                                v28 = v20;
                                v24 = v14;
                            }
                            v29 = v2 + v27 * 40;
                            v30 = v29 + 36;
                            *(uint16_u *)v19 = v30->f0x0_16;
                            *(uint32_u *)(v29 + 34) = *(uint32_u *)(v17 + 34);
                            *(uint8_t *)(v29 + 38) = *(uint8_t *)(v17 + 38);
                            *(ptr_u *)v14 = v30;
                            v15->f0x0_16 = v28;
                            v16 = v24;
                        } else {
                            v15->f0x0_16 = *(uint16_u *)(v17 + 34);
                        }
                        for (;;) {
                            if (v16 <= (uint64_t)&local_188) goto break_1455dace2;
                            v31 = v16 - 16;
                            v32 = *(ptr_u *)v31;
                            v33 = v32->f0x0_16;
                            v34 = v2 + v33 * 40;
                            v35 = v34 + 38;
                            v36 = *(int8_t *)v35 - *(uint32_u *)(v16 - 8);
                            *(uint8_t *)v35 = v36;
                            if (v36 == -2) {
                                v37 = v34 + 34;
                                v38 = *(uint16_u *)v37;
                                *(uint8_t *)local_198 = 254;
                                local_19a = v38;
                                v39 = v2 + (uint64_t)v38 * 40;
                                v40 = v39 + 38;
                                v41 = *(uint8_t *)v40;
                                if (__builtin_expect(!!(v41 == 1), 0)) {
                                    v42 = v39 + 36;
                                    v43 = *(uint16_u *)v42;
                                    *(ptr_u *)local_198 = v37;
                                    v44 = local_19a;
                                    v45 = v2 + (uint64_t)v43 * 40;
                                    v46 = v45 + 34;
                                    *(uint16_u *)v46 = v44;
                                    *(uint16_u *)v42 = *(uint16_u *)v46;
                                    v47 = v45 + 38;
                                    v48 = *(uint8_t *)v47;
                                    v49 = v48 < 1 ? 0 : (uint32_t)(uint8_t)v48;
                                    *(uint8_t *)v40 = -v49;
                                    v50 = *(ptr_u *)local_198;
                                    *(uint8_t *)v47 = ~v49 + v48;
                                    *(uint16_u *)v50 = v43;
                                    v33 = v32->f0x0_16;
                                    v51 = v2 + v33 * 40;
                                    v52 = *(uint16_u *)(v51 + 34);
                                    *(uint8_t *)local_198 = *(uint8_t *)(v51 + 38);
                                    local_19a = v52;
                                    v53 = v52;
                                    v54 = *(uint8_t *)(v2 + (uint64_t)v52 * 40 + 38);
                                    v55 = v33;
                                } else {
                                    v53 = v38;
                                    v54 = v41;
                                    v55 = v33;
                                }
                                v56 = v54;
                                v57 = (uint64_t)v2 + v53 * 40 + 36;
                                v58 = v2 + v33 * 40;
                                *(uint16_u *)(v58 + 34) = *(uint16_u *)v57;
                                *(uint16_u *)v57 = v55;
                                v59 = -v56;
                                v60 = (uint32_t)*(int8_t *)local_198 + (uint64_t)(uint32_t)(~(v59 >> 31) & v59) + 1;
                                *(uint8_t *)(v58 + 38) = v60;
                                v61 = v54 + (uint8_t)(~(v60 >> 31) & v60) + 1;
                                v62 = v53 * 5;
                            } else {
                                if (v36 != 2) {
                                    v61 = v36;
                                    goto L_b14;
                                }
                                v63 = v34 + 36;
                                v64 = *(uint16_u *)v63;
                                *(uint8_t *)local_198 = 2;
                                local_19a = v64;
                                v65 = v2 + (uint64_t)v64 * 40;
                                v66 = v65 + 38;
                                v67 = *(uint8_t *)v66;
                                if (v67 == 255) {
                                    v68 = v65 + 34;
                                    v69 = *(uint16_u *)v68;
                                    *(uint64_u *)local_198 = v69;
                                    v70 = local_19a;
                                    v71 = v2 + v69 * 40;
                                    v72 = v71 + 36;
                                    *(uint16_u *)v68 = *(uint16_u *)v72;
                                    *(uint16_u *)v72 = v70;
                                    v73 = v71 + 38;
                                    v74 = *(uint8_t *)v73;
                                    v75 = -(int32_t)v74;
                                    v76 = ~(v75 >> 31) & v75;
                                    *(uint8_t *)v66 = v76;
                                    v77 = *(uint64_u *)local_198;
                                    *(uint8_t *)v73 = v76 + v74 + 1;
                                    *(uint16_u *)v63 = v77;
                                    v33 = v32->f0x0_16;
                                    v78 = v2 + v33 * 40;
                                    v79 = *(uint16_u *)(v78 + 36);
                                    *(uint8_t *)local_198 = *(uint8_t *)(v78 + 38);
                                    local_19a = v79;
                                    v80 = v79;
                                    v81 = v33;
                                    v82 = *(uint8_t *)(v2 + (uint64_t)v79 * 40 + 38);
                                } else {
                                    v80 = v64;
                                    v81 = v33;
                                    v82 = v67;
                                }
                                v83 = (uint64_t)v2 + v80 * 40 + 34;
                                v84 = v2 + v33 * 40;
                                *(uint16_u *)(v84 + 36) = *(uint16_u *)v83;
                                *(uint16_u *)v83 = v81;
                                v85 = (int8_t)~(uint8_t)((int8_t)v82 < 1 ? 0 : (uint32_t)v82) + (int32_t)*(int8_t *)local_198;
                                *(uint8_t *)(v84 + 38) = v85;
                                v86 = (v85 >> 31) & v85;
                                v61 = (uint8_t)v86 + v82 - 1;
                                v62 = v80 * 5;
                            }
                            v87 = local_19a;
                            *(uint8_t *)(v2 + (v62 << 3) + 38) = v61;
                            v32->f0x0_16 = v87;
                        L_b14:
                            if (v61 != 0) goto break_1455dace2;
                            v16 = v31;
                        }
                    }
                    *(uint32_u *)(v14 - 8) = 1;
                    v15 = v17 + 36;
                }
                v88 = v15->f0x0_16;
                *(ptr_u *)v14 = v15;
                v13 = v88;
                v14 = v14 + 16;
            }
        break_1455dace2:
            a2 = (struct s_1455dab90_1 *)local_190;
            v89 = (uint64_t)(uint16_t)(v6 / v5) << 32;
            v90 = a2->f0x0_64;
            for (;;) {
                *(uint16_u *)v7 = (uint16_t)(v90 >> 32);
                v91 = atomic_cas64((uint64_t)a2, v90, (uint32_t)(v90 + 1) | (((v90 & 0xffff000000000000) | v89) + 0x1000000000000));
                v92 = v90 == v91;
                v90 = v92 ? v90 : v91;
                if (v92) break;
            }
        } else {
            *(uint8_t *)v8 = v9 & 0xfe;
            v4 = (void *)(v7 + 32);
        }
        v93 = *(uint16_u *)v4;
        v3 = v93;
    } while (v3 != 0xffff);
    return;
}
