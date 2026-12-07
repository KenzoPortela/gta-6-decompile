#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14211bfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1550.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14667fcc0::vf10(struct s_14211bfe0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v6, v7, v15, v19, v22, v28, v31, v32, v48, v62, v65, v72, v90, v91, v92, v93;
    struct s_14211bfe0_34 *v2;
    uint64_t v3, v8, v10, v11, v14, v16, v25, v49, v50, v51, v53, v59, v66, v67, v68, v69, v74, v76, v82,
        v85, v87, v88, v94, v95, v96;
    struct s_14211bfe0_32 *v5, *v47, *v64, *v71, *v86;
    void *v9, *v12, *v13, *v17, *v20, *v21, *v58, *v61, *v63, *v70, *v73, *v81, *v84, *v89;
    float v18, v46;
    uint128_t v23, v24, v26, v27, v35, v36, v40, v41, v44, v45;
    v256_t v29, v30, v33, v34, v37, v38, v39, v42, v43;
    int64_t v52, v54, v55, v56, v57, v60, v75, v77, v78, v79, v80, v83;
    uint64_t local_60;

    v1 = a5;
    v2 = (struct s_14211bfe0_34 *)a6;
    v3 = a3;
    v4 = v2->f0x4_32;
    if (v4 >= a3) {
        v5 = (struct s_14211bfe0_32 *)v2->f0x8_64;
    } else {
        if (v2->f0x0_32 >= a3) {
            v6 = v4;
            v5 = (struct s_14211bfe0_32 *)v2->f0x8_64;
        } else {
            v5 = (struct s_14211bfe0_32 *)sub_144d9c140(4, v3 << 3);
            v7 = v2->f0x4_32;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                memcpy(v5, ((void *)(v2->f0x8_64)), (uint64_t)v7 << 3);
            }
            v8 = v2->f0x8_64;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                sub_144d9c130(v8);
            }
            v2->f0x8_64 = (uint64_t)v5;
            v2->f0x0_32 = a3;
            v6 = v2->f0x4_32;
        }
        if (v6 == a3) {
            v2->f0x4_32 = a3;
            v9 = ((char *)((void *)v2)) + 8;
            goto L_b13;
        }
        v10 = v3 << 3;
        v11 = (uint64_t)v6 << 3;
        for (;;) {
            v12 = ((char *)((void *)v5)) + v11;
            if (v12 != NULL) {
                *(uint64_u *)v12 = 0x7f7fffffffffffff;
            }
            v11 = v11 + 8;
            if (v10 == v11) break;
        }
    }
    v2->f0x4_32 = a3;
    if (a3 == 0) {
        v9 = ((char *)((void *)v2)) + 8;
    } else {
        v9 = ((char *)((void *)v2)) + 8;
    L_b13:
        v13 = ((char *)((void *)v5)) + (v3 << 3);
        do {
            v5->f0x0_32 = 0xffffffff;
            v5->f0x4_32 = v1;
            v5 = ((struct s_14211bfe0_32 *)(((char *)((void *)v5)) + 8));
        } while (v5 != v13);
    }
    v14 = sub_140cb1640(*(uint16_u *)(a2->f0x28_64 + 120));
    v15 = this->f0xf8_32;
    if (v15 != 0) {
        v16 = 0;
        v17 = (void *)this->f0xf0_64;
        v18 = as_f32(v1);
        v19 = v15;
        do {
            if (__builtin_expect(!!((*(uint32_u *)(this->f0x98_64 + (v16 << 2)) & a4) == 0), 1)) {
                v17 = ((char *)(v17)) + ((uint64_t)this->f0x100_32 << 5);
            } else {
                v20 = (void *)this->f0xb8_64;
                v21 = (void *)a2->f0x20_64;
                v22 = this->f0x100_32;
                if (this->f0x104_8 == 0) {
                    if (v22 == 0) {
                        v23 = 0;
                        v24 = 0;
                    } else {
                        v25 = 0;
                        v26 = 0;
                        v27 = 0;
                        v28 = v22;
                        do {
                            v29 = v_fsub32x8(*(v256_t *)(((char *)(v21)) + v25), *(v256_u *)(((char *)(v17)) + v25));
                            v30 = v_fmuladd32x8(v_fmul32x8(v29, v29), *(v256_u *)(((char *)(v20)) + v25), concat256_128(v27, v26));
                            v25 = v25 + 32;
                            v26 = trunc128_256(v30);
                            v27 = extract128_256(v30, 128);
                            v28 = v28 - 1;
                        } while (v28 != 0);
                        v23 = trunc128_256(v30);
                        v24 = extract128_256(v30, 128);
                        v17 = ((char *)(v17)) + v25;
                    }
                } else if (v22 == 0) {
                    v23 = 0;
                    v24 = 0;
                } else {
                    v23 = 0;
                    v24 = 0;
                    v31 = 1;
                    v32 = v22;
                    do {
                        v33 = *(v256_t *)v17;
                        v34 = *(v256_t *)v21;
                        __unknown("unlifted vcvtph2ps",   trunc128_256(v33),   &v35,   &v36);
                        v37 = v_fsub32x8(v34, concat256_128(v35, v36));
                        v38 = v_fmuladd32x8(v_fmul32x8(v37, v37), *(v256_u *)v20, concat256_128(v24, v23));
                        if (__builtin_expect(!!(v31 >= (uint32_t)v14), 1)) {
                            v23 = trunc128_256(v38);
                            v24 = extract128_256(v38, 128);
                            v21 = ((char *)(v21)) + 32;
                            v20 = ((char *)(v20)) + 32;
                        } else {
                            v39 = *(v256_t *)(((char *)(v21)) + 32);
                            v21 = ((char *)(v21)) + 64;
                            __unknown("unlifted vcvtph2ps",   extract128_256(v33, 128),   &v40,   &v41);
                            v42 = v_fsub32x8(v39, concat256_128(v40, v41));
                            v43 = v_fmuladd32x8(v_fmul32x8(v42, v42), *(v256_u *)(((char *)(v20)) + 32), v38);
                            v23 = trunc128_256(v43);
                            v24 = extract128_256(v43, 128);
                            v20 = ((char *)(v20)) + 64;
                        }
                        v17 = ((char *)(v17)) + 32;
                        v31 = v31 + 2;
                        v32 = v32 - 1;
                    } while (v32 != 0);
                }
                v44 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
                if (!(v18 > v46)) goto continue_b25;
                v47 = (struct s_14211bfe0_32 *)v2->f0x8_64;
                v48 = v2->f0x4_32;
                if (__builtin_expect(!!(v48 > 1), 0)) {
                    v49 = (uint64_t)v48 << 3;
                    v50 = (uint64_t)v47 + v49 - 8;
                    v51 = *(uint64_u *)v50;
                    v52 = v49 - 8;
                    *(uint64_u *)v50 = v47->f0x0_64;
                    v53 = v52 >> 3;
                    v54 = v53 - 1;
                    local_60 = v54;
                    v55 = v54 >> 1;
                    if (v55 < 1) {
                        v56 = 0;
                    } else {
                        v57 = 0;
                        do {
                            v58 = ((char *)((void *)v47)) + (v57 << 4);
                            if (*(float_u *)(((char *)(v58)) + 12) > *(float_u *)(((char *)(v58)) + 20)) {
                                v56 = (v57 << 1) + 1;
                            } else {
                                v56 = (v57 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)v47)) + (v57 << 3)) = *(uint64_u *)(((char *)((void *)v47)) + (v56 << 3));
                            v57 = v56;
                        } while (v57 < v55);
                    }
                    if (((uint8_t)v52 & 8) == 0 && v56 == v55) {
                        *(uint64_u *)(((char *)((void *)v47)) + (v55 << 3)) = *(uint64_u *)(((char *)((void *)v47)) + (v53 << 3) - 8);
                        v56 = v54;
                    }
                    if (v56 >= 1) {
                        for (;;) {
                            v59 = v56 - 1;
                            v60 = v59 >> 1;
                            v61 = ((char *)((void *)v47)) + (v60 << 3);
                            if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v51, (uint128_t)v51, 1, 1, 7, 7)) > *(float_u *)(((char *)(v61)) + 4))) break;
                            *(uint64_u *)(((char *)((void *)v47)) + (v56 << 3)) = *(uint64_u *)v61;
                            if (v59 <= 1) {
                                v56 = 0;
                                break;
                            }
                            v56 = v60;
                        }
                    }
                    *(uint64_u *)(((char *)((void *)v47)) + (v56 << 3)) = v51;
                    v62 = v2->f0x4_32;
                    v47 = (struct s_14211bfe0_32 *)v2->f0x8_64;
                } else {
                    v62 = v48;
                }
                v63 = ((char *)((void *)v47)) + ((uint64_t)(v62 - 1) << 3);
                *(uint32_u *)v63 = v16;
                *(float_u *)(((char *)(v63)) + 4) = v46;
                v64 = (struct s_14211bfe0_32 *)v2->f0x8_64;
                v65 = v2->f0x4_32;
                if (v65 > 1) {
                    v66 = *(uint64_u *)(((char *)((void *)v64)) + ((uint64_t)v65 << 3) - 8);
                    v67 = (uint64_t)v65 - 2;
                    v68 = (uint64_t)v65 - 1;
                    for (;;) {
                        v69 = v67 >> 1;
                        v70 = ((char *)((void *)v64)) + (v69 << 3);
                        if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v66, (uint128_t)v66, 1, 1, 7, 7)) > *(float_u *)(((char *)(v70)) + 4))) break;
                        *(uint64_u *)(((char *)((void *)v64)) + (v68 << 3)) = *(uint64_u *)v70;
                        if (v67 <= 1) {
                            v68 = 0;
                            break;
                        }
                        v67 = v69 - 1;
                        v68 = v69;
                    }
                    *(uint64_u *)(((char *)((void *)v64)) + (v68 << 3)) = v66;
                    v64 = ((struct s_14211bfe0_32 *)(*(ptr_u *)v9));
                }
                v19 = this->f0xf8_32;
                v18 = f32_min_x86(v18, v64->f0x4_f32);
            }
        continue_b25:
            v16 = v16 + 1;
        } while (v16 < v19);
    }
    v71 = (struct s_14211bfe0_32 *)v2->f0x8_64;
    v72 = v2->f0x4_32;
    if (__builtin_expect(!!(v72 > 1), 0)) {
        v73 = ((char *)((void *)v71)) + ((uint64_t)v72 << 3);
        for (;;) {
            v73 = ((char *)(v73)) - 8;
            v74 = *(uint64_u *)v73;
            *(uint64_u *)v73 = v71->f0x0_64;
            v75 = (uint64_t)v73 - (uint64_t)v71;
            v76 = v75 >> 3;
            v77 = v76 - 1;
            v78 = v77 >> 1;
            if (__builtin_expect(!!(v78 < 1), 0)) {
                v79 = 0;
            } else {
                v80 = 0;
                do {
                    v81 = ((char *)((void *)v71)) + (v80 << 4);
                    if (*(float_u *)(((char *)(v81)) + 12) > *(float_u *)(((char *)(v81)) + 20)) {
                        v79 = (v80 << 1) + 1;
                    } else {
                        v79 = (v80 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)v71)) + (v80 << 3)) = *(uint64_u *)(((char *)((void *)v71)) + (v79 << 3));
                    v80 = v79;
                } while (v80 < v78);
            }
            if (((uint8_t)v75 & 8) == 0 && v79 == v78) {
                *(uint64_u *)(((char *)((void *)v71)) + (v78 << 3)) = *(uint64_u *)(((char *)((void *)v71)) + (v76 << 3) - 8);
                v79 = v77;
            }
            if (v79 >= 1) {
                for (;;) {
                    v82 = v79 - 1;
                    v83 = v82 >> 1;
                    v84 = ((char *)((void *)v71)) + (v83 << 3);
                    if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v74, (uint128_t)v74, 1, 1, 7, 7)) > *(float_u *)(((char *)(v84)) + 4))) break;
                    *(uint64_u *)(((char *)((void *)v71)) + (v79 << 3)) = *(uint64_u *)v84;
                    if (v82 <= 1) {
                        v79 = 0;
                        break;
                    }
                    v79 = v83;
                }
            }
            *(uint64_u *)(((char *)((void *)v71)) + (v79 << 3)) = v74;
            if (v75 < 9) break;
        }
        v85 = v2->f0x4_32;
        v71 = (struct s_14211bfe0_32 *)v2->f0x8_64;
    } else {
        v85 = v72;
    }
    if ((uint32_t)v85 == 0) {
        v86 = v71;
    } else {
        v87 = v85;
        v86 = v71;
        do {
            v88 = v87 >> 1;
            v89 = ((char *)((void *)v86)) + (v88 << 3);
            v90 = *(uint32_u *)v89;
            v87 = v90 == -1 ? v88 : ~v88 + v87;
            v86 = (struct s_14211bfe0_32 *)(v90 != -1 ? (uint64_t)v89 + 8 : (uint64_t)v86);
        } while ((int64_t)v87 > 0);
    }
    v91 = (uint32_t)(((uint64_t)v86 - (uint64_t)v71) >> 3);
    if (__builtin_expect(!!((uint32_t)v85 >= v91), 0)) {
        v2->f0x4_32 = v91;
        return (uint64_t)v71;
    }
    if (v2->f0x0_32 >= v91) {
        v92 = v85;
    } else {
        v71 = (struct s_14211bfe0_32 *)sub_144d9c140(4, (uint64_t)v91 << 3);
        v93 = v2->f0x4_32;
        if (__builtin_expect(!!(v93 != 0), 0)) {
            memcpy(v71, ((void *)(*(uint64_u *)v9)), (uint64_t)v93 << 3);
        }
        v94 = *(uint64_u *)v9;
        if (__builtin_expect(!!(v94 != 0), 0)) {
            sub_144d9c130(v94);
        }
        v2->f0x8_64 = (uint64_t)v71;
        v2->f0x0_32 = v91;
        v92 = v2->f0x4_32;
    }
    if (v92 == v91) {
        v2->f0x4_32 = v91;
        return (uint64_t)v71;
    }
    v95 = (uint64_t)v92 << 3;
    v71 = ((struct s_14211bfe0_32 *)(((char *)((void *)v71)) + v95));
    v96 = ((uint64_t)v91 << 3) - v95;
    do {
        if (v71 != NULL) {
            v71->f0x0_64 = 0x7f7fffffffffffff;
        }
        v71 = ((struct s_14211bfe0_32 *)(((char *)((void *)v71)) + 8));
        v96 = v96 - 8;
    } while (v96 != 0);
    v2->f0x4_32 = v91;
    return (uint64_t)v71;
}
