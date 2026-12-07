#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/stats/stats_1404f4dd0.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/task/ai_140c4e960.h"
#include "americas/src/sub_story/game/renderer/renderer_140d2bd90.h"
#include "americas/src/sub_story/game/stats/stats_141fb3570.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb37f0.h"
#include "americas/src/sub_story/game/physics/physics_1420b0260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145360260.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/task/ai_145568b40.h"

void sub_1402eb9d0(uint64_t a1, struct s_1402eb9d0_1 *a2, void *a3, struct s_1402eb9d0_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    struct s_1402eb9d0_32 *v1, *v6, *v7;
    uint64_t v2, v4, v9, v11, v13, v14, v23, v31, v45, v47, v50, v52, v57, v59, v94, v100;
    uint32_t v3, v8, v12, v16, v17, v18, v19, v22, v32, v49, v61, v62, v64, v65, v74, v83, v85, v88, v91,
        v92, v93, v97, v98;
    struct s_1402eb9d0_33 *v5;
    void *v10, *v24, *v55, *v95, *v101, *v102;
    struct s_1402eb9d0_35 *v15;
    struct s_1402eb9d0_36 *v20;
    uint8_t v21, v42, v48, v54, v66, v71, v73, v76, v77, v78, v79, v80, v86, v87, v96;
    struct s_1402eb9d0_37 *v25;
    uint128_t v26, v28, v30, v34, v35, v36, v37, v38, v39, v40, v46, v56, v67, v68, v69, v70, v75;
    float v27, v43, v84;
    struct s_1402eb9d0_38 *v29;
    bool v33, v41, v58, v60, v63, v81;
    struct s_145360260_0 *v44;
    struct s_1402eb9d0_41 *v51;
    struct s_1402eb9d0_42 *v53;
    struct s_1402eb9d0_43 *v72;
    struct s_1402eb9d0_44 *v82;
    struct s_1402eb9d0_46 *v89;
    struct s_1402eb9d0_47 *v90;
    struct s_1402eb9d0_48 *v99;
    uint128_t local_190;
    uint8_t local_16d;
    uint8_t local_16c;
    uint8_t local_16b;
    uint8_t local_16a;
    uint8_t local_169;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_14c;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;

    v1 = (struct s_1402eb9d0_32 *)a5;
    if (((a4 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = sub_144ef6280(a4->f0x9c_32);
    v3 = v1->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 134) & 0x40) != 0 || (*(uint8_t *)(v2 + 274) & 0x40) != 0) {
            return;
        }
    }
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 134) & 0x40) != 0 || (*(uint8_t *)(v4 + 274) & 0x40) != 0) {
            return;
        }
    }
    local_158 = (uint64_t)a3;
    local_160 = a1;
    v5 = (struct s_1402eb9d0_33 *)sub_144dd7540(v3);
    if (v5 == NULL) {
        v6 = v1;
    } else {
        v7 = (struct s_1402eb9d0_32 *)v5->f0x898_64;
        v6 = (struct s_1402eb9d0_32 *)((v5->f0x10_8 & 0x20) == 0 ? (uint64_t)v1 : (v7 == NULL ? (uint64_t)v1 : (uint64_t)v7));
    }
    local_c8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_c8, local_138);
    v8 = a2->f0x4_32;
    local_168 = (uint64_t)a2;
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 5);
        v10 = *(ptr_u *)(local_168 + 16);
        v11 = 0;
        do {
            v12 = *(uint32_u *)(v10 + v11 + 4);
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 == 0x1ffff) {
                v14 = 0;
            } else {
                v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                if (v15 == NULL) {
                    v14 = 0;
                } else {
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                    v17 = v15->f0x30_32;
                    v18 = (v16 & v17) ^ v17;
                    v14 = (((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | v18) != 0 ? 0 : v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64;
                    v1 = (struct s_1402eb9d0_32 *)(uint64_t)v18;
                }
            }
            if (v14 == (uint64_t)v6) {
                return;
            }
            v11 = v11 + 48;
        } while (v9 != v11);
    }
    v19 = a4->f0xa4_32;
    v20 = (struct s_1402eb9d0_36 *)a8;
    v21 = 1;
    if ((~v19 & 0x7ffe) != 0) {
        v22 = a4->f0xa0_32;
        v23 = sub_144d9d7a0((uint16_t)v22, v22 >> 16);
        v24 = (void *)local_158;
        if ((uint8_t)v23 != 0) {
            v25 = (struct s_1402eb9d0_37 *)a5;
            v21 = (uint8_t)sub_1408087c0(v25->f0xa0_32, v25->f0xa4_32, v22, v19, 1);
        }
    } else {
        v24 = (void *)local_158;
    }
    v26 = *(uint128_t *)local_138;
    v27 = *(float_u *)&local_138[8];
    v28 = v_fsub32x4(v_shuffle32x4(v26, 0, 0, 1, 6, 3), *(uint128_u *)v24);
    v29 = (struct s_1402eb9d0_38 *)a5;
    local_a8 = *(uint128_t *)v24;
    ((uint128_t (*)(FD_ANYARGS))sub_141fb3570)(&local_a8, a4, v29,   &v30);
    sub_144f2b0e0(local_148);
    if (v20 == NULL) {
        v31 = 0;
        v32 = 0;
    } else {
        v33 = v20->f0x84_32 == 7;
        v31 = v33;
        v32 = (uint32_t)v33 << 1;
    }
    v34 = *(uint128_t *)((void *)a4 + 80);
    v35 = (uint128_t)as_u32(v27 - *(float_u *)&local_148[8]);
    local_16d = v21;
    v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v_fmul32x4(v28, v34));
    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > 0.0f;
    if (((v6 == NULL) | (v6->f0x30_8 != 2)) == 0) {
        v42 = v6->f0xfa_8;
        if (v42 == 1) {
            v32 = 5;
        } else if (v42 != 5) {
            v32 = 2;
        } else {
            local_d8 = *(uint128_t *)((void *)v29 + 112);
            sub_144dc3790(&local_d8, local_148);
            v43 = *(float_u *)&local_148[8];
            local_e8 = *(uint128_t *)((void *)a4 + 112);
            sub_144dc3790(&local_e8, local_b8);
            v32 = ((uint64_t)(v43 > *(float_u *)&local_b8[8] + 7.5f) << 1) + 2;
        }
    }
    if ((uint8_t)sub_1453d8230(v29->f0x9c_32) != 0) {
        return;
    }
    v44 = (struct s_145360260_0 *)sub_144edc640(v6->f0x9c_32);
    if (v6->f0x30_8 != 3) {
        local_190 = 0;
        v45 = (uint32_t)sub_1401a8c80(a4, v6, 0, 0xffffffff, 0, __unset(stack_30), __unset(stack_38), 0);
    } else if (v44 == NULL) {
        v45 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_145360260)(v44, 0, 0,   &v46);
        v45 = ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)(0.0f >= as_f32((uint32_t)v46));
    }
    local_f8 = (uint64_t)(v26 >> 32);
    v47 = sub_144e3bf50((uint32_t)v26, &local_f8, 1.0f);
    local_14c = v45;
    v48 = (uint8_t)v47 ^ 1;
    if ((uint8_t)v45 == 0 && (uint8_t)v47 == 1) {
        if (2500.0f > as_f32((uint32_t)v30)) {
            if ((uint8_t)sub_140c4e960(*(uint32_u *)(a5 + 156)) != 0) goto L_1402ebe43;
        }
        if ((uint8_t)sub_145568b40(a5, a4) == 0) goto L_b42;
    L_1402ebe43:
        v49 = (uint32_t)sub_140d2be60(a5, v30);
        v50 = ((uint64_t)(v49 != -1 ? v49 : 2) << 2) + (uint64_t)g_147b942f8;
        *(uint32_u *)v50 = *(uint32_u *)v50 + 1;
    }
