#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_140280cc0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140b482d0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_141175970.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/peds/peds_1439ac880.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/network/network_1452c9e50.h"
#include "americas/src/sub_story/game/physics/physics_145454e50.h"
#include "americas/src/sub_story/game/network/network_145454f10.h"
#include "americas/src/sub_story/game/peds/peds_1456ea2c0.h"

int32_t sub_140a69160(struct s_140a69170_0 *a1, uint128_t a2)
{
    return sub_140a69170(a1, a2);
}

int32_t sub_140a69170(struct s_140a69170_0 *a1, uint128_t a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v5, v18, v21, v23, v43, v44, v45, v46, v50, v51;
    void *v3, *v8, *v42;
    struct s_140a69170_36 *v6;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v47, v48;
    struct s_140a69170_32 *v15;
    uint64_t v16, v49;
    struct s_144f02e30_0 *v17;
    struct s_140a69170_34 *v19;
    struct s_140a69170_33 *v20;
    float v22, v24, v39, v40, v41;
    uint32_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = a1->f0x18_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = a1->f0x14_32;
    if (v2 != 4 && v2 != 6) {
        return 0;
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = *(uint32_u *)(((char *)(v3)) + 156);
    if ((uint8_t)sub_144eacc20(v4) != 0) {
        v5 = (rbx & 0xffffffffffffff00) | 1;
        if (v2 != 6) {
            return v5;
        }
        v6 = (struct s_140a69170_36 *)sub_144dd79f0(v4);
        if (v6 == NULL) {
            v7 = 0x3f800000;
        } else {
            v8 = (void *)v6->f0x11e8_64;
            if (v8 == NULL) {
                v7 = 0x3f800000;
            } else {
                v7 = sub_1451289a0(((struct s_140341340_1 *)(((char *)(v8)) + 0x28b0)), ((struct s_1400016d0_33 *)(v3)), 0);
            }
        }
        v9 = *(uint128_t *)(((char *)(v3)) + 80);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = (uint32_t)sub_140a6a0b0(((struct s_1400016d0_33 *)(v3)), v7);
        *(uint128_t *)(((char *)((void *)a1)) + 112) = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v9), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
        return v5;
    }
    v15 = (struct s_140a69170_32 *)sub_144e23bb0(v4);
    if (v15 == NULL || (v15->f0x10_8 & 1) == 0) {
        rbx = sub_144dd79f0(v4);
        if (rbx != 0) {
            v16 = sub_14529f340(((struct s_1403e5eb0_0 *)(rbx)));
            if (as_f32((uint32_t)a2) > 1e-12f && (uint8_t)v16 != 0) {
                if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a1->f0x1c_32) > 120), 0)) {
                    v17 = (struct s_144f02e30_0 *)sub_144f02de0(v4);
                    if (v17 == NULL) {
                        v18 = 0;
                    } else {
                        v19 = (struct s_140a69170_34 *)sub_144f02e30(v17, 0);
                        if (v19 == NULL) {
                            v18 = 0;
                        } else {
                            v18 = (uint8_t)sub_144e23ca0(v19->f0xe80_32, v3);
                        }
                    }
                    if (v18 == (uint8_t)sub_140a69620(*(uint8_t *)(*(uint64_u *)&g_149977310 + 40))) {
                        sub_140a69770(((struct s_1403e5eb0_0 *)(rbx)));
                        a1->f0x1c_32 = *(uint32_u *)&g_14abbef40;
                    }
                }
                *(uint32_u *)(rbx + 5652) = *(uint32_u *)&g_14abbef40;
                v20 = (struct s_140a69170_33 *)sub_140a69640(((struct s_1403e5eb0_0 *)(rbx)));
                if (__builtin_expect(!!(v20 != NULL), 0)) {
                    v21 = v20->f0x28bc_32;
                    if (v21 == 5) {
                        v22 = v20->f0x28b0_f32;
                        if (1e-6f >= f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22)) goto L_b30;
                    } else if (v21 == 0) goto L_b30;
                    v23 = v20->f0x28ac_32;
                    if (v23 == 5) {
                        v24 = v20->f0x28a0_f32;
                        if (1e-6f >= f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24)) goto L_b30;
                    } else if (v23 == 0) goto L_b30;
                    v25 = *(uint128_t *)(((char *)((void *)v20)) + 0x27a0);
                    local_98 = *(uint128_t *)(((char *)(v3)) + 112);
                    sub_144dc3790(&local_98, &local_a8);
                    v26 = *(uint128_t *)(((char *)(v3)) + 80);
                    v27 = v_fsub32x4(v25, local_a8);
                    v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = rsqrtps(v30);
                    v32 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = rsqrtps(v34);
                    v36 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v27), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v26));
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                    v40 = as_f32(rsqrtss(as_u32(v39)));
                    v41 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39));
                    if (v41 == 0.0f) {
                        v42 = ((char *)((void *)a1)) + 112;
                        local_78 = *(uint128_t *)v42;
                        v43 = a1->f0x14_32;
                        sub_140a697a0(&local_b8, ((struct s_140a697a0_1 *)(v3)), &local_78, a2, v43);
                        *(uint128_t *)v42 = local_b8;
                        rbx = (uint64_t)&local_b8;
                        return (rbx & 0xffffffffffffff00) | 1;
                    }
                    v44 = a1->f0x14_32;
                    if (v44 == 6) {
                        v45 = (uint32_t)sub_140a6a0b0(((struct s_1400016d0_33 *)(v3)), sub_1451289a0(((struct s_140341340_1 *)(((char *)((void *)v20)) + 0x28b0)), ((struct s_1400016d0_33 *)(v3)), 0));
                        v46 = a1->f0x14_32;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_140a69630)(v20,   &v47);
                        v45 = v47;
                        v46 = v44;
                    }
                    local_c8 = v46;
                    v48 = v_fmul32x4(v_shuffle32x4((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0), v36);
                    v49 = (uint64_t)local_88;
                    rbx = (uint64_t)&local_b8;
                    goto L_b18;
                }
            L_b30:
                v50 = a1->f0x14_32;
                if (v50 == 4) {
                    v48 = 0;
                } else {
                    v48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                }
                local_c8 = v50;
                v49 = (uint64_t)local_68;
                rbx = (uint64_t)&local_a8;
            L_b18:
                *(uint128_t *)v49 = v48;
                sub_140a697a0(((void *)(rbx)), ((struct s_140a697a0_1 *)(v3)), ((void *)(v49)), a2, local_c8);
                *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)rbx;
                sub_140a69670(a1);
                return (rbx & 0xffffffffffffff00) | 1;
            }
        }
        if (v2 != 6) {
            sub_141321750(((struct s_1400016d0_33 *)(v3)), ((struct s_1403e5eb0_0 *)(rbx)));
            sub_140a69670(a1);
            return (rbx & 0xffffffffffffff00) | 1;
        }
        v51 = *(uint32_u *)(sub_140a6a0a0(v1) + 984);
        sub_140a6a1d0(v51, v3, ((struct s_1403e5eb0_0 *)(rbx)));
        sub_140a69670(a1);
        return (rbx & 0xffffffffffffff00) | 1;
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

