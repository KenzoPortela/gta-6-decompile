#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408c5130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_140274ee0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/control/control_140bd9a90.h"
#include "americas/src/sub_story/game/physics/physics_14101e710.h"
#include "americas/src/sub_story/game/physics/physics_142117140.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/physics/physics_1447cdac0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_14506e250.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14540dbc0.h"
#include "americas/src/sub_story/game/audio/audio_1456deba0.h"

struct s_1408c5130_16 *sub_1408c5130(struct s_1408c5130_0 *a1, uint128_t a2)
{
    struct s_1408c5130_16 *v1;
    struct s_1408c5130_34 *v2;
    uint64_t v3;
    int16_t v4;

    v1 = (struct s_1408c5130_16 *)a1->f0x1160_64;
    if (*(int16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + ((int64_t)(int16_t)a1->f0x11a0_16 << 1)) < 0) {
        return v1;
    }
    v2 = *(ptr_u *)(sub_144e25990(v1->f0x9c_32) + 24);
    a1->f0x1190_64 = a1->f0x1190_64 & 0xfffffffdffffffff;
    sub_1408c5260(a1);
    if (__builtin_expect(!!((uint8_t)sub_144e3f970(v2->f0x170_64, a1->f0x11ae_16) != 0), 0)) {
        v3 = a1->f0x1190_64;
        if (__builtin_expect(!!(!((v3 >> 9) & 1)), 0)) {
            v4 = a1->f0x11a0_16;
            sub_1456deba0(sub_14506c3d0(*(uint32_u *)(a1->f0x1160_64 + 156)), (uint32_t)v4);
            v3 = a1->f0x1190_64;
        }
        a1->f0x1190_64 = v3 | 0x200;
    }
    a1->f0xacc_32 = 0;
    sub_14518ece0(a1);
    sub_14540dbc0(a1);
    return ((uint64_t (*)(FD_ANYARGS))sub_14518ed70)(a1, a2);
}

int32_t sub_1408c5240(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 - 30;
    if (__builtin_expect(!!(v1 > 21), 0)) {
        return 255;
    }
    return *(uint8_t *)(a1 + v1 + 200);
}

