#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d8ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14013e810.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_1405e5c30.h"
#include "americas/src/sub_story/game/audio/audio_140bc69b0.h"
#include "americas/src/sub_story/game/camera/camera_140e9d660.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/audio/audio_144eb8b20.h"

int32_t class_146306c50::vf13(struct s_1400065c0_32 *a2, struct s_140e9d660_2 *a3)
{
    int32_t v1;
    uint64_t v2, v5;
    void *v3;
    struct s_1451d8d00_2 *v4;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)(a2->f0x10_64 + 0xd920);
        v4 = (struct s_1451d8d00_2 *)a3->f0x0_64;
        v5 = (int64_t)v1 * 176;
        do {
            v2 = sub_1451d8d00(this, ((struct s_1451d8d00_1 *)(a2)), v4, ((struct s_14003d350_38 *)(v3)));
            v4 = ((struct s_14013e810_0 *)(((char *)((void *)v4)) + 176));
            v5 = v5 - 176;
        } while (v5 != 0);
    }
    return v2;
}

int32_t sub_1451d8d00(struct class_146306c50 *a1, struct s_1451d8d00_1 *a2, struct s_1451d8d00_2 *a3, struct s_1451d8d00_3 *a4)
{
    uint64_t v1, v8, v21, v23, v41, v43, v53;
    struct s_1451d8d00_40 *v2;
    uint128_t v3, v4, v5, v7, v10, v14, v16, v17, v18, v20, v25, v34, v36, v37, v38, v40, v45, v51, v52,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v85, v87, v88, v89, v96, v97, v98, v99, v100, v101, v102;
    void *v6, *v13, *v22, *v24, *v26, *v33, *v42, *v44;
    struct s_144e36e50_0 *v9;
    struct s_1451d8d00_33 *v11;
    uint16_t v12, v32, v84;
    struct s_1451d8d00_34 *v15;
    uint32_t v19, v27, v28, v39, v46, v47, v50, v54, v55, v56, v57, v70, v90, v91, v92, v93, v94;
    struct s_1451d8d00_35 *v29;
    struct s_144e4be50_0 *v30;
    struct s_1451d8d00_36 *v31;
    struct s_1451d8d00_37 *v35;
    struct s_1451d8d00_38 *v48;
    struct s_144e4be50_0 *v49;
    float v58, v95;
    uint8_t v69;
    struct s_1451d8d00_39 *v86;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[69];
    uint128_t local_d8;

    if (a1->f0x98_32 == 4) {
        v1 = *(uint64_u *)&g_14a92da40;
        v2 = ((struct s_14005bce0_47 *)(*(ptr_u *)&g_146b16378));
        *(uint32_u *)local_128 = 0;
        local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2->f0x50_64))(v1, &local_d8, local_128)   != 0) {
            v3 = *(uint32_u *)local_128;
            v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        } else {
            v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        }
    } else {
        v4 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    }
    v5 = a3->f0x1c_32;
    v6 = ((char *)((void *)a3)) + 16;
    v7 = *(uint128_t *)v6;
    v8 = a2->f0x0_64 + 944;
    v9 = ((struct s_14052fd70_32 *)(*(ptr_u *)(a2->f0x8_64 + 152)));
    v10 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = (struct s_1451d8d00_33 *)sub_144e36e50(v9);
    v12 = a1->f0x18_16;
    local_160 = (uint64_t)a2;
    if (v12 == 0) {
        v13 = (void *)a1->f0x28_64;
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = *(uint128_t *)v13;
        }
    } else {
        v15 = (struct s_1451d8d00_34 *)a1->f0x10_64;
        v14 = *(uint128_t *)(((char *)((void *)v15)) + ((uint64_t)(uint32_t)((uint64_t)v12 + 0xffffffff) << 5) + 16);
        if (v12 != 1) {
            v16 = v15->f0x20_32;
            v17 = *(uint128_t *)&v15->f0x20_32;
            v18 = *(uint128_t *)(((char *)((void *)v15)) + 48);
            if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v19 = *(uint128_t *)v15;
                v20 = v18;
                v18 = *(uint128_t *)(((char *)((void *)v15)) + 16);
            } else {
                v21 = (uint64_t)v12 - 1;
                v22 = ((char *)((void *)v15)) + 80;
                v19 = v17;
                for (;;) {
                    v23 = v21 - 1;
                    if (v21 == 1) goto L_b11;
                    v24 = ((char *)(v22)) - 16;
                    v25 = *(uint32_u *)v24;
                    v17 = *(uint128_t *)v24;
                    v20 = *(uint128_t *)v22;
                    if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v25, v25, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v21 = v23;
                        v22 = ((char *)(v22)) + 32;
                        v19 = v17;
                        v18 = v20;
                    } else {
                        break;
                    }
                }
            }
            v14 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fsub32x4(v10, v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0))), v_fsub32x4(v20, v18), v18);
        }
    }
