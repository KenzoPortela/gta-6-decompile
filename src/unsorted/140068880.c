#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140068880.h"
#include "unsorted/140004550.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140067900.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140a0f4a0.h"
#include "unsorted/144d9a260.h"

void class_146376aa0__vf5(uint64_t a1, struct s_140068880_1 *a2, struct s_140068880_2 *a3)
{
    struct s_140068880_32 *v1;
    struct s_140068880_33 *v2, *v3;
    uint32_t v4, v7, v19, v21, v24, v40, v42, v44, v46, v48, v49, v50, v51, v53, v54;
    int32_t v5, v8, v13, v56, v58;
    struct s_140068880_34 *v6;
    uint64_t v9, v11, v14, v15, v16, v30, v35, v45;
    void *v10, *v12, *v17, *v22, *v23, *v34, *v36, *v41, *v43, *v52;
    struct s_140068880_37 *v18;
    struct s_140068880_36 *v20, *v55;
    struct s_140068880_38 *v25, *v26;
    float v27, v29;
    uint128_t v28, v31, v32, v33, v37, v38, v39;
    struct s_140068880_39 *v47;
    bool v57;
    uint64_t local_a0;
    uint8_t local_94[4];
    uint64_t local_90;
    uint8_t local_88[48];

    v1 = (struct s_140068880_32 *)a3->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_16 == 0) {
        return;
    }
    v2 = (void *)v1 + 32;
    v3 = v2;
    v4 = 0;
    do {
        v5 = v4 + 1;
        *(uint32_u *)(v3->f0x8_64 + ((uint64_t)v4 << 6) + 48) = 0;
        if (v5 < v3->f0x10_16) {
            v4 = v5;
        } else {
            v4 = 0;
            v3 = NULL;
        }
    } while (v4 != 0 || v3 != NULL);
    v6 = (struct s_140068880_34 *)a2->f0x0_64;
    if (v6 != NULL) {
        v7 = v6->f0x9000_32;
        if (v7 == 0) {
            return;
        }
        v8 = v7;
    } else {
        v8 = 96;
    }
    local_90 = (uint64_t)v1;
    v9 = (int64_t)v8 << 5;
    v10 = (void *)sub_144d9c140(16, v9);
    v11 = 0;
    do {
        v12 = v10 + v11;
        if (v12 != NULL) {
            *(uint64_u *)(v12 + 16) = 0xffffffffffff;
            *(uint32_u *)(v12 + 24) = 0;
        }
        v11 = v11 + 32;
    } while (v9 != v11);
    *(uint32_u *)local_94 = v8;
    local_a0 = (uint64_t)v2;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    do {
        v16 = a2->f0x0_64;
        v17 = (void *)(v16 != 0 ? v16 + v14 : (int64_t)v13 * 272 + a2->f0x8_64);
        if ((uint8_t)VCALL(v17, 2)(v17)   != 0) {
            v18 = (struct s_140068880_37 *)VCALL(v17, 15)(v17);
            VCALL(v17, 4)(v17, local_88);
            *(uint128_t *)&local_88[16] = *(uint128_t *)local_88;
            *(uint32_u *)&local_88[40] = v18->f0x8_32;
            *(uint64_u *)&local_88[32] = v18->f0x0_64;
            *(v256_u *)(v10 + ((uint32_t)(uint16_t)v15 << 5)) = *(v256_u *)&local_88[16];
            v15 = (uint32_t)(v15 + 1);
        }
        v19 = v13 + 1;
        v13 = v19;
        v14 = v14 + 288;
    } while (v8 + (uint32_t)(v8 == 0) != (uint32_t)v13);
    v20 = (struct s_140068880_36 *)local_a0;
    if (*(uint16_u *)(local_90 + 48) != 0) {
        v21 = 0;
        for (;;) {
            v22 = (void *)v20->f0x8_64;
            local_a0 = (uint64_t)v20;
            v23 = v22 + ((uint64_t)v21 << 6);
            v24 = *(uint32_u *)(v23 + 44);
            if (v24 == 0) {
                v25 = NULL;
            } else {
                v26 = (struct s_140068880_38 *)sub_140a0f4b0(v24);
                if (v26 == NULL) {
                    v25 = NULL;
                } else {
                    v25 = v26->f0x1b9_8 == 0 ? v26 : NULL;
                }
            }
            if ((uint16_t)v15 != 0) {
                v27 = *(float_u *)(v23 + 36);
                v28 = *(uint128_t *)(v23 + 16);
                v29 = v27 * v27;
                if (v25 == NULL) {
                    v30 = 0;
                    do {
                        v31 = v_fsub32x4(v28, *(uint128_u *)(v10 + v30));
                        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        if (v29 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
                            v34 = v23 + 48;
                            *(uint32_u *)v34 = *(uint32_u *)v34 + 1;
                        }
                        v30 = v30 + 32;
                    } while ((uint32_t)(uint16_t)v15 << 5 != v30);
                } else {
                    v35 = 0;
                    do {
                        v36 = v10 + (v35 << 5);
                        v37 = v_fsub32x4(v28, *(uint128_u *)v36);
                        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        if (!(v29 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))))) goto continue_b25;
                        v40 = *(uint32_u *)(v36 + 16);
                        if (v40 == -1) {
                            v41 = v23 + 48;
                            *(uint32_u *)v41 = *(uint32_u *)v41 + 1;
                        } else {
                            v42 = *(uint32_u *)(v36 + 20);
                            if (v42 == 0xffff) {
                                v43 = v23 + 48;
                                *(uint32_u *)v43 = *(uint32_u *)v43 + 1;
                            } else {
                                v44 = v25->f0x138_32;
                                if (v44 == 0) goto continue_b25;
                                v45 = v25->f0x140_64;
                                v46 = v44 - 1;
                                v47 = (struct s_140068880_39 *)(v45 + ((uint64_t)(v42 & v46) << 4));
                                v48 = *(uint32_u *)v47;
                                if (v48 == -1) goto continue_b25;
                                v49 = *(uint32_u *)((void *)v47 + 4);
                                if (v49 == 0xffff) goto continue_b25;
                                v50 = v48;
                                v51 = v49;
                                for (;;) {
                                    if (v50 == v40 && v51 == v42) {
                                        if (!(v27 > v47->f0xc_f32)) break;
                                        v52 = v23 + 48;
                                        *(uint32_u *)v52 = *(uint32_u *)v52 + 1;
                                        break;
                                    }
                                    v47 = (struct s_140068880_39 *)(v45 + ((uint64_t)((uint32_t)(((uint64_t)v47 - v45 + 16) >> 4) & v46) << 4));
                                    v53 = *(uint32_u *)v47;
                                    if (v53 == -1) break;
                                    v54 = *(uint32_u *)((void *)v47 + 4);
                                    if (v54 == 0xffff) break;
                                    v50 = v53;
                                    v51 = v54;
                                }
                            }
                        }
                    continue_b25:
                        v35 = v35 + 1;
                    } while (v35 != (uint16_t)v15);
                }
            }
            v55 = (struct s_140068880_36 *)local_a0;
            v56 = v21 + 1;
            v57 = v56 >= v55->f0x10_16;
            v58 = v57 ? 0 : v56;
            v20 = v57 ? NULL : v55;
            if (v58 != 0) {
                v21 = v58;
                continue;
            }
            if (v20 == NULL) break;
            v21 = v58;
        }
    }
    if (*(uint16_u *)local_94 != 0 && v10 != NULL) {
        sub_144d9c130(v10);
    }
    return;
}