int8_t sub_140a69620(uint8_t a1)
{
    return (a1 & 1) == 0;
}

void sub_140a69630(void *a1)
{
    sub_140a69710(((struct s_140341340_1 *)(((char *)(a1)) + 0x28b0))); return;
}

void *sub_140a69640(struct s_140a69640_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x11e8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_140a6a210(a1);
        v1 = (void *)a1->f0x11e8_64;
    }
    return v1;
}

void sub_140a69670(struct s_140a69670_0 *a1)
{
    struct s_140a69670_32 *v1;
    uint8_t local_38[12];
    uint8_t local_28[32];

    v1 = (struct s_140a69670_32 *)sub_144f12500(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL || (v1->f0x998_8 & 1) == 0) {
        if ((uint8_t)sub_1409e3bd0(((struct s_1408d8580_0 *)(a1->f0x20_64)), ((struct s_1408d8580_0 *)(a1->f0x28_64))) != 0) {
            if ((uint8_t)sub_1409e3b00(a1) == 0) {
                a1->f0x50_16 = a1->f0x50_16 + 1;
                *(ptr_u *)local_38 = a1;
                *(uint32_u *)&local_38[8] = 0;
                *(ptr_u *)local_28 = local_38;
                *(ptr_u *)&local_28[8] = (void *)sub_1439ac880;
                *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            }
        }
    }
    return;
}

float sub_140a69710(struct s_140a69710_0 *a1)
{
    uint32_t v1;
    float v2, v3;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 == 0) {
            v2 = a1->f0x0_f32;
            return f32_max_x86(0.25f, v2 + v2);
        }
        v3 = a1->f0x0_f32;
    } else {
        v3 = (a1->f0x0_f32 + 0.7f) * (float)(int64_t)(uint64_t)a1->f0xc_32;
    }
    return f32_max_x86(0.25f, as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(7.0f, v3))));
}

void sub_140a69770(struct s_1408a10e0_0 *a1)
{
    if ((uint8_t)sub_14529f340(a1) != 0) {
        sub_14047efa0(a1);
        sub_14047f060(((struct s_14047f060_0 *)(((char *)((void *)a1)) + 120)));
    }
    sub_1408a10e0(a1); return;
}

