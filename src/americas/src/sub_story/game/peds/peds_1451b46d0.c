#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_1402ecc90.h"
#include "americas/src/sub_story/game/task/ai_1402eccc0.h"
#include "americas/src/sub_story/game/task/ai_1402ed0e0.h"
#include "americas/src/sub_story/game/peds/peds_1402edd50.h"
#include "americas/src/sub_story/game/peds/peds_1402ef3f0.h"
#include "americas/src/sub_story/game/peds/peds_1402ef680.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_14076f0a0.h"
#include "americas/src/sub_story/game/network/network_14082bfe0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a687a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d830.h"
#include "americas/src/sub_story/game/camera/camera_14515d960.h"
#include "americas/src/sub_story/game/peds/peds_1451b7a00.h"
#include "americas/src/sub_story/game/peds/peds_1451b7bf0.h"
#include "americas/src/sub_story/game/peds/peds_1451c1310.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/peds/peds_1451c19a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e73e0.h"
#include "americas/src/sub_story/game/task/ai_1453bc000.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451b46d0(struct s_1451b46d0_0 *a1, struct s_144eb6c10_0 *a2, int32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v8, v18, v22, v30, v34, v38, v43, v46, v51, v55, v59, v81, v85, v89, v94, v98, v102;
    uint64_t v2, v5, v7, v13, v19, v39, v47, v56, v65, v82, v90, v97, v99;
    uint8_t v4, v10, v11, v23, v24, v28, v29, v31, v44, v45, v52, v53, v60, v61, v62, v64, v86, v87, v95,
        v96, v103, v104, v105;
    struct s_1451b46d0_32 *v6;
    void *v9, *v14, *v17, *v25, *v26, *v27, *v36, *v63, *v77, *v78, *v88, *v106;
    uint32_t v12, v33;
    int64_t v15, v37, v76;
    struct s_1451b46d0_33 *v16;
    struct s_1451b46d0_34 *v20;
    uint16_t v21, v42, v50, v58, v84, v93, v101;
    int8_t v32;
    struct s_1451b46d0_35 *v35;
    struct s_144eb5460_1 *v40;
    struct s_1451b46d0_36 *v41;
    struct s_1451b46d0_38 *v48;
    struct s_1451b46d0_37 *v49;
    struct s_14006a390_3 *v54;
    struct s_1451b46d0_39 *v57;
    uint128_t v66, v69, v70;
    float v67, v68, v71, v72, v74, v75;
    bool v73, v79;
    struct s_1451b4f30_2 *v80;
    struct s_1451b46d0_40 *v83;
    struct s_1451b4f30_2 *v91;
    struct s_1451b46d0_41 *v92;
    struct s_1451b46d0_42 *v100;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;

    v1 = a5;
    v2 = sub_144eb6c10(a2);
    if (__builtin_expect(!!((uint32_t)v2 == 0), 0)) {
        sub_144a687a0(a1); return;
    }
    if (__builtin_expect(!!((int32_t)a1->f0x940_32 <= a3), 0)) {
        a1->f0x940_32 = 0;
        v3 = 0;
    } else {
        sub_1451b6cf0(a1, (uint32_t)a3);
        v3 = a1->f0x940_32;
    }
    if ((int32_t)v3 >= (int32_t)v2) {
        a1->f0x940_32 = v2;
        v3 = v2;
    }
    if ((int32_t)v3 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v3;
        v6 = (void *)a1 + 32;
        v7 = 0;
        v4 = 1;
        do {
            v8 = v6->f0x0_32;
            v9 = (void *)a2 + (v7 << 3);
            if (__builtin_expect(!!(v8 == *(uint32_u *)v9), 1)) {
                if ((uint16_t)v8 == 0xffff) {
                    v10 = 0;
                } else {
                    v10 = *(uint8_t *)(v9 + 6);
                }
                if (v6->f0x18_8 == v10 && v6->f0x4_32 == (uint32_t)*(int16_u *)(v9 + 4)) goto continue_1451b479f;
            }
            v3 = v7;
            break;
        continue_1451b479f:
            v7 = v7 + 1;
            v4 = v7 < v5;
            v6 = (void *)v6 + 64;
        } while (v5 != v7);
    }
    local_b4 = v1;
    local_b0 = (uint64_t)a4;
    v11 = (v3 != 0) & v4;
    v12 = v3 - v11;
    a1->f0x940_32 = v12;
    local_b8 = v12;
    if (v12 >= (int32_t)v2) {
        v13 = (uint32_t)v12;
    } else {
        v14 = *(ptr_u *)&g_14a9e88c0;
        v15 = (int32_t)v3 - (uint64_t)v11;
        v16 = (void *)a1 + (v15 << 6);
        do {
            sub_1451b4f00(v16);
            v17 = (void *)a2 + (v15 << 3);
            v18 = *(uint32_u *)v17;
            v19 = (uint64_t)v18 & 0xffff;
            if (v19 == 0xffff || (uint32_t)v19 > 4799) break;
            v20 = *(ptr_u *)(v14 + (v19 << 3) + 3120);
            if (v20 == NULL) break;
            v21 = v20->f0x8_16;
            v22 = v18 >> 16;
            v23 = v21 != 0;
            v24 = v20->f0x48_16 != 0;
            if (v22 >= v21) break;
            if ((v23 | v24) == 0) break;
            v25 = (void *)v20->f0x0_64;
            if (v25 == NULL) break;
            v16->f0x2c_32 = 0x42c80000;
            v26 = v25 + (uint64_t)v22 * 52;
            *(uint128_t *)v16 = *(uint128_u *)v26;
            v27 = v26 + 12;
            v28 = (v16->f0x3a_8 & 0xfe) | ((*(uint8_t *)v27 >> 4) & 1);
            v16->f0x3a_8 = v28;
            v29 = (v28 & 0xfd) | (((*(uint32_u *)v27 & 0x80000010) == 16) << 1);
            v16->f0x3a_8 = v29;
            v16->f0x20_32 = *(uint32_u *)(v26 + 20);
            v30 = *(int16_u *)(v17 + 4);
            v16->f0x24_32 = v30;
            if (__builtin_expect(!!(*(uint16_u *)v17 == 0xffff), 0)) {
                v31 = 0;
            } else {
                v31 = *(uint8_t *)(v17 + 6);
            }
            v16->f0x38_8 = v31;
            if (*(uint16_u *)v17 == 0xffff) {
                v32 = 0;
            } else {
                v32 = *(uint8_t *)(v17 + 6);
            }
            v16->f0x34_f32 = (float)(int32_t)v32;
            v16->f0x39_8 = *(uint8_t *)(v26 + 45);
            v15 = v15 + 1;
            v16->f0x3a_8 = (v29 & 0xfb) | ((*(uint8_t *)(v26 + 43) < 2) << 2);
            a1->f0x940_32 = a1->f0x940_32 + 1;
            v16 = (void *)v16 + 64;
        } while (v15 < (int32_t)v2);
        v13 = a1->f0x940_32;
    }
    if (__builtin_expect(!!((int32_t)v13 < 2), 0)) {
        sub_144a687a0(a1); return;
    }
    v33 = local_b8;
    if (__builtin_expect(!!((uint32_t)v13 == (uint32_t)v33), 0)) {
        return;
    }
    v34 = v33 > 1 ? v33 : 1;
    if (v34 < (uint32_t)v13) {
        v35 = (void *)a1 + ((uint64_t)v34 << 6);
        v36 = *(ptr_u *)&g_14a9e88c0;
        v37 = v34;
        do {
            v38 = *(uint32_u *)((void *)v35 - 32);
            v39 = (uint64_t)v38 & 0xffff;
            if (v39 == 0xffff) {
                v40 = NULL;
            } else if ((uint32_t)v39 > 4799) {
                v40 = NULL;
            } else {
                v41 = *(ptr_u *)(v36 + (v39 << 3) + 3120);
                if (v41 == NULL) {
                    v40 = NULL;
                } else {
                    v42 = v41->f0x8_16;
                    v43 = v38 >> 16;
                    v44 = v42 != 0;
                    v45 = v41->f0x48_16 != 0;
                    if (v43 >= v42) {
                        v40 = NULL;
                    } else if ((v44 | v45) == 0) {
                        v40 = NULL;
                    } else {
                        v40 = (struct s_144eb5460_1 *)((uint64_t)v43 * 52 + v41->f0x0_64);
                    }
                }
            }
            v46 = v35->f0x20_32;
            v47 = (uint64_t)v46 & 0xffff;
            if (v47 == 0xffff) {
                v48 = NULL;
            } else if ((uint32_t)v47 > 4799) {
                v48 = NULL;
            } else {
                v49 = *(ptr_u *)(v36 + (v47 << 3) + 3120);
                if (v49 == NULL) {
                    v48 = NULL;
                } else {
                    v50 = v49->f0x8_16;
                    v51 = v46 >> 16;
                    v52 = v50 != 0;
                    v53 = v49->f0x48_16 != 0;
                    if (v51 >= v50) {
                        v48 = NULL;
                    } else if ((v52 | v53) == 0) {
                        v48 = NULL;
                    } else {
                        v48 = (struct s_1451b46d0_38 *)((uint64_t)v51 * 52 + v49->f0x0_64);
                    }
                }
            }
            if (v37 >= (int32_t)(v13 - 1)) {
                v54 = NULL;
            } else {
                v55 = v35->f0x60_32;
                v56 = (uint64_t)v55 & 0xffff;
                if (v56 == 0xffff) {
                    v54 = NULL;
                } else if ((uint32_t)v56 > 4799) {
                    v54 = NULL;
                } else {
                    v57 = *(ptr_u *)(v36 + (v56 << 3) + 3120);
                    if (v57 == NULL) {
                        v54 = NULL;
                    } else {
                        v58 = v57->f0x8_16;
                        v59 = v55 >> 16;
                        v60 = v58 != 0;
                        v61 = v57->f0x48_16 != 0;
                        if (v59 >= v58) {
                            v54 = NULL;
                        } else if ((v60 | v61) == 0) {
                            v54 = NULL;
                        } else {
                            v54 = (struct s_14006a390_3 *)((uint64_t)v59 * 52 + v57->f0x0_64);
                        }
                    }
                }
            }
            if (v40 == NULL || v48 == NULL) goto continue_b59;
            if (__builtin_expect(!!((v48->f0xc_8 & 4) != 0), 0)) {
                v62 = 1;
            } else {
                v62 = v48->f0x2c_8 > 2;
            }
            v63 = (void *)v35 - 12;
            v64 = f32_to_i32_trunc(f32_round_floor(*(float_u *)v63));
            v65 = sub_144eb5460(v36, v40, v48, v54, v64, v62);
            v66 = v_fsub32x4(*(uint128_t *)((void *)v35 - 64), *(uint128_u *)v35);
            v67 = (float)(int32_t)(int8_t)((uint8_t)v65 - v64) + *(float_u *)v63;
            v68 = v35->f0x34_f32;
            v69 = v_fmul32x4(v66, v66);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = as_f32(rsqrtss((uint32_t)v70));
            v72 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v70)), 0, 32) & insert128(v70, as_u32(f32_fma(f32_fma(-0.5f, v71 * v71 * as_f32((uint32_t)v70), 0.5f), v71, v71) * as_f32((uint32_t)v70)), 0, 32)));
            v73 = v67 > v68;
            if (__builtin_expect(!!(v73), 0)) {
                v74 = f32_fma(-0.02f, v72, -0.0f);
            } else {
                v74 = 0.02f * v72;
            }
            v75 = v74 + v67;
            if ((uint8_t)(v73 ? (uint32_t)(v75 > v68) : (uint32_t)(v68 > v75)) == 0) {
                v75 = v68;
            }
            v35->f0x34_f32 = v75;
            v35->f0x3a_8 = (v35->f0x3a_8 & 0xf7) | (v73 << 3);
            v13 = a1->f0x940_32;
            v36 = *(ptr_u *)&g_14a9e88c0;
        continue_b59:
            v37 = v37 + 1;
            v35 = (void *)v35 + 64;
        } while (v37 < (int32_t)v13);
    }
    if ((int32_t)v34 <= (int32_t)v13) {
        v77 = (void *)a1 + ((uint64_t)v34 << 6) - 96;
        v76 = (uint64_t)v34 - 1;
        v78 = *(ptr_u *)&g_14a9e88c0;
        do {
            v79 = v76 == 0;
            if (v79) {
                v80 = NULL;
            } else {
                v81 = *(uint32_u *)v77;
                v82 = (uint64_t)v81 & 0xffff;
                if (v82 == 0xffff) {
                    v80 = NULL;
                } else if ((uint32_t)v82 > 4799) {
                    v80 = NULL;
                } else {
                    v83 = *(ptr_u *)(v78 + (v82 << 3) + 3120);
                    if (v83 == NULL) {
                        v80 = NULL;
                    } else {
                        v84 = v83->f0x8_16;
                        v85 = v81 >> 16;
                        v86 = v84 != 0;
                        v87 = v83->f0x48_16 != 0;
                        if (v85 >= v84) {
                            v80 = NULL;
                        } else if ((v86 | v87) == 0) {
                            v80 = NULL;
                        } else {
                            v80 = (struct s_1451b4f30_2 *)((uint64_t)v85 * 52 + v83->f0x0_64);
                        }
                    }
                }
            }
            v88 = v77 + 64;
            v89 = *(uint32_u *)v88;
            v90 = (uint64_t)v89 & 0xffff;
            if (v90 == 0xffff) {
                v91 = NULL;
            } else if ((uint32_t)v90 > 4799) {
                v91 = NULL;
            } else {
                v92 = *(ptr_u *)(v78 + (v90 << 3) + 3120);
                if (v92 == NULL) {
                    v91 = NULL;
                } else {
                    v93 = v92->f0x8_16;
                    v94 = v89 >> 16;
                    v95 = v93 != 0;
                    v96 = v92->f0x48_16 != 0;
                    if (v94 >= v93) {
                        v91 = NULL;
                    } else if ((v95 | v96) == 0) {
                        v91 = NULL;
                    } else {
                        v91 = (struct s_1451b4f30_2 *)((uint64_t)v94 * 52 + v92->f0x0_64);
                    }
                }
            }
            if (v76 >= (int32_t)(v13 - 1)) {
                v97 = 0;
            } else {
                v98 = *(uint32_u *)(v77 + 128);
                v99 = (uint64_t)v98 & 0xffff;
                if (v99 == 0xffff) {
                    v97 = 0;
                } else if ((uint32_t)v99 > 4799) {
                    v97 = 0;
                } else {
                    v100 = *(ptr_u *)(v78 + (v99 << 3) + 3120);
                    if (v100 == NULL) {
                        v97 = 0;
                    } else {
                        v101 = v100->f0x8_16;
                        v102 = v98 >> 16;
                        v103 = v101 != 0;
                        v104 = v100->f0x48_16 != 0;
                        if (v102 >= v101) {
                            v97 = 0;
                        } else if ((v103 | v104) == 0) {
                            v97 = 0;
                        } else {
                            v97 = (uint64_t)v102 * 52 + v100->f0x0_64;
                        }
                    }
                }
            }
            if (v91 == NULL) goto continue_b88;
            if (v79) {
                v105 = 0;
            } else {
                v105 = f32_to_i32_trunc(*(float_u *)(v77 + 20));
            }
            v106 = v77 + 32;
            sub_1451b4f30(v78, &local_a8, v80, v91, v97, v105, *(uint32_u *)(v77 + 84), 0x3f000000);
            *(uint128_t *)v106 = local_a8;
            v13 = a1->f0x940_32;
            v78 = *(ptr_u *)&g_14a9e88c0;
        continue_b88:
            v76 = v76 + 1;
            v77 = v88;
        } while (v76 < (int32_t)v13);
    }
    sub_1451b70e0(a1);
    sub_1451b6fb0(a1);
    sub_1451b7220(a1, local_b0, local_b4); return;
}

