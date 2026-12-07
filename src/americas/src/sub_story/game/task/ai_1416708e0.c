#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416708e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/vfx/vfx_1404128b0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/stats/stats_1413d9830.h"
#include "americas/src/sub_story/game/task/ai_1413d9840.h"
#include "americas/src/sub_story/game/network/network_1417e1280.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/network/network_1452e9f30.h"
#include "americas/src/sub_story/game/task/ai_1453d7ff0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1416708e0(struct class_1466a92e0 *a1, struct s_1416708e0_1 *a2, uint8_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3, v8, v9, v10, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v34, v35, v36, v39, v52, v53, v54, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71;
    void *v2, *v4, *v11, *v45, *v47, *v78;
    float v5, v6, v7, v16, v37, v38;
    uint32_t v12, v13, v48, v58, v61, v74, v81, v85;
    uint64_t v15, v32, v33, v40, v42, v44, v46, v50, v55, v73, v76, v79, v80, v82, v86, v87;
    struct s_1416708e0_32 *v31;
    uint8_t v41, v49, v56, v57, v75;
    uint16_t v43, v77;
    struct s_1416708e0_33 *v51;
    struct s_1416708e0_34 *v72;
    struct s_1450bb7f0_0 *v83;
    struct s_1416708e0_35 *v84;
    uint8_t local_1019;
    uint8_t local_1018[16];
    uint8_t local_1008[48];
    uint8_t local_fd8[48];
    uint64_t local_fa8;
    uint64_t local_fa0;
    uint8_t local_f98[16];
    uint8_t local_f88[32];
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint128_t local_f38;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint8_t local_ee8[28];
    uint8_t local_ec8[16];
    uint8_t local_918[624];
    uint8_t local_698[1456];

    __chkstk();
    v1 = *(uint128_t *)a4;
    v2 = (void *)a2 + 64;
    v3 = *(uint128_t *)v2;
    v4 = (void *)a2 + 96;
    local_f18 = *(uint128_t *)v4;
    local_f08 = v3;
    local_f28 = v1;
    if ((uint8_t)sub_141671530(&local_f08, &local_f18, &local_f28) == 0) {
        return 0;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_ee8);
    v5 = *(float_u *)&local_ee8[8];
    v6 = *(float_u *)&local_ee8[24];
    v7 = *(float_u *)&local_ee8[20] - *(float_u *)&local_ee8[4];
    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a2, 0.0, 1.0f, 0.0,   &v8);
    v9 = (uint128_t)as_u32(f32_max_x86(f32_fma(as_f32((uint32_t)v8), 1.1f, *(float_u *)(g_1461830e8 + ((uint64_t)(((uint8_t)a1->f0x310_16 & 0x40) == 0) << 2))), 0.5f));
    v10 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)a4);
    v11 = (void *)a1 + 800;
    if (a3 != 0) {
        sub_141671730(v11, a2, local_1008, local_1018);
    } else {
        sub_141671600(v11, a2, local_1008, local_1018);
    }
    v12 = a1->f0x140_32;
    *(uint32_u *)&local_1008[20] = v12;
    if ((v12 >> 27) & 1) {
        *(uint128_t *)&local_1008[32] = 0;
    } else {
        v13 = a1->f0x298_32;
        v14 = (uint128_t)as_u32(f32_min_x86(v7 * 0.1875f, 1.25f));
        v15 = sub_141671390(v13);
        *(uint128_t *)&local_1008[32] = v14;
        if ((uint8_t)v15 != 0) {
            *(uint128_t *)local_1018 = v_fmuladd32x4(*(uint128_t *)v2, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)local_1018);
        } else if ((uint8_t)sub_1416713a0(v13) != 0) {
            *(uint128_t *)local_1008 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)v2), v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)local_1008);
        }
    }
    v16 = *(float_u *)((void *)a1 + ((uint64_t)(a3 ^ 1) << 2) + 960);
    ((void (*)(FD_ANYARGS))sub_1416713e0)(v11, a2, a3,   &v17);
    *(uint32_u *)&local_1008[8] = v17;
    *(uint32_u *)&local_1018[8] = v17;
    v18 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v19 = *(uint128_t *)local_1018;
    *(uint128_t *)local_f88 = *(uint128_t *)local_1008;
    *(uint128_t *)&local_f88[16] = v19;
    v20 = *(uint128_t *)v4;
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v26 = (uint128_t)as_u32(v6 - (v5 + v16));
    v27 = v_fmul32x4(v_fmul32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
    v28 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v27, v27, 2, 0, 5, 7)));
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if (0.0025000002f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
        return 0;
    }
    *(v256_u *)&local_918[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_918 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[32] = 0xffffffff00000000;
    *(uint16_u *)&local_918[40] = 0xffff;
    *(v256_u *)&local_918[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_918[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[96] = 0xffffffff00000000;
    *(uint16_u *)&local_918[104] = 0xffff;
    *(v256_u *)&local_918[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_918[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[160] = 0xffffffff00000000;
    *(uint16_u *)&local_918[168] = 0xffff;
    *(v256_u *)&local_918[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_918[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[224] = 0xffffffff00000000;
    *(uint16_u *)&local_918[232] = 0xffff;
    *(v256_u *)&local_918[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_918[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[288] = 0xffffffff00000000;
    *(uint16_u *)&local_918[296] = 0xffff;
    *(v256_u *)&local_918[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_918[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[352] = 0xffffffff00000000;
    *(uint16_u *)&local_918[360] = 0xffff;
    *(v256_u *)&local_918[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_918[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[416] = 0xffffffff00000000;
    *(uint16_u *)&local_918[424] = 0xffff;
    *(v256_u *)&local_918[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_918[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[480] = 0xffffffff00000000;
    *(uint16_u *)&local_918[488] = 0xffff;
    *(v256_u *)&local_918[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_918[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[544] = 0xffffffff00000000;
    *(uint16_u *)&local_918[552] = 0xffff;
    *(v256_u *)&local_918[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_918[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[608] = 0xffffffff00000000;
    *(uint16_u *)&local_918[616] = 0xffff;
    sub_14086ba80(local_698);
    sub_1416713b0((uint8_t)a1->f0x310_16, a2, 0, local_698);
    v31 = (struct s_1416708e0_32 *)sub_144febb80(local_698);
    local_f48 = v27;
    local_f38 = v10;
    sub_14086bb70(v31, local_f88, &local_f38, &local_f48);
    sub_144f65500(v31, local_918, 10, 0);
    v32 = sub_144e24590(a2->f0x9c_32);
    v33 = a2->f0x38_64;
    sub_144fe3470(local_ec8, a2, 0);
    v34 = *(uint128_t *)local_ec8;
    *(uint64_u *)&local_1008[24] = v33;
    local_1019 = a3;
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
    v38 = as_f32(rsqrtss(as_u32(v37)));
    v39 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v37), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37), 0, 32);
    *(uint128_t *)&local_fd8[32] = v39;
    if (v33 == 0 || ((uint8_t)v32 == 0 && (a1->f0x311_8 & 4) == 0)) {
        *(uint64_u *)local_ec8 = 0;
        *(ptr_u *)&local_ec8[8] = (void *)sub_1417e13b0;
        v40 = (uint64_t)local_ec8;
    } else {
        v41 = a2->f0xfa_8;
        v42 = *(uint64_u *)&local_1008[24];
        *(uint64_u *)&local_fd8[8] = 0;
        *(uint64_u *)local_ec8 = v42;
        *(uint32_u *)&local_ec8[8] = v39;
        *(uint8_t *)&local_ec8[12] = (uint8_t)(v41 - 7) < 2;
        sub_1413d9830(local_ec8, &local_fd8[8]);
        *(ptr_u *)local_fd8 = local_ec8;
        v40 = (uint64_t)local_fd8;
    }
    sub_1451ae490(local_698, v40);
    sub_1404128b0(local_698);
    v43 = v31->f0x1a_16;
    if (v43 == 0) {
        v44 = v43;
    } else {
        v45 = (void *)v31->f0x0_64;
        v44 = (uint32_t)v43 << 6;
        v46 = 0;
        do {
            v47 = v45 + v46;
            v48 = *(uint32_u *)(v47 + 32);
            if (v48 == 0) goto continue_b20;
            v49 = 1;
            v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v48 << 4);
            if (*(uint16_u *)(v50 + 8) != (uint16_t)(v48 >> 16)) {
                v51 = NULL;
            } else {
                v51 = *(ptr_u *)v50;
                if (v51 != NULL) {
                    v49 = ((uint32_t)sub_145275f20(v51->f0x8_64) & 4) >> 2;
                }
            }
            if (v49 != 0) {
                v52 = *(uint32_u *)(v47 + 24);
                v53 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v4, *(uint128_u *)(v47 + 16)), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                if (((uint8_t)(v_fcmp_ugt32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), 0x3f5db3d7) | v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), 0x3f5db3d7)) & 1) != 0) goto continue_b20;
            }
            v55 = sub_141671990(a1, a2, v51, a5);
            if ((uint8_t)v55 != 0) {
                return (v55 & 0xffffffffffffff00) | 1;
            }
        continue_b20:
            v46 = v46 + 64;
        } while (v44 != v46);
    }
    v56 = local_1019;
    v57 = v56;
    if (v16 > 0.1f) {
        if ((uint16_t)((uint32_t)a1->f0x310_16 & 3) != 3 && a1->f0x3d1_8 == 1) {
            if (v56 != 0) {
                sub_141672000(v11, a2, local_1008, local_1018);
            } else {
                sub_141671860(v11, a2, local_1008, local_1018);
            }
            if (!((*(uint32_u *)&local_1008[20] >> 27) & 1)) {
                v58 = a1->f0x298_32;
                if ((uint8_t)sub_141671390(v58) == 0) {
                    if ((uint8_t)sub_1416713a0(v58) != 0) {
                        v59 = *(uint32_u *)&local_1008[32];
                        *(uint128_t *)local_1008 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)v2), v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)local_1008);
                    }
                } else {
                    v60 = *(uint32_u *)&local_1008[32];
                    *(uint128_t *)local_1018 = v_fmuladd32x4(*(uint128_t *)v2, v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)local_1018);
                }
            }
            v61 = (uint32_t)sub_141671470(v11, a2, v56);
            *(uint32_u *)&local_1008[8] = v61;
            *(uint32_u *)&local_1018[8] = v61;
            v62 = *(uint128_t *)local_1018;
            *(uint128_t *)local_fd8 = *(uint128_t *)local_1008;
            *(uint128_t *)&local_fd8[16] = v62;
            v63 = *(uint128_t *)v4;
            v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = rsqrtps(v66);
            v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v_fmul32x4(v63, v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)));
            v69 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v68, v68, 1, 2, 4, 7)), v25, v_fmul32x4(v18, v_shuffle32x4(v68, v68, 2, 0, 5, 7)));
            v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            if (0.0025000002f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)))) {
                return 0;
            }
            sub_14086ba80(local_ec8);
            sub_1416713b0((uint8_t)a1->f0x310_16, a2, 1, local_ec8);
            v72 = (struct s_1416708e0_34 *)sub_144febb80(local_ec8);
            local_f68 = v68;
            local_f58 = v10;
            sub_14086bb70(v72, local_fd8, &local_f58, &local_f68);
            sub_144f65500(v72, local_918, 10, 0);
            if (*(uint64_u *)&local_1008[24] == 0 || ((uint8_t)v32 == 0 && (a1->f0x311_8 & 4) == 0)) {
                *(uint64_u *)local_f98 = 0;
                *(ptr_u *)&local_f98[8] = (void *)sub_1417e13b0;
                v73 = (uint64_t)local_f98;
            } else {
                v74 = *(uint128_t *)&local_fd8[32];
                v75 = a2->f0xfa_8;
                v76 = *(uint64_u *)&local_1008[24];
                local_fa0 = 0;
                *(uint64_u *)local_f98 = v76;
                *(uint32_u *)&local_f98[8] = v74;
                *(uint8_t *)&local_f98[12] = (uint8_t)(v75 - 7) < 2;
                ((void * (*)(FD_ANYARGS))sub_1413d9830)(local_f98, &local_fa0, 10);
                local_fa8 = (uint64_t)local_f98;
                v73 = (uint64_t)&local_fa8;
                v57 = local_1019;
            }
            sub_1451ae490(local_ec8, v73);
            sub_1404128b0(local_ec8);
            v77 = v72->f0x1a_16;
            if (v77 != 0) {
                v78 = (void *)v72->f0x0_64;
                v79 = (uint32_t)v77 << 6;
                v80 = 0;
                do {
                    v81 = *(uint32_u *)(v78 + v80 + 32);
                    if (v81 == 0) goto continue_b37;
                    v82 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v81 << 4);
                    if (*(uint16_u *)(v82 + 8) != (uint16_t)(v81 >> 16)) {
                        v83 = NULL;
                    } else {
                        v83 = *(ptr_u *)v82;
                    }
                    v55 = sub_141671990(a1, a2, v83, a5);
                    if ((uint8_t)v55 != 0) {
                        return (v55 & 0xffffffffffffff00) | 1;
                    }
                    v57 = local_1019;
                continue_b37:
                    v80 = v80 + 64;
                } while (v79 != v80);
            }
        }
    }
    v84 = (struct s_1416708e0_35 *)sub_144eb3780(a2->f0x9c_32);
    if (v84 == NULL) {
        return 0;
    }
    if (((uint8_t)((*(uint32_u *)&local_1008[20] >> 27) & 1) | (uint8_t)v32) != 0 || a1->f0x2b0_32 != 0 || v84->f0x41_8 == 0) {
        return 0;
    }
    v85 = *(uint128_t *)&local_1008[32];
    v86 = a5;
    local_ef8 = v27;
    v87 = sub_141671b70(a1, a2, v57, v86, v85, (uint32_t)v17, &local_ef8);
    return v87;
}

