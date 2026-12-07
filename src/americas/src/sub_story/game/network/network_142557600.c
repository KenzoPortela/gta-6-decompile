#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142557600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_141f84110.h"
#include "americas/src/sub_story/game/audio/audio_141f875f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

void sub_142557600(struct s_141f84110_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t v1, v5, v7, v8, v9, v10, v11, v22, v23, v40, v56, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v82, v83, v97, v98, v110;
    void *v2, *v3, *v21, *v24, *v29, *v36, *v52, *v57, *v81, *v84, *v95, *v106;
    struct s_142557600_32 *v4;
    float v6, v99, v100;
    uint32_t v12, v37, v53, v73, v107;
    uint64_t v13, v20, v27, v32, v34, v35, v38, v41, v43, v44, v45, v46, v48, v50, v51, v54, v58, v60,
        v61, v62, v74, v88, v89, v90, v91, v93, v102, v104, v105, v108, v111, v112;
    v256_t v14, v15, v16, v17, v18, v19, v75, v76, v77, v78, v79, v80;
    struct s_1400d0320_1 *v25;
    uint16_t v26, v31, v47, v92, v101;
    struct s_142557600_36 *v28, *v30;
    struct s_142557600_38 *v33;
    struct s_141f875f0_1 *v39;
    struct s_142557600_34 *v42, *v59, *v87, *v94, *v96;
    struct s_142557600_33 *v49;
    struct s_141f875f0_1 *v55;
    struct s_1400d0320_1 *v85;
    struct s_142557600_40 *v86;
    struct s_142557600_42 *v103;
    struct s_141f875f0_1 *v109;
    uint64_t local_e28;
    uint64_t local_e20;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1224];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = *(uint128_t *)a3;
    v2 = (void *)a6;
    v3 = (void *)a8;
    v4 = (struct s_142557600_32 *)a7;
    local_e28 = (uint64_t)a2;
    *(uint128_t *)a4 = v1;
    *(uint64_u *)v2 = 0;
    v5 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v6 = *(float_u *)v3;
    if (v6 != 0.0f) {
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v5), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10));
    } else {
        v11 = v5;
    }
    if (v4->f0x20_32 != 4) {
        local_e20 = (uint64_t)a4;
        *(uint32_u *)&local_448[368] = 0;
        *(uint128_u *)&local_448[376] = 0;
        *(ptr_u *)&local_448[392] = local_2b8;
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_2b8[48] = 128;
        sub_1451ae520(local_dd8);
        if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
            memcpy(local_8e8, local_dd8, 1264);
        } else {
            v12 = *(uint32_u *)&local_dd8[36];
            *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
            *(uint64_u *)&local_8e8[32] = 256;
            if (v12 != 0) {
                v13 = (uint64_t)v12 << 2;
                if (v12 >= 257) {
                    *(uint32_u *)&local_8e8[32] = v12;
                }
                memcpy(local_8c0, local_db0, v13);
                *(uint32_u *)&local_8e8[36] = v12;
            }
            v14 = *(v256_u *)&local_db0[1024];
            v15 = *(v256_u *)&local_db0[1101];
            v16 = *(v256_u *)&local_db0[1088];
            *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db0[1056];
            v17 = *(v256_u *)&local_db0[1144];
            *(v256_u *)&local_8c0[1101] = v15;
            *(v256_u *)&local_8c0[1088] = v16;
            *(v256_u *)&local_8c0[1024] = v14;
            v18 = *(v256_u *)&local_db0[1176];
            *(v256_u *)local_448 = v17;
            v19 = *(v256_u *)&local_db0[1192];
            *(v256_u *)&local_448[32] = v18;
            *(v256_u *)&local_448[48] = v19;
        }
        *(ptr_u *)local_8e8 = local_448;
        *(uint32_u *)&local_2b8[568] = 1;
        *(uint8_t *)&local_448[31] = *(uint8_t *)&local_448[31] & 0xfc;
        v20 = sub_1452b3730(1);
        v21 = (void *)local_e28;
        *(uint64_u *)&local_448[8] = v20;
        v22 = *(uint128_t *)a3;
        v23 = *(uint128_t *)v21;
        v24 = (void *)sub_144febb80(local_8e8);
        local_df8 = v22;
        local_de8 = v23;
        sub_1451ae4b0(v24, &local_de8, &local_df8);
        v25 = (struct s_1400d0320_1 *)a10;
        *(uint64_u *)&local_8c0[1096] = 0x20020034c2;
        sub_141f84110(a1, local_8e8, v25);
        *(uint64_u *)&local_8c0[1104] = 0x200000;
        *(uint64_u *)&local_dd8[16] = 0;
        *(ptr_u *)&local_448[376] = local_dd8;
        *(uint128_t *)local_dd8 = 0;
        *(uint64_u *)&local_dd8[24] = 0x1ffffffff;
        *(uint32_u *)&local_dd8[32] = 0;
        *(uint8_t *)&local_dd8[36] = 0;
        sub_144ec6720();
        v26 = *(uint16_u *)&local_dd8[28];
        v27 = (uint32_t)v26 << 6;
        v28 = (struct s_142557600_36 *)sub_144f97130(v27);
        if (v26 != 0 && v28 != NULL) {
            v29 = (void *)v28 + v27;
            v30 = v28;
            do {
                *(v256_u *)((void *)v30 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v30 = v256(0, 0, 0, 0);
                v30->f0x20_64 = 0xffffffff00000000;
                v30->f0x28_16 = 0xffff;
                v30 = (void *)v30 + 64;
            } while (v30 != v29);
        }
        *(ptr_u *)local_dd8 = v28;
        sub_144ec6670();
        *(uint8_t *)&local_dd8[36] = 1;
        sub_144f65500(*(uint64_u *)local_8e8, *(uint64_u *)local_dd8, *(uint16_u *)&local_dd8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_dd8;
        if ((uint8_t)sub_1400d0610(local_8e8, 0) != 0) {
            v31 = *(uint16_u *)&local_dd8[28];
            if (v31 != 0) {
                v32 = (uint32_t)v31 << 6;
                v33 = *(ptr_u *)&g_14abbf348;
                v34 = 0;
                do {
                    v35 = *(uint64_u *)local_dd8 + v34;
                    v36 = (void *)(v35 + 32);
                    v37 = *(uint32_u *)v36;
                    v38 = v33->f0x28_64 + ((uint32_t)(uint16_t)v37 << 4);
                    if (*(uint16_u *)(v38 + 8) != (uint16_t)(v37 >> 16)) goto continue_b30;
                    if (*(uint64_u *)v38 == 0) goto continue_b30;
                    v39 = (struct s_141f875f0_1 *)sub_14540d1f0(v37);
                    if ((uint8_t)sub_141f875f0(a1, v39, a9) != 0) {
                        v40 = *(uint128_t *)v35;
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) break;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, 0)) & 7) == 0) break;
                        *(uint128_t *)local_e20 = v40;
                        *(uint128_t *)a5 = *(uint128_t *)(v35 + 16);
                        v41 = sub_14540d1f0(*(uint32_u *)v36);
                        *(uint64_u *)a6 = v41;
                        break;
                    }
                    v33 = *(ptr_u *)&g_14abbf348;
                continue_b30:
                    v34 = v34 + 64;
                } while (v32 != v34);
            }
        }
        sub_144e71130(v4->f0x18_32);
        v4->f0x1e_16 = 0;
        v4->f0x20_32 = 0;
        v42 = (struct s_142557600_34 *)v4->f0x0_64;
        if (v42 != NULL) {
            memset(v42, 0, (uint32_t)v4->f0x1c_16 << 6);
            if (v4->f0x1c_16 != 0) {
                v43 = 0;
                v44 = 42;
                do {
                    v43 = v43 + 1;
                    v45 = v4->f0x0_64 + v44;
                    *(uint64_u *)(v45 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v45 = 0;
                    *(uint16_u *)(v45 - 2) = 0xffff;
                    v44 = v44 + 64;
                } while (v43 < v4->f0x1c_16);
            }
        }
        sub_144e510e0(local_dd8);
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_448[388] = 0;
        a4 = (void *)local_e20;
        v46 = *(uint64_u *)&local_448[392];
        if ((uint64_t)local_2b8 != v46 && v46 != 0) {
            sub_144d9c130(v46);
        }
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_448[392] = 0;
        sub_144f67c80(local_8e8);
    } else {
        v47 = v4->f0x1c_16;
        if (v47 != 0) {
            v48 = (uint32_t)v47 << 6;
            v49 = *(ptr_u *)&g_14abbf348;
            v50 = 0;
            do {
                v51 = v4->f0x0_64 + v50;
                v52 = (void *)(v51 + 32);
                v53 = *(uint32_u *)v52;
                v54 = v49->f0x28_64 + ((uint32_t)(uint16_t)v53 << 4);
                if (*(uint16_u *)(v54 + 8) != (uint16_t)(v53 >> 16)) goto continue_b10;
                if (*(uint64_u *)v54 == 0) goto continue_b10;
                v55 = (struct s_141f875f0_1 *)sub_14540d1f0(v53);
                if ((uint8_t)sub_141f875f0(a1, v55, a9) != 0) {
                    v56 = *(uint32_u *)(v51 + 44);
                    v57 = (void *)a5;
                    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v11, *(uint128_u *)local_e28);
                    *(uint128_t *)v57 = *(uint128_t *)(v51 + 16);
                    v58 = sub_14540d1f0(*(uint32_u *)v52);
                    *(uint64_u *)a6 = v58;
                    goto L_b38;
                }
                v49 = *(ptr_u *)&g_14abbf348;
            continue_b10:
                v50 = v50 + 64;
            } while (v48 != v50);
        }
    L_b38:
        sub_144e71130(v4->f0x18_32);
        v4->f0x1e_16 = 0;
        v4->f0x20_32 = 0;
        v59 = (struct s_142557600_34 *)v4->f0x0_64;
        if (v59 == NULL) goto L_b43;
        memset(v59, 0, (uint32_t)v4->f0x1c_16 << 6);
        if (v4->f0x1c_16 != 0) {
            v60 = 0;
            v61 = 42;
            do {
                v60 = v60 + 1;
                v62 = v4->f0x0_64 + v61;
                *(uint64_u *)(v62 - 10) = 0xffffffff00000000;
                *(uint8_t *)v62 = 0;
                *(uint16_u *)(v62 - 2) = 0xffff;
                v61 = v61 + 64;
            } while (v60 < v4->f0x1c_16);
        }
    }
    if (v4->f0x20_32 != 0) {
        v63 = *(uint128_t *)a4;
        v64 = *(uint128_t *)local_e28;
        v65 = v_fsub32x4(*(uint128_t *)a3, v64);
        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = rsqrtps(v68);
        v70 = v_fsub32x4(v63, v64);
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        *(uint128_t *)a4 = v_select32x4(v_fcmp_olt32x4(u128(0x3d8000003d800000, 0x3d8000003d800000), v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))), v63, v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v_fmul32x4(v65, u128(0x3e8000003e800000, 0x3e8000003e800000)), v64));
        return;
    }