void sub_1451b4f00(struct s_1451b4f00_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x20_64 = 0xffffffffffffffff;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_16 = 0;
    a1->f0x3a_8 = a1->f0x3a_8 & 0xf0;
    return;
}

void sub_1451b4f30(void *a1, struct s_1451b4f30_1 *a2, struct s_1451b4f30_2 *a3, struct s_1451b4f30_2 *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1, v16, v35, v36, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52, v73, v74, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v93, v99, v101;
    struct s_1451b4f30_2 *v2;
    float v3, v9, v18, v29, v33, v34, v37, v38, v53, v67, v71, v72, v75, v76, v89;
    bool v4, v7, v30, v39, v51, v68, v77;
    struct s_1451b4f30_32 *v5, *v8;
    uint8_t v6, v10, v11, v15, v17, v19, v21, v23, v25, v56, v58, v90, v91, v96, v97;
    struct s_1451b4f30_33 *v12, *v88;
    struct s_1451b4f30_34 *v13;
    uint32_t v14, v24, v59, v60, v62;
    uint64_t v20, v22, v26, v50, v55, v57, v61, v65, v95;
    v256_t v27, v28, v31, v32, v63, v64, v69, v70;
    int32_t v54, v92, v94, v98, v100;
    int8_t v66;
    uint64_t local_358;
    uint8_t local_338[4];
    uint8_t local_331;
    uint64_t local_330;
    uint8_t local_328[8];
    uint8_t local_31c[4];
    uint128_t local_318;
    uint8_t local_308[80];
    uint8_t local_2b8[96];
    uint8_t local_258[17];
    uint8_t local_238[80];
    uint8_t local_1e8[32];
    uint8_t local_1c8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_u *)a4;
    v2 = (struct s_1451b4f30_2 *)a5;
    v3 = as_f32(a7);
    v4 = a3 == NULL;
    *(uint128_t *)a2 = v1;
    if ((v4 | (v2 != NULL)) == 0) {
        v2 = (struct s_1451b4f30_2 *)sub_1451b69f0(*(uint64_u *)&g_14a9e88c0, a3->f0x14_32, a4->f0x14_32);
        v5 = (struct s_1451b4f30_32 *)sub_144eb5520(a1, a3, a4);
        if (v2 == NULL) goto L_b38;
        v6 = 1;
        local_330 = (uint64_t)v5;
    } else {
        v7 = v2 == NULL;
        if ((v7 | (a3 != NULL)) == 0) {
            a3 = (struct s_1451b4f30_2 *)sub_1451b68d0(*(uint64_u *)&g_14a9e88c0, a4->f0x14_32, v2->f0x14_32);
            if (__builtin_expect(!!(a3 != NULL), 1)) {
                v8 = (struct s_1451b4f30_32 *)sub_144eb5520(a1, a3, a4);
                v6 = 1;
                local_330 = (uint64_t)v8;
                goto L_b6;
            }
        } else {
            if (__builtin_expect(!!(((uint64_t)v2 | (uint64_t)a3) == 0), 0)) {
                return;
            }
            if (!v4) {
                v5 = (struct s_1451b4f30_32 *)sub_144eb5520(a1, a3, a4);
                if (v7) goto L_b38;
                v6 = 1;
                local_330 = (uint64_t)v5;
                goto L_b6;
            }
            if (v7) {
                return;
            }
        }
        local_330 = 0;
        v6 = 0;
        a3 = NULL;
    }