void sub_140a697a0(void *a1, struct s_140a697a0_1 *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v72, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v119, v120, v121;
    uint32_t v2, v4;
    struct s_1402897c0_0 *v3;
    struct s_140a697a0_32 *v5;
    uint64_t v6, v118;
    float v8, v10, v33, v35, v70, v71, v73, v74, v75, v77;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint8_t local_108[48];

    v1 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1402897c0_0 *)sub_144faf160(v2);
    if (v3 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
        return;
    }
    v4 = a5;
    v5 = (struct s_140a697a0_32 *)sub_145238e40(v2);
    v6 = *(uint64_u *)atan2f;
    v7 = ((fn_t)v6)(a2->f0x44_32, a2->f0x54_32);
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + as_f32((uint32_t)v7), 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    v12 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7) + 3.1415927f), v7, v11), v11);
    ((int32_t (*)(FD_ANYARGS))sub_145454f10)(v5->f0x4c_32,   &v13);
    v14 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v19, v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    v21 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v23, v_fmul32x4(v24, v24)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
    *(uint128_t *)local_1a8 = v25;
    v26 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v1, v25), v20);
    v27 = ((fn_t)v6)(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v26, v26, 1, 1, 3, 3), v18, v19);
    v28 = v_shuffle64x2(v26, v26, 1, 2);
    local_188 = v20;
    local_198 = v23;
    if (!(as_f32((uint32_t)v28) > -1.0f)) {
        v29 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v28))) {
        v29 = 0x3fc90fdb;
    } else {
        v29 = asinf(v28);
    }
    local_1b8 = a4;
    v30 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 1.5f), 0, 32);
    v31 = sub_145454e50(v12, v27, v30);
    v32 = sub_145454e50(v13, v29, v30);
    v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v31)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v34 = fmodf(v33 + as_f32((uint32_t)v31), 6.2831855f);
    v35 = as_f32((uint32_t)v34) - v33;
    v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32));
    v37 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v31) + 3.1415927f), v31, v36), v36);
    ((int32_t (*)(FD_ANYARGS))sub_145454f10)(v32,   &v38);
    v39 = (uint32_t)v37;
    local_178 = v38;
    v40 = (uint128_t)as_u32(as_f32((uint32_t)v37) * 0.63661975f);
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = v_ftosi_rtz32x4(v_fadd32x4(v41, (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v43 = v_sitof32x4(v42);
    v44 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v43, v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v39, v39, 0, 0, 0, 0)));
    v45 = v_fmul32x4(v44, v44);
    v46 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
    v47 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = v42 & u128(0x100000001, 0x100000001);
    v49 = v_select32x4(v_eq32x4(v48, 0), v46, v47);
    v50 = v_select32x4(v_sub32x4(0, v48), v46, v47);
    v51 = v_select32x4(v_eq32x4(v42 & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
    local_1c8 = v51;
    v52 = v_eq32x4(v51, v51);
    v53 = (uint128_t)as_u32(as_f32((uint32_t)v38) * 0.63661975f);
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = (uint32_t)v38;
    v56 = v_ftosi_rtz32x4(v_fadd32x4(v54, (v54 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v57 = v_sitof32x4(v56);
    v58 = v56 & u128(0x100000001, 0x100000001);
    v59 = v_fmuladd32x4(v57, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v57, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v55, v55, 0, 0, 0, 0)));
    v60 = v_fmul32x4(v59, v59);
    v61 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
    v62 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v63 = v_select32x4(v_eq32x4(v58, 0), v61, v62);
    v64 = v_select32x4(v_sub32x4(0, v58), v61, v62);
    v65 = local_198;
    v66 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v65)), 0, 32) & insert128(v65, as_u32(as_f32((uint32_t)v65) * *(float_u *)local_1a8), 0, 32);
    v67 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
    v71 = as_f32(rsqrtss(as_u32(v70)));
    v72 = local_1b8;
    v73 = f32_fma(-as_f32((uint32_t)v72), 2.0f, -0.0f);
    v74 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v70) & as_u32(f32_fma(f32_fma(v71 * v71 * v70, -0.5f, 0.5f), v71, v71) * v70));
    v75 = as_f32((uint32_t)v66) - v74;
    v76 = v_select32x4(insert128(v66, (uint32_t)-(int32_t)(v75 < v73), 0, 32), (uint128_t)as_u32(v73), insert128(v72, as_u32(f32_min_x86(as_f32((uint32_t)v72) + as_f32((uint32_t)v72), v75)), 0, 32));
    v77 = as_f32((uint32_t)v76) + v74;
    v78 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
    v79 = v_select32x4(insert128(v76, (uint32_t)-(int32_t)(v77 < as_f32((uint32_t)v78)), 0, 32), v78, insert128(v66, as_u32(f32_min_x86(as_f32((uint32_t)v66), v77)), 0, 32));
    v80 = v_fmuladd32x4(v_select32x4(v_eq32x4(v56 & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0), v_fmul32x4(v_fmuladd32x4(local_1c8, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v42, v52) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000)), v_select32x4(v_eq32x4(v_sub32x4(v56, v52) & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000))));
    if (v4 == 2) {
        v81 = v80;
    } else {
        v82 = v_shuffle32x4(v80, 0, 0, 1, 6, 3);
        v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = rsqrtps(v85);
        v81 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v85), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v82), local_188);
    }
    local_158 = v81;
    sub_1452445a0(local_108, &local_158);
    v87 = (uint32_t)v79;
    v88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v89 = (uint32_t)v72;
    local_198 = v79;
    v90 = *(uint128_t *)local_108;
    v91 = *(uint128_t *)&local_108[16];
    v92 = *(uint128_t *)&local_108[32];
    v93 = *(uint32_u *)&local_108[20];
    v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
    v95 = *(uint32_u *)&local_108[40];
    v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
    *(uint128_t *)local_1a8 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
    v97 = *(uint32_u *)local_108;
    local_1c8 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
    local_168 = v88;
    sub_144dc3790(&local_168, &local_148);
    local_1b8 = v80;
    v98 = local_1c8;
    v99 = v_shuffle32x4(v92, v_shuffle32x4(v90, v91, 0, 5, 2, 3), 4, 5, 2, 3);
    v100 = v_shuffle32x4(v_shuffle32x4(v90, v91, 4, 5, 2, 3), v92, 0, 5, 2, 3);
    v101 = v_shuffle32x4(v100, v100, 1, 2, 4, 4);
    v102 = v_fadd32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 6), v_shuffle32x4(v99, v99, 1, 2, 4, 5));
    v103 = v_fadd32x4(v102, v_shuffle32x4(v99, v99, 0, 1, 6, 4));
    v104 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v99, v102), v103, 0, 1, 2, 7));
    v105 = rsqrtps(v104);
    v106 = v_shuffle32x4(v_shuffle32x4(v91, v92, 4, 5, 2, 3), v90, 2, 0, 5, 4);
    v107 = v_fadd32x4(v106, v101);
    v108 = v_fsub32x4(v106, v101);
    v109 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105));
    v110 = v_shuffle32x4(v107, v108, 4, 1, 2, 3);
    v111 = (uint32_t)v109;
    v112 = v_shuffle32x4(v107, v108, 0, 5, 2, 3);
    v113 = (uint32_t)v_fcmp_olt32x4(0, v103);
    v114 = *(uint128_t *)local_1a8;
    v115 = v_fmuladd32x4(v114, v_fmul32x4(v80, v_shuffle32x4(v89, v89, 0, 0, 0, 0)), local_148);
    v5->f0x4c_32 = local_178;
    *(uint128_t *)local_138 = v_select32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v109, v109, 3, 3, 7, 7), v_shuffle32x4(v108, v104, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v98, v96) & v_fcmp_olt32x4(v94, v96), v_fmul32x4(v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v107, v108, 1, 0, 6, 6), v104, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v98, v94), v_fmul32x4(v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v112, v112, 1, 2), v104, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v110, v110, 0, 2, 5, 4), v104, 4, 1, 2, 3)))));
    v116 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v117 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v116, v116), v115));
    v118 = v_truncsats32to16x4(v_ftosi_rtz32x4(v117));
    *(uint128_t *)&local_138[16] = v_shuffle32x4(v_shuffle32x4(v115, v_fmuladd32x4(v_fneg32x4(v117), u128(0x4200000042000000, 0x4200000042000000), v115), 4, 5, 2, 3), ((uint128_t)v118 << 64) | v118, 0, 1, 2, 4);
    v119 = v_fmuladd32x4(v92, v92, v_fmuladd32x4(v91, v91, v_fmul32x4(v90, v90)));
    v120 = rsqrtps(v119);
    v121 = local_198;
    *(uint128_t *)&local_138[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v119);
    sub_1402897c0(v3, v121, local_138, 0, 1, 0, 0);
    *(uint128_t *)a1 = v_fmul32x4(v114, local_1b8);
    return;
}

