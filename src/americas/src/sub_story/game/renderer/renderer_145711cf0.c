#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145711cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1407ed240.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/network/network_140d51aa0.h"
#include "americas/src/sub_story/game/network/network_140d51b10.h"
#include "americas/src/sub_story/game/network/network_140d51c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

void sub_145711cf0(struct s_145711cf0_0 *a1, struct s_145711cf0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_145711cf0_32 *v1;
    struct s_145711cf0_33 *v2;
    uint64_t v3, v69, v86, v87;
    void *v4, *v5, *v15, *v23, *v27, *v43;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v16, v18, v19, v34, v35, v36, v37, v38, v41, v42, v44,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v60, v61, v62, v63, v64, v65, v66,
        v67, v80, v81, v82, v84, v85, v90, v91, v92, v93, v94, v95, v96, v97;
    float v7, v20, v32, v33, v39, v40, v76, v77, v78, v105;
    struct s_144e40a00_0 *v8;
    uint32_t v17, v28, v29, v31, v45, v73, v74, v79, v89, v102, v103, v106;
    int32_t v21, v22;
    uint8_t v24, v59, v68, v88, v98;
    struct s_145711cf0_38 *v25;
    bool v26, v75, v104;
    struct s_144e40a00_0 *v30;
    v256_t v56, v71, v72, v83, v100, v101;
    struct s_145711cf0_35 *v70;
    struct s_145711cf0_37 *v99;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint8_t local_2e8[8];
    uint64_t local_2e0;
    uint8_t local_2d8[8];
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint8_t local_2c8[145];
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[12];

    v1 = (struct s_145711cf0_32 *)a1->f0x0_64;
    v2 = (struct s_145711cf0_33 *)a1->f0x8_64;
    v3 = a1->f0x10_64;
    *(uint64_u *)local_2d8 = a4;
    *(uint64_u *)local_2e8 = a3;
    local_2e0 = v3;
    v4 = (void *)sub_145712760(v2->f0x8_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v1 + 112;
    local_188 = *(uint128_t *)v5;
    sub_144dc3790(&local_188, local_108);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_108, 0,   &v6);
    v7 = *(float_u *)(v4 + 32);
    if (as_f32((uint32_t)v6) > v7 * v7) {
        return;
    }
    v8 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        sub_144e40a00(v8, &local_118);
        v10 = local_118;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    }
    v15 = (void *)v1 + 80;
    v16 = v_fmul32x4(v9, *(uint128_u *)v15);
    local_2cc = 0xffffffff;
    local_2d0 = 0xffffffff;
    v17 = a2->f0x8_32;
    *(uint64_u *)local_f8 = a2->f0x0_64;
    *(uint32_u *)&local_f8[8] = v17;
    v18 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    sub_140d51c60(a1->f0x0_64, a1->f0x10_64, v20 >= 0.0f, &local_2cc, &local_2d0, local_f8);
    v21 = local_2cc;
    v22 = local_2d0;
    if ((v21 & v22) == -1) {
        return;
    }
    v23 = (void *)sub_144f4a070(1);
    if (v23 == NULL) {
        v24 = 0;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 1))(v23, 0x2f96ebcd)   == 0) {
            if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
                v24 = 0;
                goto L_b8;
            }
        }
        v25 = (struct s_145711cf0_38 *)sub_144eb3750(v1->f0x9c_32);
        if (v25 == NULL) {
            v24 = 0;
        } else {
            v24 = (uint8_t)sub_144da28f0(v25->f0x9c_32);
        }
    }
L_b8:
    v26 = !(v20 >= 0.0f);
    if (v26) {
        v27 = v4 + 4;
    } else if (v24 != 0) {
        v28 = *(uint32_u *)(v4 + 8);
        local_2ec = v28;
        if (v28 != 0) goto L_145711f2a;
        v27 = v4;
    } else {
        v27 = v4;
    }
    v29 = *(uint32_u *)v27;
    local_2ec = v29;
    if (v29 == 0) {
        return;
    }