L_b6:
    v9 = as_f32(a8);
    v10 = a6;
    v11 = (uint32_t)(v1 >> 96);
    v12 = (struct s_1451b4f30_33 *)sub_144eb5520(a1, a4, v2);
    if (v12 == NULL) {
        v13 = (struct s_1451b4f30_34 *)local_330;
        if (v13 == NULL) {
            return;
        }
        v14 = v13->f0x8_32;
        v15 = 1;
        if (v6 == 0) {
            v16 = (uint128_t)as_u32(v3);
            v17 = 0;
        } else {
            if (((uint8_t)(v1 >> 96) & 0x16) != 0) {
                if (__builtin_expect(!!(0.5f > v9), 0)) {
                    v18 = (float)(int32_t)(int8_t)((uint8_t)sub_144eb5460(a1, a3, a4, v2, v10, 1) - v10);
                    v16 = insert128(__clobbered_xmm2, as_u32(f32_fma(v18, v9 * -2.0f, v18 + v3)), 0, 32);
                    v11 = a4->f0xc_32;
                } else {
                    v16 = (uint128_t)as_u32(v3);
                }
                *(uint32_u *)local_328 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v16)));
                *(uint32_u *)local_338 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v16)));
                if ((v11 & 2) != 0) {
                    v19 = *(uint32_u *)local_328;
                    v20 = sub_144eb5460(a1, a4, v2, 0, v19, 1);
                    v21 = *(uint32_u *)local_338;
                    v22 = sub_144eb5460(a1, a4, v2, 0, v21, 1);
                    v23 = (v21 ^ (uint8_t)v22) | ((uint8_t)v20 ^ v19);
                    v24 = v23 != 0 ? (uint32_t)(uint8_t)v20 : (uint32_t)v19;
                    if (v23 != 0) {
                        v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + (float)((int8_t)v20 - (int32_t)*(int8_t *)local_328)), 0, 32);
                    }
                    *(uint32_u *)local_338 = v22;
                    *(uint32_u *)local_328 = v24;
                }
                v25 = *(uint32_u *)local_328;
                v26 = sub_14509a740(a1, a3, a4, v2, v25, 1);
                *(uint8_t *)local_31c = (uint8_t)sub_14509a740(a1, a3, a4, v2, (uint8_t)*(uint32_u *)local_338, 1);
                sub_144e2cc80(local_2b8);
                sub_144e2cc80(local_238);
                *(uint32_u *)&local_258[4] = a3->f0x14_32;
                *(uint8_t *)&local_258[8] = v26;
                *(uint32_u *)&local_258[12] = v2->f0x14_32;
                *(uint32_u *)local_258 = a4->f0x14_32;
                *(uint8_t *)&local_258[16] = v25;
                if ((uint8_t)sub_1453bc000(local_258) != 0) {
                    sub_145419390(local_1e8, local_238);
                    v27 = *(v256_u *)local_1e8;
                    v28 = *(v256_u *)&local_1c8[16];
                    *(v256_u *)&local_2b8[32] = *(v256_u *)local_1c8;
                    *(v256_u *)local_2b8 = v27;
                    *(v256_u *)&local_2b8[48] = v28;
                }
                if ((uint8_t)sub_1451c15c0(local_2b8) == 0) {
                    sub_14076f0a0(*(uint32_u *)&local_258[4], *(uint32_u *)local_258, *(uint32_u *)&local_258[12], (uint32_t)*(int8_t *)&local_258[8], (int32_t)*(int8_t *)&local_258[16], local_2b8, 0);
                }
                v29 = (float)(int32_t)*(int8_t *)local_338;
                v30 = f32_unordered(as_f32((uint32_t)v16), v29);
                if (f32_lessgreater(as_f32((uint32_t)v16), v29) || v30) {
                    sub_144e2cc80(local_308);
                    sub_144e2cc80(local_1c8);
                    *(uint32_u *)&local_1e8[4] = a3->f0x14_32;
                    *(uint8_t *)&local_1e8[8] = *(uint8_t *)local_31c;
                    *(uint32_u *)&local_1e8[12] = v2->f0x14_32;
                    *(uint32_u *)local_1e8 = a4->f0x14_32;
                    *(uint8_t *)&local_1e8[16] = *(uint32_u *)local_338;
                    if ((uint8_t)sub_1453bc000(local_1e8) != 0) {
                        sub_145419390(local_138, local_1c8);
                        v31 = *(v256_u *)local_138;
                        v32 = *(v256_u *)&local_138[48];
                        *(v256_u *)&local_308[32] = *(v256_u *)&local_138[32];
                        *(v256_u *)local_308 = v31;
                        *(v256_u *)&local_308[48] = v32;
                    }
                    if ((uint8_t)sub_1451c15c0(local_308) == 0) {
                        sub_14076f0a0(*(uint32_u *)&local_1e8[4], *(uint32_u *)local_1e8, *(uint32_u *)&local_1e8[12], (uint32_t)*(int8_t *)&local_1e8[8], (int32_t)*(int8_t *)&local_1e8[16], local_308, 0);
                    }
                    v33 = (float)(int32_t)*(int8_t *)local_328;
                    v34 = v29 - v33;
                    v35 = insert128(__clobbered_xmm3, as_u32(v34), 0, 32);
                    v36 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v37 = (as_f32((uint32_t)v16) - v33) / as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v36), v34) <= 1e-6f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v35));
                    v38 = f32_min_x86(1.0f, v37);
                    v39 = v37 < 0.0f;
                    sub_145149940(local_308, local_138, 0);
                    sub_145149940(local_2b8, &local_318, 0);
                    v40 = local_318;
                    v41 = (uint32_t)~(int32_t)-(int32_t)v39 & as_u32(v38);
                    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                    v43 = v_fmuladd32x4(v42, v_fsub32x4(*(uint128_t *)local_138, v40), v40);
                    sub_145149940(local_308, local_138, 1);
                    sub_145149940(local_2b8, &local_318, 1);
                    v44 = local_318;
                    v45 = v_fmuladd32x4(v42, v_fsub32x4(*(uint128_t *)local_138, v44), v44);
                    sub_145149940(local_308, local_138, 2);
                    sub_145149940(local_2b8, &local_318, 2);
                    v46 = local_318;
                    v47 = v_fmuladd32x4(v42, v_fsub32x4(*(uint128_t *)local_138, v46), v46);
                    sub_145149940(local_308, local_138, 3);
                    sub_145149940(local_2b8, &local_318, 3);
                    v48 = local_318;
                    v49 = *(uint128_t *)local_138;
                    local_148 = v43;
                    sub_1452e73e0(local_2b8, 0, &local_148, 0);
                    local_158 = v45;
                    sub_1452e73e0(local_2b8, 1, &local_158, 0);
                    local_168 = v47;
                    sub_1452e73e0(local_2b8, 2, &local_168, 0);
                    local_178 = v_fmuladd32x4(v42, v_fsub32x4(v49, v48), v48);
                    sub_1452e73e0(local_2b8, 3, &local_178, 1);
                }
                v50 = sub_1451c15c0(local_2b8);
                if (__builtin_expect(!!((uint8_t)v50 == 0), 0)) {
                } else {
                    local_e8 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
                    v50 = sub_1451c19a0(local_2b8, &local_e8, local_1e8, local_308);
                    if ((uint8_t)v50 != 0) {
                        *(uint128_t *)a2 = *(uint128_t *)local_1e8;
                        a2->f0xc_32 = v14;
                        return;
                    }
                }
                v15 = 1;
            } else {
                v16 = (uint128_t)as_u32(v3);
            }
            v17 = 1;
        }
        v5 = (struct s_1451b4f30_32 *)local_330;
        goto L_b40;
    }
    v14 = v12->f0x8_32;
    v51 = v6 == 0;
    if (__builtin_expect(!!(v51 || ((uint8_t)(v1 >> 96) & 0x16) == 0), 1)) {
        v52 = (uint128_t)as_u32(v3);
    } else {
        *(ptr_u *)&local_2b8[88] = v12;
        if (__builtin_expect(!!(0.5f > v9), 0)) {
            v53 = (float)(int32_t)(int8_t)((uint8_t)sub_144eb5460(a1, a3, a4, v2, v10, 1) - v10);
            v52 = insert128(__clobbered_xmm2, as_u32(f32_fma(v53, v9 * -2.0f, v53 + v3)), 0, 32);
            v11 = a4->f0xc_32;
        } else {
            v52 = (uint128_t)as_u32(v3);
        }
        *(ptr_u *)local_328 = a2;
        v54 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v52)));
        *(uint32_u *)local_338 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v52)));
        if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
            v55 = sub_144eb5460(a1, a4, v2, 0, (uint8_t)v54, 1);
            v56 = *(uint32_u *)local_338;
            v57 = sub_144eb5460(a1, a4, v2, 0, v56, 1);
            v58 = (v56 ^ (uint8_t)v57) | ((uint8_t)v55 ^ (uint8_t)v54);
            v59 = v58 != 0 ? (uint32_t)(uint8_t)v55 : (uint32_t)(uint8_t)v54;
            if (v58 != 0) {
                v52 = insert128(v52, as_u32(as_f32((uint32_t)v52) + (float)((int8_t)v55 - (int32_t)(int8_t)v54)), 0, 32);
            }
            *(uint32_u *)local_338 = v57;
            v60 = v59;
        } else {
            v60 = v54;
        }
        v61 = sub_14509a740(a1, a3, a4, v2, (uint8_t)v60, 1);
        local_331 = (uint8_t)sub_14509a740(a1, a3, a4, v2, (uint8_t)*(uint32_u *)local_338, 1);
        sub_144e2cc80(local_2b8);
        sub_144e2cc80(local_238);
        v62 = a3->f0x14_32;
        *(uint32_u *)local_31c = v60;
        *(uint32_u *)&local_258[4] = v62;
        *(uint8_t *)&local_258[8] = v61;
        *(uint32_u *)&local_258[12] = v2->f0x14_32;
        *(uint32_u *)local_258 = a4->f0x14_32;
        *(uint8_t *)&local_258[16] = v60;
        if ((uint8_t)sub_1453bc000(local_258) != 0) {
            sub_145419390(local_1e8, local_238);
            v63 = *(v256_u *)local_1e8;
            v64 = *(v256_u *)&local_1c8[16];
            *(v256_u *)&local_2b8[32] = *(v256_u *)local_1c8;
            *(v256_u *)local_2b8 = v63;
            *(v256_u *)&local_2b8[48] = v64;
        }
        v65 = sub_1451c15c0(local_2b8);
        a2 = *(ptr_u *)local_328;
        if ((uint8_t)v65 == 0) {
            sub_14076f0a0(*(uint32_u *)&local_258[4], *(uint32_u *)local_258, *(uint32_u *)&local_258[12], (uint32_t)*(int8_t *)&local_258[8], (int32_t)*(int8_t *)&local_258[16], local_2b8, 0);
        }
        v66 = *(uint32_u *)local_338;
        v67 = (float)(int32_t)v66;
        v68 = f32_unordered(as_f32((uint32_t)v52), v67);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v52), v67) || v68), 0)) {
            sub_144e2cc80(local_308);
            sub_144e2cc80(local_1c8);
            *(uint32_u *)&local_1e8[4] = a3->f0x14_32;
            *(uint8_t *)&local_1e8[8] = local_331;
            *(uint32_u *)&local_1e8[12] = v2->f0x14_32;
            *(uint32_u *)local_1e8 = a4->f0x14_32;
            *(uint8_t *)&local_1e8[16] = v66;
            if (__builtin_expect(!!((uint8_t)sub_1453bc000(local_1e8) != 0), 0)) {
                sub_145419390(local_138, local_1c8);
                v69 = *(v256_u *)local_138;
                v70 = *(v256_u *)&local_138[48];
                *(v256_u *)&local_308[32] = *(v256_u *)&local_138[32];
                *(v256_u *)local_308 = v69;
                *(v256_u *)&local_308[48] = v70;
            }
            if ((uint8_t)sub_1451c15c0(local_308) == 0) {
                sub_14076f0a0(*(uint32_u *)&local_1e8[4], *(uint32_u *)local_1e8, *(uint32_u *)&local_1e8[12], (uint32_t)*(int8_t *)&local_1e8[8], (int32_t)*(int8_t *)&local_1e8[16], local_308, 0);
            }
            v71 = (float)(int32_t)*(int8_t *)local_31c;
            v72 = v67 - v71;
            v73 = insert128(__clobbered_xmm3, as_u32(v72), 0, 32);
            v74 = v73 ^ u128(0x8000000080000000, 0x8000000080000000);
            v75 = (as_f32((uint32_t)v52) - v71) / as_f32((uint32_t)v_select32x4(insert128(v74, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v74), v72) <= 1e-6f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v73));
            v76 = f32_min_x86(1.0f, v75);
            v77 = v75 < 0.0f;
            sub_145149940(local_308, local_138, 0);
            sub_145149940(local_2b8, &local_318, 0);
            v78 = local_318;
            v79 = (uint32_t)~(int32_t)-(int32_t)v77 & as_u32(v76);
            v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
            v81 = v_fmuladd32x4(v80, v_fsub32x4(*(uint128_t *)local_138, v78), v78);
            sub_145149940(local_308, local_138, 1);
            sub_145149940(local_2b8, &local_318, 1);
            v82 = local_318;
            v83 = v_fmuladd32x4(v80, v_fsub32x4(*(uint128_t *)local_138, v82), v82);
            sub_145149940(local_308, local_138, 2);
            sub_145149940(local_2b8, &local_318, 2);
            v84 = local_318;
            v85 = v_fmuladd32x4(v80, v_fsub32x4(*(uint128_t *)local_138, v84), v84);
            sub_145149940(local_308, local_138, 3);
            sub_145149940(local_2b8, &local_318, 3);
            v86 = local_318;
            v87 = *(uint128_t *)local_138;
            local_148 = v81;
            sub_1452e73e0(local_2b8, 0, &local_148, 0);
            local_158 = v83;
            sub_1452e73e0(local_2b8, 1, &local_158, 0);
            local_168 = v85;
            sub_1452e73e0(local_2b8, 2, &local_168, 0);
            local_178 = v_fmuladd32x4(v80, v_fsub32x4(v87, v86), v86);
            sub_1452e73e0(local_2b8, 3, &local_178, 1);
        }
        if ((uint8_t)sub_1451c15c0(local_2b8) != 0) {
            local_d8 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
            if ((uint8_t)sub_1451c19a0(local_2b8, &local_d8, local_1e8, local_308) != 0) {
                *(uint128_t *)a2 = *(uint128_t *)local_1e8;
                a2->f0xc_32 = v14;
                return;
            }
        }
        v12 = *(ptr_u *)&local_2b8[88];
    }
    v88 = (struct s_1451b4f30_33 *)local_330;
    if (v88 != NULL && a4->f0x2c_8 > 2) {
        v12 = v88->f0x1a_8 != 0 ? v88 : v12;
    }
    if ((v12->f0x14_8 & 0x20) != 0) {
        v89 = as_f32((uint32_t)v52) * v12->f0x8_f32;
    } else {
        v90 = v12->f0x1a_8;
        v91 = v12->f0x1b_8;
        if (v91 == 0) {
            v92 = v90;
            v89 = f32_fma((float)v92, -0.5f, as_f32((uint32_t)v52) + 0.5f) * v12->f0x8_f32;
        } else if (v90 != 0) {
            v93 = v_fmul32x4((uint128_t)v12->f0x8_64, v_shuffle32x4(insert128(v52, as_u32(as_f32((uint32_t)v52) + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
            v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)));
        } else {
            v94 = v91;
            v89 = f32_fma((float)v94, -0.5f, as_f32((uint32_t)v52) + 0.5f) * v12->f0x8_f32;
        }
    }
    if (v51) {
        local_358 = 0;
        v95 = (uint64_t)local_258;
        a3 = a4;
        goto L_b19;
    L_b38:
        if (v5 == NULL) {
            return;
        }
        v16 = (uint128_t)as_u32(v3);
        v15 = 0;
        v17 = 1;
        v2 = NULL;
        v14 = v5->f0x8_32;
    L_b40:
        if ((v5->f0x14_8 & 0x20) != 0) {
            v89 = as_f32((uint32_t)v16) * v5->f0x8_f32;
        } else {
            v96 = v5->f0x1a_8;
            v97 = v5->f0x1b_8;
            if (v97 == 0) {
                v98 = v96;
                v89 = f32_fma((float)v98, -0.5f, as_f32((uint32_t)v16) + 0.5f) * v5->f0x8_f32;
            } else if (v96 != 0) {
                v99 = v_fmul32x4((uint128_t)v5->f0x8_64, v_shuffle32x4(insert128(v16, as_u32(as_f32((uint32_t)v16) + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)));
            } else {
                v100 = v97;
                v89 = f32_fma((float)v100, -0.5f, as_f32((uint32_t)v16) + 0.5f) * v5->f0x8_f32;
            }
        }
        if (v15 == 0) {
            local_358 = 0;
            v95 = (uint64_t)local_258;
            v2 = a4;
            goto L_b19;
        }
        if (__builtin_expect(!!(v17 == 0), 1)) {
            local_358 = 0;
            v95 = (uint64_t)local_258;
            a3 = a4;
            goto L_b19;
        }
    }
    if ((v2->f0xc_32 & 0x80000010) == 16) {
        local_358 = 0;
        v95 = (uint64_t)local_258;
        v2 = a4;
    } else {
        local_358 = 0;
        v95 = (uint64_t)local_258;
        a3 = a4;
    }
L_b19:
    sub_1451b5e10(a1, v95, a3, v2, local_358);
    v101 = *(uint32_u *)&local_258[4];
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v101, (uint128_t)*(uint32_u *)local_258 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_258[8], 0, 1, 4, 3), v101, 0, 1, 2, 4), v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89), 0, 0, 0, 0), *(uint128_u *)a4);
    a2->f0xc_32 = v14;
    return;
}

