#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145024d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f84c0.h"
#include "americas/src/sub_story/game/physics/physics_14016a080.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/physics/physics_14016a320.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/physics/physics_14016b490.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/network/network_140d5cda0.h"
#include "americas/src/sub_story/game/peds/peds_142dbe8f0.h"
#include "americas/src/sub_story/game/peds/peds_142dbea30.h"
#include "americas/src/sub_story/game/audio/audio_143397d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/audio/audio_145025af0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/audio/audio_14528ec80.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_145024d80(struct s_145024d80_0 *a1)
{
    void *v1, *v2, *v6, *v16, *v19, *v24, *v34, *v41, *v73, *v75, *v82, *v83, *v85, *v87, *v93, *v95,
        *v98, *v101;
    uint32_t v3, v15, v20, v21, v30, v40, v49, v50, v55, v60, v72, v74, v89, v90, v91, v94, v108;
    struct s_145024d80_32 *v4, *v42;
    uint8_t v5, v28, v37, v54, v79, v80, v107;
    uint64_t v7, v9, v10, v12, v17, v18, v31, v32, v33, v36, v44, v45, v46, v62, v65, v68, v78, v84, v92,
        v96, v97, v103, v104, v109;
    struct s_144dd9c90_0 *v8;
    struct s_145024d80_36 *v11;
    uint16_t v13;
    float v14, v26, v29, v35, v43, v48, v64, v66, v67, v69, v70, v99, v105, v106;
    struct s_144e40a00_0 *v22;
    uint128_t v23, v25, v27, v38, v39, v51, v52, v53, v56, v57, v58, v59, v63, v102, v110, v111, v112,
        v113;
    struct s_145024d80_38 *v47, *v81, *v86;
    struct s_145024d80_39 *v61;
    v256_t v71, v76, v77;
    struct s_145024d80_40 *v88;
    struct s_145024d80_41 *v100;
    uint32_t local_2a0;
    uint8_t local_29a;
    uint8_t local_299;
    uint8_t local_298[24];
    uint8_t local_27c[52];
    uint8_t local_248[76];
    uint8_t local_1f8[96];
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];

    if (a1->f0x1e0_8 != 0) {
        return;
    }
    if ((a1->f0x10_8 & 4) != 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_145024d80_32 *)sub_144dd1230(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x10_8;
    local_299 = v5;
    if ((v5 & 1) == 0) {
        v6 = (void *)sub_144dd30b0(v3);
        if (v6 == NULL) {
            return;
        }
        v7 = *(uint64_u *)(*(uint64_u *)v6 + 352);
        if (v7 != (uint64_t)sub_14504c120) {
            v8 = (struct s_144dd9c90_0 *)((fn_t)v7)(v6);
        } else {
            v8 = v6 + 304;
        }
        if (sub_144dd9c70(v8, 0xcadd9676) == 0) {
            return;
        }
    }
    v9 = sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 648));
    *(uint64_u *)&local_27c[4] = v9;
    if (v9 == 0) {
        return;
    }
    v10 = sub_14016a080(*(uint32_u *)(*(uint64_u *)&local_27c[4] + 8));
    *(uint64_u *)&local_298[16] = v10;
    if (v10 == 0) {
        return;
    }
    v11 = (struct s_145024d80_36 *)sub_14528ee80(*(uint32_u *)(*(uint64_u *)&local_27c[4] + 12));
    if (v11 == NULL) {
        return;
    }
    v12 = sub_144f205d0(*(uint32_u *)*(uint64_u *)&local_27c[4]);
    *(uint64_u *)&local_1f8[72] = v12;
    if (v12 == 0) {
        return;
    }
    v13 = *(uint16_u *)(*(uint64_u *)&local_298[16] + 8);
    *(uint32_u *)&local_27c[48] = a1->f0x1d4_32;
    if ((uint8_t)sub_14016a320(a1, v13) == 0) {
        return;
    }
    v14 = a1->f0x1e4_f32;
    v15 = a1->f0x1d4_32;
    if (v14 > 0.0f) {
        a1->f0x1e4_f32 = f32_max_x86(0.0f, v14 - *(float_u *)&g_14abbef4c);
    }
    if (v15 != 0) {
        v16 = (void *)a1->f0x1d8_64;
        v17 = (uint64_t)v15 << 6;
        v18 = 0;
        do {
            v19 = v16 + v18;
            *(uint8_t *)(v19 + 44) = 0;
            *(uint32_u *)(v19 + 32) = 0;
            if ((v4->f0x10_8 & 2) == 0) {
                v20 = 0;
            } else {
                v20 = *(uint32_u *)(v19 + 40);
            }
            *(uint32_u *)(v19 + 36) = v20;
            v18 = v18 + 64;
        } while (v17 != v18);
    }
    v21 = *(uint32_u *)v2;
    *(uint64_u *)&local_1f8[80] = v15;
    v22 = (struct s_144e40a00_0 *)sub_144e63d10(v21);
    v23 = sub_14016a190(v1);
    v24 = v1 + 112;
    local_118 = *(uint128_t *)v24;
    sub_144dc3790(&local_118, local_f8);
    *(uint32_u *)&local_298[4] = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_f8, 0,   &v25);
    if (v22 != NULL) {
        sub_144e40a00(v22, local_248);
        if (-0.05f > *(float_u *)&local_248[8]) {
            *(uint32_u *)&local_298[4] = 1.0f != v4->f0x44_f32;
        } else {
            *(uint32_u *)&local_298[4] = 0;
        }
    }
    v26 = v11->f0x4_f32;
    v27 = a1->f0x234_32;
    v28 = a1->f0x230_8;
    *(ptr_u *)&local_298[8] = v4;
    *(ptr_u *)&local_27c[28] = v11;
    local_29a = v28;
    v29 = v26 * v26;
    if (!(v29 > as_f32((uint32_t)v25))) {
        v30 = a1->f0x1d4_32;
        if (v30 != 0) {
            v31 = (uint64_t)v30 << 6;
            v32 = a1->f0x1d8_64 + 36;
            v33 = 0;
            do {
                v34 = (void *)(v32 + v33);
                *(uint8_t *)(v34 + 8) = 0;
                *(uint64_u *)v34 = 0;
                v33 = v33 + 64;
            } while (v31 != v33);
        }
        v4 = *(ptr_u *)&local_298[8];
        a1->f0x234_32 = 0;
        a1->f0x230_8 = 0;
        v35 = as_f32((uint32_t)v25);
    } else {
        if (v4->f0x14_32 == 0) {
            return;
        }
        if (!(v4->f0x18_f32 > -100000000.0f)) {
            return;
        }
        if (v11->f0x0_8 != 1) {
            v35 = as_f32((uint32_t)v25);
        } else {
            *(uint32_u *)local_27c = 0xccbebc20;
            local_128 = *(uint128_t *)v24;
            sub_144dc3790(&local_128, local_248);
            *(uint64_u *)&local_248[16] = 0x3e4ccccd00000000;
            v36 = v4->f0x8_64;
            *(ptr_u *)local_1f8 = local_27c;
            *(v256_u *)&local_1f8[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_248[24] = v36 & 0xfffffffffffffff0;
            *(uint64_u *)&local_248[32] = 0;
            *(uint64_u *)&local_1f8[40] = 0;
            sub_1453325c0((void *)v4 + 16, local_248, local_1f8);
            v37 = (v4->f0x14_32 == 2) & v4->f0x10_8;
            *(uint8_t *)&local_27c[12] = v37;
            if (v37 != 1) {
                v38 = u128(0x3f800000, 0x0);
                v39 = 0;
            } else {
                v38 = *(uint128_t *)((void *)v4 + 112);
                local_138 = *(uint128_t *)v24;
                sub_144dc3790(&local_138, local_248);
                v39 = v_shuffle32x4(*(uint128_t *)local_248, (uint128_t)*(uint32_u *)local_27c, 0, 1, 4, 3);
            }
            sub_144fd9dd0(local_248, sub_14023cb90());
            if (v13 == 0) {
                sub_144fd9d80(*(uint64_u *)local_248);
                v40 = 0;
                v41 = NULL;
                v42 = v4;
                v35 = as_f32((uint32_t)v25);
            } else {
                *(float_u *)&local_27c[40] = v29;
                *(ptr_u *)&local_1f8[64] = v22;
                *(uint32_u *)&local_27c[44] = v25;
                *(uint128_t *)&local_198[48] = v27;
                *(uint64_u *)&local_27c[20] = sub_144d9c140(16, (uint64_t)((uint32_t)v13 << 5) * 3);
                sub_144fd9d80(*(uint64_u *)local_248);
                *(uint64_u *)&local_1f8[88] = (uint64_t)((uint32_t)v13 << 4) * 3;
                v43 = 1.0f / as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2));
                v44 = 0;
                v40 = 0;
                v45 = 0;
                do {
                    v46 = *(uint64_u *)*(uint64_u *)&local_298[16] + v44;
                    v47 = (struct s_145024d80_38 *)sub_145025af0(*(uint32_u *)(v46 + 16));
                    if (v47 == NULL) goto continue_b41;
                    v48 = v47->f0x0_f32;
                    local_2a0 = v40;
                    if (v48 > 0.0f) {
                        v49 = *(uint32_u *)v46;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   != 0) {
                            sub_14006e840(VCALL(v1, 21)(v1), local_248, v49);
                            if (*(uint8_t *)local_248 != 0) {
                                v50 = *(uint32_u *)&local_248[4];
                                if (v50 != -1) {
                                    sub_145025b00(local_1f8, v1, v50, 0, 0, 1);
                                    v51 = *(uint128_t *)v24;
                                    v52 = *(uint32_u *)(v46 + 36);
                                    v53 = *(uint32_u *)(v46 + 40);
                                    v54 = *(uint8_t *)&local_27c[12];
                                    v55 = local_2a0;
                                    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v57 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v51);
                                    v58 = *(uint32_u *)(v46 + 32);
                                    v59 = v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)(v1 + 96), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(v1 + 80), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)(v1 + 64), v57))), v57), *(uint128_u *)&local_1f8[48]);
                                    *(uint128_t *)&local_1f8[48] = v59;
                                    if (v54 == 0) {
                                        v60 = *(uint32_u *)local_27c;
                                        *(uint128_t *)local_248 = v59;
                                        *(uint64_u *)&local_248[16] = 0x3e4ccccd00000001;
                                        v61 = *(ptr_u *)&local_298[8];
                                        *(uint32_u *)local_298 = v60;
                                        v62 = v61->f0x8_64;
                                        *(ptr_u *)local_198 = local_298;
                                        *(uint128_u *)&local_198[8] = 0;
                                        *(uint64_u *)&local_248[24] = v62 & 0xfffffffffffffff0;
                                        *(uint64_u *)&local_248[32] = 0;
                                        *(uint64_u *)&local_198[40] = 0;
                                        *(uint128_u *)&local_198[24] = 0;
                                        sub_1453325c0((void *)v4 + 16, local_248, local_198);
                                    } else {
                                        v63 = v_fmul32x4(v38, v_fsub32x4(v59, v39));
                                        *(float_u *)local_298 = f32_fma(-v43, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2)));
                                    }
                                    v64 = v47->f0x0_f32;
                                    v65 = a1->f0x1d8_64 + v45;
                                    v66 = as_f32((uint32_t)v_shuffle64x2(v59, v59, 1, 2));
                                    v67 = f32_min_x86(v66, *(float_u *)(v65 + 8));
                                    *(uint128_t *)v65 = v59;
                                    v68 = a1->f0x1d8_64 + v45;
                                    *(float_u *)(v68 + 32) = v64;
                                    v69 = *(float_u *)local_298;
                                    if (v69 > v67 - v64) {
                                        *(uint8_t *)(v68 + 44) = 1;
                                        *(uint128_t *)(v68 + 16) = v_shuffle32x4(v_shuffle32x4(v59, (uint128_t)as_u32(v69), 0, 1, 4, 3), v59, 0, 1, 2, 4);
                                        v70 = f32_min_x86(v64, (v64 - v66 + v69) * 0.5f);
                                        *(float_u *)(a1->f0x1d8_64 + v45 + 40) = v70;
                                        sub_14016a100(local_248, v1, *(uint32_u *)v46);
                                        *(uint64_u *)(a1->f0x1d8_64 + v45 + 48) = *(uint64_u *)local_248;
                                        *(uint32_u *)(a1->f0x1d8_64 + v45 + 56) = *(uint32_u *)v46;
                                        if (*(uint32_u *)&local_27c[48] != (uint32_t)*(uint64_u *)&local_1f8[80] && (!(*(float_u *)(*(uint64_u *)&local_298[8] + 68) > 0.0f) | *(uint8_t *)&local_298[4]) == 0) {
                                            *(float_u *)(a1->f0x1d8_64 + v45 + 36) = v70;
                                        }
                                    }
                                    v71 = *(v256_u *)&local_1f8[32];
                                    v72 = *(uint32_u *)v46;
                                    v73 = *(ptr_u *)&local_27c[20];
                                    *(v256_u *)&local_248[12] = *(v256_u *)local_1f8;
                                    *(v256_u *)&local_248[44] = v71;
                                    v74 = *(uint32_u *)local_298;
                                    v75 = v73 + (uint64_t)v55 * 96;
                                    *(uint32_u *)v75 = v72;
                                    v76 = *(v256_u *)local_248;
                                    v77 = *(v256_u *)&local_248[32];
                                    *(v256_u *)(v75 + 48) = *(v256_u *)&local_248[44];
                                    *(v256_u *)(v75 + 36) = v77;
                                    *(v256_u *)(v75 + 4) = v76;
                                    *(uint32_u *)(v75 + 80) = v74;
                                    v40 = v55 + 1;
                                    goto continue_b41;
                                }
                            }
                        }
                    }
                    v40 = local_2a0;
                continue_b41:
                    v44 = v44 + 48;
                    v45 = v45 + 64;
                } while (*(uint64_u *)&local_1f8[88] != v44);
                v41 = *(ptr_u *)&local_27c[20];
                v22 = *(ptr_u *)&local_1f8[64];
                v42 = *(ptr_u *)&local_298[8];
                v29 = *(float_u *)&local_27c[40];
                v35 = *(float_u *)&local_27c[44];
                v27 = *(uint128_t *)&local_198[48];
            }
            if (*(uint8_t *)&g_14abbe2e0 == 0) {
                if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                    v78 = v40;
                    local_2a0 = v40;
                    *(ptr_u *)&local_27c[20] = v41;
                    if (v40 == 0) {
                        v79 = *(uint8_t *)(v1 + 48);
                        v80 = v79;
                        v81 = (struct s_145024d80_38 *)sub_1453df200(v79);
                        *(ptr_u *)&local_27c[12] = v81;
                        if (v81 == NULL) goto L_b64;
                        *(uint64_u *)&local_298[16] = 0;
                        v82 = NULL;
                        v83 = NULL;
                    } else {
                        v84 = (v78 << 5) + (v78 << 6);
                        v83 = (void *)sub_144d9c140(16, v84);
                        if (v83 == NULL) {
                            __trap("bp");
                        }
                        memcpy(v83, v41, v84);
                        v82 = (void *)sub_144d9c140(16, v84);
                        if (v82 == NULL) {
                            __trap("bp");
                        }
                        memcpy(v82, v83, v84);
                        v85 = v1 + 48;
                        v86 = (struct s_145024d80_38 *)sub_1453df200(*(uint8_t *)v85);
                        if (v86 == NULL) goto L_b60;
                        *(ptr_u *)&local_27c[12] = v86;
                        v87 = (void *)sub_144d9c140(16, v84);
                        if (v87 == NULL) {
                            __trap("bp");
                        }
                        *(ptr_u *)&local_298[16] = v87;
                        memcpy(v87, v82, v84);
                        v80 = *(uint8_t *)v85;
                    }
                    v88 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v80 << 3));
                    v89 = (uint32_t)(((uint64_t)v1 - v88->f0x0_64) / v88->f0x8_32) & 0x1ffff;
                    v90 = *(uint32_u *)(v88->f0x28_64 + ((uint64_t)v89 << 2));
                    *(uint128_t *)local_1f8 = 0;
                    v91 = (((uint32_t)v80 & 0x1f) << 17) | v89 | ((v90 << 5) & 0xffc00000);
                    if (local_2a0 != 0) {
                        v92 = (v78 << 5) + (v78 << 6);
                        v93 = (void *)sub_144d9c140(16, v92);
                        *(ptr_u *)&local_1f8[8] = v93;
                        if (v93 == NULL) {
                            __trap("bp");
                        }
                        v94 = local_2a0;
                        v95 = *(ptr_u *)&local_298[16];
                        *(uint32_u *)local_1f8 = v94;
                        memcpy(v93, v95, v92);
                        *(uint32_u *)&local_1f8[4] = v94;
                    }
                    *(uint32_u *)&local_1f8[16] = v91;
                    *(uint32_u *)&local_1f8[20] = 6;
                    *(ptr_u *)local_248 = local_1f8;
                    *(ptr_u *)&local_248[8] = (void *)sub_142dbe8f0;
                    *(ptr_u *)&local_248[16] = (void *)sub_142dbea30;
                    *(ptr_u *)&local_248[24] = (void *)sub_1400f84c0;
                    sub_1407e3090(*(uint64_u *)&local_27c[12], v1, 0xcadd9676, local_248);
                    *(uint32_u *)&local_1f8[4] = 0;
                    v96 = *(uint64_u *)&local_1f8[8];
                    if (v96 != 0) {
                        sub_144d9c130(v96);
                    }
                    v97 = *(uint64_u *)&local_298[16];
                    v42 = *(ptr_u *)&local_298[8];
                    if (v97 != 0) {
                        sub_144d9c130(v97);
                    }
                L_b60:
                    if (v82 != NULL) {
                        sub_144d9c130(v82);
                    }
                    v41 = *(ptr_u *)&local_27c[20];
                    if (v83 != NULL) {
                        sub_144d9c130(v83);
                    }
                }
            }
        L_b64:
            if (v41 == NULL) {
                v4 = v42;
            } else {
                sub_144d9c130(v41);
                v4 = v42;
            }
        }
        if (v22 != NULL) {
            v98 = (void *)a1 + 496;
            sub_144e40a00(v22, local_248);
            sub_14016a240(v98, v4, local_248);
        }
        v99 = v4->f0x44_f32;
        a1->f0x230_8 = !f32_lessgreater(v99, 1.0f) & !f32_unordered(v99, 1.0f);
        a1->f0x234_f32 = v99;
    }
    v100 = *(ptr_u *)&local_27c[28];
    if (!(v29 > v35) || (local_299 & 1) == 0) {
        return;
    }
    v101 = (void *)a1 + 464;
    local_148 = *(uint128_t *)v24;
    sub_144dc3790(&local_148, local_108);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_108, 0,   &v102);
    v103 = *(uint64_u *)&local_27c[4];
    v104 = *(uint64_u *)&local_1f8[72];
    *(ptr_u *)local_1f8 = v1;
    *(uint64_u *)&local_1f8[8] = v103;
    *(uint64_u *)&local_1f8[16] = v104;
    *(ptr_u *)&local_1f8[24] = v100;
    *(ptr_u *)&local_1f8[32] = v101;
    *(uint32_u *)&local_1f8[40] = v102;
    *(uint32_u *)&local_1f8[44] = v23;
    sub_14016a500(local_1f8);
    v105 = v4->f0x44_f32;
    v106 = v100->f0x78_f32;
    v107 = (local_29a ^ 1) & (!f32_lessgreater(v105, 1.0f) & !f32_unordered(v105, 1.0f));
    if (!(1.0f > v106)) {
        if (v107 == 0) {
            return;
        }
    } else if (((v107 | (uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v106), (uint128_t)as_u32(v105)) & v_fcmp_olt32x4(v27, (uint128_t)as_u32(v106)))) & 1) == 0) {
        return;
    }
    local_158 = *(uint128_t *)v24;
    sub_144dc3790(&local_158, local_198);
    if (v4->f0x14_32 == 0) {
        v108 = 0xccbebc20;
    } else {
        v108 = *(uint32_u *)(*(uint64_u *)&local_298[8] + 24);
    }
    *(uint32_u *)&local_198[8] = v108;
    v109 = *(uint64_u *)&local_27c[28];
    v110 = *(uint128_t *)local_198;
    *(ptr_u *)local_248 = v1;
    *(uint64_u *)&local_248[8] = v109;
    *(uint32_u *)&local_248[16] = v102;
    *(uint128_t *)&local_248[32] = v110;
    sub_14016b490((void *)a1 + 496, &local_248[48]);
    *(uint32_u *)&local_248[64] = v23;
    *(uint8_t *)&local_248[68] = 0;
    v111 = *(uint128_t *)&local_248[48];
    v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))) > 0.0f) {
        sub_143397d70(local_248);
        a1->f0x224_8 = 1;
    }
    return;
}