L_b11:
    v26 = ((char *)((void *)a3)) + 128;
    if (v11 != NULL) {
        v27 = v11->f0x28_32;
        if (v27 != 0) {
            v28 = a1->f0x30_32;
            v29 = ((struct s_1451d8d00_35 *)(*(ptr_u *)(v11->f0x20_64 + ((uint64_t)(v28 % v27) << 3))));
            if (v29 != NULL) {
                while (v28 != v29->f0x0_32) {
                    v29 = (struct s_1451d8d00_35 *)v29->f0x10_64;
                    if (v29 == NULL) goto L_b19;
                }
                v30 = (struct s_144e4be50_0 *)v29->f0x8_64;
                if (v30 != NULL) {
                    *(uint128_t *)local_128 = v10;
                    local_148 = v14;
                    sub_144e4be50(v30, &local_158, &local_148, local_128, ((uint64_t)(v26)), v8);
                    v14 = local_158;
                }
            }
        }
    }
L_b19:
    v31 = (struct s_1451d8d00_36 *)sub_144e36e50(v9);
    v32 = a1->f0x58_16;
    if (v32 == 0) {
        v33 = (void *)a1->f0x68_64;
        if (v33 == NULL) {
            v34 = 0;
        } else {
            v34 = *(uint128_t *)v33;
        }
    } else {
        v35 = (struct s_1451d8d00_37 *)a1->f0x50_64;
        v34 = *(uint128_t *)(((char *)((void *)v35)) + ((uint64_t)((uint32_t)v32 - 1) << 5) + 16);
        if (v32 != 1) {
            v36 = v35->f0x20_32;
            v37 = *(uint128_t *)&v35->f0x20_32;
            v38 = *(uint128_t *)(((char *)((void *)v35)) + 48);
            if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v36, v36, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v39 = *(uint128_t *)v35;
                v40 = v38;
                v38 = *(uint128_t *)(((char *)((void *)v35)) + 16);
            } else {
                v41 = (uint64_t)v32 - 1;
                v42 = ((char *)((void *)v35)) + 80;
                v39 = v37;
                for (;;) {
                    v43 = v41 - 1;
                    if (v41 == 1) goto L_b29;
                    v44 = ((char *)(v42)) - 16;
                    v45 = *(uint32_u *)v44;
                    v37 = *(uint128_t *)v44;
                    v40 = *(uint128_t *)v42;
                    if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v45, v45, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v41 = v43;
                        v42 = ((char *)(v42)) + 32;
                        v39 = v37;
                        v38 = v40;
                    } else {
                        break;
                    }
                }
            }
            v34 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fsub32x4(v10, v_shuffle32x4((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0))), v_fsub32x4(v40, v38), v38);
            if (v31 != NULL) goto L_b30;
            goto L_b37;
        }
    }
L_b29:
    if (v31 != NULL) {
    L_b30:
        v46 = v31->f0x28_32;
        if (v46 != 0) {
            v47 = a1->f0x70_32;
            v48 = ((struct s_1451d8d00_38 *)(*(ptr_u *)(v31->f0x20_64 + ((uint64_t)(v47 % v46) << 3))));
            if (v48 != NULL) {
                while (v47 != v48->f0x0_32) {
                    v48 = (struct s_1451d8d00_38 *)v48->f0x10_64;
                    if (v48 == NULL) goto L_b37;
                }
                v49 = (struct s_144e4be50_0 *)v48->f0x8_64;
                if (v49 != NULL) {
                    *(uint128_t *)local_128 = v10;
                    local_148 = v34;
                    sub_144e4be50(v49, &local_158, &local_148, local_128, ((uint64_t)(v26)), v8);
                    v34 = local_158;
                }
            }
        }
    }