void *sub_1451b5e10(void *a1, void *a2, struct s_1451b5e10_2 *a3, struct s_1451b5e10_3 *a4, uint64_t a5)
{
    void *v1, *v20, *v23, *v35, *v45, *v52, *v79, *v85, *v98, *v103, *v119, *v125;
    struct s_1451b5e10_32 *v2;
    float v3, v4, v8, v9, v11, v21, v46, v47, v48, v49, v50, v65, v82, v101, v124;
    uint8_t v5, v6, v13, v37, v44, v62, v63, v68, v75, v76, v84, v86, v88, v93, v94, v118, v120, v121;
    int32_t v7, v10, v66, v67, v81, v83, v100, v102;
    uint32_t v12, v22, v36, v51, v74, v90, v97, v109, v110, v113, v115, v117;
    uint64_t v14, v16, v18, v19, v38, v40, v42, v43, v70, v71, v72, v73, v87, v89, v91, v92, v111, v122,
        v123;
    int16_t v15, v39, v116;
    struct s_144eb5520_1 *v17;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v69, v104, v105, v106, v107, v108, v126, v127;
    struct s_144eb5520_2 *v41;
    bool v64, v77, v78, v95, v96;
    struct s_144eb5520_1 *v80;
    struct s_144eb5520_2 *v99;
    struct s_1451b5e10_33 *v112;
    struct s_1451b5e10_34 *v114;
    uint8_t local_a9[1];
    uint8_t local_a8[32];
    uint128_t local_88;

    v1 = (void *)a5;
    *(ptr_u *)&local_a8[24] = a2;
    v2 = (struct s_1451b5e10_32 *)sub_144eb5520(a1, a3, a4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v3 = 0.0f;
            *(float_u *)v1 = v3;
        } else if ((v2->f0x14_8 & 0x20) != 0) {
            v4 = 0.0f * v2->f0x8_f32;
            *(float_u *)v1 = v4;
        } else {
            v5 = v2->f0x1a_8;
            v6 = v2->f0x1b_8;
            if (v6 == 0) {
                v7 = v5;
                v8 = f32_fma(-(float)v7, 0.5f, 0.5f) * v2->f0x8_f32;
                *(float_u *)v1 = v8;
            } else if (v5 != 0) {
                v9 = (v2->f0xc_f32 + v2->f0x8_f32) * 0.5f;
                *(float_u *)v1 = v9;
            } else {
                v10 = v6;
                v11 = f32_fma(-(float)v10, 0.5f, 0.5f) * v2->f0x8_f32;
                *(float_u *)v1 = v11;
            }
        }
    }
    v12 = a3->f0xc_32;
    if (__builtin_expect(!!(((uint8_t)v12 & 4) != 0), 0)) {
        v13 = a3->f0x2c_8;
        if (v13 != 0) {
            v14 = (int16_t)a3->f0x26_16;
            v15 = a3->f0x14_16;
            v16 = 0;
            v17 = NULL;
            for (;;) {
                v18 = (uint64_t)(uint32_t)(v16 + v14) << 5;
                v19 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)v15 << 3) + 3120) + 16) + v18;
                if (*(uint32_u *)(v19 + 4) != a4->f0x14_32 && *(uint8_t *)(v19 + 27) == 0) {
                    v20 = (void *)a5;
                    if (__builtin_expect(!!(v20 != NULL), 0)) {
                        if ((*(uint8_t *)(v19 + 20) & 0x20) != 0) {
                            v21 = 0.0f;
                        } else {
                            v21 = f32_fma(-0.5f, (float)(int32_t)(uint32_t)*(uint8_t *)(v19 + 26), 0.5f);
                        }
                        *(float_u *)v20 = v21 * *(float_u *)(v19 + 8);
                        v15 = a3->f0x14_16;
                    }
                    v22 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)v15 << 3) + 3120) + 16) + v18 + 4);
                    v23 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v22 << 3) + 3120);
                    if (v23 == NULL) {
                        v16 = v16 + 1;
                        if (v16 != v13) {
                            v17 = NULL;
                            continue;
                        }
                        goto L_b12;
                    }
                    v17 = (struct s_144eb5520_1 *)((uint64_t)(v22 >> 16) * 52 + *(uint64_u *)v23);
                }
                v16 = v16 + 1;
                if (v16 == v13) break;
            }
            if (v17 != NULL && (v24 = *(uint128_u *)a3, v25 = v_fsub32x4(v24, *(uint128_u *)v17), v26 = v_fsub32x4(*(uint128_u *)a4, v24), v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7), v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7), v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v31 = v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))), v_fmul32x4(v25, v26)), rsqrtps(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))), v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), (v_fcmp_ugt32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                sub_1451b6b10(a1, &local_88, v17, a3);
                v33 = local_88;
                v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                v35 = *(ptr_u *)&local_a8[24];
                *(uint128_t *)v35 = v34;
                return v35;
            }
        }
    } else {
        v36 = a4->f0xc_32;
        if (__builtin_expect(!!(((uint8_t)v36 & 2) != 0), 0)) {
            v37 = a4->f0x2c_8;
            if (__builtin_expect(!!(v37 != 0), 0)) {
                v38 = (int16_t)a4->f0x26_16;
                v39 = a4->f0x14_16;
                v40 = 0;
                v41 = NULL;
                for (;;) {
                    v42 = (uint64_t)(uint32_t)(v40 + v38) << 5;
                    v43 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)v39 << 3) + 3120) + 16) + v42;
                    if (*(uint32_u *)(v43 + 4) != a3->f0x14_32) {
                        v44 = *(uint8_t *)(v43 + 27);
                        if (v44 != 0) {
                            v45 = (void *)a5;
                            if (v45 != NULL) {
                                if ((*(uint8_t *)(v43 + 20) & 0x20) != 0) {
                                    v46 = 0.0f;
                                    v47 = v46 * *(float_u *)(v43 + 8);
                                    *(float_u *)v45 = v47;
                                    v39 = a4->f0x14_16;
                                } else if (*(uint8_t *)(v43 + 26) != 0) {
                                    v48 = (*(float_u *)(v43 + 12) + *(float_u *)(v43 + 8)) * 0.5f;
                                    *(float_u *)v45 = v48;
                                    v39 = a4->f0x14_16;
                                } else {
                                    v49 = f32_fma(-0.5f, (float)(int32_t)(uint32_t)v44, 0.5f);
                                    v50 = v49 * *(float_u *)(v43 + 8);
                                    *(float_u *)v45 = v50;
                                    v39 = a4->f0x14_16;
                                }
                            }
                            v51 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)v39 << 3) + 3120) + 16) + v42 + 4);
                            v52 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v51 << 3) + 3120);
                            if (__builtin_expect(!!(v52 == NULL), 1)) {
                                v40 = v40 + 1;
                                if (v40 != v37) {
                                    v41 = NULL;
                                    continue;
                                }
                                goto L_b12;
                            }
                            v41 = (struct s_144eb5520_2 *)((uint64_t)(v51 >> 16) * 52 + *(uint64_u *)v52);
                        }
                    }
                    v40 = v40 + 1;
                    if (v40 == v37) break;
                }
                if (v41 != NULL && (v53 = *(uint128_u *)a4, v54 = v_fsub32x4(*(uint128_u *)v41, v53), v55 = v_fsub32x4(v53, *(uint128_u *)a3), v56 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7), v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v58 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7), v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), v60 = v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))), v_fmul32x4(v54, v55)), rsqrtps(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)))), v61 = (uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), (v_fcmp_ugt32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_shuffle32x4(v61, v61, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                    sub_1451b6b10(a1, &local_88, a4, v41);
                    v33 = local_88;
                    v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                    v35 = *(ptr_u *)&local_a8[24];
                    *(uint128_t *)v35 = v34;
                    return v35;
                }
            }
        } else if (v2 != NULL) {
            v63 = v2->f0x1b_8;
            v62 = v2->f0x1a_8;
            v64 = v62 != 0;
            if (__builtin_expect(!!(((v63 != 0) & v64) == 0), 1)) {
                sub_1451b6b10(a1, &local_88, a3, a4);
                if ((v2->f0x14_8 & 0x20) != 0) {
                    v65 = 0.0f * v2->f0x8_f32;
                } else if (v63 == 0) {
                    v66 = v62;
                    v65 = f32_fma(-(float)v66, 0.5f, 0.5f) * v2->f0x8_f32;
                } else if (v64) {
                    v65 = (v2->f0xc_f32 + v2->f0x8_f32) * 0.5f;
                } else {
                    v67 = v63;
                    v65 = f32_fma(-(float)v67, 0.5f, 0.5f) * v2->f0x8_f32;
                }
                v68 = a3->f0x2c_8;
                v69 = local_88;
                if (__builtin_expect(!!(((uint8_t)((v12 & 0x10) >> 4) | (v68 < 3)) == 0), 1)) {
                    v70 = (int16_t)a3->f0x26_16;
                    v71 = 0;
                    v72 = v68;
                    v33 = v69;
                    do {
                        v73 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)v70 << 5);
                        v74 = *(uint32_u *)(v73 + 4);
                        if (v74 == a4->f0x14_32) goto continue_b69;
                        v75 = *(uint8_t *)(v73 + 26);
                        v76 = *(uint8_t *)(v73 + 27);
                        v77 = v75 == 0;
                        v78 = v76 == 0;
                        if ((v78 | v77) != 0 || (*(uint8_t *)(v73 + 20) & 0x20) != 0) goto continue_b69;
                        *(uint64_u *)&local_a8[16] = v71;
                        v79 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v74 << 3) + 3120);
                        if (v79 == NULL) {
                            v80 = NULL;
                        } else {
                            v80 = (struct s_144eb5520_1 *)((uint64_t)(v74 >> 16) * 52 + *(uint64_u *)v79);
                        }
                        sub_1451b6b10(a1, local_a8, v80, a3);
                        v33 = *(uint128_t *)local_a8;
                        if (__builtin_expect(!!(a5 != 0), 0)) {
                            if (v78) {
                                v81 = v75;
                                v82 = f32_fma(-(float)v81, 0.5f, 0.5f) * *(float_u *)(v73 + 8);
                            } else if (v77) {
                                v83 = v76;
                                v82 = f32_fma(-(float)v83, 0.5f, 0.5f) * *(float_u *)(v73 + 8);
                            } else {
                                v82 = (*(float_u *)(v73 + 12) + *(float_u *)(v73 + 8)) * 0.5f;
                            }
                            v84 = *(uint8_t *)&local_a8[16] & 1;
                            v85 = (void *)a5;
                            *(float_u *)v85 = v82;
                            if (v84 != 0) {
                                *(float_u *)v85 = v65;
                                v33 = v69;
                                v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                                v35 = *(ptr_u *)&local_a8[24];
                                *(uint128_t *)v35 = v34;
                                return v35;
                            }
                            v71 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                        } else {
                            if (__builtin_expect(!!((*(uint8_t *)&local_a8[16] & 1) != 0), 1)) {
                                v33 = v69;
                                v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                                v35 = *(ptr_u *)&local_a8[24];
                                *(uint128_t *)v35 = v34;
                                return v35;
                            }
                            v71 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                        }
                    continue_b69:
                        v70 = v70 + 1;
                        v72 = v72 - 1;
                    } while (v72 != 0);
                    v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                    v35 = *(ptr_u *)&local_a8[24];
                    *(uint128_t *)v35 = v34;
                    return v35;
                }
                v86 = a4->f0x2c_8;
                if (__builtin_expect(!!(((uint8_t)((v36 & 0x10) >> 4) | (v86 < 3)) == 0), 1)) {
                    v87 = (int16_t)a4->f0x26_16;
                    v88 = 0;
                    v89 = v86;
                    v33 = v69;
                    do {
                        v90 = a4->f0x14_32;
                        v91 = (uint64_t)(uint32_t)v87 << 5;
                        v92 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)a4->f0x14_16 << 3) + 3120) + 16) + v91;
                        if (*(uint32_u *)(v92 + 4) == v90) goto continue_b47;
                        v93 = *(uint8_t *)(v92 + 26);
                        v94 = *(uint8_t *)(v92 + 27);
                        v95 = v93 == 0;
                        v96 = v94 == 0;
                        if ((v96 | v95) != 0 || (*(uint8_t *)(v92 + 20) & 0x20) != 0) goto continue_b47;
                        v97 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)(v90 & 0xffff) << 3) + 3120) + 16) + v91 + 4);
                        v98 = *(ptr_u *)(a1 + ((uint64_t)(v97 & 0xffff) << 3) + 3120);
                        if (v98 == NULL) {
                            v99 = NULL;
                        } else {
                            v99 = (struct s_144eb5520_2 *)((uint64_t)(v97 >> 16) * 52 + *(uint64_u *)v98);
                        }
                        sub_1451b6b10(a1, local_a8, a4, v99);
                        v33 = *(uint128_t *)local_a8;
                        if (__builtin_expect(!!(a5 != 0), 0)) {
                            if (v96) {
                                v100 = v93;
                                v101 = f32_fma(-0.5f, (float)v100, 0.5f) * *(float_u *)(v92 + 8);
                            } else if (v95) {
                                v102 = v94;
                                v101 = f32_fma(-0.5f, (float)v102, 0.5f) * *(float_u *)(v92 + 8);
                            } else {
                                v101 = 0.5f * (*(float_u *)(v92 + 12) + *(float_u *)(v92 + 8));
                            }
                            v103 = (void *)a5;
                            *(float_u *)v103 = v101;
                            if ((v88 & 1) == 0) {
                                v88 = 1;
                                goto continue_b47;
                            }
                            *(float_u *)v103 = v65;
                            v33 = v69;
                            v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                            v35 = *(ptr_u *)&local_a8[24];
                            *(uint128_t *)v35 = v34;
                            return v35;
                        }
                        if ((v88 & 1) != 0) {
                            v33 = v69;
                            v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                            v35 = *(ptr_u *)&local_a8[24];
                            *(uint128_t *)v35 = v34;
                            return v35;
                        }
                        v88 = 1;
                    continue_b47:
                        v87 = v87 + 1;
                        v89 = v89 - 1;
                    } while (v89 != 0);
                    v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                    v35 = *(ptr_u *)&local_a8[24];
                    *(uint128_t *)v35 = v34;
                    return v35;
                }
            }
        }
    }
