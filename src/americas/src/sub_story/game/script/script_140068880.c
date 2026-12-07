#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140068880.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146376aa0__vf5(uint64_t a1, struct s_140068880_1 *a2, struct s_140068880_2 *a3)
{
    struct s_140068880_32 *v1;
    struct s_140068880_33 *v2, *v3;
    uint32_t v4, v7, v13, v20, v23, v26, v42, v44, v46, v48, v50, v51, v52, v53, v55, v56;
    int32_t v5, v8, v14, v58, v60;
    struct s_140068880_34 *v6;
    uint64_t v9, v11, v15, v16, v17, v22, v32, v37, v47;
    void *v10, *v12, *v18, *v24, *v25, *v36, *v38, *v43, *v45, *v54;
    struct s_140068880_37 *v19;
    struct s_140068880_36 *v21, *v57;
    struct s_140068880_38 *v27, *v28;
    float v29, v31;
    uint128_t v30, v33, v34, v35, v39, v40, v41;
    struct s_140068880_39 *v49;
    bool v59;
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
    v13 = v8 + (uint32_t)(v8 == 0);
    v14 = 0;
    v15 = 0;
    v16 = 0;
    do {
        v17 = a2->f0x0_64;
        v18 = (void *)(v17 != 0 ? v17 + v15 : (int64_t)v14 * 272 + a2->f0x8_64);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 2))(v18)   != 0) {
            v19 = (struct s_140068880_37 *)VCALL(v18, 15)(v18);
            VCALL(v18, 4)(v18, local_88);
            *(uint128_t *)&local_88[16] = *(uint128_t *)local_88;
            *(uint32_u *)&local_88[40] = v19->f0x8_32;
            *(uint64_u *)&local_88[32] = v19->f0x0_64;
            *(v256_u *)(v10 + ((uint32_t)(uint16_t)v16 << 5)) = *(v256_u *)&local_88[16];
            v16 = (uint32_t)(v16 + 1);
        }
        v20 = v14 + 1;
        v14 = v20;
        v15 = v15 + 288;
    } while (v13 != (uint32_t)v14);
    v21 = (struct s_140068880_36 *)local_a0;
    if (*(uint16_u *)(local_90 + 48) != 0) {
        v22 = (uint32_t)(uint16_t)v16 << 5;
        v23 = 0;
        for (;;) {
            v24 = (void *)v21->f0x8_64;
            local_a0 = (uint64_t)v21;
            v25 = v24 + ((uint64_t)v23 << 6);
            v26 = *(uint32_u *)(v25 + 44);
            if (v26 == 0) {
                v27 = NULL;
            } else {
                v28 = (struct s_140068880_38 *)sub_140a0f4b0(v26);
                if (v28 == NULL) {
                    v27 = NULL;
                } else {
                    v27 = v28->f0x1b9_8 == 0 ? v28 : NULL;
                }
            }
            if ((uint16_t)v16 != 0) {
                v29 = *(float_u *)(v25 + 36);
                v30 = *(uint128_t *)(v25 + 16);
                v31 = v29 * v29;
                if (v27 == NULL) {
                    v32 = 0;
                    do {
                        v33 = v_fsub32x4(v30, *(uint128_u *)(v10 + v32));
                        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        if (v31 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) {
                            v36 = v25 + 48;
                            *(uint32_u *)v36 = *(uint32_u *)v36 + 1;
                        }
                        v32 = v32 + 32;
                    } while (v22 != v32);
                } else {
                    v37 = 0;
                    do {
                        v38 = v10 + (v37 << 5);
                        v39 = v_fsub32x4(v30, *(uint128_u *)v38);
                        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        if (!(v31 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))))) goto continue_b25;
                        v42 = *(uint32_u *)(v38 + 16);
                        if (v42 == -1) {
                            v43 = v25 + 48;
                            *(uint32_u *)v43 = *(uint32_u *)v43 + 1;
                        } else {
                            v44 = *(uint32_u *)(v38 + 20);
                            if (v44 == 0xffff) {
                                v45 = v25 + 48;
                                *(uint32_u *)v45 = *(uint32_u *)v45 + 1;
                            } else {
                                v46 = v27->f0x138_32;
                                if (v46 == 0) goto continue_b25;
                                v47 = v27->f0x140_64;
                                v48 = v46 - 1;
                                v49 = (struct s_140068880_39 *)(v47 + ((uint64_t)(v44 & v48) << 4));
                                v50 = *(uint32_u *)v49;
                                if (v50 == -1) goto continue_b25;
                                v51 = *(uint32_u *)((void *)v49 + 4);
                                if (v51 == 0xffff) goto continue_b25;
                                v52 = v50;
                                v53 = v51;
                                for (;;) {
                                    if (v52 == v42 && v53 == v44) {
                                        if (!(v29 > v49->f0xc_f32)) break;
                                        v54 = v25 + 48;
                                        *(uint32_u *)v54 = *(uint32_u *)v54 + 1;
                                        break;
                                    }
                                    v49 = (struct s_140068880_39 *)(v47 + ((uint64_t)((uint32_t)(((uint64_t)v49 - v47 + 16) >> 4) & v48) << 4));
                                    v55 = *(uint32_u *)v49;
                                    if (v55 == -1) break;
                                    v56 = *(uint32_u *)((void *)v49 + 4);
                                    if (v56 == 0xffff) break;
                                    v52 = v55;
                                    v53 = v56;
                                }
                            }
                        }
                    continue_b25:
                        v37 = v37 + 1;
                    } while (v37 != (uint16_t)v16);
                }
            }
            v57 = (struct s_140068880_36 *)local_a0;
            v58 = v23 + 1;
            v59 = v58 >= v57->f0x10_16;
            v60 = v59 ? 0 : v58;
            v21 = v59 ? NULL : v57;
            if (v60 != 0) {
                v23 = v60;
                continue;
            }
            if (v21 == NULL) break;
            v23 = v60;
        }
    }
    if (*(uint16_u *)local_94 != 0 && v10 != NULL) {
        sub_144d9c130(v10);
    }
    return;
}