uint64_t sub_140a6a0a0(int32_t a1)
{
    if (a1 != -1) {
        return sub_140a6a300((uint32_t)a1);
    }
    return 0;
}

float sub_140a6a0b0(struct s_140a6a0b0_0 *a1, float a2)
{
    struct s_140a6a0b0_32 *v1;
    uint64_t v2, v7;
    float v3, v4, v5;
    uint32_t v6;
    void *v8;
    struct s_140a6a0b0_33 *v9;
    uint8_t local_64[12];

    v1 = (struct s_140a6a0b0_32 *)sub_145238e40(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = ((uint64_t)(sub_1404f8b10(a1)));
        if (v2 == 0) {
            v3 = 5.0f;
            v4 = 1.0f;
            v5 = f32_fma(a2, 0.5f, -0.5f);
            return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5))), v3 - v4, v4);
        }
        v6 = v1->f0x14_32 - 1;
        if (v6 > 5) {
            v7 = 96;
        } else {
            v7 = *(uint64_u *)(g_146369a78 + ((uint64_t)v6 << 3));
        }
        v8 = (void *)(v2 + v7);
        sub_1404f8e80(((struct s_14001b020_1 *)(local_64)));
        if (*(uint32_u *)v8 == *(uint32_u *)local_64 && *(uint32_u *)(((char *)(v8)) + 4) == *(uint32_u *)&local_64[4]) {
            if (*(uint32_u *)(((char *)(v8)) + 8) == *(uint32_u *)&local_64[8]) {
                v3 = 5.0f;
                v4 = 1.0f;
                v5 = f32_fma(a2, 0.5f, -0.5f);
                return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5))), v3 - v4, v4);
            }
        }
        v9 = (struct s_140a6a0b0_33 *)sub_1404f8ce0(*(uint64_u *)&g_149dc5d28, ((struct s_140005a50_0 *)(v8)));
        if (v9 == NULL) {
            v3 = 5.0f;
            v4 = 1.0f;
            v5 = f32_fma(a2, 0.5f, -0.5f);
            return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5))), v3 - v4, v4);
        }
        v3 = as_f32(v9->f0x304_32);
        v4 = v9->f0x54_f32;
        v5 = f32_fma(a2, 0.5f, -0.5f);
        return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5))), v3 - v4, v4);
    }
    return 0.0f;
}

void sub_140a6a1d0(uint32_t a1, void *a2, struct s_140a6b480_0 *a3)
{
    if (__builtin_expect(!!((uint8_t)sub_140a6a340(a1, ((uint64_t)(a2))) != 0), 0)) {
        sub_1456ea2c0(a1, a3); return;
    }
    sub_140a6b480(a3); return;
}

void sub_140a6a210(struct s_140a6a210_0 *a1)
{
    struct s_140a6a210_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (__builtin_expect(!!(a1->f0x11e8_64 != 0), 0)) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492de8e8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_140a6a390(((struct s_140280e60_34 *)(v10)));
            a1->f0x11e8_64 = (uint64_t)v10;
            v11 = a1->f0x8_64 & 0xfffffffffffffff0;
            *(uint64_u *)v10 = v11;
            *(ptr_u *)(((char *)(v10)) + 8) = a1;
            *(uint64_u *)(((char *)(v10)) + 9392) = v11;
            *(ptr_u *)(((char *)(v10)) + 9400) = a1;
            *(uint64_u *)(((char *)(v10)) + 9520) = v11;
            *(ptr_u *)(((char *)(v10)) + 9528) = a1;
            *(uint64_u *)(((char *)(v10)) + 2016) = v11;
            sub_1405f0ff0(((struct s_1405f0ff0_0 *)(((char *)(v10)) + 704)), ((void *)(v11)), a1); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t sub_140a6a300(int32_t a1)
{
    struct s_140a6a300_32 *v1;
    uint32_t v2;

    if (a1 < 0) {
        return 0;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149977318));
    v2 = (uint32_t)a1 & 0x1ffff;
    return (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0;
}

int32_t sub_140a6a340(uint32_t a1, uint64_t a2)
{
    struct s_140a6a340_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff) {
        v4 = v1->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                return sub_1452c9e50(((char *)(v5)) + v2 * v1->f0x8_32 + 32, ((void *)(a2)));
            }
        }
    }
    return 0;
}

struct s_140a6a390_0 *sub_140a6a390(struct s_140a6a390_0 *a1)
{
    void *v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint32_t v5, v6;