L_b12:
    if (__builtin_expect(!!(((uint8_t)v12 & 0x16) != 0 || (a4->f0xc_8 & 0x16) != 0), 0)) {
        v104 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v35 = *(ptr_u *)&local_a8[24];
        *(uint128_t *)v35 = v34;
        return v35;
    }
    v109 = a4->f0x14_32;
    v110 = a3->f0x14_32;
    v111 = sub_1451b6850(a1, v110, v109);
    v112 = (struct s_1451b5e10_33 *)sub_1451b67d0(a1, v110, v109);
    if (__builtin_expect(!!(v111 == 0), 0)) {
        v104 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v35 = *(ptr_u *)&local_a8[24];
        *(uint128_t *)v35 = v34;
        return v35;
    }
    v113 = *(uint32_u *)v111;
    if ((uint16_t)v113 == 0xffff || (uint16_t)v113 > 4799) {
        v104 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v35 = *(ptr_u *)&local_a8[24];
        *(uint128_t *)v35 = v34;
        return v35;
    }
    v114 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v113 << 3) + 3120);
    if (v114 == NULL) {
        v104 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v35 = *(ptr_u *)&local_a8[24];
        *(uint128_t *)v35 = v34;
        return v35;
    }
    v115 = v113 >> 16;
    v116 = v114->f0x8_16;
    v117 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v114->f0x48_16 != 0);
    if (__builtin_expect(!!(v116 == 0), 1)) {
        v118 = v117;
    } else {
        v118 = 1;
    }
    if (__builtin_expect(!!(v115 >= v116 || v118 == 0 || v2 == NULL || v112 == NULL), 0)) {
        v104 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v35 = *(ptr_u *)&local_a8[24];
        *(uint128_t *)v35 = v34;
        return v35;
    }
    v119 = (void *)v114->f0x0_64;
    if (__builtin_expect(!!(v119 == NULL), 0)) {
        v104 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v35 = *(ptr_u *)&local_a8[24];
        *(uint128_t *)v35 = v34;
        return v35;
    }
    v120 = v112->f0x1b_8;
    v121 = v2->f0x1b_8;
    if (v120 == v121) {
        v104 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v35 = *(ptr_u *)&local_a8[24];
        *(uint128_t *)v35 = v34;
        return v35;
    }
    *(uint8_t *)local_a8 = 0;
    if (__builtin_expect(!!(v120 <= v121), 0)) {
        v122 = sub_1402ef3f0(a1, v2, v112, local_a9, local_a8);
    } else {
        v122 = sub_1451b6d50(a1, v2, v112, local_a9, local_a8);
    }
    *(uint8_t *)&local_a8[16] = v122;
    v123 = (uint64_t)v115 * 52;
    if (*(uint8_t *)local_a8 != 0) {
        v124 = 0.0f;
    } else {
        v124 = *(float_u *)(g_1461633a0 + ((uint64_t)(((uint32_t)(uint8_t)(clz32((uint32_t)v2->f0x1a_8) - 24) >> 3) | (clz32((uint32_t)v121) >> 5)) << 2));
    }
    v125 = v119 + v123;
    if (v120 <= v121) {
        v124 = as_f32(as_u32(v124) ^ 0x80000000);
    }
    sub_1451b6b10(a1, &local_88, v125, a3);
    v126 = local_88;
    if (*(uint8_t *)&local_a8[16] != 0) {
        v124 = as_f32(as_u32(v124) ^ 0x80000000);
    }
    v127 = (uint128_t)as_u32(v124 * v2->f0x8_f32);
    v104 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v126), v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)a3)), *(uint128_u *)a4);
    v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = rsqrtps(v107);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
    v35 = *(ptr_u *)&local_a8[24];
    *(uint128_t *)v35 = v34;
    return v35;
}

