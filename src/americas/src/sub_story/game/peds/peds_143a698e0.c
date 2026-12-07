#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a698e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e35410.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_143a575c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"

uint64_t sub_143a698e0(struct s_143a698e0_0 *a1)
{
    uint32_t v1, v4, v6, v8, v10, v25, v28, v29, v33, v37, v52, v55, v56, v59, v60;
    struct s_143a698e0_32 *v2;
    struct s_143a698e0_33 *v3;
    struct s_143a698e0_34 *v5;
    struct s_143a698e0_35 *v7;
    struct s_143a698e0_36 *v9;
    uint128_t v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v31, v39, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51;
    struct s_140373390_0 *v12;
    void *v13, *v14, *v30, *v61;
    uint64_t v26, v53, v57;
    struct s_143a698e0_37 *v27;
    struct s_143a698e0_38 *v32;
    struct s_143a698e0_39 *v34;
    struct s_143a698e0_40 *v35;
    struct s_143a698e0_41 *v36;
    struct s_143a698e0_43 *v38;
    float v40;
    struct s_143a698e0_44 *v54;
    struct s_143a698e0_45 *v58;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_160[24];
    uint128_t local_148;
    uint8_t local_138[92];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143a698e0_32 *)sub_1450e1520(v1);
    if (v2 != NULL) {
        v3 = (struct s_143a698e0_33 *)v2->f0x88_64;
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14abbe2e8;
                v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
                if ((~v6 & v5->f0x30_32) == 0) {
                    if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
                        return 0;
                    }
                }
            }
        }
        v7 = (struct s_143a698e0_35 *)v2->f0xb0_64;
        if (v7 != NULL) {
            v8 = v7->f0x18_32;
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)&g_14abbe2e8;
                v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((~v10 & v9->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9->f0x0_64 != 0) {
                    return 0;
                }
            }
        }
    }
    local_148 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_148, &local_178);
    v11 = *(uint128_t *)((void *)a1 + 80);
    v12 = (struct s_140373390_0 *)sub_144f20050(v1);
    if (v12 == NULL) {
        return 0;
    }
    sub_140373390(v12, local_160);
    v13 = *(ptr_u *)&local_160[8];
    v14 = *(ptr_u *)&local_160[16];
    if (v13 == v14) {
        return 0;
    }
    v15 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v11);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
    for (;;) {
        v25 = *(uint32_u *)v13;
        v26 = (uint64_t)v25 & 0x1ffff;
        if (v26 == 0x1ffff) goto continue_143a69b0a;
        v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
        if (v27 == NULL) goto continue_143a69b0a;
        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
        if (((v28 >> 17) & 0x3ff) != v25 >> 22) goto continue_143a69b0a;
        v29 = v27->f0x30_32;
        if ((v28 & v29) != v29) goto continue_143a69b0a;
        v30 = (void *)v27->f0x0_64;
        if (v30 == NULL) goto continue_143a69b0a;
        *(ptr_u *)local_160 = v13;
        v31 = local_178;
        v32 = v30 + (uint32_t)v26 * v27->f0x8_32;
        do {
            v33 = v32->f0x9c_32;
            local_1b0 = (uint64_t)v32;
            v34 = (struct s_143a698e0_39 *)sub_144eb34d0(v33);
            if (v34 != NULL) {
                if (*(uint8_t *)&g_1491ad85e == 0 && (v34->f0x10_8 & 2) != 0) goto L_b40;
            }
            v35 = (struct s_143a698e0_40 *)sub_144eb3780(v33);
            if (*(uint8_t *)&g_1491ad85c != 0 || v35->f0x41_8 == 0) {
                if (*(uint8_t *)&g_1491ad85d == 0) {
                    if ((uint8_t)sub_142e354d0(*(uint8_t *)(local_1b0 + 48), v33) != 0) goto L_b40;
                    v36 = (struct s_143a698e0_41 *)local_1b0;
                    v37 = v36->f0x9c_32;
                } else {
                    v36 = (struct s_143a698e0_41 *)local_1b0;
                    v37 = v33;
                }
                if ((v36->f0xe8_32 & 0x380000) != 0x180000) {
                    v38 = (struct s_143a698e0_43 *)sub_144fc0920(v37);
                    if (v38 == NULL || (v38->f0xe0_8 & 0x10) == 0) {
                        if ((int32_t)sub_1411f9eb0((void *)v35 + 64, 0, 1, 0, 0) <= 0) {
                            local_1a8 = *(uint128_t *)(local_1b0 + 112);
                            sub_144dc3790(&local_1a8, &local_188);
                            v39 = local_188;
                            v40 = *(float_u *)&g_1491ad850;
                            v41 = v_fsub32x4(v31, v39);
                            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > v40 * v40)) {
                                v44 = v_fsub32x4(v39, v31);
                                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                v48 = rsqrtps(v47);
                                v49 = v_fcmp_olt32x4(0, v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
                                v50 = v_shuffle32x4(v_fmul32x4(v49, v24), 0, 0, 1, 2, 7);
                                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))))) {
                                    if ((uint8_t)sub_14385d1d0(local_1b0, a1, 0, 0, 0) != 0) {
                                        local_198 = v49;
                                        sub_14513b9d0(local_138, &local_198, 15.0f);
                                        *(uint32_u *)&local_138[88] = 0x3fff;
                                        if ((uint8_t)sub_14513b900(local_138) != 0) {
                                            return local_1b0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b40:
            v13 = v13 + 4;
            for (;;) {
                if (v13 == v14) {
                    return 0;
                }
                v52 = *(uint32_u *)v13;
                v53 = (uint64_t)v52 & 0x1ffff;
                if (v53 != 0x1ffff) {
                    v54 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3));
                    if (v54 != NULL) {
                        v55 = *(uint32_u *)(v54->f0x28_64 + (v53 << 2));
                        if (((v55 >> 17) & 0x3ff) == v52 >> 22) {
                            v56 = v54->f0x30_32;
                            if ((v55 & v56) != v56) {
                                v57 = 0;
                                goto continue_b48;
                            }
                            v57 = v54->f0x8_32 * (uint32_t)v53 + v54->f0x0_64;
                            goto continue_b48;
                        }
                    }
                }
                v57 = 0;
            continue_b48:
                if (v57 == 0) {
                    v13 = v13 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v53 == 0x1ffff) {
                return 0;
            }
            v58 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3));
            if (v58 == NULL) {
                return 0;
            }
            v59 = *(uint32_u *)(v58->f0x28_64 + (v53 << 2));
            if (((v59 >> 17) & 0x3ff) != v52 >> 22 || (v60 = v58->f0x30_32, (v59 & v60) != v60)) {
                return 0;
            }
            v61 = (void *)v58->f0x0_64;
            v32 = v61 + v58->f0x8_32 * (uint32_t)v53;
        } while (v61 != NULL);
        return 0;
    continue_143a69b0a:
        v13 = v13 + 4;
        if (v13 == v14) {
            return 0;
        }
    }
}