    a1->f0x18_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
    *(uint128_t *)a1 = 0;
    a1->f0xf0_64 = 0xffffffffffffffff;
    a1->f0xfc_32 = 0;
    a1->f0xf8_16 = 0;
    a1->f0xfa_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x4120000041200000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x4120000041200000;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0xbf800000bf800000;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    a1->f0xd0_32 = 0xffffffff;
    a1->f0x100_64 = 0xffffffff00000000;
    a1->f0x110_16 = 0;
    a1->f0x108_64 = 0;
    a1->f0x120_64 = 0;
    a1->f0x154_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 304) = v256(0, 0, 0, 0);
    a1->f0x150_8 = 0;
    a1->f0x158_16 = 0xffff;
    sub_140a6aa30(((struct s_140a6aa30_0 *)(((char *)((void *)a1)) + 352)));
    sub_140a6abe0(((struct s_14090e0d0_0 *)(((char *)((void *)a1)) + 384)));
    sub_140a6aeb0(((struct s_140a6aeb0_0 *)(((char *)((void *)a1)) + 704)));
    sub_140a6aaa0(((struct s_140280cc0_0 *)(((char *)((void *)a1)) + 1520)));
    sub_140a6ab00(((struct s_1405a6680_0 *)(((char *)((void *)a1)) + 2016)));
    sub_140a6b170(((struct s_140a6b170_0 *)(((char *)((void *)a1)) + 2400)));
    sub_140a6ad50(((struct s_140a6ad50_0 *)(((char *)((void *)a1)) + 9104)));
    sub_140a6aa60(((struct s_140901ee0_0 *)(((char *)((void *)a1)) + 9392)));
    sub_140a6ac90(((struct s_1409121f0_0 *)(((char *)((void *)a1)) + 9520)));
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)a1 + 9904)))->ctor_5();
    a1->f0x2740_16 = 0;
    a1->f0x2742_8 = 0;
    a1->f0x2744_64 = 0;
    a1->f0x274c_16 = 0;
    v1 = ((char *)((void *)a1)) + 0x2930;
    a1->f0x2750_64 = *(uint64_u *)&g_14a94ff78;
    a1->f0x2758_64 = *(uint64_u *)&g_14a94ff80;
    a1->f0x2760_32 = 256;
    a1->f0x2764_8 = 1;
    a1->f0x2765_16 = 256;
    a1->f0x2768_16 = 0;
    a1->f0x2774_64 = 0;
    a1->f0x2770_8 = 0;
    a1->f0x276c_32 = 0;
    a1->f0x277c_64 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2784) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x278c) = 1;
    a1->f0x2794_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x27e0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x27c0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x27a0) = v256(0, 0, 0, 0);
    v2 = *(uint32_u *)&g_14a94f9a0;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 0x2800) = v3;
    *(uint128_t *)(((char *)((void *)a1)) + 0x2810) = v3;
    *(uint128_t *)(((char *)((void *)a1)) + 0x2820) = v3;
    *(v256_u *)(((char *)((void *)a1)) + 0x2840) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x2830) = v256(0, 0, 0, 0);
    v4 = *(uint64_u *)&g_14aaf3f98;
    a1->f0x28a0_64 = v4;
    v5 = *(uint32_u *)&g_14aaf3fa0;
    a1->f0x28a8_32 = v5;
    v6 = *(uint32_u *)&g_14aaf3fa4;
    a1->f0x28ac_32 = v6;
    a1->f0x28b0_64 = v4;
    a1->f0x28b8_32 = v5;
    a1->f0x28bc_32 = v6;
    a1->f0x28c0_64 = 0x3f00000000000000;
    a1->f0x28c8_64 = 0;
    a1->f0x28e0_64 = 0;
    a1->f0x28d8_64 = (uint64_t)&g_146188928;
    a1->f0x28d0_32 = *(uint32_u *)&g_14a94f99c;
    *(uint64_u *)(((char *)((void *)a1)) + 0x28e8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x28f0) = 0xffffffff00000000;
    a1->f0x28f8_32 = 0;
    a1->f0x2900_32 = 0;
    a1->f0x2910_64 = (uint64_t)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    a1->f0x2910_64 = (uint64_t)&g_1466e16d8;
    a1->f0x29e0_8 = 0;
    a1->f0x29e4_32 = 0x3f800000;
    a1->f0x29f0_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2a00) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2a08) = 0x4234000041a00000;
    a1->f0x2920_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    a1->f0x29a0_8 = 0;
    a1->f0x29b8_64 = *(uint64_u *)&g_14a955128;
    a1->f0x29a8_64 = 0;
    a1->f0x29d0_32 = 0xbf800000;
    a1->f0x29c8_32 = 0;
    a1->f0x29e0_8 = 0;
    a1->f0x29f0_8 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 0x2910)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 0x2910)), 40000.0f);
    *(uint128_t *)(((char *)((void *)a1)) + 0x2a10) = 0;
    a1->f0x2a20_64 = 0xffffffffffffffff;
    a1->f0x2a2c_32 = 0;
    a1->f0x2a28_16 = 0;
    a1->f0x2a2a_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 0x2a30) = 0;
    a1->f0x2a40_64 = 0xffffffff00000000;
    a1->f0x2a48_64 = 0xffffffffffffffff;
    a1->f0x2a50_16 = 1;
    a1->f0x2a78_64 = 0;
    sub_1418159e0(((struct s_1418159e0_0 *)(((char *)((void *)a1)) + 0x2910)));
    a1->f0x2a90_32 = 0;
    a1->f0x2a94_64 = 0xbf800000bf800000;
    a1->f0x2a9c_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2aa0) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2aa8) = 0xffffffff;
    a1->f0x2ab0_32 = 256;
    a1->f0x2ab4_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x2abc) = 0;
    a1->f0x2ab8_32 = 0x10100;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2acc) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2ad4) = 0x3f80000000000000;
    a1->f0x2adc_64 = 0x1ffff3f800000;
    a1->f0x2ae4_64 = 0;
    a1->f0x2aec_32 = 0;
    a1->f0x2af0_64 = 2;
    a1->f0x2af8_32 = *(uint32_u *)&g_14a94f990;
    a1->f0x2afc_64 = 0x3e4ccccd;
    a1->f0x2b04_64 = 0;
    a1->f0x2b0c_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)a1)) + 0x2b10) = 0;
    a1->f0x2b20_64 = 0;
    a1->f0x2b28_64 = 0xffffffff3f800000;
    a1->f0x2b30_32 = 0;
    a1->f0x2b34_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x2b40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x2b4c) = v256(0, 0, 0, 0);
    a1->f0x2b70_32 = 0x42c80000;
    a1->f0x2b78_8 = 1;
    a1->f0x2b7c_32 = 0x41a00000;
    a1->f0x2b90_64 = 0xbf80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 0x2b80) = 0;
    a1->f0x2b98_8 = 0;
    sub_140a6a930(a1);
    sub_1405a65e0(a1);
    sub_140a6a910(a1);
    return a1;
}

uint64_t sub_140a6a910(struct s_140a6a910_0 *a1)
{
    uint64_t v1;

    v1 = (uint64_t)((uint32_t)a1->f0x28e0_64 & 0x10000) | 0x4001b90;
    a1->f0x28e0_64 = v1;
    return v1;
}