uint64_t sub_1451b67d0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_144eb5520_2 *v1;
    struct s_144eb5520_1 *v2;
    struct s_1451b67d0_32 *v3;
    uint16_t v4;
    uint32_t v5, v7;
    uint8_t v6;

    v1 = (struct s_144eb5520_2 *)sub_1451b69f0(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint16_t)a3 > 4799) {
        v2 = NULL;
        return sub_144eb5520(a1, v2, v1);
    }
    v3 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)a3 << 3) + 3120);
    if (v3 == NULL) {
        v2 = NULL;
        return sub_144eb5520(a1, v2, v1);
    }
    v4 = v3->f0x8_16;
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v3->f0x48_16 != 0);
    if (v4 == 0) {
        v6 = v5;
    } else {
        v6 = 1;
    }
    if (v6 == 0) {
        v2 = NULL;
        return sub_144eb5520(a1, v2, v1);
    }
    v7 = a3 >> 16;
    if (v7 >= v4) {
        v2 = NULL;
        return sub_144eb5520(a1, v2, v1);
    }
    v2 = (struct s_144eb5520_1 *)((uint64_t)v7 * 52 + v3->f0x0_64);
    return sub_144eb5520(a1, v2, v1);
}

uint64_t sub_1451b6850(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_144eb5520_1 *v1;
    struct s_144eb5520_2 *v2;
    struct s_1451b6850_32 *v3;
    uint16_t v4;
    uint32_t v5, v7;
    uint8_t v6;

    v1 = (struct s_144eb5520_1 *)sub_1451b68d0(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint16_t)a2 > 4799) {
        v2 = NULL;
        return sub_144eb5520(a1, v1, v2);
    }
    v3 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)a2 << 3) + 3120);
    if (v3 == NULL) {
        v2 = NULL;
        return sub_144eb5520(a1, v1, v2);
    }
    v4 = v3->f0x8_16;
    v5 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v3->f0x48_16 != 0);
    if (v4 == 0) {
        v6 = v5;
    } else {
        v6 = 1;
    }
    if (v6 == 0) {
        v2 = NULL;
        return sub_144eb5520(a1, v1, v2);
    }
    v7 = a2 >> 16;
    if (v7 >= v4) {
        v2 = NULL;
        return sub_144eb5520(a1, v1, v2);
    }
    v2 = (struct s_144eb5520_2 *)((uint64_t)v7 * 52 + v3->f0x0_64);
    return sub_144eb5520(a1, v1, v2);
}

void *sub_1451b68d0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v14;
    struct s_1451b68d0_32 *v2;
    uint32_t v3, v8, v10, v11, v13, v15;
    uint16_t v4, v16;
    uint8_t v5, v17;
    void *v6, *v7, *v9;
    struct s_1451b68d0_34 *v12;

    v1 = (uint16_t)a2;
    if ((uint16_t)a2 > 4799) {
        return NULL;
    }
    v2 = *(ptr_u *)(a1 + (v1 << 3) + 3120);
    if (v2 == NULL) {
        return NULL;
    }
    v4 = v2->f0x8_16;
    v3 = a2 >> 16;
    v5 = v2->f0x48_16 != 0;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 1;
    }
    if (v3 >= v4) {
        return NULL;
    }
    if (v5 == 0) {
        return NULL;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = v6 + (uint64_t)v3 * 52;
    if (*(uint8_t *)(v7 + 44) != 2) {
        return NULL;
    }
    v8 = *(int16_u *)(v7 + 38);
    v9 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)(v7 + 20) << 3) + 3120) + 16);
    v10 = *(uint32_u *)(v9 + ((uint64_t)v8 << 5) + 4);
    if (__builtin_expect(!!(v10 == a3), 0)) {
        v11 = *(uint32_u *)(v9 + ((uint64_t)(v8 + 1) << 5) + 4);
        v12 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v11 << 3) + 3120);
        if (__builtin_expect(!!(v12 == NULL), 1)) {
            return NULL;
        }
        v13 = v11 >> 16;
    } else {
        v14 = (uint16_t)v10;
        if ((uint16_t)v10 == 0xffff || (uint16_t)v10 > 4799) {
            return NULL;
        }
        v12 = *(ptr_u *)(a1 + (v14 << 3) + 3120);
        if (v12 == NULL) {
            return NULL;
        }
        v16 = v12->f0x8_16;
        v15 = v10 >> 16;
        v17 = v12->f0x48_16 != 0;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v17 = 1;
        }
        if (v15 >= v16) {
            return NULL;
        }
        if (v17 == 0) {
            return NULL;
        }
        v13 = v15;
    }
    return (void *)((uint64_t)v13 * 52 + v12->f0x0_64);
}

void *sub_1451b69f0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v11;
    struct s_1451b69f0_32 *v2;
    uint32_t v3, v8, v10, v14, v17, v18;
    uint16_t v4, v13;
    uint8_t v5;
    void *v6, *v7, *v9;
    struct s_1451b69f0_34 *v12;
    bool v15, v16;

    v1 = (uint16_t)a3;
    if ((uint16_t)a3 > 4799) {
        return NULL;
    }
    v2 = *(ptr_u *)(a1 + (v1 << 3) + 3120);
    if (v2 == NULL) {
        return NULL;
    }
    v4 = v2->f0x8_16;
    v3 = a3 >> 16;
    v5 = v2->f0x48_16 != 0;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 1;
    }
    if (v3 >= v4) {
        return NULL;
    }
    if (v5 == 0) {
        return NULL;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = v6 + (uint64_t)v3 * 52;
    if (*(uint8_t *)(v7 + 44) != 2) {
        return NULL;
    }
    v8 = *(int16_u *)(v7 + 38);
    v9 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)(v7 + 20) << 3) + 3120) + 16);
    v10 = *(uint32_u *)(v9 + ((uint64_t)v8 << 5) + 4);
    if (__builtin_expect(!!(v10 != a2), 1)) {
        v11 = (uint64_t)v10 & 0xffff;
        if (v11 == 0xffff || (uint32_t)v11 > 4799) {
            return NULL;
        }
        v12 = *(ptr_u *)(a1 + (v11 << 3) + 3120);
        if (v12 == NULL) {
            return NULL;
        }
        v13 = v12->f0x8_16;
        v14 = v10 >> 16;
        v15 = v13 != 0;
        v16 = v12->f0x48_16 != 0;
        if (v14 >= v13) {
            return NULL;
        }
        if ((v15 | v16) == 0) {
            return NULL;
        }
        v17 = v14;
    } else {
        v18 = *(uint32_u *)(v9 + ((uint64_t)(v8 + 1) << 5) + 4);
        v12 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v18 << 3) + 3120);
        if (v12 == NULL) {
            return NULL;
        }
        v17 = v18 >> 16;
    }
    return (void *)((uint64_t)v17 * 52 + v12->f0x0_64);
}

void sub_1451b6b10(void *a1, void *a2, struct s_144eb5520_1 *a3, struct s_144eb5520_2 *a4)
{
    struct s_1451b6b10_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v25;
    int32_t v3;
    float v16, v17, v18, v19, v20, v21, v22, v23, v24;

    *(uint128_t *)a2 = 0;
    if (__builtin_expect(!!(a3 != NULL && a4 != NULL), 1)) {
        v1 = (struct s_1451b6b10_32 *)sub_144eb5520(a1, a3, a4);
        if (v1 != NULL) {
            v2 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
            v3 = *(uint32_u *)(g_146472460 + ((uint64_t)v1->f0x18_8 << 2));
            v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = rsqrtps(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = v_fmul32x4(v6, v2);
            v8 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
            v9 = v_shuffle64x2(v7, v7, 1, 2);
            v10 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v6), v2, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v7, 0, 1, -1, 5);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fmul32x4(v10, rsqrtps(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
            v14 = cosf(v3);
            v15 = sinf(v3);
            v16 = 1.0f - as_f32((uint32_t)v14);
            v17 = as_f32((uint32_t)v7) * v16;
            v18 = as_f32((uint32_t)v15 ^ 0x80000000);
            v19 = as_f32((uint32_t)v9) * v18;
            v20 = as_f32((uint32_t)v8) * v17;
            v21 = as_f32((uint32_t)v9) * v17;
            v22 = as_f32((uint32_t)v9) * (as_f32((uint32_t)v8) * v16);
            v23 = as_f32((uint32_t)v8) * v18;
            v24 = as_f32((uint32_t)v7) * v18;
            v25 = (uint32_t)v13;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v9, as_u32(v21 + v23), 0, 32), insert128(v9, as_u32(v22 - v24), 0, 32), 0, 4, -1, -1), insert128(v9, as_u32(f32_fma(v16, as_f32((uint32_t)v9) * as_f32((uint32_t)v9), as_f32((uint32_t)v14))), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v8, as_u32(v20 - v19), 0, 32), insert128(v8, as_u32(f32_fma(v16, as_f32((uint32_t)v8) * as_f32((uint32_t)v8), as_f32((uint32_t)v14))), 0, 32), 0, 4, -1, -1), insert128(v9, as_u32(v22 + v24), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v7, as_u32(f32_fma(v16, as_f32((uint32_t)v7) * as_f32((uint32_t)v7), as_f32((uint32_t)v14))), 0, 32), insert128(v8, as_u32(v20 + v19), 0, 32), 0, 4, -1, -1), insert128(v9, as_u32(v21 - v23), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
        }
    }
    return;
}

