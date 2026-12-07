#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145254030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140054280.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/task/ai_1403e3da0.h"
#include "americas/src/sub_story/game/task/ai_1403e3dc0.h"
#include "americas/src/sub_story/game/task/ai_1403e3df0.h"
#include "americas/src/sub_story/game/task/ai_1403e3e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/peds/peds_1408de5d0.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7aff0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8780.h"
#include "americas/src/sub_story/game/renderer/renderer_145271240.h"
#include "americas/src/sub_story/game/peds/peds_1452dde70.h"

void sub_145254030(void)
{
    struct s_145254030_32 *v1;
    float v2, v3, v5, v31, v32, v34, v39, v41, v43, v58, v60, v61, v62, v63, v70, v75, v80, v81, v84,
        v85, v86, v89, v90, v92, v96, v97, v100, v103, v107, v108, v110, v111, v113, v114, v115, v118,
        v122, v123, v124, v125, v126;
    bool v4, v59, v104;
    uint8_t v6, v10, v14, v15, v17, v69;
    uint32_t v7, v9, v11, v12, v13, v20, v33, v44, v66, v71, v112, v116, v117, v119;
    uint64_t v8, v16, v18, v35, v40, v64, v65, v67, v76, v78, v109;
    void *v19;
    uint128_t v21, v22, v23, v24, v25, v26, v27, v28, v29, v37, v38, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v68, v73, v74, v77, v79, v82, v83, v87, v88, v91, v93, v94, v95,
        v98, v99, v101, v102, v105, v106, v120, v121;
    int32_t v30, v36, v72;
    v256_t v42;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (*(int32_u *)&g_14aaf2fd4 > 0) {
        sub_1403e3df0(g_14aac0720);
        sub_1403e3df0(g_14aac0ec0);
        *(uint8_t *)&g_14aac0ea1 = 1;
    } else {
        v1 = (struct s_145254030_32 *)sub_145110600();
        v2 = *(float_u *)&g_14a9f4988;
        v3 = *(float_u *)&g_14a9f498c;
        v4 = f32_unordered(v2, 0.0f);
        *(float_u *)&local_168[12] = v2;
        if (f32_lessgreater(v2, 0.0f) || v4) {
            v5 = f32_fma(v3, *(float_u *)&g_14a9f3d28 + -1.0f, 1.0f);
        } else {
            v5 = 1.0f;
        }
        v6 = *(uint8_t *)&g_14aab85ab;
        *(float_u *)&local_168[8] = v5;
        *(float_u *)&local_168[4] = v3;
        if (v1 != NULL) {
            v7 = v1->f0xdd0_32;
            if ((uint8_t)sub_144db0d70(v7) == 0) {
                if ((uint8_t)sub_144db0da0(v7) == 0) {
                    v8 = sub_144db0d40(v7);
                    *(uint32_u *)local_168 = 0;
                    local_16c = 0;
                    if (v6 == 0 || (uint8_t)v8 != 0) goto L_14525413d;
                    goto L_b111;
                }
            }
            *(uint32_u *)local_168 = 0;
            local_16c = 0;
            goto L_14525413d;
        }
        *(uint32_u *)local_168 = 0;
        local_16c = 0;
        if (v6 != 0) {
        L_b111:
            sub_1403e3ef0();
            local_170 = *(uint32_u *)&g_149e70d90;
            v9 = 8;
            v10 = 1;
            v11 = 10;
            goto L_b11;
        }
    L_14525413d:
        sub_144fc44c0(local_168, &local_16c, 10);
        v12 = local_16c;
        v13 = *(uint32_u *)local_168;
        sub_1403e3ef0();
        local_170 = *(uint32_u *)&g_149e70d90;
        if (v13 >= v12) {
            if (v12 != 10) {
                return;
            }
            sub_1403e3e00(9);
            v10 = 0;
            goto L_b32;
        }
        v9 = v13;
        v10 = 0;
        v11 = v12;
    L_b11:
        v14 = 0;
        do {
            v15 = v9 == 8;
            if (v9 != 9) {
                v16 = (int32_t)v9;
                v17 = v15 | v10;
                v18 = v16 * 1600;
                v19 = (void *)&g_14aab85b0 + v18;
                v20 = *(uint32_u *)(g_14aab8bec + v18);
                if (v20 == 0) {
                    v21 = sub_1452dde70(0);
                    v22 = sub_1452dde70(1);
                    v23 = sub_1452dde70(2);
                    v24 = sub_1452dde70(3);
                    v25 = sub_1452dde70(4);
                    v26 = sub_1452dde70(5);
                    v27 = sub_1452dde70(6);
                    v28 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v25, v26, 0, 4, 2, 3), v27, 0, 1, 4, 3), sub_1452dde70(7), 0, 1, 2, 4);
                    v29 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v21, v22, 0, 4, 2, 3), v23, 0, 1, 4, 3), v24, 0, 1, 2, 4);
                } else {
                    v30 = 0;
                    v31 = 0.0f;
                    do {
                        v32 = v31 + *(float_u *)(v19 + ((int64_t)v30 << 2) + 1008);
                        v33 = v30 + 1;
                        v30 = v33;
                        v31 = v32;
                    } while (v20 != (uint32_t)v30);
                    v34 = 1.0f / v32;
                    v35 = v18 + (uint64_t)&g_14aab85c0;
                    v36 = 0;
                    v37 = 0;
                    v38 = 0;
                    v39 = *(float_u *)&g_14aac1650;
                    do {
                        v40 = v36;
                        if (!(v32 > 0.0f)) {
                            v41 = 1.0f;
                        } else {
                            v41 = v34 * *(float_u *)(v19 + (v40 << 2) + 1008);
                        }
                        v42 = v_fmuladd32x8(v_shuffle32x8(zext256_32(as_u32(v41)), zext256_32(as_u32(v41)), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)(v35 + (v40 << 5)), concat256_128(v38, v37));
                        if (v17 != 0) {
                            v43 = f32_fma(v41, *(float_u *)(v19 + (v40 << 2) + 1488), v39);
                            *(float_u *)&g_14aac1650 = v43;
                            v39 = v43;
                        }
                        v44 = v36 + 1;
                        v14 = v14 | (*(uint8_t *)(v19 + (v40 << 2) + 912) >> 6);
                        v36 = v44;
                        v37 = trunc128_256(v42);
                        v38 = extract128_256(v42, 128);
                    } while (v20 != (uint32_t)v36);
                    v29 = trunc128_256(v42);
                    v28 = extract128_256(v42, 128);
                }
                *(v256_u *)&local_158[16] = concat256_128(v28, v29);
                ((void (*)(FD_ANYARGS))sub_145254b90)(v19, 0, v29,   &v45);
                v46 = *(uint128_u *)&local_158[16];
                ((void (*)(FD_ANYARGS))sub_145254b90)(v19, 1, v_shuffle32x4(v46, v46, 1, 1, 3, 3),   &v47);
                v48 = *(uint128_u *)&local_158[16];
                ((void (*)(FD_ANYARGS))sub_145254b90)(v19, 2, v_shuffle64x2(v48, v48, 1, 0),   &v49);
                v50 = *(uint128_u *)&local_158[16];
                ((void (*)(FD_ANYARGS))sub_145254b90)(v19, 3, v_shuffle32x4(v50, v50, 3, 3, 3, 3),   &v51);
                v52 = extract128_256(*(v256_u *)&local_158[16], 128);
                ((void (*)(FD_ANYARGS))sub_145254b90)(v19, 4, v52,   &v53);
                ((void (*)(FD_ANYARGS))sub_145254b90)(v19, 5, v_shuffle32x4(v52, v52, 1, 1, 3, 3),   &v54);
                ((void (*)(FD_ANYARGS))sub_145254b90)(v19, 6, v_shuffle64x2(v52, v52, 1, 2),   &v55);
                ((void (*)(FD_ANYARGS))sub_145254b90)(v19, 7, v_shuffle32x4(v52, v52, 3, 3, 7, 7),   &v56);
                if (v17 != 0) {
                    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14aac1660, *(uint32_u *)&g_14aac1650, *(uint32_u *)&g_149f13f40,   &v57);
                    *(uint32_u *)&g_14aac1650 = v57;
                }
                v58 = *(float_u *)&local_168[12];
                v59 = f32_unordered(v58, 0.0f);
                if (!f32_lessgreater(v58, 0.0f)) {
                    if (!v59) {
                        v60 = as_f32((uint32_t)v45);
                        goto L_b26;
                    }
                }
                v61 = *(float_u *)&g_14a9f3d20;
                v62 = *(float_u *)&local_168[8] * *(float_u *)&g_14aac1650;
                *(float_u *)&g_14aac1650 = v62;
                if (v61 > 0.0f) {
                    v60 = f32_fma(v61 - as_f32((uint32_t)v45), *(float_u *)&local_168[4], as_f32((uint32_t)v45));
                } else {
                    v60 = as_f32((uint32_t)v45);
                }
                v63 = *(float_u *)&g_14a9f3d24;
                if (v63 > 0.0f) {
                    *(float_u *)&g_14aac1650 = f32_fma(v63 - v62, *(float_u *)&local_168[4], v62);
                }
            L_b26:
                v64 = v16 * 192;
                *(float_u *)(g_14aac0ed0 + v64) = v60;
                *(uint32_u *)(g_14aac0ed4 + v64) = v47;
                *(uint32_u *)(g_14aac0ed8 + v64) = v49;
                *(uint32_u *)(g_14aac0edc + v64) = v51;
                *(uint32_u *)(g_14aac0ee0 + v64) = v53;
                *(uint32_u *)(g_14aac0ee4 + v64) = v54;
                *(uint32_u *)(g_14aac0ee8 + v64) = v55;
                *(uint32_u *)(g_14aac0eec + v64) = v56;
                sub_1403e3f90(*(uint32_u *)(g_14aab8be4 + v18), v9, v14 & 1);
            }
            if (v10 == 0) goto continue_1452543a6;
            if (v11 != 10) {
                return;
            }
            sub_1403e3e00(9);
            sub_1403e3e00(0);
            sub_1403e3e00(1);
            sub_1403e3e00(2);
            sub_1403e3e00(3);
            sub_1403e3e00(4);
            sub_1403e3e00(5);
            sub_1403e3e00(6);
            v65 = 7;
            sub_1403e3e00(v65);
            goto L_b32;
        continue_1452543a6:
            v66 = v9 + 1;
            v9 = v66;
        } while (v9 != v11);
        if (v11 != 10) {
            return;
        }
        v67 = 9;
        sub_1403e3e00(v67);
    L_b32:
        *(uint8_t *)&g_14aac1640 = v10;
        sub_144ec37c0(&local_108);
        local_118 = local_108;
        sub_144f3ce30(&local_f8, &local_118);
        v68 = local_f8;
        v69 = *(uint8_t *)&g_14aac16e0;
        v70 = as_f32(local_170) * 50.0f;
        v71 = 0;
        v72 = 0;
        do {
            if (((uint8_t)v71 & 1) != 0) goto continue_b60;
            v73 = sub_1403e3da0(v71);
            sub_1403e3dc0(local_158, v71);
            if (!(as_f32((uint32_t)v73) > 0.0f)) {
                sub_1403e3ec0(&local_128, v71);
                v74 = v_fmuladd32x4(u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), local_128, *(uint128_u *)local_158);
                *(uint8_t *)(g_14aac0f70 + (int64_t)v72 * 192) = 0;
                *(uint128_t *)local_158 = v74;
                v75 = 100.0f;
            } else {
                *(uint8_t *)(g_14aac0f70 + (int64_t)v72 * 192) = 1;
                v75 = as_f32((uint32_t)v73);
            }
            if (v72 != 8) {
                if (!(100.0f > v75) || (v69 & 1) == 0) {
                    v76 = v72;
                    *(uint128_t *)(g_14aac0ec0 + v76 * 192) = *(uint128_t *)local_158;
                } else {
                    v76 = v72;
                    v77 = *(uint128_t *)local_158;
                    v78 = v76 * 192;
                    v79 = *(uint128_t *)(g_14aac0720 + v78);
                    if (as_f32((uint32_t)v77) > as_f32((uint32_t)v79)) {
                        v80 = v70 + as_f32((uint32_t)v79);
                        v81 = as_f32((uint32_t)v77);
                        v82 = (uint128_t)as_u32(v80);
                    } else {
                        if (!(as_f32((uint32_t)v79) > as_f32((uint32_t)v77))) goto L_b45;
                        v81 = as_f32((uint32_t)v79) - v70;
                        v80 = as_f32((uint32_t)v77);
                        v82 = insert128(v79, as_u32(v81), 0, 32);
                    }
                    if (!(v80 > v81)) {
                        v79 = v_shuffle32x4(v79, v82, 4, 1, 2, 3);
                    } else {
                        v79 = v_shuffle32x4(v79, v77, 4, 1, 2, 3);
                    }
                L_b45:
                    v83 = v_shuffle32x4(v79, v79, 1, 1, 3, 3);
                    v84 = as_f32((uint32_t)v_shuffle32x4(v77, v77, 1, 1, 3, 3));
                    if (v84 > as_f32((uint32_t)v83)) {
                        v85 = v70 + as_f32((uint32_t)v83);
                        v86 = v84;
                        v87 = (uint128_t)as_u32(v85);
                        v84 = v85;
                    } else {
                        if (!(as_f32((uint32_t)v83) > v84)) goto L_b49;
                        v86 = as_f32((uint32_t)v83) - v70;
                        v87 = insert128(v83, as_u32(v86), 0, 32);
                    }
                    if (!(v84 > v86)) {
                        v79 = v_shuffle32x4(v79, v87, 0, 4, 2, 3);
                    } else {
                        v79 = v_shuffle32x4(v79, v77, 0, 5, 2, 3);
                    }
                L_b49:
                    v88 = v_shuffle64x2(v79, v79, 1, 2);
                    v89 = as_f32((uint32_t)v_shuffle64x2(v77, v77, 1, 2));
                    if (v89 > as_f32((uint32_t)v88)) {
                        v90 = v70 + as_f32((uint32_t)v88);
                        if (!(v90 > v89)) {
                            v91 = (uint128_t)as_u32(v90);
                            goto L_b103;
                        }
                    } else {
                        if (!(as_f32((uint32_t)v88) > v89)) goto L_b57;
                        v92 = as_f32((uint32_t)v88) - v70;
                        v91 = insert128(v88, as_u32(v92), 0, 32);
                        if (!(v89 > v92)) goto L_b103;
                    }
                    v79 = v_shuffle32x4(v79, v77, 0, 1, 6, 3);
                    goto L_b57;
                L_b103:
                    v79 = v_shuffle32x4(v79, v91, 0, 1, 4, 3);
                L_b57:
                    *(uint128_t *)(g_14aac0ec0 + v78) = v79;
                    v93 = v_fsub32x4(v79, v68);
                    v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
                    v97 = as_f32(rsqrtss(as_u32(v96)));
                    v75 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v96) & as_u32(f32_fma(f32_fma(-0.5f, v97 * v97 * v96, 0.5f), v97, v97) * v96));
                }
                *(float_u *)(g_14aac0f60 + v76 * 192) = v75;
            }
            v72 = v72 + 1;
        continue_b60:
            v71 = v71 + 1;
        } while (v71 != 16);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(0, 0,   &v98);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(0, 1,   &v99);
        v100 = as_f32((uint32_t)v99) + as_f32((uint32_t)v98);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(0, 2,   &v101);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(0, 3,   &v102);
        v103 = (v100 + (as_f32((uint32_t)v102) + as_f32((uint32_t)v101))) * 0.25f;
        v104 = v103 > 0.0f;
        if (v104) {
            v105 = v_shuffle64x2(v68, v68, 1, 2);
            v106 = v_shuffle32x4(v68, insert128(v105, as_u32(as_f32((uint32_t)v105) + v103), 0, 32), 0, 1, 4, 3);
        } else {
            v106 = v_fadd32x4(v68, u128(0x42c8000042c80000, 0x0));
        }
        if (!v104) {
            v103 = 100.0f;
        }
        *(uint128_t *)&g_14aac1580 = v106;
        v107 = as_f32(local_170);
        *(float_u *)&g_14aac1620 = v103;
        *(uint8_t *)&g_14aac1630 = v104;
        *(uint128_t *)&g_14aac14c0 = v68;
        *(uint32_u *)&g_14aac1560 = 0;
        *(uint8_t *)&g_14aac1570 = 1;
        v108 = v107 * 0.1f;
        v109 = 0;
        do {
            if (*(uint8_t *)(g_14aac0f70 + v109) != 1) goto continue_b94;
            v110 = *(float_u *)(g_14aac0ec4 + v109);
            v111 = *(float_u *)&g_149ed84a4;
            if (!(v110 >= v111)) {
                v112 = 0xffffffff;
            } else {
                v113 = *(float_u *)&g_149ed84b4;
                if (!(f32_fma(v113, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed84ac, v111) > v110)) {
                    v112 = 0xffffffff;
                } else {
                    v112 = f32_to_i64_trunc(f32_fma(f32_round_floor(100.0f * v110), 0.01f, -v111) / v113);
                }
            }
            v114 = *(float_u *)(g_14aac0ec0 + v109);
            v115 = *(float_u *)&g_149ed84a0;
            v116 = *(uint32_u *)&g_149ed84a8;
            if (!(v114 >= v115)) {
                v117 = 0xffffffff;
            } else {
                v118 = *(float_u *)&g_149ed84b0;
                if (!(f32_fma(v118, (float)(int64_t)(uint64_t)v116, v115) > v114)) {
                    v117 = 0xffffffff;
                } else {
                    v117 = f32_to_i64_trunc(f32_fma(f32_round_floor(100.0f * v114), 0.01f, -v115) / v118);
                }
            }
            if (*(uint32_u *)&g_149ed84ac > v112) {
                v119 = v112 * v116 + v117;
            } else {
                v119 = 0xffffffff;
            }
            if (v116 <= v117) {
                v119 = 0xffffffff;
            }
            *(uint32_u *)(g_14aac0f6c + v109) = v119;
            ((void (*)(FD_ANYARGS))sub_145254c00)(v119,   &v120);
            ((void (*)(FD_ANYARGS))sub_145254bb0)(v119,   &v121);
            if (*(uint8_t *)&g_14aac16e0 != 1) {
                v122 = as_f32((uint32_t)v121);
                v123 = as_f32((uint32_t)v120);
            } else {
                v124 = *(float_u *)(g_14aac07c8 + v109);
                if (!(v124 > as_f32((uint32_t)v120))) {
                    if (!(as_f32((uint32_t)v120) > v124)) {
                        v123 = as_f32((uint32_t)v120);
                    } else {
                        v123 = as_f32((uint32_t)v120) - v108;
                        if (v124 > v123) {
                            v123 = v124;
                        }
                    }
                } else {
                    v123 = as_f32((uint32_t)v120) + v108;
                    if (v123 > v124) {
                        v123 = v124;
                    }
                }
                v122 = *(float_u *)(g_14aac07c4 + v109);
                if (!(v122 > as_f32((uint32_t)v121))) {
                    if (!(as_f32((uint32_t)v121) > v122)) {
                        v122 = as_f32((uint32_t)v121);
                    } else {
                        v125 = as_f32((uint32_t)v121) - v108;
                        if (!(v122 > v125)) {
                            v122 = v125;
                        }
                    }
                } else {
                    v126 = as_f32((uint32_t)v121) + v108;
                    if (!(v126 > v122)) {
                        v122 = v126;
                    }
                }
            }
            *(float_u *)(g_14aac0f68 + v109) = v123;
            *(float_u *)(g_14aac0f64 + v109) = v122;
        continue_b94:
            v109 = v109 + 192;
        } while (v109 != 1728);
        *(uint32_u *)&g_14aac162c = *(uint32_u *)&g_14aac156c;
        *(uint64_u *)&g_14aac1624 = *(uint64_u *)&g_14aac1564;
        sub_1403e3df0(g_14aac0720);
        sub_145271240(g_14aac0720, g_14aac0ec0);
        *(uint32_u *)&g_14aac0eb0 = *(uint32_u *)&g_14aac1650;
        sub_1403e3df0(g_14aac0ec0);
        *(uint8_t *)&g_14aac16e0 = 1;
    }
    return;
}

void sub_145254b90(void *a1, uint32_t a2, uint128_t a3)
{
    sub_1450de3c0(a1 + ((uint64_t)a2 << 4) + 784, a3, *(uint32_u *)&g_149f13f40); return;
}

void sub_145254bb0(uint32_t a1)
{
    sub_144d9ff70(&g_149e52f60, sub_145254bd0(a1)); return;
}

float sub_145254bd0(uint32_t a1)
{
    struct s_145254bd0_32 *v1;
    uint32_t v2;

    v1 = (struct s_145254bd0_32 *)sub_144e7a630(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = as_u32((float)(int32_t)(uint32_t)(uint8_t)sub_144e7aff0(6, v1->f0x8_64));
    }
    return as_f32(v2);
}

void sub_145254c00(uint32_t a1)
{
    sub_144d9ff70(&g_149e52f28, sub_145254c20(a1)); return;
}

float sub_145254c20(uint32_t a1)
{
    struct s_145254c20_32 *v1;
    uint32_t v2;

    v1 = (struct s_145254c20_32 *)sub_144e7a630(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = as_u32((float)(int32_t)(uint32_t)(uint8_t)sub_144e7aff0(7, v1->f0x8_64));
    }
    return as_f32(v2);
}