L_b42:
    if ((uint8_t)sub_145568b40(a5, a4) != 0) {
        return;
    }
    v51 = (struct s_1402eb9d0_41 *)sub_144da10f0(*(uint32_u *)(a5 + 156));
    if (v51 == NULL) {
        v52 = 0;
    } else if (sub_144f3ea40(v51->f0x650_64, 442) == 0) {
        v52 = 0;
    } else {
        v53 = (struct s_1402eb9d0_42 *)sub_14504fd40(a4);
        v52 = (v45 & 0xffffffffffffff00) | 1;
        if (v53 != NULL) {
            if ((uint8_t)sub_144e737c0(v53->f0x70_64, v53->f0x78_64, 9) != 0) {
                return;
            }
        }
    }
    if (a7 != 0) {
        if ((uint8_t)sub_1404f4dd0(a5, a4) == 0) {
            if ((uint8_t)sub_140c4e960(*(uint32_u *)(a5 + 156)) != 0) {
                return;
            }
            v54 = (uint8_t)v52 | (uint8_t)sub_141fb37f0(a5, a4);
            if (v54 != 1) {
                return;
            }
            v52 = (v52 & 0xffffffffffffff00) | v54;
        }
    }
    v55 = (void *)a5;
    v56 = *(uint128_t *)((void *)a4 + 112);
    v57 = (v31 & 0xffffffffffffff00) | ((uint8_t)v31 & v41);
    local_169 = v48;
    v58 = v32 == 0;
    local_16a = v58;
    local_118 = *(uint128_t *)(v55 + 112);
    local_108 = v56;
    v59 = sub_1420b0260(&local_108, &local_118);
    v60 = as_f32((uint32_t)v30) > 1000000.0f;
    v61 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)(v32 == 2);
    v62 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v32 == 4);
    v63 = v32 == 5;
    v64 = ((uint64_t)(v32 != 0) << 1) + 1;
    if (v58) {
        v65 = v47;
        v66 = v59;
    } else {
        v67 = *(uint128_t *)((void *)v6 + 112);
        local_16c = v59;
        v52 = v61;
        local_128 = v67;
        local_16b = v47;
        v57 = (uint32_t)v57;
        sub_144dc3790(&local_128, local_148);
        v65 = (v57 & 0xffffffffffffff00) | local_16b;
        v68 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)local_158);
        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        if (36.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)))) {
            v71 = 0;
            v72 = (struct s_1402eb9d0_43 *)local_160;
            v73 = a6;
            v74 = v32;
            goto L_b58;
        }
        v66 = local_16c;
        v61 = v52;
        v62 = v62;
    }
    v65 = v65;
    v75 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v76 = local_16a & ((uint8_t)((uint32_t)v_fcmp_olt32x4(0x44c80000, v30) | (uint32_t)v_fcmp_olt32x4(0x420c0000, v75)) | v66);
    v77 = (v60 & v63) | ((uint8_t)(v_fcmp_olt32x4(0x47242900, v30) | v_fcmp_olt32x4(0x43160000, v75)) & (uint8_t)v62) | (((uint8_t)((uint32_t)v_fcmp_olt32x4(0x462c4400, v30) | (uint32_t)v_fcmp_olt32x4(0x42200000, v75)) & (uint8_t)v61) | v76);
    v78 = local_169 | v77;
    local_169 = v78;
    if (v78 == 0) {
        v79 = a6;
        v73 = v79;
        v72 = (struct s_1402eb9d0_43 *)local_160;
        v80 = (uint8_t)v57 & v79;
        v71 = v80;
        v81 = v80 != 0;
        v74 = v81 ? v64 : v32;
        if (!v81 && (uint8_t)local_14c == 1) {
            if (625.0f > as_f32((uint32_t)v30)) {
                v82 = (struct s_1402eb9d0_44 *)a5;
                if ((~v82->f0xa4_32 & 0x7ffe) != 0) {
                    v83 = v82->f0xa0_32;
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v83, v83 >> 16) != 0) {
                        v84 = 3.0f;
                    } else {
                        v84 = 6.0f;
                    }
                } else {
                    v84 = 6.0f;
                }
                if (v84 > as_f32((uint32_t)v75)) {
                    v74 = v64;
                    v71 = 1;
                    goto L_b58;
                }
            }
            v71 = 0;
            v74 = v32;
        }
    } else {
        v71 = v77 ^ 1;
        v72 = (struct s_1402eb9d0_43 *)local_160;
        v73 = a6;
        v74 = v32;
    }