L_b43:
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1451ae520(local_dd8);
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8e8, local_dd8, 1264);
    } else {
        v73 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v73 != 0) {
            v74 = (uint64_t)v73 << 2;
            if (v73 >= 257) {
                *(uint32_u *)&local_8e8[32] = v73;
            }
            memcpy(local_8c0, local_db0, v74);
            *(uint32_u *)&local_8e8[36] = v73;
        }
        v75 = *(v256_u *)&local_db0[1024];
        v76 = *(v256_u *)&local_db0[1101];
        v77 = *(v256_u *)&local_db0[1088];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db0[1056];
        v78 = *(v256_u *)&local_db0[1144];
        *(v256_u *)&local_8c0[1101] = v76;
        *(v256_u *)&local_8c0[1088] = v77;
        *(v256_u *)&local_8c0[1024] = v75;
        v79 = *(v256_u *)&local_db0[1176];
        *(v256_u *)local_448 = v78;
        v80 = *(v256_u *)&local_db0[1192];
        *(v256_u *)&local_448[32] = v79;
        *(v256_u *)&local_448[48] = v80;
    }
    v81 = (void *)local_e28;
    *(ptr_u *)local_8e8 = local_448;
    v82 = *(uint128_t *)a3;
    v83 = *(uint128_t *)v81;
    v84 = (void *)sub_144febb80(local_8e8);
    local_e18 = v82;
    local_e08 = v83;
    sub_1451ae4b0(v84, &local_e08, &local_e18);
    v85 = (struct s_1400d0320_1 *)a10;
    *(uint64_u *)&local_8c0[1096] = 0x20020034c2;
    sub_141f84110(a1, local_8e8, v85);
    *(uint64_u *)&local_8c0[1104] = 0x200000;
    *(uint32_u *)&local_2b8[568] = 1;
    v86 = *(ptr_u *)local_8e8;
    v86->f0x1f_8 = v86->f0x1f_8 & 0xfc;
    v86->f0x8_64 = sub_1452b3730(1);
    *(ptr_u *)&local_448[376] = v4;
    if (v4->f0x20_32 == 3) {
        sub_144e71130(v4->f0x18_32);
        v4->f0x1e_16 = 0;
        v4->f0x20_32 = 0;
        v87 = (struct s_142557600_34 *)v4->f0x0_64;
        if (v87 == NULL) goto L_b77;
        memset(v87, 0, (uint32_t)v4->f0x1c_16 << 6);
        if (v4->f0x1c_16 != 0) {
            v88 = 0;
            v89 = 42;
            do {
                v88 = v88 + 1;
                v90 = v4->f0x0_64 + v89;
                *(uint64_u *)(v90 - 10) = 0xffffffff00000000;
                *(uint8_t *)v90 = 0;
                *(uint16_u *)(v90 - 2) = 0xffff;
                v89 = v89 + 64;
            } while (v88 < v4->f0x1c_16);
        }
    }
    v91 = v4->f0x0_64;
    if (v91 == 0) {
    L_b77:
        sub_144ec6720();
        v92 = v4->f0x1c_16;
        v93 = (uint32_t)v92 << 6;
        v94 = (struct s_142557600_34 *)sub_144f97130(v93);
        if (v92 != 0 && v94 != NULL) {
            v95 = (void *)v94 + v93;
            v96 = v94;
            do {
                *(v256_u *)((void *)v96 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v96 = v256(0, 0, 0, 0);
                v96->f0x20_64 = 0xffffffff00000000;
                v96->f0x28_16 = 0xffff;
                v96 = (void *)v96 + 64;
            } while (v96 != v95);
        }
        v4->f0x0_64 = (uint64_t)v94;
        sub_144ec6670();
        v4->f0x24_8 = 1;
        v91 = v4->f0x0_64;
    }
    sub_144f65500(*(uint64_u *)local_8e8, v91, v4->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = v4;
    sub_1400d0610(local_8e8, 1);
    v97 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
    v100 = as_f32(rsqrtss(as_u32(v99)));
    *(uint32_u *)a8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v99), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v100 * v100 * v99, -0.5f, 0.5f), v100, v100) * v99), 0, 32);
    v101 = v4->f0x1c_16;
    if (v101 != 0) {
        v102 = (uint32_t)v101 << 6;
        v103 = *(ptr_u *)&g_14abbf348;
        v104 = 0;
        do {
            v105 = v4->f0x0_64 + v104;
            v106 = (void *)(v105 + 32);
            v107 = *(uint32_u *)v106;
            v108 = v103->f0x28_64 + ((uint32_t)(uint16_t)v107 << 4);
            if (*(uint16_u *)(v108 + 8) != (uint16_t)(v107 >> 16)) goto continue_b58;
            if (*(uint64_u *)v108 == 0) goto continue_b58;
            v109 = (struct s_141f875f0_1 *)sub_14540d1f0(v107);
            if ((uint8_t)sub_141f875f0(a1, v109, a9) != 0) {
                v110 = *(uint128_t *)v105;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v110 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) break;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v110, 0)) & 7) == 0) break;
                *(uint128_t *)a5 = *(uint128_t *)(v105 + 16);
                v111 = sub_14540d1f0(*(uint32_u *)v106);
                *(uint64_u *)a6 = v111;
                break;
            }
            v103 = *(ptr_u *)&g_14abbf348;
        continue_b58:
            v104 = v104 + 64;
        } while (v102 != v104);
    }
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v112 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v112 && v112 != 0) {
        sub_144d9c130(v112);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    v63 = *(uint128_t *)a4;
    v64 = *(uint128_t *)local_e28;
    v65 = v_fsub32x4(*(uint128_t *)a3, v64);
    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_fsub32x4(v63, v64);
    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    *(uint128_t *)a4 = v_select32x4(v_fcmp_olt32x4(u128(0x3d8000003d800000, 0x3d8000003d800000), v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))), v63, v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v_fmul32x4(v65, u128(0x3e8000003e800000, 0x3e8000003e800000)), v64));
    return;
}