int8_t sub_141671390(uint32_t a1)
{
    return (a1 == 1) | (a1 == 4);
}

int8_t sub_1416713a0(uint32_t a1)
{
    return (a1 == 2) | (a1 == 5);
}

void sub_1416713b0(uint8_t a1, struct s_1413d9840_1 *a2, uint8_t a3, uint64_t a4)
{
    sub_141671410(a2, a3, (a1 & 2) == 0, (a1 & 1) == 0, a4);
    return;
}

void sub_1416713e0(void *a1, void *a2, uint8_t a3)
{
    sub_141671470(a1, a2, a3);
    return;
}

void sub_141671410(struct s_1413d9840_1 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    struct s_141671410_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141671410_32 *)a5;
    v2 = a2 != 0 ? (uint64_t)0 : 0x8002004;
    v3 = a3 == 0 ? v2 : v2 + 320;
    v1->f0x478_64 = 0x20000c0;
    v1->f0x470_64 = a4 == 0 ? v3 : v3 + 512;
    v1->f0x480_64 = 0x800c0000;
    sub_1413d9840(v1, a1, 0); return;
}

uint128_t sub_141671470(void *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v2;

    v1 = *(uint128_t *)(a2 + 112);
    v2 = a1 + ((uint32_t)(a3 ^ 1) << 4);
    v3 = *(uint32_u *)(v2 + 128);
    v4 = *(uint32_u *)(v2 + 132);
    v5 = *(uint32_u *)(v2 + 136);
    v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a2 + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a2 + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a2 + 64), v1)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v1, 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v1), 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    return v_shuffle64x2(v13, v13, 1, 2);
}