void sub_1451b6cf0(void *a1, int32_t a2)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3, *v5, *v7, *v8;
    v256_t v6;

    if (a2 <= 34) {
        v2 = (int64_t)a2 << 6;
        v1 = 35 - a2;
        v3 = a1;
        v4 = (uint32_t)(v1 > 1 ? v1 : 1);
        do {
            v5 = v3 + v2;
            v6 = *(v256_u *)v5;
            *(v256_u *)(v3 + 32) = *(v256_u *)(v5 + 32);
            *(v256_u *)v3 = v6;
            v3 = v3 + 64;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v7 = a1 + 2368;
    *(uint32_u *)v7 = *(uint32_u *)v7 - a2;
    v8 = a1 + 2292;
    *(uint32_u *)v8 = *(uint32_u *)v8 - a2;
    return;
}

int8_t sub_1451b6d50(void *a1, struct s_1451b6d50_1 *a2, struct s_1451b6d50_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v10;
    uint32_t v2, v6, v9, v13, v16, v19;
    struct s_1451b6d50_32 *v4;
    uint16_t v5, v12, v18;
    uint8_t v7, v8, v14, v39, v40;
    struct s_1451b6d50_33 *v11;
    bool v15, v20, v21;
    struct s_1451b6d50_34 *v17;
    void *v22;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;

    v1 = a5;
    if (a2->f0x1b_8 >= a3->f0x1b_8) {
        return 0;
    }
    v2 = a2->f0x4_32;
    if ((uint16_t)v2 > 4799) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x8_16;
            v6 = v2 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = 0;
            } else {
                v3 = (uint64_t)v6 * 52 + v4->f0x0_64;
            }
        }
    }
    v9 = a3->f0x4_32;
    if ((uint16_t)v9 > 4799) {
        v10 = 0;
    } else {
        v11 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v9 << 3) + 3120);
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = v11->f0x8_16;
            v13 = v9 >> 16;
            v14 = v12 != 0;
            v15 = v11->f0x48_16 != 0;
            if (v13 >= v12 || (v14 | v15) == 0) {
                v10 = 0;
            } else {
                v10 = (uint64_t)v13 * 52 + v11->f0x0_64;
            }
        }
    }
    v16 = a2->f0x0_32;
    if ((uint16_t)v16 > 4799) {
        return 0;
    }
    v17 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v16 << 3) + 3120);
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17->f0x8_16;
    v19 = v16 >> 16;
    v20 = v18 != 0;
    v21 = v17->f0x48_16 != 0;
    if (v19 >= v18) {
        return 0;
    }
    if ((v20 | v21) == 0 || v3 == 0 || v10 == 0) {
        return 0;
    }
    v22 = (void *)v17->f0x0_64;
    if (v22 == NULL) {
        return 0;
    }
    v23 = *(uint128_u *)v3;
    v24 = v_fsub32x4(v23, *(uint128_u *)(v22 + (uint64_t)v19 * 52));
    v25 = v_fsub32x4(*(uint128_u *)v10, v23);
    v26 = v_shuffle32x4(v_shuffle32x4(v24, v24, 1, 1, 3, 3), v24 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1);
    v27 = v_shuffle32x4(v26, v24, 0, 1, -1, 5);
    v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = rsqrtps(v32);
    v35 = rsqrtps(v33);
    v36 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
    v37 = (uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = movemask32x4(v_fcmp_uge32x4(v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3d0f5c293d0f5c29, 0x3d0f5c293d0f5c29)));
    if (v1 != 0) {
        *(uint8_t *)v1 = v39 == 0;
    }
    if (a4 != NULL) {
        v40 = v39 == 0;
        *(uint8_t *)a4 = (a3->f0x1b_8 * (uint32_t)a3->f0x1a_8 == 0) & v40;
        v1 = (v1 & 0xffffffffffffff00) | v40;
    }
    if (v39 != 0) {
        return (v_fcmp_uge32x4(0, v38) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return 0;
}

void sub_1451b6fb0(struct s_1451b6fb0_0 *a1)
{
    int32_t v1;
    uint128_t v2, v4, v6, v7;
    void *v3;
    uint64_t v5;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;

    v1 = a1->f0x940_32;
    if (__builtin_expect(!!(v1 >= 3), 1)) {
        a1->f0x28_32 = 0x7f7fffff;
        *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 6) + 40) = 0x7f7fffff;
        v2 = *(uint128_t *)((void *)a1 + 64);
        v3 = (void *)a1 + 128;
        v4 = *(uint128_t *)a1;
        v5 = (int64_t)v1 - 2;
        for (;;) {
            v6 = *(uint128_t *)v3;
            local_98 = v4;
            local_88 = v2;
            local_78 = v6;
            sub_1451c1310(&local_68, &local_98, &local_88, &local_78);
            *(uint32_u *)(v3 - 24) = local_68;
            if (v5 == 1) {
                return;
            }
            v3 = v3 + 64;
            v4 = v2;
            v5 = v5 - 1;
            v2 = v6;
        }
    }
    if (v1 >= 1) {
        v7 = (uint64_t)((int64_t)v1 - 1);
        a1->f0x28_32 = 0x7f7fffff;
        if (((uint8_t)(~v_slt64x2(v_shuffle64x2(v7, v7, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000001, 0x8000000000000001)) >> 64) & 1) != 0) {
            a1->f0x68_32 = 0x7f7fffff;
        }
    }
    return;
}

void sub_1451b70e0(struct s_1451b70e0_0 *a1)
{
    int32_t v1, v2;
    uint64_t v3, v4;
    uint128_t v5, v7, v8, v9, v10, v11, v14, v15, v16, v17;
    void *v6;
    float v12, v13;

    v1 = a1->f0x940_32;
    v2 = v1 - 1;
    if (v1 >= 2) {
        v3 = (uint64_t)(uint32_t)v2 << 6;
        v4 = 0;
        v5 = *(uint128_t *)a1;
        do {
            v6 = (void *)a1 + v4;
            v7 = *(uint128_t *)(v6 + 64);
            v8 = v_fsub32x4(v5, v7);
            v9 = v_fsub32x4(v7, v5);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            *(uint32_u *)(v6 + 48) = as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12) & (uint32_t)-(int32_t)(1.1754944e-38f <= v12);
            v14 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            *(uint128_t *)(v6 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v9);
            v4 = v4 + 64;
            v5 = v7;
        } while (v3 != v4);
    }
    *(uint128_t *)((void *)a1 + ((int64_t)v2 << 6) + 16) = *(uint128_t *)((void *)a1 + ((int64_t)v1 << 6) - 112);
    return;
}

void sub_1451b7220(struct s_1451b7220_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r9;
    uint128_t xmm0;
    uint64_t r10;
    uint32_t v1, v2, v9, v15, v21, v27, v29, v34, v35, v47, v50, v55, v65, v66;
    uint64_t v3, v6, v7, v12, v13, v16, v17;
    struct s_1451b7220_41 *v4;
    float v5, v14, v30, v31, v38, v42, v56, v57, v58, v59, v61, v62, v69, v71, v72;
    struct s_1451b7220_42 *v8;
    struct s_1451b7220_34 *v10;
    uint8_t v11, v23, v32, v63;
    struct s_1451b7220_36 *v18;
    struct s_1451b7220_35 *v19;
    uint16_t v20, v49;
    bool v22;
    void *v24, *v25, *v26, *v36, *v41, *v45, *v51, *v52, *v67;
    uint128_t v28, v37, v39, v46, v53, v60, v68, v70;
    struct s_1451b7220_40 *v33;
    int32_t v40, v44;
    int64_t v43, v54;
    struct s_1451b7220_37 *v48;
    struct s_1451b7220_38 *v64;
    uint8_t local_e4[28];
    uint8_t local_c4[12];

    v1 = a1->f0x940_32;
    *(uint64_u *)&local_e4[12] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v2 - a1->f0x944_32 > 0x4e20), 0)) {
        v3 = *(uint64_u *)&local_e4[12];
        *(uint32_u *)local_e4 = 0x3f4ccccd;
        *(uint32_u *)local_c4 = 0x3f99999a;
        if (v3 != 0) {
            v4 = *(ptr_u *)&local_e4[12];
            sub_14082bfe0(sub_144eb3750(v4->f0x9c_32), v4, local_e4, local_c4);
            v5 = *(float_u *)local_c4;
            xmm0 = *(uint32_u *)local_e4;
            a3 = (uint32_t)a3;
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
        } else {
            v5 = 1.2f;
            xmm0 = 0x3f4ccccd;
        }
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        a1->f0x948_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (v5 - as_f32((uint32_t)xmm0)) * 3.051851e-5f, as_f32((uint32_t)xmm0));
        a1->f0x944_32 = v2;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14a04ec04 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a04ec04);
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_14a04ec04 != -1) {
            r9 = __clobbered_r9;
            xmm0 = __clobbered_xmm0;
            r10 = __clobbered_r10;
        } else {
            v8 = (struct s_1451b7220_42 *)sub_1408a3de0(0);
            if (v8 == NULL) {
                v9 = 0x3f19999a;
            } else {
                v9 = v8->f0x8_32;
            }
            *(uint32_u *)&g_14a04ec00 = v9;
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_14a04ec04,   &xmm0);
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
        }
    }
    if (*(uint64_u *)&local_e4[12] != 0) {
        v10 = *(ptr_u *)(*(uint64_u *)&local_e4[12] + 32);
    } else {
        if ((~(uint32_t)a3 & 0x3fffff) == 0) {
            *(uint64_u *)&local_e4[20] = 0;
            v11 = 0;
            goto L_b10;
        }
        v10 = (struct s_1451b7220_34 *)sub_144e929d0((uint32_t)a3);
        r9 = __clobbered_r9;
    }
    if (v10 == NULL) {
        *(uint64_u *)&local_e4[20] = 0;
    } else {
        v12 = v10->f0x60_64;
        v13 = ((uint64_t (*)(FD_ANYARGS))sub_1402ecc90)(v12, v10->f0x68_32,   &xmm0);
        *(uint64_u *)&local_e4[20] = v13;
        if (v13 == 0) {
            *(uint64_u *)&local_e4[20] = sub_1402ed0e0(v12);
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
        } else {
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)&local_e4[12] != 0), 1)) {
        v11 = (uint8_t)sub_14515d960(*(uint64_u *)&local_e4[12]);
    } else {
        v11 = 0;
    }