L_b58:
    v85 = v72->f0xc54_32;
    if (v85 != 0 && v74 < 2) {
        return;
    }
    v86 = v73 & ((uint8_t)v65 & (uint8_t)v57);
    if (v85 != 2) {
        if ((v71 | v86) != 1) {
            return;
        }
    } else {
        if ((v74 & 0xfffffffe) == 2) {
            return;
        }
        if ((v71 | v86) == 0) {
            return;
        }
    }
    v87 = v6->f0x30_8;
    v88 = v86 != 0 ? v64 : v74;
    v89 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v87 << 3));
    v90 = (struct s_1402eb9d0_47 *)local_168;
    v91 = (uint32_t)(((uint64_t)v6 - v89->f0x0_64) / v89->f0x8_32) & 0x1ffff;
    v92 = v90->f0x4_32;
    v93 = (((uint32_t)v87 & 0x1f) << 17) | v91 | ((*(uint32_u *)(v89->f0x28_64 + ((uint64_t)v91 << 2)) << 5) & 0xffc00000);
    if (v92 != v90->f0x0_32) {
        v94 = v92;
        v95 = (void *)v90->f0x10_64;
        v96 = local_16d;
    } else {
        v96 = local_16d;
        v97 = (v92 > 1 ? v92 >> 1 : 1) + v92;
        if (v97 < 65) {
            v98 = v92;
            v95 = (void *)v90 + 32;
        } else {
            v95 = (void *)sub_144d9c140(16, ((uint64_t)v97 << 4) + ((uint64_t)v97 << 5));
            v98 = v90->f0x4_32;
        }
        v99 = (struct s_1402eb9d0_48 *)local_168;
        if (v98 != 0) {
            v100 = v98;
            memcpy(v95, v99->f0x10_64, (v100 << 4) + (v100 << 5));
        }
        v101 = (void *)v99->f0x10_64;
        if (((v101 == NULL) | ((uint64_t)v99 + 32 == (uint64_t)v101)) == 0) {
            sub_144d9c130(v101);
        }
        v90 = (struct s_1402eb9d0_47 *)local_168;
        v90->f0x10_64 = (uint64_t)v95;
        v90->f0x0_32 = v97;
        v94 = v90->f0x4_32;
    }
    v90->f0x4_32 = v94 + 1;
    v102 = v95 + (uint64_t)(uint32_t)v94 * 48;
    *(uint32_u *)v102 = v88;
    *(uint32_u *)(v102 + 4) = v93;
    *(uint128_t *)(v102 + 16) = v28;
    *(uint32_u *)(v102 + 32) = v30;
    *(uint8_t *)(v102 + 36) = v96;
    *(uint8_t *)(v102 + 37) = v57;
    *(uint64_u *)(v102 + 38) = *(uint64_u *)local_148;
    *(uint16_u *)(v102 + 46) = *(uint16_u *)&local_148[8];
    return;
}