int8_t sub_141671530(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v2 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1);
    v10 = v_fneg32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7));
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v8));
    v12 = v_fmuladd32x4(v10, v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v8, v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    return ((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) | v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_141671600(struct s_141671600_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;
    void *v2, *v6, *v7, *v8;

    v1 = a1->f0x20_32;
    v2 = a2 + 112;
    v3 = *(uint128_t *)v2;
    v5 = a1->f0x28_32;
    v4 = a1->f0x24_32;
    v6 = a2 + 64;
    v7 = a2 + 80;
    v8 = a2 + 96;
    v9 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v6, v3)));
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_shuffle32x4(v9, v3, 0, 1, 2, 7);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
    v13 = v_fround_rtz32x4(v_fmul32x4(v12, v11));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v15 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a3 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v15);
    v17 = a1->f0x30_32;
    v18 = *(uint128_t *)v2;
    v19 = a1->f0x34_32;
    v20 = a1->f0x38_32;
    v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v6, v18)));
    v22 = v_shuffle32x4(v21, v18, 0, 1, 2, 7);
    v23 = v_fround_rtz32x4(v_fmul32x4(v22, v12));
    v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    v25 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a4 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v25);
    return;
}

void sub_141671730(struct s_141671730_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;
    void *v2, *v6, *v7, *v8;

    v1 = a1->f0x0_32;
    v2 = a2 + 112;
    v3 = *(uint128_t *)v2;
    v5 = a1->f0x8_32;
    v4 = a1->f0x4_32;
    v6 = a2 + 64;
    v7 = a2 + 80;
    v8 = a2 + 96;
    v9 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v6, v3)));
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_shuffle32x4(v9, v3, 0, 1, 2, 7);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
    v13 = v_fround_rtz32x4(v_fmul32x4(v12, v11));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v15 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a3 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v15);
    v17 = a1->f0x10_32;
    v18 = *(uint128_t *)v2;
    v19 = a1->f0x14_32;
    v20 = a1->f0x18_32;
    v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v6, v18)));
    v22 = v_shuffle32x4(v21, v18, 0, 1, 2, 7);
    v23 = v_fround_rtz32x4(v_fmul32x4(v22, v12));
    v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    v25 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a4 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v25);
    return;
}