void sub_1408c5260(struct s_1408c5260_0 *a1)
{
    uint32_t v1, v12, v18, v55, v56, v59, v60, v61, v62, v63, v65, v66, v69, v70, v71, v72, v90, v98,
        v100, v101, v102, v103, v105, v106, v109, v110, v111, v112, v122, v123, v126, v127, v128, v129,
        v130, v132, v133, v136, v137, v138, v139, v142, v143, v144, v145, v146, v148, v149, v152, v153,
        v154, v155, v163, v169;
    struct s_1408c5260_33 *v2;
    uint64_t v3, v6, v7, v9, v11, v14, v15, v16, v21, v22, v24, v31, v39, v40, v42, v45, v47, v48, v49,
        v96, v121, v159, v160, v162, v164, v170;
    struct s_1408c5260_34 *v4;
    struct s_1408c5260_36 *v5;
    uint8_t v8, v50, v74, v113, v141;
    v256_t v10, v23, v38, v41, v158, v161;
    struct s_1408c5260_38 *v13, *v46;
    bool v17, v52, v58, v125;
    uint128_t v19, v20, v27, v29, v30, v35, v37, v64, v68, v75, v77, v78, v79, v80, v81, v82, v83, v85,
        v86, v87, v89, v91, v97, v104, v108, v117, v118, v131, v135, v147, v151, v157;
    struct s_1408c5260_44 *v25;
    float v26, v28, v33, v34, v36, v43, v76, v84, v92, v94, v95, v114, v115, v116;
    struct s_1408c5260_45 *v32;
    struct s_1408c5260_37 *v44;
    void *v51, *v57, *v67, *v73, *v107, *v124, *v134, *v140, *v150;
    struct s_1408c5260_47 *v53;
    struct s_1408c5260_48 *v54;
    struct s_1408c5260_43 *v88;
    struct s_1408c5260_32 *v93;
    struct s_142117140_0 *v99;
    struct s_1408c5260_51 *v119;
    struct s_1408c5260_52 *v120;
    int16_t v156, v167, v168, v173, v174;
    struct s_1408c5260_58 *v165;
    struct s_1408c5260_60 *v166;
    struct s_1408c5260_62 *v171;
    struct s_1408c5260_64 *v172;
    uint8_t local_258[4];
    uint32_t local_254;
    uint64_t local_250;
    uint8_t local_248[48];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = *(uint32_u *)(a1->f0x1160_64 + 156);
    v2 = (struct s_1408c5260_33 *)sub_144e25990(v1);
    *(uint64_u *)&local_248[32] = sub_144db7a10(v1);
    v3 = sub_144fe37f0(v1);
    v4 = (struct s_1408c5260_34 *)v2->f0x18_64;
    *(uint64_u *)&local_248[16] = v3;
    v5 = *(ptr_u *)(v4->f0x8_64 + 32);
    sub_140bd9a90(a1, local_128, local_1e8);
    *(uint32_u *)local_258 = 0;
    local_250 = (uint64_t)v5;
    v6 = 1;
    v7 = (uint64_t)local_1a8;
    v8 = 0;
    for (;;) {
        v9 = VCALL(v4, 129)(v4, *(uint16_u *)((void *)a1 + (v6 << 1) + 4520));
        if ((uint16_t)v9 == 0xffff) goto continue_b100;
        v10 = *(v256_u *)local_1e8;
        v11 = v7 + 32;
        *(v256_u *)v11 = *(v256_u *)&local_1e8[32];
        *(v256_u *)v7 = v10;
        v12 = a1->f0x1198_64;
        if (((uint8_t)v12 & 1) != 0) {
            v13 = (struct s_1408c5260_38 *)v4->f0x170_64;
            v14 = (uint16_t)v9;
            v15 = v14 << 3;
            v16 = *(uint64_u *)(*(uint64_u *)(v13->f0x108_64 + 112) + v15);
            if (v16 != 0) {
                v17 = v16 != *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v13->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(v13->f0x168_64 + v14 * 6) * 5) << 4) + 48);
                if (v17) goto L_b9;
            }
            *(uint32_u *)local_258 = (sub_140274ee0(v13, (uint32_t)v9) & 0xffffffffffffff00) | 1;
        L_b9:
            v18 = *(uint32_u *)(a1->f0x1160_64 + 156);
            if (__builtin_expect(!!(sub_144eb3750(v18) == 0), 1)) {
                if ((*(uint8_t *)(sub_145048680(v18) + 16) & 1) == 0) {
                    v19 = *(uint128_t *)((void *)a1 + 2448);
                    if (__builtin_expect(!!((a1->f0x1199_8 & 1) != 0), 0)) {
                        v20 = v_shuffle64x2(v19, v19, 1, 2);
                        v19 = v_shuffle32x4(v19, insert128(v20, as_u32(f32_fma(-0.9f, *(float_u *)(a1->f0x1180_64 + 60), as_f32((uint32_t)v20))), 0, 32), 0, 1, 4, 3);
                    }
                    *(uint128_t *)(v7 + 48) = v19;
                    v21 = (uint32_t)(uint16_t)v9 << 6;
                    v22 = v5->f0x80_64 + v21;
                    *(v256_u *)(v22 + 32) = *(v256_u *)v11;
                    *(v256_u *)v22 = *(v256_u *)v7;
                    v23 = *(v256_u *)v7;
                    v24 = v5->f0x78_64 + v21;
                    *(v256_u *)(v24 + 32) = *(v256_u *)v11;
                    *(v256_u *)v24 = v23;
                    v5->f0x9c_8 = v5->f0x9c_8 | 4;
                    v25 = *(ptr_u *)(v5->f0x70_64 + v15);
                    if (v25 == NULL || v25->f0x10_8 != 8) goto continue_b100;
                    v26 = a1->f0x1290_f32;
                    if (!(v26 > v25->f0x14_f32)) goto continue_b100;
                    v27 = (uint128_t)as_u32(v26 - v25->f0x2c_f32);
                    goto L_b25;
                }
            }
            v28 = a1->f0x998_f32;
            v29 = (uint128_t)as_u32(0.75f * a1->f0x1290_f32 * a1->f0x11b4_f32);
            v30 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_t *)(v7 + 16), *(uint128_u *)((void *)a1 + 2448));
            v31 = v7 + 48;
            *(uint128_t *)v31 = v30;
            v32 = (struct s_1408c5260_45 *)sub_144eb3750(v18);
            if (v32 == NULL) {
                v33 = 1.0f;
            } else if ((uint8_t)sub_144da28f0(v32->f0x9c_32) != 0) {
                v33 = 0.75f;
            } else {
                v33 = 1.0f;
            }
            v34 = v28 - *(float_u *)(a1->f0x1180_64 + 60);
            v35 = sub_14518e2a0(a1, 0.0f);
            v36 = f32_fma(v33, as_f32((uint32_t)v35), v34);
            v37 = insert128(v35, as_u32(v36), 0, 32);
            if (v36 > as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2))) {
                *(uint128_t *)v31 = v_shuffle32x4(v30, v37, 0, 1, 4, 3);
            }
            v38 = *(v256_u *)v7;
            v39 = (uint32_t)(uint16_t)v9 << 6;
            v40 = v5->f0x80_64 + v39;
            *(v256_u *)(v40 + 32) = *(v256_u *)v11;
            *(v256_u *)v40 = v38;
            v41 = *(v256_u *)v7;
            v42 = v5->f0x78_64 + v39;
            *(v256_u *)(v42 + 32) = *(v256_u *)v11;
            *(v256_u *)v42 = v41;
            v5->f0x9c_8 = v5->f0x9c_8 | 4;
            v25 = *(ptr_u *)(v5->f0x70_64 + v15);
            if (v25 == NULL || v25->f0x10_8 != 8) goto continue_b100;
            v43 = 0.5f * a1->f0x1290_f32;
            if (!(v25->f0x14_f32 - v25->f0x2c_f32 > 0.01f + v43)) goto continue_b100;
            v27 = insert128(0x3f000000, as_u32(v43), 0, 32);
        L_b25:
            *(uint32_u *)local_258 = (sub_14101e710(v25, v27) & 0xffffffffffffff00) | 1;
        } else {
            if ((v12 >> 21) & 1) goto continue_b100;
            v44 = (struct s_1408c5260_37 *)sub_144eb3750(*(uint32_u *)(a1->f0x1160_64 + 156));
            if (v44 == NULL) {
                v45 = 0;
            } else {
                v45 = sub_144da28f0(v44->f0x9c_32);
            }
            v46 = (struct s_1408c5260_38 *)v4->f0x170_64;
            v47 = (uint16_t)v9;
            v48 = v47 << 3;
            v49 = *(uint64_u *)(*(uint64_u *)(v46->f0x108_64 + 112) + v48);
            if (v49 == 0) {
                v50 = 0;
            } else {
                v51 = *(ptr_u *)(*(uint64_u *)(v46->f0x100_64 + 424) + 40);
                v52 = v49 != *(uint64_u *)(v51 + ((uint32_t)((uint64_t)*(uint16_u *)(v46->f0x168_64 + v47 * 6) * 5) << 4) + 48);
                v50 = v52;
            }
            local_254 = (v45 & 0xffffffffffffff00) | ((uint8_t)v45 ^ 1);
            if (v50 == 0 && (uint8_t)v45 == 1) {
                *(uint32_u *)local_258 = (sub_140274ee0(v46, (uint32_t)v9) & 0xffffffffffffff00) | 1;
            }
            *(uint64_u *)&local_248[40] = v47;
            v53 = *(ptr_u *)&local_248[16];
            v54 = *(ptr_u *)(v5->f0x70_64 + v48);
            v55 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v56 = v53->f0x30_32;
            v57 = (void *)v53->f0x38_64;
            v58 = v56 == 0;
            if (v58) {
                v59 = 0xffffffff;
            } else {
                v60 = ((v55 >> 16) ^ v55) * 0x85ebca6b;
                v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
                v62 = (v61 >> 16) ^ v61;
                v63 = v56 - 1;
                v64 = (uint8_t)v62 & 0x7f;
                v65 = v62 >> 7;
                for (;;) {
                    v66 = v65 & v63;
                    v67 = v57 + (uint64_t)v66 * 144;
                    v68 = *(uint128_t *)v67;
                    v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v69 != 0) {
                        v70 = (uint16_t)v69;
                        do {
                            v71 = ctz32(v70);
                            if (__builtin_expect(!!(*(uint32_u *)(v67 + ((uint64_t)v71 << 3) + 16) == v55), 1)) {
                                v59 = v71 | (v66 << 4);
                                goto break_b42;
                            }
                            v72 = (v70 - 1) & v70;
                            v70 = v72;
                        } while (v70 != 0);
                    }
                    if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) {
                        v59 = 0xffffffff;
                        break;
                    }
                    v65 = v66 + 1;
                }
            }
        break_b42:
            v73 = *(ptr_u *)(*(uint64_u *)&local_248[16] + 40);
            v74 = *(uint8_t *)(*(uint64_u *)(v73 + ((uint64_t)*(uint32_u *)(v57 + (uint64_t)(v59 >> 4) * 144 + ((uint64_t)(v59 & 0xf) << 3) + 20) << 3)) + 521);
            if ((v74 & 8) != 0) {
                if (__builtin_expect(!!((v8 & 1) == 0), 0)) {
                    v75 = *(uint128_t *)((void *)a1 + 2448);
                    v5 = (struct s_1408c5260_36 *)local_250;
                    if (v54 != NULL) {
                        if (v54->f0x10_8 == 8) {
                            if (sub_144eb3750(*(uint32_u *)(a1->f0x1160_64 + 156)) != 0) {
                                v76 = 0.4f * a1->f0x1298_f32;
                                if (((uint8_t)local_254 | !(v54->f0x2c_f32 > v76)) == 0) {
                                    *(uint32_u *)local_258 = (sub_1447cdac0(v54, v76) & 0xffffffffffffff00) | 1;
                                }
                                sub_14518e030(a1, local_248, 0.0f);
                                v77 = *(uint128_t *)local_248;
                                if ((uint8_t)sub_144fbcfc0(a1->f0x220_32, a1->f0x290_64, 0) != 0 || !(0.0f >= *(float_u *)(a1->f0x1160_64 + 104))) {
                                    sub_144e409c0(*(uint64_u *)&local_248[32], &local_1f8);
                                    v78 = local_1f8;
                                    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                    v82 = v_select32x4(insert128(v81, (uint32_t)-(int32_t)(as_f32((uint32_t)v81) < 1.7f), 0, 32), u128(0x3fd9999a3fd9999a, 0x3fd9999a3fd9999a), insert128(0x400ccccd, as_u32(f32_min_x86(2.2f, as_f32((uint32_t)v81))), 0, 32));
                                    v83 = sub_14518e0c0(a1);
                                    v84 = as_f32((uint32_t)v82) * (as_f32((uint32_t)as_u128(cosf(sub_14513a160(a1)))) * as_f32((uint32_t)v83));
                                } else {
                                    v85 = sub_14518e0c0(a1);
                                    v84 = as_f32((uint32_t)v85) * 1.4f * as_f32((uint32_t)as_u128(cosf(sub_14513a160(a1))));
                                }
                                v86 = v_shuffle64x2(v77, v77, 1, 2);
                                v87 = (uint128_t)as_u32(0.2f * a1->f0x1290_f32 * a1->f0x11b4_f32);
                                v75 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)(v7 + 16), v_shuffle32x4(v77, insert128(v86, as_u32(as_f32((uint32_t)v86) + *(float_u *)(a1->f0x1180_64 + 96) + v84), 0, 32), 0, 1, 4, 3));
                            }
                        }
                    }
                    *(uint128_t *)(v7 + 48) = v75;
                } else {
                    v88 = (struct s_1408c5260_43 *)a1->f0x1180_64;
                    v89 = *(uint128_t *)((void *)a1 + 2464);
                    v90 = v88->f0x60_32;
                    local_218 = *(uint128_t *)((void *)v88 + 16);
                    local_208 = v89;
                    sub_14506e250(&local_208, &local_218, local_248, v90);
                    v5 = (struct s_1408c5260_36 *)local_250;
                    *(uint128_t *)(v7 + 48) = *(uint128_t *)local_248;
                }
            } else {
                v91 = *(uint128_t *)((void *)a1 + 2448);
                if (__builtin_expect(!!(v54 == NULL), 0)) {
                    v5 = (struct s_1408c5260_36 *)local_250;
                } else if (v54->f0x10_8 != 8) {
                    v5 = (struct s_1408c5260_36 *)local_250;
                } else {
                    v92 = a1->f0x1298_f32;
                    v93 = (struct s_1408c5260_32 *)a1->f0x1160_64;
                    v94 = v54->f0x2c_f32;
                    *(ptr_u *)&local_248[24] = v54;
                    v95 = v92 * 0.5f;
                    v96 = sub_144eb3750(v93->f0x9c_32);
                    v97 = v_shuffle64x2(v91, v91, 1, 2);
                    if (v96 == 0) {
                        v5 = (struct s_1408c5260_36 *)local_250;
                        if (__builtin_expect(!!(((uint8_t)local_254 | !(v94 > v95)) == 0), 0)) {
                            *(uint32_u *)local_258 = (sub_1447cdac0(*(uint64_u *)&local_248[24], v95) & 0xffffffffffffff00) | 1;
                        }
                        v91 = v_shuffle32x4(v91, insert128(v97, as_u32(f32_fma(0.25f, *(float_u *)(a1->f0x1180_64 + 60), as_f32((uint32_t)v97))), 0, 32), 0, 1, 4, 3);
                    } else {
                        if (__builtin_expect(!!(v58), 0)) {
                            v98 = 0xffffffff;
                            v99 = *(ptr_u *)&local_248[24];
                        } else {
                            v99 = *(ptr_u *)&local_248[24];
                            v100 = v56 - 1;
                            v101 = ((v55 >> 16) ^ v55) * 0x85ebca6b;
                            v102 = ((v101 >> 13) ^ v101) * 0xc2b2ae35;
                            v103 = (v102 >> 16) ^ v102;
                            v104 = (uint8_t)v103 & 0x7f;
                            v105 = v103 >> 7;
                            for (;;) {
                                v106 = v105 & v100;
                                v107 = v57 + (uint64_t)v106 * 144;
                                v108 = *(uint128_t *)v107;
                                v109 = movemask8x16(v_eq8x16(v108, v_shuffle8x16(v104, v104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v109 != 0) {
                                    v110 = (uint16_t)v109;
                                    do {
                                        v111 = ctz32(v110);
                                        if (__builtin_expect(!!(*(uint32_u *)(v107 + ((uint64_t)v111 << 3) + 16) == v55), 1)) {
                                            v98 = v111 | (v106 << 4);
                                            goto break_b86;
                                        }
                                        v112 = (v110 - 1) & v110;
                                        v110 = v112;
                                    } while (v110 != 0);
                                }
                                if (movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0)) != 0) {
                                    v98 = 0xffffffff;
                                    break;
                                }
                                v105 = v106 + 1;
                            }
                        }
                    break_b86:
                        v113 = *(uint8_t *)(*(uint64_u *)(v73 + ((uint64_t)*(uint32_u *)(v57 + (uint64_t)(v98 >> 4) * 144 + ((uint64_t)(v98 & 0xf) << 3) + 20) << 3)) + 521);
                        if (__builtin_expect(!!((v113 & 0x10) != 0), 0)) {
                            v114 = v92 * 0.05f;
                            v5 = (struct s_1408c5260_36 *)local_250;
                            if (((uint8_t)local_254 | !(v94 > v114)) == 0) {
                                *(uint32_u *)local_258 = (sub_1447cdac0(v99, v114) & 0xffffffffffffff00) | 1;
                            }
                            v91 = v_shuffle32x4(v91, (uint128_t)as_u32(v95 + as_f32((uint32_t)v97) + *(float_u *)(a1->f0x1180_64 + 60)), 0, 1, 4, 3);
                        } else {
                            v115 = v92 * 0.55f;
                            v5 = (struct s_1408c5260_36 *)local_250;
                            if (__builtin_expect(!!(((uint8_t)local_254 | !(v115 > v94)) == 0), 0)) {
                                *(uint32_u *)local_258 = (sub_1447cdac0(v99, v115) & 0xffffffffffffff00) | 1;
                            }
                            v116 = as_f32((uint32_t)v97) + *(float_u *)(a1->f0x1180_64 + 60);
                            v117 = sub_14518e2a0(a1, 0.0f);
                            v118 = sub_14518e0c0(a1);
                            v91 = v_shuffle32x4(v91, insert128(v97, as_u32(f32_fma(-as_f32((uint32_t)v118), as_f32((uint32_t)as_u128(cosf(sub_14513a160(a1)))), v116 + as_f32((uint32_t)v117))), 0, 32), 0, 1, 4, 3);
                        }
                    }
                }
                v119 = *(ptr_u *)&g_146dc9bc0;
                v120 = *(ptr_u *)&local_248[16];
                v121 = v7 + 48;
                *(uint128_t *)v121 = v91;
                v122 = v119->f0x68_32;
                v123 = v120->f0x30_32;
                v124 = (void *)v120->f0x38_64;
                v125 = v123 == 0;
                if (v125) {
                    v126 = 0xffffffff;
                } else {
                    v127 = ((v122 >> 16) ^ v122) * 0x85ebca6b;
                    v128 = ((v127 >> 13) ^ v127) * 0xc2b2ae35;
                    v129 = (v128 >> 16) ^ v128;
                    v130 = v123 - 1;
                    v131 = (uint8_t)v129 & 0x7f;
                    v132 = v129 >> 7;
                    for (;;) {
                        v133 = v132 & v130;
                        v134 = v124 + (uint64_t)v133 * 144;
                        v135 = *(uint128_t *)v134;
                        v136 = movemask8x16(v_eq8x16(v135, v_shuffle8x16(v131, v131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v136 != 0) {
                            v137 = (uint16_t)v136;
                            do {
                                v138 = ctz32(v137);
                                if (__builtin_expect(!!(*(uint32_u *)(v134 + ((uint64_t)v138 << 3) + 16) == v122), 1)) {
                                    v126 = v138 | (v133 << 4);
                                    goto break_b66;
                                }
                                v139 = (v137 - 1) & v137;
                                v137 = v139;
                            } while (v137 != 0);
                        }
                        if (movemask8x16(v_select8x16(v135, v_neg8x16(v135), v135) & v_ne8x16(v135, 0)) != 0) {
                            v126 = 0xffffffff;
                            break;
                        }
                        v132 = v133 + 1;
                    }
                }
            break_b66:
                v140 = *(ptr_u *)(*(uint64_u *)&local_248[16] + 40);
                v141 = *(uint8_t *)(*(uint64_u *)(v140 + ((uint64_t)*(uint32_u *)(v124 + (uint64_t)(v126 >> 4) * 144 + ((uint64_t)(v126 & 0xf) << 3) + 20) << 3)) + 521);
                if (__builtin_expect(!!((v141 & 4) != 0), 1)) {
                    if (v125) {
                        v142 = 0xffffffff;
                    } else {
                        v143 = v123 - 1;
                        v144 = ((v122 >> 16) ^ v122) * 0x85ebca6b;
                        v145 = ((v144 >> 13) ^ v144) * 0xc2b2ae35;
                        v146 = (v145 >> 16) ^ v145;
                        v147 = (uint8_t)v146 & 0x7f;
                        v148 = v146 >> 7;
                        for (;;) {
                            v149 = v148 & v143;
                            v150 = v124 + (uint64_t)v149 * 144;
                            v151 = *(uint128_t *)v150;
                            v152 = movemask8x16(v_eq8x16(v151, v_shuffle8x16(v147, v147, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v152 != 0), 1)) {
                                v153 = (uint16_t)v152;
                                do {
                                    v154 = ctz32(v153);
                                    if (*(uint32_u *)(v150 + ((uint64_t)v154 << 3) + 16) == v122) {
                                        v142 = v154 | (v149 << 4);
                                        goto break_b84;
                                    }
                                    v155 = (v153 - 1) & v153;
                                    v153 = v155;
                                } while (v153 != 0);
                            }
                            if (movemask8x16(v_select8x16(v151, v_neg8x16(v151), v151) & v_ne8x16(v151, 0)) != 0) {
                                v142 = 0xffffffff;
                                break;
                            }
                            v148 = v149 + 1;
                        }
                    }
                break_b84:
                    v156 = *(uint32_u *)(*(uint64_u *)(v140 + ((uint64_t)*(uint32_u *)(v124 + (uint64_t)(v142 >> 4) * 144 + ((uint64_t)(v142 & 0xf) << 3) + 20) << 3)) + 520);
                    v157 = (uint128_t)as_u32(a1->f0x1290_f32 * *(float_u *)(g_14615d7d0 + ((uint64_t)!((v156 >> 12) & 1) << 2)) * a1->f0x11b4_f32);
                    *(uint128_t *)v121 = v_fmuladd32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), *(uint128_u *)(v7 + 16), v91);
                }
            }
            v158 = *(v256_u *)v7;
            v159 = (uint32_t)*(uint64_u *)&local_248[40] << 6;
            v160 = v5->f0x78_64 + v159;
            *(v256_u *)(v160 + 32) = *(v256_u *)v11;
            *(v256_u *)v160 = v158;
            v5->f0x9c_8 = v5->f0x9c_8 | 4;
            v161 = *(v256_u *)v7;
            v162 = v5->f0x80_64 + v159;
            *(v256_u *)(v162 + 32) = *(v256_u *)v11;
            *(v256_u *)v162 = v161;
        }
    continue_b100:
        if ((v8 & 1) == 0) {
            v6 = 2;
            v7 = (uint64_t)local_168;
            v8 = 1;
        } else {
            break;
        }
    }
    if ((*(uint8_t *)local_258 & 1) != 0) {
        sub_1402b3bd0(v4, 0);
    }
    sub_14032bdc0(v4->f0x10_32, local_248, a1->f0x11aa_16);
    v163 = *(uint32_u *)local_248;
    v164 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v163 << 4);
    if (*(uint16_u *)(v164 + 8) == (uint16_t)(v163 >> 16)) {
        v165 = *(ptr_u *)v164;
        if (v165 != NULL) {
            v166 = *(ptr_u *)(v165->f0x8_64 + 32);
            if (v166 != NULL) {
                if (v166->f0x10_8 != 6) {
                    sub_14444d290(v4->f0x20_64, *(uint64_u *)local_248);
                } else {
                    v167 = *(uint16_u *)&local_248[4];
                    if (v167 == 0xfffe) {
                        sub_14444d290(v4->f0x20_64, *(uint64_u *)local_248);
                    } else {
                        v168 = (uint16_t)sub_1403dc2f0(v165, v167);
                        if (v168 != 0xffff && v168 < v166->f0x9a_16 && *(uint64_u *)(v166->f0x70_64 + ((uint64_t)v168 << 3)) != 0) {
                            sub_14444d290(v4->f0x20_64, *(uint64_u *)local_248);
                        }
                    }
                }
            }
        }
    }
    sub_14032bdc0(v4->f0x10_32, local_248, a1->f0x11ac_16);
    v169 = *(uint32_u *)local_248;
    v170 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v169 << 4);
    if (*(uint16_u *)(v170 + 8) != (uint16_t)(v169 >> 16)) {
        return;
    }
    v171 = *(ptr_u *)v170;
    if (v171 == NULL) {
        return;
    }
    v172 = *(ptr_u *)(v171->f0x8_64 + 32);
    if (v172 == NULL) {
        return;
    }
    if (v172->f0x10_8 != 6) {
        sub_14444d290(v4->f0x20_64, *(uint64_u *)local_248); return;
    }
    v173 = *(uint16_u *)&local_248[4];
    if (v173 != 0xfffe) {
        v174 = (uint16_t)sub_1403dc2f0(v171, v173);
        if (v174 == 0xffff || v174 >= v172->f0x9a_16) {
            return;
        }
        if (*(uint64_u *)(v172->f0x70_64 + ((uint64_t)v174 << 3)) == 0) {
            return;
        }
    }
    sub_14444d290(v4->f0x20_64, *(uint64_u *)local_248); return;
}