void sub_140a6a930(void *a1)
{
    uint128_t v1, v2;

    sub_140a6a970(((struct s_140a6a970_0 *)(((char *)(a1)) + 32)));
    *(uint8_t *)(((char *)(a1)) + 0x2767) = 0;
    *(uint8_t *)(((char *)(a1)) + 0x2770) = 0;
    v1 = *(uint32_u *)&g_14a94f9a0;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)(((char *)(a1)) + 0x2810) = v2;
    *(uint128_t *)(((char *)(a1)) + 0x2820) = v2;
    return;
}

void sub_140a6a970(struct s_140a6a970_0 *a1)
{
    a1->f0x138_16 = 0xffff;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    a1->f0xd0_64 = 0xffffffffffffffff;
    a1->f0xdc_32 = 0;
    a1->f0xd8_16 = 0;
    a1->f0xda_8 = 1;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x4120000041200000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x4120000041200000;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0xbf800000bf800000;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0xb0_32 = 0xffffffff;
    a1->f0xe0_64 = 0xffffffff00000000;
    a1->f0xf0_16 = 0;
    a1->f0xe8_64 = 0;
    return;
}

struct s_140a6aa30_0 *sub_140a6aa30(struct s_140a6aa30_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x4_32 = *(uint32_u *)&g_14a94ff18;
    a1->f0x8_64 = 0xffffffff;
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 1;
    return a1;
}

struct s_140a6aa60_0 *sub_140a6aa60(struct s_140a6aa60_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x70_32 = 0xffffffff;
    a1->f0x74_8 = 0;
    a1->f0x78_64 = 0;
    return a1;
}

struct s_140a6aaa0_0 *sub_140a6aaa0(struct s_140a6aaa0_0 *a1)
{
    a1->f0x1e0_32 = 0xffffffff;
    a1->f0x1c4_16 = 0;
    a1->f0x1c0_16 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x1e4_16 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 456) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 464) = 0xffffffffffffffff;
    a1->f0x1d8_64 = 0xffffffff00000000;
    return a1;
}

struct s_140a6ab00_0 *sub_140a6ab00(struct s_140a6ab00_0 *a1)
{
    a1->f0x88_64 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf4_8 = 0;
    a1->f0x94_64 = 0;
    a1->f0x9b_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 180) = 0x7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 188) = 0x7f7fffff;
    a1->f0xaf_16 = 0;
    a1->f0xb1_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 159) = 0;
    a1->f0x128_64 = 0;
    a1->f0x144_32 = 0xffffffff;
    a1->f0x14c_64 = 0xffffffffffffffff;
    a1->f0x170_64 = 0;
    sub_140a6ab90(((struct s_140a6ab90_0 *)(a1)));
    return a1;
}

void sub_140a6ab90(struct s_140a6ab90_0 *a1)
{
    a1->f0x17c_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 340) = 0xdffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 348) = 0x100000003e8;
    a1->f0x148_32 = 0;
    a1->f0x140_32 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 360)), 0);
    a1->f0x178_32 = 0;
    return;
}

struct s_140a6abe0_0 *sub_140a6abe0(struct s_140a6abe0_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x90_64 = 0x1ffff0001ffff;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 214) = v256(0, 0, 0, 0);
    a1->f0x106_32 = 0;
    a1->f0xfe_8 = 1;
    a1->f0xf6_64 = 0x100000000;
    a1->f0x10c_64 = 0xffffffff00000000;
    a1->f0xff_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 276) = 0;
    a1->f0x130_8 = 0;
    a1->f0x134_64 = 0;
    return a1;
}

struct s_140a6ac90_0 *sub_140a6ac90(struct s_140a6ac90_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    a1->f0x60_32 = 0;
    a1->f0x63_32 = 0;
    a1->f0x68_32 = 0xbf800000;
    a1->f0x6c_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x4170000000000000;
    a1->f0x80_64 = 0xffffffff;
    a1->f0x90_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 176) = v256(0, 0, 0, 0);
    a1->f0xe0_32 = 0;
    a1->f0xe3_32 = 0;
    a1->f0xe8_32 = 0xbf800000;
    a1->f0xec_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0x4170000000000000;
    a1->f0x104_32 = 0;
    a1->f0x100_32 = 0xffffffff;
    a1->f0x110_16 = 0;
    a1->f0x120_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 304) = v256(0, 0, 0, 0);
    return a1;
}

struct s_140a6ad50_0 *sub_140a6ad50(struct s_140a6ad50_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 48;
    a1->f0x10_64 = (uint64_t)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    a1->f0x10_64 = (uint64_t)&g_1466e16d8;
    a1->f0xe0_8 = 0;
    a1->f0xe4_32 = 0x3f800000;
    a1->f0xf0_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 256) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0x4234000041a00000;
    a1->f0x20_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    a1->f0xa0_8 = 0;
    a1->f0xb8_64 = *(uint64_u *)&g_14a955128;
    a1->f0xa8_64 = 0;
    a1->f0xd0_32 = 0xbf800000;
    a1->f0xc8_32 = 0;
    a1->f0xe0_8 = 0;
    a1->f0xf0_8 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 16)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 16)), 40000.0f);
    sub_140a6ae30(a1);
    return a1;
}

void sub_140a6ae30(struct s_140a6ae30_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 16;
    a1->f0x110_32 = 0;
    a1->f0x20_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(((char *)((void *)a1)) + 48)));
    a1->f0xa0_8 = 0;
    a1->f0xb8_64 = *(uint64_u *)&g_14a955128;
    a1->f0xa8_64 = 0;
    a1->f0xd0_32 = 0xbf800000;
    a1->f0xc8_32 = 0;
    a1->f0xe0_8 = 0;
    a1->f0xf0_8 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(v1)), 1);
    *(uint128_t *)a1 = 0;
    return;
}