L_b10:
    if ((int32_t)a1->f0x940_32 < 1) {
        return;
    }
    v14 = a1->f0x2c_f32;
    v15 = a1->f0x20_32;
    v16 = (uint64_t)v15 & 0xffff;
    if (v16 == 0xffff) {
        v17 = 0xffffffff;
        *(uint64_u *)&local_e4[4] = 0;
        v18 = NULL;
    } else if ((uint32_t)v16 > 4799) {
        v17 = 0xffffffff;
        *(uint64_u *)&local_e4[4] = 0;
        v18 = NULL;
    } else {
        v19 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v16 << 3) + 3120);
        if (!(v19 == NULL)) {
            v20 = v19->f0x8_16;
            v21 = v15 >> 16;
            *(uint64_u *)&local_e4[4] = 0;
            v22 = v20 != 0;
            v23 = v19->f0x48_16 != 0;
            if (v21 >= v20) {
                r9 = v20;
                v17 = 0xffffffff;
                v18 = NULL;
            } else if ((v22 | v23) == 0) {
                r9 = v20;
                v17 = 0xffffffff;
                v18 = NULL;
            } else {
                v24 = (void *)v19->f0x0_64;
                if (v24 == NULL) {
                    r9 = v20;
                    v17 = 0xffffffff;
                    *(uint64_u *)&local_e4[4] = 0;
                    v18 = NULL;
                } else {
                    v25 = v24 + (uint64_t)v21 * 52;
                    v26 = v25 + 12;
                    v27 = *(uint32_u *)v26;
                    v17 = (uint32_t)-(int32_t)((v27 & 0x16) == 0);
                    if (*(uint64_u *)&local_e4[12] != 0) {
                        ((uint128_t (*)(FD_ANYARGS))sub_1451b7bf0)(*(uint64_u *)&local_e4[12], insert128(xmm0, *(uint16_u *)(v25 + 36), 0, 16), *(uint8_t *)(v25 + 43), a1->f0x38_8,   &v28);
                        v29 = *(uint32_u *)v26;
                        r9 = __clobbered_r9;
                        r10 = __clobbered_r10;
                    } else {
                        __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v25 + 36),   &v28);
                        v29 = v27;
                        r9 = v20;
                    }
                    if ((v29 >> 17) & 1) {
                        v28 = 0x41fa57a8;
                    }
                    v14 = as_f32((uint32_t)v28) * a1->f0x948_f32;
                    if (__builtin_expect(!!(*(uint64_u *)&local_e4[20] == 0), 0)) {
                        v30 = a1->f0x28_f32;
                        if (!(800.0f >= v30)) {
                            *(uint64_u *)&local_e4[4] = 0;
                            v18 = NULL;
                        } else {
                            v31 = v30 * 0.0033333334f;
                            v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 < 0.0f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f4ccccc, as_u32(f32_fma(f32_min_x86(1.0f, v31), 0.79999995f, 0.1f)), 0, 32))) * v14;
                            *(uint64_u *)&local_e4[4] = 0;
                            v18 = NULL;
                        }
                    } else {
                        v32 = *(uint8_t *)(v25 + 42);
                        sub_1402ef680(local_e4, v32);
                        if (*(uint32_u *)local_e4 != 0) {
                            sub_1402ef680(local_e4, v32);
                            v33 = *(ptr_u *)&local_e4[20];
                            v34 = *(uint32_u *)local_e4;
                            v35 = v33->f0x0_32;
                            v36 = (void *)v33->f0x8_64;
                            *(uint64_u *)&local_e4[4] = v34;
                            v18 = (struct s_1451b7220_36 *)sub_1402eccc0(v35, v36, v34);
                            if (v18 == NULL) {
                                r9 = __clobbered_r9;
                                r10 = __clobbered_r10;
                                v18 = NULL;
                            } else {
                                v37 = sub_14515d830(v18->f0x1c_32, v18->f0x20_32, v11);
                                v38 = a1->f0x28_f32;
                                if (as_f32((uint32_t)v37) > v38) {
                                    v39 = sub_1451b7a00(v18, v38, v11);
                                    v14 = f32_min_x86(v14, as_f32((uint32_t)v39) * *(float_u *)&g_14a04ec00);
                                }
                                v14 = f32_min_x86(v14, as_f32((uint32_t)sub_14515d830(v18->f0xc_32, v18->f0x10_32, v11)) + 5.0f);
                                r9 = __clobbered_r9;
                                r10 = __clobbered_r10;
                            }
                        } else {
                            *(uint64_u *)&local_e4[4] = 0;
                            v18 = NULL;
                        }
                    }
                }
            }
        } else {
            v17 = 0xffffffff;
            *(uint64_u *)&local_e4[4] = 0;
            v18 = NULL;
        }
    }
    a1->f0x2c_f32 = v14;
    v40 = a1->f0x940_32;
    if (v40 < 2) {
        return;
    }
    *(uint64_u *)&local_c4[4] = *(uint64_u *)&g_14a9e88c0;
    v41 = (void *)a1 + 120;
    v42 = 0.0f;
    v43 = 1;
    v44 = v40;
    do {
        v45 = v41 - 12;
        v46 = *(uint32_u *)v45;
        v47 = *(uint32_u *)(v41 - 24);
        if ((uint16_t)v47 != 0xffff && (uint16_t)v47 <= 4799) {
            v48 = *(ptr_u *)(*(uint64_u *)&local_c4[4] + ((uint64_t)(uint16_t)v47 << 3) + 3120);
            if (v48 != NULL) {
                v49 = v48->f0x8_16;
                r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v48->f0x48_16 != 0);
                if (v49 == 0) {
                    r9 = (uint32_t)r10;
                } else {
                    r9 = (r9 & 0xffffffffffffff00) | 1;
                }
                v50 = v47 >> 16;
                if (v50 < v49) {
                    if ((uint8_t)r9 != 0) {
                        v51 = (void *)v48->f0x0_64;
                        if (v51 != NULL) {
                            v52 = v51 + (uint64_t)v50 * 52;
                            if ((uint32_t)v17 == -1) {
                                if ((*(uint8_t *)(v52 + 12) & 0x16) != 0) {
                                    v17 = (uint32_t)v43;
                                    v42 = 0.0f;
                                } else {
                                    v17 = 0xffffffff;
                                }
                            }
                            if (*(uint64_u *)&local_e4[12] != 0) {
                                ((uint128_t (*)(FD_ANYARGS))sub_1451b7bf0)(*(uint64_u *)&local_e4[12], insert128(v46, *(uint16_u *)(v52 + 36), 0, 16), *(uint8_t *)(v52 + 43), __noarg,   &v53);
                                *(uint64_u *)&local_c4[4] = *(uint64_u *)&g_14a9e88c0;
                                r9 = __clobbered_r9;
                                r10 = __clobbered_r10;
                            } else {
                                __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v52 + 36),   &v53);
                            }
                            if ((*(uint8_t *)(v52 + 14) & 2) != 0) {
                                v53 = 0x41fa57a8;
                            }
                            if ((uint32_t)v17 != -1) {
                                v54 = (int32_t)v17;
                                if (v43 <= v54) {
                                    v55 = v17;
                                } else {
                                    v56 = *(float_u *)((void *)a1 + (v54 << 6) + 44);
                                    if (!(v56 > as_f32((uint32_t)v53))) {
                                        v55 = 0xffffffff;
                                    } else if (v43 <= (int32_t)(v17 + 1)) {
                                        v53 = (uint128_t)as_u32(v56);
                                        v55 = v17;
                                    } else {
                                        v57 = v42 + *(float_u *)(v41 - 72);
                                        v42 = v57;
                                        v58 = f32_fma(v57, -0.25f, v56);
                                        if (!(v58 > as_f32((uint32_t)v53))) {
                                            v17 = 0xffffffff;
                                        }
                                        v53 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < v58), 0, 32), (uint128_t)as_u32(v56), v53);
                                        v55 = v17;
                                    }
                                }
                            } else {
                                v55 = 0xffffffff;
                            }
                            v59 = as_f32((uint32_t)v53) * a1->f0x948_f32;
                            v60 = insert128(v53, as_u32(v59), 0, 32);
                            if (*(uint64_u *)&local_e4[20] == 0) {
                                v61 = *(float_u *)(v41 - 16);
                                if (800.0f >= v61) {
                                    v62 = v61 * 0.0033333334f;
                                    v60 = insert128(v53, as_u32(v59 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v62 < 0.0f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f4ccccc, as_u32(f32_fma(f32_min_x86(1.0f, v62), 0.79999995f, 0.1f)), 0, 32)))), 0, 32);
                                }
                            } else {
                                v63 = *(uint8_t *)(v52 + 42);
                                sub_1402ef680(local_e4, v63);
                                if ((uint32_t)*(uint64_u *)&local_e4[4] != *(uint32_u *)local_e4) {
                                    sub_1402ef680(local_e4, v63);
                                    v64 = *(ptr_u *)&local_e4[20];
                                    v65 = *(uint32_u *)local_e4;
                                    v66 = v64->f0x0_32;
                                    v67 = (void *)v64->f0x8_64;
                                    *(uint64_u *)&local_e4[4] = v65;
                                    v18 = (struct s_1451b7220_36 *)sub_1402eccc0(v66, v67, v65);
                                    r9 = __clobbered_r9;
                                    r10 = __clobbered_r10;
                                }
                                if (v18 != NULL) {
                                    v68 = sub_14515d830(v18->f0x1c_32, v18->f0x20_32, v11);
                                    v69 = *(float_u *)(v41 - 16);
                                    if (__builtin_expect(!!(as_f32((uint32_t)v68) > v69), 1)) {
                                        v70 = sub_1451b7a00(v18, v69, v11);
                                        v60 = insert128(v53, as_u32(f32_min_x86(v59, as_f32((uint32_t)v70) * *(float_u *)&g_14a04ec00)), 0, 32);
                                        r9 = __clobbered_r9;
                                        r10 = __clobbered_r10;
                                    }
                                    v60 = insert128(v60, as_u32(f32_min_x86(as_f32((uint32_t)v60), 5.0f + as_f32((uint32_t)sub_14515d830(v18->f0xc_32, v18->f0x10_32, v11)))), 0, 32);
                                }
                            }
                            v71 = *(float_u *)(v41 - 76);
                            v72 = 0.8f * v71;
                            v46 = v_select32x4(insert128(v60, (uint32_t)-(int32_t)(as_f32((uint32_t)v60) < v72), 0, 32), insert128(0x3f4ccccd, as_u32(v72), 0, 32), insert128(0x3f99999a, as_u32(f32_min_x86(1.2f * v71, as_f32((uint32_t)v60))), 0, 32));
                            v44 = a1->f0x940_32;
                            goto continue_b47;
                        }
                    }
                }
            }
        }
        v55 = v17;
    continue_b47:
        *(uint32_u *)v45 = v46;
        v43 = v43 + 1;
        v41 = v41 + 64;
        v17 = v55;
    } while (v43 < v44);
    return;
}