L_145711f2a:
    v30 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v30 == NULL) {
        v31 = 0;
        v32 = 0.0f;
        v33 = 0.0f;
        v34 = 0;
    } else {
        sub_144e40a00(v30, local_2c8);
        v35 = *(uint128_t *)local_2c8;
        v36 = *(uint32_u *)&local_2c8[8];
        v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
        v40 = as_f32(rsqrtss(as_u32(v39)));
        v41 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32), *(uint32_u *)(v4 + 36), *(uint32_u *)(v4 + 40));
        v42 = sub_144e8f130(v41, *(uint32_u *)(v4 + 44), *(uint32_u *)(v4 + 48));
        v34 = sub_144e8f130(v41, *(uint32_u *)(v4 + 52), *(uint32_u *)(v4 + 56));
        v31 = (uint32_t)sub_144e8f130(v36 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(v4 + 60), *(uint32_u *)(v4 + 64));
        v32 = as_f32((uint32_t)v41);
        v33 = as_f32((uint32_t)v42);
    }
    local_2f0 = v31;
    v43 = (void *)v1 + 64;
    v44 = *(uint128_t *)v43;
    v45 = *(uint32_u *)(v4 + 76);
    v46 = v_shuffle32x4(v44, 0, 0, 1, 6, 3);
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    v51 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v49), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46), 0x3f800000), *(uint128_u *)((void *)v1 + 96)), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    if (v21 >= 0) {
        v54 = *(uint128_t *)(*(uint64_u *)(local_2e0 + 8) + (uint64_t)(uint32_t)v21 * 48 + 16);
        local_128 = u128(0x3f800000, 0x0);
        local_138 = v54;
        local_198 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1410ccec0(local_228, &local_138, &local_198, &local_128);
        if (v26) {
            v55 = *(uint32_u *)(v4 + 80);
            *(uint128_t *)&local_228[48] = v_fmuladd32x4(*(uint128_t *)&local_228[16], v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)&local_228[48]);
        }
        v56 = *(v256_u *)v43;
        *(v256_u *)&local_2c8[16] = *(v256_u *)v15;
        *(v256_u *)local_2c8 = v56;
        v57 = *(uint128_t *)v5;
        v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_2c8[48] = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v57);
        sub_14095b370(local_1e8, local_2c8, local_228);
        if (((v24 ^ 1) | v26) == 0) {
            *(uint128_t *)&local_1e8[48] = *(uint128_t *)(v4 + 16);
        }
        v59 = (*(int32_u *)local_2e8 < 1) | (*(int32_u *)local_2d8 < 2);
        if ((~v59 & (v22 == v21)) == 0) {
            v60 = sub_144e8f130(v53, *(uint32_u *)(v4 + 68), *(uint32_u *)(v4 + 72));
            sub_144e75fe0(&local_148);
            v61 = v_fsub32x4(v54, local_148);
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            v66 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61);
            v67 = sub_144e8f130(v_shuffle32x4(v66, v66, 2, 3, 4, 5) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(v4 + 84), *(uint32_u *)(v4 + 88));
            v68 = v1->f0x30_8;
            v69 = (int32_t)((*(uint64_u *)local_2e8 << 1) + 231);
            v70 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v68 << 3));
            v71 = *(v256_u *)local_1e8;
            v72 = *(v256_u *)&local_1e8[32];
            v73 = (uint32_t)(((uint64_t)v1 - v70->f0x0_64) / v70->f0x8_32) & 0x1ffff;
            v74 = local_2ec;
            *(uint32_u *)local_2c8 = (((uint32_t)v68 & 0x1f) << 17) | v73 | ((*(uint32_u *)(v70->f0x28_64 + ((uint64_t)v73 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_2c8[4] = 0;
            *(uint64_u *)&local_2c8[8] = 0;
            *(uint64_u *)&local_2c8[16] = v69;
            *(uint32_u *)&local_2c8[24] = v74;
            *(ptr_u *)&local_2c8[32] = v1;
            *(uint32_u *)&local_2c8[40] = 0xffffffff;
            *(v256_u *)&local_2c8[48] = v71;
            *(v256_u *)&local_2c8[80] = v72;
            v75 = v59 != 0;
            if (v75) {
                v76 = v32;
            } else {
                v76 = v32 * 0.3f;
            }
            *(float_u *)&local_2c8[112] = v76;
            if (v75) {
                v77 = v33;
            } else {
                v77 = v33 * 0.3f;
            }
            *(float_u *)&local_2c8[116] = v77;
            if (v75) {
                v78 = as_f32((uint32_t)v34);
            } else {
                v78 = as_f32((uint32_t)v34) * 0.3f;
            }
            v79 = local_2f0;
            *(float_u *)&local_2c8[120] = v78;
            *(uint32_u *)&local_2c8[124] = v79;
            *(uint32_u *)&local_2c8[128] = v60;
            *(uint32_u *)&local_2c8[132] = 0;
            *(uint32_u *)&local_2c8[136] = v45;
            *(uint32_u *)&local_2c8[140] = v67;
            *(uint8_t *)&local_2c8[144] = 1;
            if ((uint8_t)sub_140d51b10(local_2c8) != 0) {
                *(uint8_t *)&g_1492e1a40 = 1;
            }
        }
    }
    if (v22 < 0) {
        return;
    }
    v80 = *(uint128_t *)v43;
    v81 = *(uint128_t *)(*(uint64_u *)(local_2e0 + 8) + (uint64_t)(uint32_t)v22 * 48 + 16);
    local_158 = u128(0x3f800000, 0x0);
    local_168 = v81;
    local_1a8 = v80;
    sub_1410ccec0(local_228, &local_168, &local_1a8, &local_158);
    if (v26) {
        v82 = *(uint32_u *)(v4 + 80);
        *(uint128_t *)&local_228[48] = v_fmuladd32x4(*(uint128_t *)&local_228[16], v_shuffle32x4(v82, v82, 0, 0, 0, 0), *(uint128_u *)&local_228[48]);
    }
    v83 = *(v256_u *)v43;
    *(v256_u *)&local_2c8[16] = *(v256_u *)v15;
    *(v256_u *)local_2c8 = v83;
    v84 = *(uint128_t *)v5;
    v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_2c8[48] = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v84);
    sub_14095b370(local_1e8, local_2c8, local_228);
    if (((v24 ^ 1) | v26) == 0) {
        *(uint128_t *)&local_1e8[48] = *(uint128_t *)(v4 + 16);
    }
    v86 = *(uint64_u *)local_2d8;
    v87 = *(uint64_u *)local_2e8;
    v88 = ((int32_t)((v87 << 1) + 1) >= (int32_t)((v86 << 1) - 1)) | ((int32_t)v86 < 2);
    if (((v22 != v21) | v88) != 1) {
        return;
    }
    v89 = (uint32_t)v87 << 1;
    v90 = sub_144e8f130(v53 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(v4 + 68), *(uint32_u *)(v4 + 72));
    sub_144e75fe0(&local_178);
    v91 = v_fsub32x4(v81, local_178);
    v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = rsqrtps(v94);
    v96 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v91);
    v97 = sub_144e8f130(v_shuffle32x4(v96, v96, 2, 3, 4, 5) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(v4 + 84), *(uint32_u *)(v4 + 88));
    v98 = v1->f0x30_8;
    v99 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v98 << 3));
    v100 = *(v256_u *)local_1e8;
    v101 = *(v256_u *)&local_1e8[32];
    v102 = (uint32_t)(((uint64_t)v1 - v99->f0x0_64) / v99->f0x8_32) & 0x1ffff;
    v103 = local_2ec;
    *(uint32_u *)local_2c8 = (((uint32_t)v98 & 0x1f) << 17) | v102 | ((*(uint32_u *)(v99->f0x28_64 + ((uint64_t)v102 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_2c8[4] = 0;
    *(uint64_u *)&local_2c8[8] = 0;
    *(uint64_u *)&local_2c8[16] = (int32_t)(v89 + 232);
    *(uint32_u *)&local_2c8[24] = v103;
    *(ptr_u *)&local_2c8[32] = v1;
    *(uint32_u *)&local_2c8[40] = 0xffffffff;
    *(v256_u *)&local_2c8[48] = v100;
    *(v256_u *)&local_2c8[80] = v101;
    v104 = v88 != 0;
    if (!v104) {
        v32 = v32 * 0.3f;
    }
    *(float_u *)&local_2c8[112] = v32;
    if (!v104) {
        v33 = v33 * 0.3f;
    }
    *(float_u *)&local_2c8[116] = v33;
    if (v104) {
        v105 = as_f32((uint32_t)v34);
    } else {
        v105 = as_f32((uint32_t)v34) * 0.3f;
    }
    v106 = local_2f0;
    *(float_u *)&local_2c8[120] = v105;
    *(uint32_u *)&local_2c8[124] = v106;
    *(uint32_u *)&local_2c8[128] = v90;
    *(uint32_u *)&local_2c8[132] = 0;
    *(uint32_u *)&local_2c8[136] = v45;
    *(uint32_u *)&local_2c8[140] = v97;
    *(uint8_t *)&local_2c8[144] = 0;
    if ((uint8_t)sub_140d51b10(local_2c8) != 0) {
        *(uint8_t *)&g_1492e1a40 = 1;
    }
    return;
}

uint64_t sub_145712760(uint32_t a1)
{
    return sub_140d51aa0(a1);
}
