#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144f94970.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/task/ai_14013e810.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1405e5710.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/stats/stats_1407e0ba0.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/audio/audio_144eb8b20.h"

int32_t class_1466d1e90::vf13(struct s_1405e5710_1 *a2, struct s_144f94970_2 *a3)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_144f94ad0_2 *v3;
    uint8_t local_78[80];

    sub_144f949e0(this, a2, local_78);
    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_144f94ad0_2 *)a3->f0x0_64;
        v4 = (int64_t)v1 * 176;
        do {
            v2 = sub_144f94ad0(this, a2, v3, local_78);
            v3 = ((struct s_144f94ad0_2 *)(((char *)((void *)v3)) + 176));
            v4 = v4 - 176;
        } while (v4 != 0);
    }
    return v2;
}

void sub_144f949e0(struct class_1466d1e90 *a1, struct s_144f949e0_1 *a2, void *a3)
{
    void *v1, *v2, *v9, *v14;
    v256_t v3, v4, v11, v12, v13;
    uint128_t v5, v6, v7, v8, v15;
    struct s_144e36710_0 *v10;
    uint8_t local_98[64];
    uint8_t local_58[64];

    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(((char *)(a3)) + 8) = 0;
    *(uint64_u *)(((char *)(a3)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a3)) + 24) = 0;
    v1 = ((char *)(a3)) + 32;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f800000;
    *(uint128_t *)(((char *)(a3)) + 48) = 0;
    if (a1->f0x88_32 == 1) {
        v2 = (void *)a2->f0x0_64;
        v3 = *(v256_u *)(((char *)(v2)) + 528);
        v4 = *(v256_u *)(((char *)(v2)) + 560);
        v5 = trunc128_256(v4);
        v6 = extract128_256(v4, 128);
        v7 = trunc128_256(v3);
        v8 = extract128_256(v3, 128);
    } else {
        v9 = (void *)a2->f0x0_64;
        v10 = (struct s_144e36710_0 *)a2->f0x8_64;
        v11 = *(v256_u *)(((char *)(v9)) + 528);
        *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(v9)) + 560);
        *(v256_u *)local_98 = v11;
        sub_144e36710(v10, local_58, local_98);
        v12 = *(v256_u *)local_58;
        v13 = *(v256_u *)&local_58[32];
        v5 = trunc128_256(v13);
        v6 = extract128_256(v13, 128);
        v7 = trunc128_256(v12);
        v8 = extract128_256(v12, 128);
    }
    *(v256_u *)v1 = concat256_128(v6, v5);
    *(v256_u *)a3 = concat256_128(v8, v7);
    v14 = ((char *)(a3)) + 64;
    *(uint64_u *)v14 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v14)) + 8) = 0x3f8000003f800000;
    if (a1->f0x8c_8 == 1) {
        v15 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 16)))(*(uint64_u *)&g_14a924830, u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)v14 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    }
    return;
}