void sub_141671860(struct s_141671860_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;
    void *v2, *v6, *v7, *v8;

    v1 = a1->f0x60_32;
    v2 = a2 + 112;
    v3 = *(uint128_t *)v2;
    v5 = a1->f0x68_32;
    v4 = a1->f0x64_32;
    v6 = a2 + 64;
    v7 = a2 + 80;
    v8 = a2 + 96;
    v9 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v6, v3)));
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_shuffle32x4(v9, v3, 0, 1, 2, 7);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
    v13 = v_fround_rtz32x4(v_fmul32x4(v12, v11));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v15 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a3 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v15);
    v17 = a1->f0x70_32;
    v18 = *(uint128_t *)v2;
    v19 = a1->f0x74_32;
    v20 = a1->f0x78_32;
    v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v6, v18)));
    v22 = v_shuffle32x4(v21, v18, 0, 1, 2, 7);
    v23 = v_fround_rtz32x4(v_fmul32x4(v22, v12));
    v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    v25 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a4 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v25);
    return;
}

int32_t sub_141671990(struct class_1466a92e0 *a1, struct s_141671990_1 *a2, struct s_1450bb7f0_0 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141671990_32 *v2;
    uint8_t v3;
    uint128_t v4, v5;
    uint64_t v6;
    struct s_141671990_33 *v7;
    void *v8;
    uint8_t local_58[17];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    *(uint8_t *)a4 = 0;
    if (a3 == NULL) {
        return v1;
    }
    v2 = (struct s_141671990_32 *)sub_1450bb7f0(a3);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return v1;
    }
    v3 = v2->f0x30_8;
    if (v3 != 3) {
        if (v3 == 2) {
            sub_144fe3470(local_58, v2, 0);
            v4 = *(uint128_t *)local_58;
            v5 = v_fmul32x4(v4, v4);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.010000001f) {
                *(uint8_t *)a4 = 1;
            }
        }
    } else {
        v6 = sub_144eb3640(a2->f0x9c_32);
        if (v6 != 0) {
            if ((uint8_t)sub_141671ad0(v6 + 32, v2) == 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_1453d7ff0(v2) != 0) {
            return v1;
        }
        *(uint8_t *)a4 = 1;
        v7 = (struct s_141671990_33 *)sub_144e24670(a2->f0x9c_32);
        if (v7 == NULL) {
            return v1;
        }
        if ((uint8_t)sub_14051fe20(v7->f0x1ed0_32) != 0 && *(uint32_u *)&g_14abbef40 - a1->f0x2ac_32 >= 2001 && a1->f0x2a0_32 != 0) {
            v8 = (void *)v7 + 7856;
            sub_14051f9f0(local_58);
            *(ptr_u *)local_58 = v2;
            *(uint8_t *)&local_58[16] = 0;
            *(uint8_t *)&local_58[9] = *(uint8_t *)&local_58[9] | 0x10;
            *(uint32_u *)&local_58[12] = 2;
            sub_14051fcb0(v8, local_58, 0);
        }
    }
    return v1;
}

