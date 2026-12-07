#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d19290.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fb10.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/scene/scene_141670470.h"
#include "americas/src/sub_story/game/audio/audio_141a44080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b439f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141cf35c0.h"
#include "americas/src/sub_story/game/weapons/weapons_142146a70.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/weapons/weapons_14488ed30.h"
#include "americas/src/sub_story/game/weapons/weapons_144c25140.h"
#include "americas/src/sub_story/game/weapons/weapons_144c25160.h"
#include "americas/src/sub_story/game/weapons/weapons_144c251b0.h"
#include "americas/src/sub_story/game/weapons/weapons_144c252d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/weapons/weapons_1452e8fa0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95e30.h"
#include "americas/src/sub_story/game/weapons/weapons_145f36140.h"

int32_t class_14670b970::vf15(struct s_14023cbc0_0 *a2)
{
    return sub_141d192a0(((uint64_t)(this)), a2);
}

int32_t sub_141d192a0(uint64_t a1, struct s_141d192a0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v5, v6, v9, v11, v13, v24, v26, v39, v40, v72, v90, v92, v95, v106, v108, v109, v116,
        v117, v118, v119, v120, v121, v126, v128, v130;
    uint64_t v2, v4, v8, v21, v25, v30, v31, v33, v37, v38, v41, v50, v88, v89, v94, v104, v105, v107,
        v125;
    struct s_145100c20_0 *v3, *v93, *v98, *v111;
    bool v7, v10, v15, v19, v73, v75, v122, v127, v132, v136;
    int64_t v12, v14, v16, v17, v18, v129, v131, v133, v134, v135;
    struct s_141d192a0_33 *v20;
    struct s_141d192a0_34 *v22;
    struct s_14488ed30_0 *v23;
    uint128_t v27, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v76, v77, v87, v115;
    float v28, v29, v70, v71, v74, v79, v83, v84, v85, v96, v97, v101, v102, v110, v113;
    struct s_141d192a0_36 *v32;
    struct s_141d192a0_37 *v34;
    struct s_141d192a0_38 *v35;
    uint8_t v36, v43, v81, v91;
    void *v42, *v80, *v103, *v124;
    struct s_141d192a0_41 *v44;
    struct s_141d192a0_42 *v45;
    struct s_1450fe3e0_0 *v78;
    struct s_141d192a0_43 *v82;
    struct s_142146a70_2 *v86;
    double v99, v100, v112, v114;
    struct s_142441af0_0 *v123;
    uint8_t local_1e9;
    uint8_t local_1e8[8];
    uint64_t local_1e0;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1cc[28];
    uint32_t local_1ac;
    uint8_t local_1a8[56];
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[20];
    uint8_t local_140[104];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[20];

    v1 = (uint32_t)sub_1424464b0(a2->f0x5c_32, *(uint32_u *)(a1 + 164));
    if (v1 == -1) {
        v2 = 2;
    } else if (v1 == *(uint32_u *)(a1 + 160)) {
        v2 = 2;
    } else {
        v3 = ((struct class_1463cda20 *)(*(ptr_u *)(a1 + 72)));
        sub_145227d40(v3, local_158);
        if (*(uint64_u *)local_158 == 0) {
            rbx = (uint64_t)local_158;
            v2 = 2;
        } else {
            sub_145227d40(v3, local_1a8);
            v2 = ((uint32_t)*(uint64_u *)(*(uint64_u *)local_1a8 + 104) & 1) + 1;
            rbx = (uint64_t)local_1a8;
        }
    }
    v4 = a1 + 156;
    if (*(uint32_u *)v4 != -1) {
        *(uint64_u *)&local_1cc[12] = a1;
        v5 = *(uint32_u *)&g_14ab45ca8;
        for (;;) {
        continue_b7:
            if ((v5 & 0x10000ff) == 0) {
                v6 = atomic_cas32((uint64_t)&g_14ab45ca8, v5, v5 | 0x1000000);
                v7 = v5 == v6;
                if (v5 == v6) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = atomic_cas32((uint64_t)&g_14ab45ca8, v5, v5 + 0x10000);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
                v12 = *(uint64_u *)&g_14ab45cb8;
                v13 = v11;
                while (v13 != 0) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = *(uint64_u *)&g_14ab45cb8;
                    } else {
                        v14 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                        v15 = v12 == v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) {
                            v5 = v8;
                            goto continue_b7;
                        }
                        v12 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = *(uint64_u *)&g_14ab45cb8;
                do {
                    *(uint64_u *)local_158 = v17;
                    for (; v17 <= 4294967295; v17 = *(uint64_u *)local_158) {
                        if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, local_158) != 0) {
                            v5 = v8;
                            goto continue_b7;
                        }
                    }
                    v18 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (*(uint64_u *)local_158 != (uint64_t)v17);
                v5 = v8;
            }
        }
        v20 = (struct s_141d192a0_33 *)sub_142441340(*(uint32_u *)v4);
        if (v20 != NULL) {
            if (v20->f0x84_32 < 3) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v2;
            }
            v21 = sub_1450fe3e0(a2);
            v22 = ((struct s_141d192a0_34 *)(*(ptr_u *)&local_1cc[12]));
            if ((uint8_t)v21 != 0) {
                sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)v22)) + 80)), &local_b8);
                sub_140cb5060(local_158, ((struct class_1463cd830 *)(a2)), ((void *)(local_b8)));
                v23 = ((struct s_141670470_0 *)(*(ptr_u *)local_158));
                if (v23 != NULL) {
                    sub_14488ed30(v23, ((struct s_140253c20_33 *)(v20)));
                }
            }
            if ((uint8_t)sub_142446b10(a2->f0x5c_32, v22->f0xa4_32, v22->f0xa0_32) != 0) {
                sub_142446ce0(a2->f0x5c_32, v22->f0xa4_32);
            }
            if (v22->f0xb1_8 != 1) {
                v22->f0xb2_8 = 1;
                v22->f0x8b_8 = v22->f0x8b_8 | 1;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v2;
            }
            sub_144c25140(((struct s_144c25140_0 *)(v22)));
            v2 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
            return v2;
        }
        rbx = *(uint64_u *)&local_1cc[12];
        v24 = *(uint32_u *)(rbx + 160);
        sub_1453588a0(((struct class_1463cda20 *)(*(uint64_u *)(rbx + 72))), local_158);
        sub_141b439f0(*(uint32_u *)(rbx + 164), *(uint32_u *)(*(uint64_u *)local_158 + 92), v24);
        *(uint32_u *)(rbx + 156) = 0xffffffff;
        sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
        a1 = rbx;
    }
    v25 = sub_144c25160(a2->f0x5c_32);
    v26 = (rbx & 0xffffffffffffff00) | (uint8_t)(v25 != 0);
    if (*(uint8_t *)(a1 + 178) == 1) {
        *(uint8_t *)local_158 = 1;
        ((void (*)(FD_ANYARGS))sub_1413f0630)(a1,   &v27);
        sub_145100c20(((struct class_1463cda20 *)(*(uint64_u *)(a1 + 72))), &local_c0);
        v28 = as_f32((uint32_t)sub_145f36140(((struct class_146707380 *)(a1)), ((struct s_145f36140_1 *)(local_c0)), v27, local_158));
        v29 = *(float_u *)(a1 + 168);
        if (v28 == v29) {
            return (uint64_t)(*(uint8_t *)local_158 != 0 ? 0 : (uint32_t)v2);
        }
        sub_141cf35c0(((struct class_146707380 *)(a1)), a2, 1, 0);
        v30 = a1 + 139;
        *(uint8_t *)v30 = *(uint8_t *)v30 & 0xfe;
        v26 = v26;
    }
    if (*(uint32_u *)v4 != -1) {
        *(uint32_u *)v4 = 0xffffffff;
        return 5;
    }
    v31 = a1 + 80;
    *(uint64_u *)&local_1cc[12] = v25;
    sub_145227d00(((struct s_1403805c0_0 *)(v31)), &local_d0);
    sub_140cb5060(&local_c8, ((struct class_1463cd830 *)(a2)), ((void *)(local_d0)));
    v32 = (struct s_141d192a0_36 *)local_c8;
    if (v32 == NULL) {
        *(uint32_u *)v4 = 0xffffffff;
        return 5;
    }
    local_1ac = 0;
    *(uint32_u *)local_1cc = 0;
    v33 = a1 + 72;
    sub_145100c20(((struct class_1463cda20 *)(*(uint64_u *)v33)), &local_d8);
    v34 = (struct s_141d192a0_37 *)local_d8;
    v35 = (struct s_141d192a0_38 *)v34->f0x18_64;
    if (a2->f0x43c_32 == 8 && (a2->f0x497_8 & 0x10) != 0 && v35 != NULL && (v35->f0x68_32 & 0x3000000) == 0x2000000) {
        sub_140249fd0(((struct class_146707380 *)(a1)), 1);
        return 0;
    }
    *(ptr_u *)local_1e8 = v34;
    local_1e9 = v26;
    *(uint64_u *)&local_1cc[20] = v2;
    *(uint64_u *)&local_1cc[4] = v4;
    v36 = v35 != NULL;
    sub_145e95e30(((struct s_145e95e30_0 *)(a1)), ((struct s_140de4e90_0 *)(v35)));
    v37 = a1 + 179;
    local_1e0 = (uint64_t)a2;
    *(uint64_u *)&local_1a8[48] = v37;
    v38 = sub_144c251b0(((struct s_144c251b0_0 *)(a1)), a2, v32, &local_1ac, ((uint64_t)(local_1cc)), v37);
    v39 = local_1ac;
    *(uint64_u *)local_b0 = 0;
    *(uint64_u *)&local_b0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_b0[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_b0)), v39);
    if (((*(uint64_u *)local_b0 != 0) & (uint8_t)v38 & v36) != 1) {
        v4 = *(uint64_u *)&local_1cc[4];
        *(uint32_u *)v4 = 0xffffffff;
        return 5;
    }
    if ((*(uint8_t *)(local_1e0 + 1174) & 0x40) != 0 && (v35->f0x68_8 & 1) != 0 && *(uint32_u *)(*(uint64_u *)local_1e8 + 180) != 1) {
        v4 = *(uint64_u *)&local_1cc[4];
        *(uint32_u *)v4 = 0xffffffff;
        return 5;
    }
    v40 = *(uint32_u *)local_1cc;
    *(uint64_u *)&local_158[8] = 0;
    *(uint32_u *)&local_158[16] = 0xffffffff;
    *(v256_u *)&local_140[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[44] = v256(0, 0, 0, 0);
    *(v256_u *)local_140 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[76] = 0xffff;
    *(uint32_u *)&local_140[78] = 256;
    *(uint32_u *)&local_140[40] = v39;
    *(uint32_u *)&local_140[44] = v40;
    *(ptr_u *)local_158 = v35;
    sub_145227d00(((struct s_1403805c0_0 *)(v31)), local_1a8);
    sub_14119fb10(((struct s_14119fa90_32 *)(*(uint64_u *)local_1a8)), local_140);
    v41 = a1 + 8;
    v42 = *(ptr_u *)v41;
    v43 = *(uint8_t *)(((char *)(v42)) + 80);
    *(uint8_t *)&local_140[80] = v43;
    if (v43 == 0) {
        v44 = (struct s_141d192a0_41 *)local_1e0;
        v45 = ((struct s_14000e2a0_40 *)(*(ptr_u *)local_1e8));
    } else {
        v46 = *(uint128_t *)(((char *)(v42)) + 64);
        v44 = (struct s_141d192a0_41 *)local_1e0;
        v45 = ((struct s_14000e2a0_40 *)(*(ptr_u *)local_1e8));
        v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v48 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47);
        v49 = v_fround_rtz32x4(v_fmul32x4(v48, v46));
        v50 = v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
        v51 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), ((uint128_t)v50 << 64) | v50, 0, 1, 2, 4);
        sub_140382200(v44, local_1a8, ((uint64_t)(v45)));
        v52 = *(uint128_t *)local_1a8;
        v53 = *(uint128_t *)&local_1a8[16];
        v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v55 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v54, v54, 1, 3), v51), *(uint128_u *)&local_1a8[32]);
        v56 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
        v57 = v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7));
        v58 = v_fmuladd32x4(v57, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v56));
        v59 = v_fadd32x4(v58, v58);
        v60 = *(uint32_u *)&local_1a8[12];
        *(uint128_t *)&local_140[88] = v53;
        v61 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v59, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fadd32x4(v55, v53)), v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v56))), *(uint128_u *)&local_140[88], 0, 1, 2, 7);
        v62 = v_fround_rtz32x4(v_fmul32x4(v61, v48));
        v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
        v64 = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v61), 0, 1, 2, 7);
        v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_140[8] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v65, v65, 1, 3), v64);
    }
    sub_140382200(v44, local_1a8, ((uint64_t)(v45)));
    v66 = *(uint128_t *)&local_1a8[16];
    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_140[24] = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v66);
    *(uint32_u *)&local_158[8] = v44->f0x5c_32;
    sub_142146a70(((void *)(a1)), &local_170, ((struct class_1463cd830 *)(v44)));
    sub_140019da0(v45->f0xb0_32, &local_15c);
    ((void (*)(FD_ANYARGS))sub_144c252d0)(a1, v44, local_15c,   &v68);
    *(uint32_u *)&local_140[60] = v68;
    ((void (*)(FD_ANYARGS))sub_1413f0630)(a1,   &v69);
    v70 = as_f32((uint32_t)sub_145f36140(((struct class_146707380 *)(a1)), ((struct s_145f36140_1 *)(v45)), v69, ((void *)(a1 + 177))));
    v71 = as_f32((uint32_t)v69) + v70;
    *(float_u *)(a1 + 168) = v70;
    *(float_u *)&local_140[48] = v71;
    v72 = v32->f0x84_32;
    v73 = v72 != 0x800eaec7;
    if (v73) {
        v74 = as_f32((uint32_t)v68);
    } else {
        *(uint32_u *)&local_140[60] = 0;
        v74 = 0.0f;
    }
    v75 = v72 == 0x800eaec7;
    v76 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v77);
    v78 = (struct s_1450fe3e0_0 *)local_1e0;
    v79 = as_f32((uint32_t)v76) - (v70 + as_f32((uint32_t)v77));
    *(float_u *)&local_140[52] = v79;
    if ((((uint8_t)sub_1450fe3e0(v78) ^ 1) | v75) != 0) {
        v80 = *(ptr_u *)v41;
        v81 = *(uint8_t *)(((char *)(v80)) + 90);
    } else {
        v82 = (struct s_141d192a0_43 *)local_170;
        if (v82 == NULL) {
            v81 = 0;
        } else {
            v83 = v82->f0x108_f32;
            v84 = (float)*(double_u *)(*(uint64_u *)local_1e8 + 32);
            if (*(uint8_t *)*(uint64_u *)&local_1a8[48] != 1) {
                v85 = 0.0f;
            } else {
                v85 = v82->f0x10c_f32;
            }
            v81 = 0.1f >= as_f32((uint32_t)((uint128_t)as_u32(v83 + v84 - (v79 + (v71 + (v85 + v74)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        }
    }
    *(uint8_t *)&local_140[78] = v81;
    *(uint8_t *)&local_140[79] = *(uint8_t *)(*(uint64_u *)v41 + 93);
    sub_140019da0(*(uint32_u *)(*(uint64_u *)v35->f0x30_64 + 176), &local_160);
    v86 = (struct s_142146a70_2 *)local_1e0;
    ((void (*)(FD_ANYARGS))sub_144c252d0)(a1, v86, local_160,   &v87);
    *(uint32_u *)&local_140[56] = v87;
    v88 = a1 + 160;
    v89 = *(uint64_u *)v88;
    *(uint64_u *)&local_158[12] = v_shuffle32x4((uint128_t)v89, (uint128_t)v89, 1, 0, 2, 3);
    if ((uint8_t)sub_1450fe3e0(((struct s_14023cbc0_0 *)(v86))) == 0) {
        v90 = ((uint64_t)v39 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)local_1e8 + 180) != 1);
    } else {
        v90 = 0;
    }
    v91 = local_1e9;
    sub_1453588a0(((struct class_1463cda20 *)(*(uint64_u *)v33)), local_1a8);
    if ((uint8_t)sub_142445f00(*(uint32_u *)(*(uint64_u *)local_1a8 + 92), (uint32_t)(v89 >> 32)) == 0) {
        v92 = v35->f0x20_32;
        sub_1453588a0(((struct class_1463cda20 *)(*(uint64_u *)v33)), local_1a8);
        if ((uint8_t)sub_142445810(*(uint32_u *)(*(uint64_u *)local_1a8 + 92), (uint32_t)(v89 >> 32), v92) == 0) {
            return *(uint64_u *)&local_1cc[20];
        }
    }
    v93 = ((struct class_1463cda20 *)(*(ptr_u *)v33));
    v94 = a1 + 164;
    v95 = *(uint32_u *)v94;
    *(uint32_u *)local_1e8 = v90;
    sub_1453588a0(v93, local_1a8);
    *(uint16_u *)&local_140[76] = (uint16_t)sub_142446c00(*(uint32_u *)(*(uint64_u *)local_1a8 + 92), v95);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab56438)));
    v96 = v71 + v74;
    local_1d0 = as_u32(v96);
    local_1d4 = as_u32(v79 + v96);
    if (!v73) {
        v97 = v74 + v70;
        local_1d0 = as_u32(v97);
        local_1d4 = as_u32(v79 + v97);
    }
    v98 = ((struct class_1463cda20 *)(*(ptr_u *)v33));
    sub_1453588a0(v98, local_1a8);
    v99 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_1a8))));
    sub_1452e8fa0(&local_1d0, v99);
    sub_1453588a0(v98, local_1a8);
    v100 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_1a8))));
    sub_1452e8fa0(&local_1d4, v100);
    v101 = as_f32(local_1d0);
    v102 = as_f32(local_1d4);
    v103 = *(ptr_u *)&local_1cc[4];
    *(float_u *)&local_140[64] = v101;
    *(float_u *)&local_140[68] = v102;
    *(uint8_t *)&local_140[81] = v91;
    v104 = sub_142442ee0(((struct s_142442ee0_0 *)(local_158)), v103);
    v105 = a1 + 156;
    v106 = *(uint32_u *)v105;
    if (((v106 != -1) & ((uint32_t)v104 == 7)) != 1) {
        sub_1453588a0(((struct class_1463cda20 *)(*(uint64_u *)v33)), local_1a8);
        v107 = sub_142446150(*(uint32_u *)(*(uint64_u *)local_1a8 + 92), (uint32_t)(v89 >> 32));
        v108 = *(uint64_u *)&local_1cc[20];
        if ((uint8_t)v107 != 0) {
            sub_1453588a0(((struct class_1463cda20 *)(*(uint64_u *)v33)), local_1a8);
            sub_142445fe0(*(uint32_u *)(*(uint64_u *)local_1a8 + 92), (uint32_t)(v89 >> 32));
        }
        if ((uint32_t)v104 <= 5) {
            if (((uint32_t)38 >> ((uint32_t)v104 & 0x1f)) & 1) {
                v109 = 5;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56438)));
                return (uint64_t)v109;
            }
        }
        v109 = (uint32_t)v104 == 6 ? 5 : v108;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56438)));
        return (uint64_t)v109;
    }
    if (*(uint8_t *)(a1 + 180) != 1 || (v35->f0x6a_8 & 0x20) == 0) {
        v110 = 0.0f;
    } else {
        v110 = f32_max_x86(v35->f0x330_f32, 0.0f);
    }
    v111 = ((struct class_1463cda20 *)(*(ptr_u *)v33));
    sub_145100c20(v111, local_1a8);
    local_164 = as_u32(v71 + v110 + (float)*(double_u *)(*(uint64_u *)local_1a8 + 40));
    sub_1453588a0(v111, local_1a8);
    v112 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_1a8))));
    sub_1452e8fa0(&local_164, v112);
    v113 = as_f32(local_164);
    local_168 = as_u32(v79 + v113);
    sub_1453588a0(v111, local_1a8);
    v114 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_1a8))));
    sub_1452e8fa0(&local_168, v114);
    v115 = insert128(__clobbered_xmm2, as_u64((double)as_f32(local_168)), 0, 64);
    v116 = v35->f0x20_32;
    v117 = *(uint32_u *)v88;
    v118 = *(uint32_u *)v94;
    v119 = *(uint32_u *)(local_1e0 + 1084);
    sub_1453588a0(v111, local_1a8);
    sub_142446320(*(uint32_u *)(*(uint64_u *)local_1a8 + 92), v118, (double)v113, v115, (double)v101, (double)v102, v117, (uint8_t)*(uint32_u *)local_1e8, v119 == 8, v106, v116);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56438)));
    if (*(uint32_u *)v105 == -1) {
        v4 = *(uint64_u *)&local_1cc[4];
        *(uint32_u *)v4 = 0xffffffff;
        return 5;
    }
    v120 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
    continue_b79:
        if ((v120 & 0x10000ff) == 0) {
            v121 = atomic_cas32((uint64_t)&g_14ab45ca8, v120, v120 | 0x1000000);
            v122 = v120 == v121;
            if (v120 != v121) {
                v120 = v122 ? (uint64_t)v120 : (uint64_t)v121;
                continue;
            }
            v123 = (struct s_142441af0_0 *)sub_142441340(*(uint32_u *)*(uint64_u *)&local_1cc[4]);
            v2 = *(uint64_u *)&local_1cc[20];
            if (v123 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v2;
            }
            if (*(uint64_u *)&local_1cc[12] != 0) {
                sub_142441af0(v123);
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v2;
            }
            v124 = *(ptr_u *)v41;
            if (*(uint8_t *)(((char *)(v124)) + 94) != 1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v2;
            }
            sub_142441940(v123, ((struct s_140040120_33 *)(((char *)(v124)) + 112)));
            *(uint8_t *)(a1 + 174) = 1;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
            return v2;
        }
        v125 = v120;
        v126 = atomic_cas32((uint64_t)&g_14ab45ca8, v120, v120 + 0x10000);
        v127 = v120 == v126;
        if (v120 != v126) {
            v120 = v127 ? v125 : (uint64_t)v126;
            continue;
        }
        v128 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        v129 = *(uint64_u *)&g_14ab45cb8;
        v130 = v128;
        while (v130 != 0) {
            if (v129 < 4294967296) {
                pause();
                v129 = *(uint64_u *)&g_14ab45cb8;
            } else {
                v131 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v129, (uint64_t)(v129 + -4294967296));
                v132 = v129 == v131;
                v133 = v132 ? v129 : v131;
                if (v129 == v133) {
                    v120 = v125;
                    goto continue_b79;
                }
                v129 = v133;
            }
            v130 = v130 - 1;
        }
        v134 = *(uint64_u *)&g_14ab45cb8;
        do {
            *(uint64_u *)local_1a8 = v134;
            for (; v134 <= 4294967295; v134 = *(uint64_u *)local_1a8) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, local_1a8) != 0) {
                    v120 = v125;
                    goto continue_b79;
                }
            }
            v135 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v134, (uint64_t)(v134 + -4294967296));
            v136 = v134 == v135;
            v134 = v136 ? v134 : v135;
        } while (*(uint64_u *)local_1a8 != (uint64_t)v134);
        v120 = v125;
    }
}