struct s_140a6aeb0_0 *sub_140a6aeb0(struct s_140a6aeb0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 20) = 0;
    a1->f0x24_32 = 0x3f000000;
    a1->f0x28_64 = 0;
    a1->f0x2d_64 = 0;
    a1->f0x90_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a1)) + 64;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 148) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 180) = v256(0, 0, 0, 0);
    a1->f0xd4_64 = 0;
    a1->f0xdc_16 = 0;
    a1->f0xde_8 = a1->f0xde_8 & 0xf8;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
    a1->f0xf4_64 = 0;
    a1->f0xf0_32 = 0xffffffff;
    a1->f0xfc_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 280) = v256(0, 0, 0, 0);
    a1->f0x158_32 = 0x1ffff;
    a1->f0x178_64 = 0;
    a1->f0x180_32 = 0;
    a1->f0x18c_16 = 0;
    a1->f0x190_64 = 0;
    a1->f0x198_32 = 0;
    a1->f0x1a4_16 = 0;
    a1->f0x1a8_64 = 0;
    a1->f0x1b0_32 = 0;
    a1->f0x1bc_16 = 0;
    a1->f0x1c0_64 = 0;
    a1->f0x1c8_32 = 0;
    a1->f0x1d4_16 = 0;
    a1->f0x1e8_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)a1)) + 528) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 508) = v256(0, 0, 0, 0);
    a1->f0x230_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 584) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 564) = v256(0, 0, 0, 0);
    a1->f0x268_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 640) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 620) = v256(0, 0, 0, 0);
    a1->f0x2a0_32 = 0xffffffff;
    a1->f0x2b8_64 = 0;
    a1->f0x2d8_64 = 0;
    a1->f0x2b0_32 = 0x7f7fffff;
    a1->f0x2c8_32 = 0xffffffff;
    a1->f0x2c0_64 = 0x3f8000003f800000;
    a1->f0x2cc_8 = 0;
    a1->f0x2d0_32 = 0x7f7fffff;
    a1->f0x2e8_32 = 0xffffffff;
    a1->f0x2e0_64 = 0x3f8000003f800000;
    a1->f0x2ec_8 = 0;
    a1->f0x2a8_32 = 0xffffffff;
    a1->f0x2ac_8 = 0;
    sub_141175970(((struct s_140925190_0 *)(v1)));
    a1->f0x164_64 = 0xffffffff00000000;
    a1->f0x16c_64 = 0xbf80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 752) = 0;
    a1->f0x300_8 = 0;
    a1->f0x1e0_32 = 0x3f800000;
    a1->f0x174_32 = 0xbf800000;
    a1->f0x1ed_8 = 0;
    a1->f0x1f0_64 = 0xbf800000bf800000;
    a1->f0x1f8_32 = 0xbf800000;
    a1->f0x154_8 = 0;
    a1->f0x158_32 = 0x1ffff;
    a1->f0x15c_64 = 0xbf800000;
    a1->f0x150_16 = 0;
    a1->f0x152_8 = 0;
    a1->f0x310_64 = 0;
    a1->f0x318_16 = 0;
    a1->f0x31c_32 = 4;
    a1->f0x320_64 = 0;
    a1->f0x325_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)&g_148767258 == 0), 0)) {
        v2 = *(uint64_u *)&g_146df5b88;
        *(uint8_t *)&g_148767258 = 1;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        *(uint8_t *)&g_146b43660 = ((uint32_t)v3 & 0x7fff) < 0x3fff;
    }
    return a1;
}

struct s_140a6b170_0 *sub_140a6b170(struct s_140a6b170_0 *a1)
{
    void *v1;

    a1->f0x0_64 = 32;
    a1->f0xacc_64 = 0x3f00000000000000;
    a1->f0xad4_64 = 0;
    a1->f0xb00_32 = 0;
    a1->f0xb04_64 = 0xbf800000bf800000;
    a1->f0xb0c_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2832) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 2840) = 0xffffffff;
    a1->f0xb20_32 = 256;
    a1->f0xb24_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2860) = 0;
    a1->f0xb28_32 = 0x10100;
    *(uint64_u *)(((char *)((void *)a1)) + 2876) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2884) = 0x3f80000000000000;
    a1->f0xb4c_64 = 0x1ffff3f800000;
    a1->f0xb54_64 = 0;
    a1->f0xb5c_32 = 0;
    a1->f0xa20_64 = 0;
    a1->f0xb64_16 = 1;
    a1->f0xb80_64 = 0xbf800000ffffffff;
    a1->f0xb88_32 = 0;
    a1->f0xb8c_32 = *(uint32_u *)&g_14a94fca8;
    a1->f0xb66_16 = 257;
    a1->f0xb79_16 = 0;
    a1->f0xb68_32 = 0;
    a1->f0xb6c_16 = 0;
    a1->f0xb6f_64 = 0;
    a1->f0xb77_8 = 0;
    a1->f0xb7c_32 = 0;
    a1->f0xb9c_32 = 0x3f800000;
    if ((uint64_t)a1 != 0x14a954374) {
        a1->f0xacc_64 = *(uint64_u *)&g_14a954e40;
        a1->f0xad4_64 = *(uint64_u *)&g_14a954e48;
    }
    v1 = ((char *)((void *)a1)) + 6480;
    a1->f0xba8_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2784) = v256(0, 0, 0, 0);
    a1->f0xbb0_64 = 0;
    a1->f0xbba_32 = 0;
    a1->f0xbbe_16 = 0;
    a1->f0xbb8_16 = 256;
    *(v256_u *)(((char *)((void *)a1)) + 3008) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3040) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3072) = v256(0, 0, 0, 0);
    a1->f0xc20_64 = 0xbf80000000000000;
    a1->f0xcc0_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 3112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3136) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 3216) = 0;
    a1->f0xca0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 3300) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3268) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3312) = v256(0, 0, 0, 0);
    a1->f0xd40_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 3360) = v256(0, 0, 0, 0);
    a1->f0xd50_64 = 0x3f00000000000000;
    a1->f0xd58_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3440) = 0;
    a1->f0xd80_64 = 0xffffffffffffffff;
    a1->f0xd90_32 = 0x41a00000;
    *(uint128_t *)(((char *)((void *)a1)) + 3488) = 0;
    a1->f0xda8_32 = 32;
    a1->f0xf30_64 = 32;
    a1->f0x1940_64 = 0;
    ((struct s_145071840_0 * (*)(FD_ANYARGS))sub_145071840)(v1, 255, 0);
    a1->f0x19a0_64 = 0x3f00000000000000;
    a1->f0x19a8_64 = 0;
    a1->f0x1998_32 = 0x40400000;
    a1->f0x19b0_8 = 0;
    ((int32_t (*)(FD_ANYARGS))sub_145118560)(v1, 255, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 6544) = 0x3f33333341700000;
    *(uint64_u *)(((char *)((void *)a1)) + 6552) = 0x3f80000040400000;
    a1->f0x19b0_16 = 256;
    a1->f0x19b2_8 = 0;
    a1->f0x19bc_8 = 1;
    a1->f0x19b4_64 = 0x3f33333300000000;
    *(v256_u *)(((char *)((void *)a1)) + 6624) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 6592) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 6640) = v256(0, 0, 0, 0);
    a1->f0x1a20_32 = 0xbf800000;
    a1->f0x1a28_64 = 0xffffffff00000000;
    return a1;
}