int32_t sub_141671ad0(struct s_141671ad0_0 *a1, struct s_141671ad0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    void *v4, *v6;
    uint8_t v5;

    v1 = sub_144dc3fb0(a1->f0x3de4_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == (uint64_t)a2) {
        return v2;
    }
    v3 = a2->f0x9c_32;
    v4 = (void *)a1 + 0x3be4;
    if ((uint8_t)sub_144dc4120(v4, v3, 4) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144dc4120(v4, v3, 8) != 0) {
        return 0;
    }
    v5 = a2->f0x30_8;
    if (v5 != 3) {
        if (v5 != 4) {
            if (v5 != 2) {
                return 0;
            }
            v6 = (void *)a1 + 0x3d50;
        } else {
            v6 = (void *)a1 + 0x3d6c;
        }
    } else {
        v6 = (void *)a1 + 0x3d34;
    }
    if ((uint8_t)sub_1452e9f30(v6) != 0) {
        return v2;
    }
    return 0;
}

int32_t sub_141671b70(struct class_1466a92e0 *a1, struct s_1413d9840_1 *a2, uint8_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v14, v16, v25, v26, v27;
    void *v4, *v10, *v19;
    uint64_t v5, v15, v20, v23;
    struct s_141671b70_32 *v17;
    uint16_t v18;
    uint32_t v21;
    uint8_t v22;
    struct s_141671b70_33 *v24;
    uint8_t local_90c[12];
    uint8_t local_8fc[4];
    uint8_t local_8f8[32];
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[16];
    uint8_t local_8a8[624];
    uint8_t local_628[1456];

    v1 = a6;
    v2 = *(uint128_t *)((void *)a2 + 64);
    v3 = *(uint128_t *)((void *)a2 + 80);
    *(uint64_u *)&local_90c[4] = a4;
    sub_144fe3300(a2, local_8fc, local_90c);
    v4 = (void *)a1 + 800;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_141671730(v4, a2, local_628, local_8a8);
        v5 = sub_141671390(a1->f0x298_32);
        v6 = *(uint32_u *)local_90c;
        v7 = *(uint128_t *)((uint8_t)v5 != 0 ? (uint64_t)local_8a8 : (uint64_t)local_628);
        v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v3, v7);
    } else {
        sub_141671600(v4, a2, local_628, local_8a8);
        v5 = sub_141671390(a1->f0x298_32);
        v9 = *(uint32_u *)local_90c;
        v7 = *(uint128_t *)((uint8_t)v5 != 0 ? (uint64_t)local_8a8 : (uint64_t)local_628);
        v8 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3, v7);
    }
    v10 = (void *)a7;
    if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)local_8f8 = v_shuffle32x4(v7, v1, 0, 1, 4, 3);
    *(uint128_t *)&local_8f8[16] = v_shuffle32x4(v8, v1, 0, 1, 4, 3);
    v11 = *(uint128_t *)v10;
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (0.0025000002f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
        v15 = 0;
    } else {
        v16 = a5;
        *(v256_u *)&local_8a8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_8a8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8a8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_8a8[40] = 0xffff;
        *(v256_u *)&local_8a8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8a8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8a8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_8a8[104] = 0xffff;
        *(v256_u *)&local_8a8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8a8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8a8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_8a8[168] = 0xffff;
        *(v256_u *)&local_8a8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8a8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8a8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_8a8[232] = 0xffff;
        *(v256_u *)&local_8a8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8a8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8a8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_8a8[296] = 0xffff;
        *(v256_u *)&local_8a8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8a8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8a8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_8a8[360] = 0xffff;
        *(v256_u *)&local_8a8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8a8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8a8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_8a8[424] = 0xffff;
        *(v256_u *)&local_8a8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8a8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8a8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_8a8[488] = 0xffff;
        *(v256_u *)&local_8a8[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8a8[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8a8[544] = 0xffffffff00000000;
        *(uint16_u *)&local_8a8[552] = 0xffff;
        *(v256_u *)&local_8a8[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8a8[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8a8[608] = 0xffffffff00000000;
        *(uint16_u *)&local_8a8[616] = 0xffff;
        sub_14086ba80(local_628);
        sub_1416713b0((uint8_t)a1->f0x310_16, a2, 0, local_628);
        v17 = (struct s_141671b70_32 *)sub_144febb80(local_628);
        local_8d8 = *(uint128_t *)v10;
        local_8c8 = v_fmul32x4(v2, v_shuffle32x4(v16, v16, 0, 0, 0, 0));
        sub_14086bb70(v17, local_8f8, &local_8c8, &local_8d8);
        sub_144f65500(v17, local_8a8, 10, 0);
        *(uint64_u *)local_8b8 = 0;
        *(ptr_u *)&local_8b8[8] = (void *)sub_1417e13b0;
        ((void (*)(FD_ANYARGS))sub_1451ae490)(local_628, local_8b8, 10);
        sub_1404128b0(local_628);
        v18 = v17->f0x1a_16;
        if (v18 == 0) {
            v15 = 0;
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
        }
        v19 = (void *)(v17->f0x0_64 + 32);
        v15 = 1;
        v20 = 1;
        for (;;) {
            v21 = *(uint32_u *)v19;
            if (v21 == 0) goto continue_b13;
            v22 = 1;
            v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
            if (*(uint16_u *)(v23 + 8) != (uint16_t)(v21 >> 16)) {
                v24 = NULL;
            } else {
                v24 = *(ptr_u *)v23;
                if (v24 != NULL) {
                    v22 = ((uint32_t)sub_145275f20(v24->f0x8_64) & 4) >> 2;
                }
            }
            if (v22 != 0) {
                v25 = *(uint32_u *)(v19 - 8);
                v26 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a2 + 96), *(uint128_u *)(v19 - 16)), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                if (((uint8_t)(v_fcmp_ugt32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0x3f5db3d7) | v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0x3f5db3d7)) & 1) != 0) goto continue_b13;
            }
            if ((uint8_t)sub_141671990(a1, a2, v24, *(uint64_u *)&local_90c[4]) != 0) break;
        continue_b13:
            v15 = (v15 & 0xffffffffffffff00) | (uint8_t)(v20 < v18);
            if (v20 != v18) {
                v19 = v19 + 64;
                v20 = v20 + 1;
            } else {
                break;
            }
        }
    }
    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
}

void sub_141672000(struct s_141672000_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;
    void *v2, *v6, *v7, *v8;

    v1 = a1->f0x40_32;
    v2 = a2 + 112;
    v3 = *(uint128_t *)v2;
    v5 = a1->f0x48_32;
    v4 = a1->f0x44_32;
    v6 = a2 + 64;
    v7 = a2 + 80;
    v8 = a2 + 96;
    v9 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v6, v3)));
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_shuffle32x4(v9, v3, 0, 1, 2, 7);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
    v13 = v_fround_rtz32x4(v_fmul32x4(v12, v11));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v15 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a3 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v15);
    v17 = a1->f0x50_32;
    v18 = *(uint128_t *)v2;
    v19 = a1->f0x54_32;
    v20 = a1->f0x58_32;
    v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v6, v18)));
    v22 = v_shuffle32x4(v21, v18, 0, 1, 2, 7);
    v23 = v_fround_rtz32x4(v_fmul32x4(v22, v12));
    v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    v25 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a4 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v25);
    return;
}