L_b37:
    v50 = a3->f0x8c_32 * 0x19660d;
    v51 = (uint32_t)v14;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = a1->f0x74_32;
    v54 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v55 = v54 * 0x19660d + (uint64_t)v50 + 0x3c6ef35f;
    v56 = v55 * 0x19660d + v54;
    v57 = ((v56 >> 16) ^ v56) * 0x19660d + ((v55 >> 16) ^ v55);
    v58 = as_f32((uint32_t)v_fadd32x4(0xbf800000, (uint128_t)(((v57 >> 9) ^ (v57 >> 25)) | 0x3f800000)));
    v59 = -(uint32_t)a1->f0x38_8;
    v60 = (uint128_t)as_u32(1.0f - v58);
    if (a4->f0x30_8 != 0) {
        v61 = u128(0x3f800000, 0x0);
    } else {
        v62 = *(uint128_u *)(((char *)((void *)a1)) + 140);
        v63 = a1->f0x88_32;
        v64 = v_shuffle32x4(insert128(v63, (uint64_t)v62, 64, 64), v62, 0, 2, 5, 7);
        v65 = v_shuffle32x4(v_fmul32x4(v64, *(uint128_u *)(((char *)((void *)a4)) + 32)), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v61 = v_shuffle32x4(v64, v63, 0, 1, 2, 4);
        v4 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    }
    v67 = v_fadd32x4(v4, v_fmuladd32x4(v_select32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v52), v52));
    v68 = *(uint128_t *)a4;
    v69 = a1->f0x78_8;
    v70 = v50 + 0x3c6ef35f;
    v71 = v_shuffle32x4(v_fmul32x4(v7, v61), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = v_fsub32x4(v67, v73);
    if (as_f32((uint32_t)v_select32x4(v68, v_fcmp_ole32x4(v73, v67) & u128(0x3f8000003f800000, 0x3f8000003f800000), v_fcmp_ole32x4(v67, v73) & u128(0x3f8000003f800000, 0x3f8000003f800000))) > 0.0f) {
        v75 = v_fmuladd32x4(v74, v61, v7);
        if (a1->f0x94_32 - 2 < 4) {
            *(uint128_t *)v6 = v_shuffle32x4(v75, v7, 0, 1, 2, 7);
            __unknown("unlifted vcvtph2ps mem=read",   a3,   &v76);
            v77 = *(uint128_t *)(((char *)((void *)a4)) + 80);
            v78 = v_fmul32x4(v76, v_shuffle32x4(v76, v76, 3, 3, 7, 7));
            v79 = *(uint128_t *)(((char *)((void *)a4)) + 64);
            v80 = v_shuffle32x4(v_fmul32x4(v78, v79), 0, 0, 1, 2, 7);
            v81 = v_shuffle32x4(v_fmul32x4(v78, v77), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            local_138 = v_fmuladd32x4(v77, v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)), v79));
            sub_144eb9160(a3, &local_138);
        } else {
            a3->f0x8a_16 = a3->f0x8a_16 | 0x2008;
            *(uint128_t *)&local_128[32] = 0;
            *(uint16_u *)&local_128[40] = 0xffff;
            v84 = a3->f0x56_16;
            *(uint8_t *)&local_128[42] = 1;
            *(uint64_u *)&local_128[32] = 0xffffffff00000000;
            *(uint128_t *)local_128 = v_shuffle32x4(v75, 0, 0, 1, 2, 7);
            __unknown("unlifted vcvtph2ps",   v84,   &v85);
            *(uint64_u *)&local_128[16] = 0;
            *(uint64_u *)&local_128[24] = 0x3f800000;
            *(uint64_u *)&local_128[48] = 0;
            *(uint64_u *)&local_128[56] = 0x3f800000;
            *(uint32_u *)&local_128[12] = 0;
            *(uint32_u *)&local_128[28] = 0;
            v86 = (struct s_1451d8d00_39 *)local_160;
            *(uint32_u *)&local_128[64] = v85;
            *(uint8_t *)&local_128[68] = 0;
            sub_1405e5c30(((struct s_1405e5c30_0 *)(a3)), local_128, ((struct s_1405e5c30_2 *)(v86->f0x10_64)));
        }
    }
    v87 = (uint32_t)v34;
    v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
    v89 = -(uint32_t)v69;
    v90 = (uint32_t)((v53 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v91 = v90 * 0x19660d + v70;
    v92 = v91 * 0x19660d + v90;
    v93 = ((v92 >> 16) ^ v92) * 0x19660d + ((v91 >> 16) ^ v91);
    v94 = ((v93 >> 9) ^ (v93 >> 25)) | 0x3f800000;
    v95 = as_f32((uint32_t)v_fadd32x4(0xbf800000, (uint128_t)v94));
    v96 = (uint128_t)as_u32(1.0f - v95);
    v97 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v88), v_select32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v95), (uint128_t)as_u32(v95), 0, 0, 0, 0)), v88);
    v98 = rcpps(v97);
    v99 = v_fmax_x86_32x4(0, v_select32x4(v68, v74 ^ u128(0x8000000080000000, 0x8000000080000000), v74));
    v100 = a3->f0xac_16;
    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v100, v100, 0, 0, 0, 0, 0, 0, 0, 0),   &v101);
    __unknown("unlifted vcvtps2ph",   v_fmul32x4(v101, v_select32x4(v_fcmp_olt32x4(v99, v97), v_fmul32x4(v99, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))), v98, v98)), u128(0x3f8000003f800000, 0x3f8000003f800000))),   &v102);
    a3->f0xac_16 = v102;
    return v94;
}