uint64_t sub_140a6b480(struct s_140a6b480_0 *a1)
{
    uint64_t v1, v4, v8, v9, v10, v11, v14;
    float v2, v3, v5;
    struct class_14641c4c0 *v6;
    struct s_140a6b480_32 *v7;
    bool v12;
    uint32_t v13;
    void *v15, *v16;
    uint8_t local_758[16];
    uint8_t local_748[16];
    uint8_t local_738[756];
    uint8_t local_3d8[144];
    uint8_t local_348[790];

    sub_140a6b700(((struct s_14001b8c0_0 *)(local_758)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_738))->ctor_3();
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_14908fc78;
    v3 = *(float_u *)&g_14908fc74;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
    *(float_u *)local_748 = v5;
    *(uint64_u *)&local_748[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_748)), v5);
    *(uint32_u *)&local_748[4] = 0x3f000000;
    ((struct class_1466e01f0 *)((struct class_1466e01f0 *)local_348))->ctor(((struct s_140007b80_0 *)(local_748)), local_758);
    v6 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_738[72]));
    *(uint32_u *)&local_348[756] = *(uint32_u *)&g_14908fc6c;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v6->vt->vf0(v6, 1);
        *(uint64_u *)&local_738[72] = 0;
    }
    if (*(uint32_u *)&local_738[752] != 21) {
        *(uint32_u *)&local_738[752] = 21;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0xfffffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0xffffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (__builtin_expect(!!(v8 == v11), 0)) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v16))->ctor(((struct s_140f21460_2 *)(local_348)));
            *(ptr_u *)v16 = (void *)&g_1466e01f0;
            *(uint32_u *)(((char *)(v16)) + 784) = *(uint32_u *)&local_348[784];
            *(uint16_u *)(((char *)(v16)) + 788) = *(uint16_u *)&local_348[788];
            if (*(uint64_u *)&local_738[72] != (uint64_t)v16) {
                *(ptr_u *)&local_738[72] = v16;
                *(uint8_t *)&local_738[80] = 0;
            }
            if (*(uint32_u *)&local_738[728] != 2) {
                *(uint32_u *)&local_738[728] = 2;
            }
            sub_140f20540(a1, ((struct class_1461bf888 *)(local_3d8)), ((struct class_14641c458 *)(local_738)));
            return ((struct class_14641c458 *)((struct class_14641c458 *)local_738))->dtor();
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

struct class_1466e01f0 *class_1466e01f0::ctor(struct s_140007b80_0 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_2(a2, &local_18);
    this->vt = ((struct class_1466e01f0_vtbl *)((void *)&g_1466e01f0));
    sub_140a6b6e0(this);
    return this;
}

void sub_140a6b6e0(struct class_1466e01f0 *a1)
{
    a1->f0x310_32 = 0;
    a1->f0x314_16 = 256;
    return;
}

void sub_140a6b700(struct s_140a6b700_0 *a1, struct s_140a6b700_1 *a2)
{
    float v1, v4, v7, v10;
    uint128_t v2, v3, v5, v6, v8, v9, v12, v13;
    uint32_t v11;
    uint64_t v14, v15;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, a1);
    v1 = *(float_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(a2->f0x9c_32)))))) + 276) * 0.017453292f;
    v2 = atan2f(a2->f0x44_32, a2->f0x54_32);
    v3 = sub_14503ff50(-1.0f, 1.0f);
    v4 = f32_fma(v1, as_f32((uint32_t)v3), as_f32((uint32_t)v2));
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), insert128(v3, as_u32(v4), 0, 32), insert128(v3, as_u32(v4 + 6.2831855f), 0, 32)), insert128(v3, as_u32(v4 + -6.2831855f), 0, 32));
    v6 = sinf(v5);
    v7 = *(float_u *)&g_14908fc68;
    a1->f0x0_f32 = f32_fma(-v7, as_f32((uint32_t)v6), a1->f0x0_f32);
    v8 = cosf(v5);
    a1->f0x4_f32 = f32_fma(v7, as_f32((uint32_t)v8), a1->f0x4_f32);
    v9 = *(uint128_t *)a1;
    v10 = a1->f0x8_f32;
    v11 = *(uint32_u *)(a2->f0x20_64 + 612);
    local_68 = v9;
    ((void (*)(FD_ANYARGS))sub_140483de0)(v11, &local_68, __noarg, __noarg,   &v12);
    local_78 = v9;
    ((void (*)(FD_ANYARGS))sub_140b483d0)(v11, &local_78, __noarg, __noarg,   &v13);
    if (as_f32((uint32_t)v12) > v10 || v10 > as_f32((uint32_t)v13)) {
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        a1->f0x8_f32 = f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fff), (as_f32((uint32_t)v13) - as_f32((uint32_t)v12)) * 3.051851e-5f, as_f32((uint32_t)v12));
    }
    return;
}