int32_t sub_144f94ad0(struct class_1466d1e90 *a1, struct s_144f94ad0_1 *a2, struct s_144f94ad0_2 *a3, void *a4)
{
    struct s_144f94ad0_32 *v1;
    uint128_t v2, v3, v5, v6, v10, v14, v16, v17, v18, v20, v25, v34, v36, v37, v38, v40, v45, v54, v56,
        v57, v59, v63, v74, v75, v76, v77;
    uint32_t v4, v19, v27, v28, v39, v46, v47, v64, v65, v68, v69, v70, v71, v72;
    uint64_t v7, v21, v23, v41, v43, v60, v62;
    struct s_144e36e50_0 *v8;
    struct s_144f94ad0_33 *v9;
    struct s_144f94ad0_34 *v11;
    uint16_t v12, v32, v52;
    void *v13, *v22, *v24, *v26, *v33, *v42, *v44, *v53, *v55, *v61;
    struct s_144f94ad0_35 *v15;
    struct s_144f94ad0_36 *v29;
    struct s_144e4be50_0 *v30;
    struct s_144f94ad0_37 *v31;
    struct s_144f94ad0_38 *v35;
    struct s_144f94ad0_39 *v48;
    struct s_144e4be50_0 *v49;
    struct s_144f94ad0_40 *v50;
    struct s_144f94ad0_42 *v51;
    float v58, v73;
    struct s_144f94ad0_43 *v66;
    struct s_144e4be50_0 *v67;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_144f94ad0_32 *)a2->f0x8_64;
    v2 = a3->f0x1c_32;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 160);
    v5 = a3->f0x9c_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a2->f0x0_64 + 944;
    v8 = (struct s_144e36e50_0 *)v1->f0x98_64;
    v9 = (struct s_144f94ad0_33 *)v1->f0x88_64;
    v10 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = (struct s_144f94ad0_34 *)sub_144e36e50(v8);
    v12 = a1->f0x18_16;
    if (v12 == 0) {
        v13 = (void *)a1->f0x28_64;
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = *(uint128_t *)v13;
        }
    } else {
        v15 = (struct s_144f94ad0_35 *)a1->f0x10_64;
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
                    if (v21 == 1) goto L_b9;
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
L_b9:
    v26 = ((char *)((void *)a3)) + 128;
    if (v11 != NULL) {
        v27 = v11->f0x28_32;
        if (v27 != 0) {
            v28 = a1->f0x30_32;
            v29 = ((struct s_144f94ad0_36 *)(*(ptr_u *)(v11->f0x20_64 + ((uint64_t)(v28 % v27) << 3))));
            if (v29 != NULL) {
                while (v28 != v29->f0x0_32) {
                    v29 = (struct s_144f94ad0_36 *)v29->f0x10_64;
                    if (v29 == NULL) goto L_b17;
                }
                v30 = (struct s_144e4be50_0 *)v29->f0x8_64;
                if (v30 != NULL) {
                    local_d8 = v10;
                    local_e8 = v14;
                    sub_144e4be50(v30, &local_f8, &local_e8, &local_d8, ((uint64_t)(v26)), v7);
                    v14 = local_f8;
                }
            }
        }
    }
L_b17:
    v31 = (struct s_144f94ad0_37 *)sub_144e36e50(v8);
    v32 = a1->f0x58_16;
    if (v32 == 0) {
        v33 = (void *)a1->f0x68_64;
        if (v33 == NULL) {
            v34 = 0;
        } else {
            v34 = *(uint128_t *)v33;
        }
    } else {
        v35 = (struct s_144f94ad0_38 *)a1->f0x50_64;
        v34 = *(uint128_t *)(((char *)((void *)v35)) + ((uint64_t)(uint32_t)((uint64_t)v32 + 0xffffffff) << 5) + 16);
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
                    if (v41 == 1) goto L_b27;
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
            if (v31 != NULL) goto L_b28;
            goto L_b35;
        }
    }
L_b27:
    if (v31 != NULL) {
    L_b28:
        v46 = v31->f0x28_32;
        if (v46 != 0) {
            v47 = a1->f0x70_32;
            v48 = ((struct s_144f94ad0_39 *)(*(ptr_u *)(v31->f0x20_64 + ((uint64_t)(v47 % v46) << 3))));
            if (v48 != NULL) {
                while (v47 != v48->f0x0_32) {
                    v48 = (struct s_144f94ad0_39 *)v48->f0x10_64;
                    if (v48 == NULL) goto L_b35;
                }
                v49 = (struct s_144e4be50_0 *)v48->f0x8_64;
                if (v49 != NULL) {
                    local_d8 = v10;
                    local_e8 = v34;
                    sub_144e4be50(v49, &local_f8, &local_e8, &local_d8, ((uint64_t)(v26)), v7);
                    v34 = local_f8;
                }
            }
        }
    }
L_b35:
    v50 = (struct s_144f94ad0_40 *)sub_144e36e50(v8);
    v51 = ((struct s_1406f0e30_44 *)(*(ptr_u *)(v9->f0x2c8_64 + 56)));
    v52 = v51->f0x10_16;
    if (v52 == 0) {
        v53 = (void *)v51->f0x20_64;
        if (v53 == NULL) {
            v54 = 0;
        } else {
            v54 = *(uint128_t *)v53;
        }
    } else {
        v55 = (void *)v51->f0x8_64;
        v54 = *(uint128_t *)(((char *)(v55)) + ((uint64_t)((uint32_t)v52 - 1) << 5) + 16);
        if (v52 != 1) {
            v56 = *(uint128_t *)(((char *)(v55)) + 32);
            v57 = *(uint128_t *)(((char *)(v55)) + 48);
            if (as_f32((uint32_t)v56) > as_f32((uint32_t)v6)) {
                v58 = as_f32((uint32_t)*(uint128_t *)v55);
                v59 = v57;
                v57 = *(uint128_t *)(((char *)(v55)) + 16);
            } else {
                v60 = (uint64_t)v52 - 1;
                v58 = as_f32((uint32_t)v56);
                v61 = ((char *)(v55)) + 80;
                for (;;) {
                    v62 = v60 - 1;
                    if (v60 == 1) goto L_b45;
                    v56 = *(uint128_t *)(((char *)(v61)) - 16);
                    v59 = *(uint128_t *)v61;
                    if (!(as_f32((uint32_t)v56) > as_f32((uint32_t)v6))) {
                        v60 = v62;
                        v58 = as_f32((uint32_t)v56);
                        v61 = ((char *)(v61)) + 32;
                        v57 = v59;
                    } else {
                        break;
                    }
                }
            }
            v63 = (uint128_t)as_u32(as_f32((uint32_t)v6) - v58);
            v54 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v63, v63, 0, 0, 0, 0)), v_fsub32x4(v59, v57), v57);
            if (v50 != NULL) goto L_b46;
            goto L_b53;
        }
    }
L_b45:
    if (v50 != NULL) {
    L_b46:
        v64 = v50->f0x28_32;
        if (v64 != 0) {
            v65 = v51->f0x28_32;
            v66 = ((struct s_144f94ad0_43 *)(*(ptr_u *)(v50->f0x20_64 + ((uint64_t)(v65 % v64) << 3))));
            if (v66 != NULL) {
                while (v65 != v66->f0x0_32) {
                    v66 = (struct s_144f94ad0_43 *)v66->f0x10_64;
                    if (v66 == NULL) goto L_b53;
                }
                v67 = (struct s_144e4be50_0 *)v66->f0x8_64;
                if (v67 != NULL) {
                    local_d8 = v6;
                    local_e8 = v54;
                    sub_144e4be50(v67, &local_f8, &local_e8, &local_d8, ((uint64_t)(v26)), v7);
                    v54 = local_f8;
                }
            }
        }
    }
L_b53:
    v68 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v69 = (a3->f0x8c_32 + v68) * 0x19660d + 0x3c6ef35f;
    v70 = v69 * 0x19660d + v68;
    v71 = ((v70 >> 16) ^ v70) * 0x19660d + ((v69 >> 16) ^ v69);
    v72 = -(uint32_t)a1->f0x38_8;
    v73 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v71 >> 9) ^ (v71 >> 25)) | 0x3f800000), 0xbf800000));
    v74 = (uint128_t)as_u32(1.0f - v73);
    v75 = v_fmul32x4(v_fmul32x4(v54, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), v_fmuladd32x4(v_select32x4(v_shuffle32x4((uint128_t)v72, (uint128_t)v72, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0)), v_fsub32x4(v34, v14), v14));
    if (a1->f0x88_32 != 0) {
        v76 = (uint32_t)v75;
        v75 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), *(uint128_u *)(((char *)(a4)) + 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)a4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), *(uint128_u *)(((char *)(a4)) + 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    }
    v77 = v4;
    local_c8 = v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v3), v75)), *(uint128_u *)(((char *)(a4)) + 64), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0);
    sub_144f950a0(((struct s_14013e810_0 *)(a3)), &local_c8);
    return v72;
}

void sub_144f950a0(struct s_144eb9160_0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_18;

    __unknown("unlifted vcvtph2ps mem=read",   a1,   &v1);
    local_18 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), *(uint128_u *)a2), v1);
    sub_144eb9160(a1, &local_18);
    return;
}
