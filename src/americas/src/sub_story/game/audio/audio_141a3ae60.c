#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a3ae60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c70.h"
#include "americas/src/sub_story/game/physics/physics_141c6d9b0.h"
#include "americas/src/sub_story/game/peds/peds_1442e7440.h"
#include "americas/src/sub_story/game/audio/audio_14580d680.h"
#include "americas/src/sub_story/game/audio/audio_14580d730.h"
#include "americas/src/sub_story/game/audio/audio_14580d890.h"
#include "americas/src/sub_story/game/audio/audio_14580d9d0.h"
#include "americas/src/sub_story/game/audio/audio_14580db80.h"
#include "americas/src/sub_story/game/audio/audio_14580dea0.h"
#include "americas/src/sub_story/game/audio/audio_14580df70.h"
#include "americas/src/sub_story/game/audio/audio_14580e130.h"
#include "americas/src/sub_story/game/script/script_145945420.h"

void sub_141a3ae60(void *a1, struct s_141a3ae60_1 *a2, struct s_14580db80_2 *a3, struct s_141a3ae60_3 *a4, uint64_t a5)
{
    uint64_t rbx;
    uint32_t v1, v7, v23, v75, v76;
    void *v2, *v4, *v15, *v25, *v50, *v51, *v63, *v69, *v81, *v87;
    uint128_t v3, v5, v6, v9, v11, v12, v24, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40,
        v41, v42, v43, v44, v45, v46, v49, v52, v53, v54, v56, v57, v58, v60, v61, v62, v66, v67, v68,
        v71, v72, v73, v74, v83, v85, v86;
    uint8_t v8, v18, v47;
    float v10, v19, v39;
    v256_t v13, v14, v16, v17, v20, v21, v22, v77, v78, v79;
    uint64_t v26, v27, v48, v55, v59, v64, v65, v70, v84;
    struct s_141a3ae60_35 *v80;
    struct s_140d61400_0 *v82;
    uint64_t local_3d8;
    uint8_t local_3d0[4];
    uint32_t local_3cc;
    uint128_t local_3c8;
    uint32_t local_3ac;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[112];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[112];
    uint8_t local_148[112];

    v1 = a4->f0x10_32;
    local_3cc = v1;
    if (v1 == 0) {
        return;
    }
    local_3c8 = 0;
    sub_14580d9d0(*(uint64_u *)a1, &local_3c8);
    v2 = (void *)a3 + 48;
    v3 = *(uint128_t *)v2;
    v4 = (void *)a2 + 32;
    v5 = *(uint128_t *)v4;
    v6 = v_fsub32x4(*(uint128_t *)a2, v3);
    v7 = movemask32x4(v_fcmp_oeq32x4(v5, 0));
    v8 = (uint8_t)v7 & 7;
    v9 = v_fmul32x4(v6, v6);
    *(uint32_u *)local_3d0 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
    if (v8 == 7) {
        v10 = 0.0f;
    } else {
        v11 = v_fsub32x4(v5, v3);
        v12 = v_fmul32x4(v11, v11);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    }
    v13 = *(v256_u *)a2;
    v14 = *(v256_u *)v4;
    v15 = (void *)a2 + 64;
    v16 = *(v256_u *)v15;
    v17 = *(v256_u *)&a2->f0x50_16;
    v18 = a2->f0x50_16;
    local_3d8 = (uint64_t)a2;
    v19 = *(float_u *)(g_14617a540 + ((uint64_t)((v18 & 2) == 0) << 2));
    *(v256_u *)&local_248[80] = v17;
    *(v256_u *)&local_248[64] = v16;
    *(v256_u *)&local_248[32] = v14;
    *(v256_u *)local_248 = v13;
    v20 = *(v256_u *)a2;
    v21 = *(v256_u *)v4;
    v22 = *(v256_u *)v15;
    *(v256_u *)&local_148[80] = *(v256_u *)&a2->f0x50_16;
    *(v256_u *)&local_148[64] = v22;
    *(v256_u *)&local_148[32] = v21;
    *(v256_u *)local_148 = v20;
    *(uint8_t *)&local_148[81] = *(uint8_t *)&local_148[81] | 1;
    v23 = 0;
    v24 = 0;
    for (;;) {
        v25 = (void *)a4->f0x0_64;
        v26 = (uint64_t)v23 << 6;
        v27 = a4->f0x8_64 + v26;
        v28 = *(uint128_t *)(v25 + 48);
        v29 = *(uint128_t *)(v25 + 96);
        v30 = *(uint32_u *)(v27 + 48);
        v31 = *(uint128_t *)(v25 + 64);
        v32 = *(uint32_u *)(v27 + 56);
        v33 = *(uint128_t *)(v25 + 80);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v27 + 62),   &v34);
        v35 = (uint32_t)v34;
        v36 = v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29)));
        v37 = v_fsub32x4(v36, v3);
        v38 = v_fmul32x4(v37, v37);
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        if (__builtin_expect(!!(!(v39 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))))), 1)) {
            v40 = *(uint32_u *)(v27 + 44);
            v41 = *(uint32_u *)(v27 + 52);
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v27 + 60),   &v42);
            v43 = (uint32_t)v42;
            v44 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v33, v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v31, v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v28, v29)));
            v45 = v_fsub32x4(v44, v3);
            v46 = v_fmul32x4(v45, v45);
            v47 = v39 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
            if (*(uint32_u *)(v27 + 32) == 0) {
                local_398 = v36;
                v48 = sub_141a3b770(&local_398, v23, a4);
                v49 = local_3c8;
                v50 = (void *)local_3d8;
                local_258 = v36;
                local_268 = v44;
                local_278 = v49;
                local_288 = *(uint128_t *)v50;
                local_3a8 = *(uint128_t *)((void *)a3 + 16);
                sub_141a3b920(a1, local_148, 0, &local_3a8, &local_288, &local_278, &local_268, &local_258, v47, (uint8_t)v48, 1);
            } else {
                v51 = (void *)(v26 + *(uint64_u *)a5);
                if ((uint8_t)sub_141900c70(a1, v51) == 0) {
                    *(uint32_u *)local_1b8 = *(uint32_u *)(v51 + 28);
                    *(uint32_u *)&local_1b8[4] = *(uint32_u *)(v51 + 12);
                    if ((uint8_t)sub_1415c9690(local_1b8) != 0 && (v52 = v_fsub32x4(v44, *(uint128_u *)v2), v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7), v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))))) {
                        v55 = local_3d8 + 81;
                        *(uint8_t *)v55 = *(uint8_t *)v55 | 4;
                        *(uint128_t *)&local_248[16] = v44;
                    }
                } else {
                    if ((((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) == 0) | v47) == 0 && (v56 = v_fsub32x4(v44, v24), v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7), v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > 1e-6f)) {
                        local_298 = v44;
                        local_2a8 = v24;
                        if ((uint8_t)sub_141a3b6e0(&local_2a8, &local_298) != 0) {
                            local_358 = v44;
                            v59 = sub_141a3b770(&local_358, v23, a4);
                            if (*(uint8_t *)local_3d0 == 7) {
                                rbx = 0;
                            } else {
                                v60 = v_fsub32x4(v24, *(uint128_u *)v2);
                                v61 = v_fmul32x4(v60, v60);
                                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) >= v10);
                            }
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_248[16])) & 7) != 0) {
                                if ((((uint8_t)rbx ^ 1) | ((*(uint8_t *)(local_3d8 + 80) & 2) >> 1)) != 0) goto L_b10;
                            }
                            v62 = local_3c8;
                            v63 = (void *)local_3d8;
                            local_2b8 = v44;
                            local_2c8 = v24;
                            local_2d8 = v62;
                            local_2e8 = *(uint128_t *)v63;
                            v64 = sub_140aaaec0(*(uint32_u *)(v51 + 32));
                            local_368 = *(uint128_t *)((void *)a3 + 16);
                            sub_141a3b920(a1, local_248, v64, &local_368, &local_2e8, &local_2d8, &local_2c8, &local_2b8, 0, (uint8_t)v59, (uint8_t)rbx);
                        }
                    }
                L_b10:
                    local_2f8 = v36;
                    local_308 = v44;
                    if ((uint8_t)sub_141a3b6e0(&local_308, &local_2f8) != 0) {
                        local_378 = v36;
                        v65 = sub_141a3b770(&local_378, v23, a4);
                        if (*(uint8_t *)local_3d0 == 7) {
                            rbx = 0;
                        } else {
                            v66 = v_fsub32x4(v44, *(uint128_u *)v2);
                            v67 = v_fmul32x4(v66, v66);
                            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) >= v10);
                        }
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_248[16])) & 7) == 0 || (((uint8_t)rbx ^ 1) | ((*(uint8_t *)(local_3d8 + 80) & 2) >> 1)) == 0) {
                            v68 = local_3c8;
                            v69 = (void *)local_3d8;
                            local_318 = v36;
                            local_328 = v44;
                            local_338 = v68;
                            local_348 = *(uint128_t *)v69;
                            v70 = sub_140aaaec0(*(uint32_u *)(v51 + 32));
                            local_388 = *(uint128_t *)((void *)a3 + 16);
                            sub_141a3b920(a1, local_248, v70, &local_388, &local_348, &local_338, &local_328, &local_318, v47, (uint8_t)v65, (uint8_t)rbx);
                        }
                    }
                    v71 = *(uint128_t *)&local_248[16];
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v71, 0)) & 7) != 0), 1)) {
                        v3 = *(uint128_t *)v2;
                        v72 = v_fsub32x4(v71, v3);
                        v73 = v_fmul32x4(v72, v72);
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        if (__builtin_expect(!!(*(uint8_t *)local_3d0 == 7 || ((uint32_t)*(uint16_u *)(local_3d8 + 80) & 2) != 0 || !(2.89f >= as_f32((uint32_t)v74))), 0)) {
                            if (!(v19 >= as_f32((uint32_t)v74))) break;
                            v75 = v23 + 1;
                            if (v75 < local_3cc) {
                                v23 = v75;
                                v24 = v36;
                                continue;
                            }
                            break;
                        }
                    }
                }
            }
        }
        v76 = v23 + 1;
        if (v76 >= local_3cc) break;
        v23 = v76;
        v3 = *(uint128_t *)v2;
        v24 = v36;
    }
    local_3ac = 0x4cbebc20;
    sub_14580db80(a1, local_1b8, a3, &local_3c8, local_148, local_248, &local_3ac);
    v77 = *(v256_u *)local_1b8;
    v78 = *(v256_u *)&local_1b8[32];
    v79 = *(v256_u *)&local_1b8[64];
    v80 = (struct s_141a3ae60_35 *)local_3d8;
    *(v256_u *)&v80->f0x50_16 = *(v256_u *)&local_1b8[80];
    *(v256_u *)((void *)v80 + 64) = v79;
    v81 = (void *)v80 + 32;
    *(v256_u *)v81 = v78;
    v82 = *(ptr_u *)a1;
    *(v256_u *)v80 = v77;
    local_1d8 = *(uint128_t *)((void *)a3 + 16);
    v80->f0x68_32 = (uint32_t)sub_14580d680(v82, v80, &local_1d8);
    ((uint128_t (*)(FD_ANYARGS))sub_14580d890)(*(uint64_u *)a1, __noarg, v80, a3,   &v83);
    v80->f0x64_32 = v83;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v81)) & 7) == 0) {
        v84 = (uint32_t)v80->f0x50_16 & 0xfffffff7;
    } else {
        v85 = v_fsub32x4(*(uint128_t *)((void *)v80 + 16), *(uint128_u *)v2);
        v86 = v_fmul32x4(v85, v85);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))) >= v10)) {
            v84 = (uint32_t)v80->f0x50_16 & 0xfffffff7;
        } else {
            v84 = v80->f0x50_32 | 8;
        }
    }
    v80->f0x50_16 = v84;
    if (__builtin_expect(!!((v84 >> 10) & 1), 0)) {
        sub_1459454f0(&local_1c8, a3, v84);
        v87 = (void *)v80 + 16;
        *(uint128_t *)v87 = v_fadd32x4(*(uint128_t *)v87, local_1c8);
    }
    return;
}

int8_t sub_141a3b6e0(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    local_18 = v1;
    return sub_141a3b720(&local_18, &local_28, -0.9f);
}

int8_t sub_141a3b720(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    return !(a3 > as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)));
}

int8_t sub_141a3b770(void *a1, uint64_t a2, struct s_141a3b770_2 *a3)
{
    uint64_t rax;
    int32_t v1, v19, v24;
    void *v2, *v4, *v9;
    uint128_t v3, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21;
    float v22;
    bool v23;

    v1 = a3->f0x10_32;
    if (v1 <= (int32_t)a2) {
        return 1;
    }
    v2 = (void *)a3->f0x0_64;
    v3 = *(uint128_t *)a1;
    v4 = (void *)a3->f0x8_64;
    v5 = *(uint128_t *)(v2 + 48);
    v6 = *(uint128_t *)(v2 + 64);
    v7 = *(uint128_t *)(v2 + 80);
    v8 = *(uint128_t *)(v2 + 96);
    for (;;) {
        rax = (uint64_t)(uint32_t)a2 << 6;
        v9 = v4 + rax;
        v10 = *(uint32_u *)(v9 + 48);
        v11 = *(uint32_u *)(v9 + 56);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v9 + 62),   &v12);
        v13 = (uint32_t)v12;
        v14 = v_fsub32x4(v_fmuladd32x4(v7, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v8))), v3);
        v15 = v_fmul32x4(v14, v14);
        v16 = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.0025000002f > as_f32((uint32_t)v18)), 0)) {
            v19 = (uint32_t)a2 + 1;
            if (v19 >= v1) break;
            a2 = (uint32_t)v19;
        } else {
            v20 = rsqrtps(v18);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v14);
            v22 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
            if (-1.0f > v22 || v22 > 0.9f) {
                return 0;
            }
            v23 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.040000003f);
            v24 = (uint32_t)a2 + 1;
            if ((v23 & (v24 < v1)) == 0) {
                rax = v23;
                break;
            }
            a2 = (uint32_t)v24;
        }
    }
    return 1;
}

uint64_t sub_141a3b920(void *a1, struct s_141a3b920_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    uint64_t rax;
    void *v1, *v2, *v36;
    uint8_t v3, v12, v13;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v19, v24, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v37, v38, v39, v40, v41;
    float v11, v17, v18, v23;
    struct s_141a3b920_32 *v20;
    int32_t v21, v22;
    uint64_t v25;
    uint8_t local_218[8];
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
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
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = a10;
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)v1;
    v6 = v_fsub32x4(v5, v4);
    v7 = v_fmul32x4(v6, v6);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rsqrtps(v9);
    v11 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9));
    if (((0.25f > v11) & (v3 ^ 1)) != 0) {
        return (rax & 0xffffffffffffff00) | v3;
    }
    v12 = a9;
    v13 = ~v3;
    v14 = *(uint128_t *)a5;
    v15 = v_fsub32x4(v4, v14);
    v16 = v_fmul32x4(v15, v15);
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    if (__builtin_expect(!!(((0.25f > v11 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17))) & v13 & v12) != 0), 1)) {
        return (rax & 0xffffffffffffff00) | v13;
    }
    v19 = *(uint128_t *)a4;
    v20 = (struct s_141a3b920_32 *)a6;
    local_138 = v4;
    local_128 = v14;
    local_148 = v5;
    sub_141a3bdb0(local_1f8, &local_128, &local_138, &local_148, v12);
    v21 = v20->f0x0_32;
    v22 = v20->f0x4_32;
    v23 = *(float_u *)&local_1f8[4];
    v24 = ((float (*)(FD_ANYARGS))sub_141a3bd50)(*(uint32_u *)local_1f8, v21, v22,   &v25);
    if (v23 - as_f32((uint32_t)v24) > 0.001f) {
        return v25;
    }
    v26 = v_fsub32x4(v5, v14);
    v27 = v_fmul32x4(v26, v26);
    v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = rsqrtps(v29);
    v31 = v_shuffle32x4(v26, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29), 4, 5, 2, 3);
    v32 = *(uint128_t *)local_1f8;
    local_d8 = v_shuffle32x4(v31, v31, 0, 2, 4, 4);
    local_e8 = v32;
    v25 = sub_141a3bea0(&local_e8, &local_d8, v21, v22, local_218);
    if ((uint8_t)v25 == 0) {
        return v25;
    }
    v33 = *(uint32_u *)local_218;
    v34 = *(uint32_u *)&local_218[4];
    v35 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v19, v14));
    local_208 = 0;
    local_f8 = v35;
    local_158 = v14;
    v25 = sub_14580d730(a1, &local_158, &local_f8, &local_208);
    if ((uint8_t)v25 == 0) {
        v36 = (void *)a5;
        v37 = local_208;
        v38 = *(uint128_t *)v2;
        local_178 = v38;
        v39 = *(uint128_t *)v36;
        local_168 = v39;
        local_188 = v37;
        v25 = sub_14580dea0(&local_168, &local_178, &local_188, v12);
        if ((uint8_t)v25 == 0) {
            return v25;
        }
        if (a11 != 0) {
            local_108 = *(uint128_t *)v36;
            v40 = *(uint128_t *)v1;
            local_198 = v38;
            local_1b8 = v37;
            local_1a8 = v40;
            v25 = sub_14580e130(a1, a2, a3, &local_108, &local_198, &local_1a8, &local_1b8, v12);
            if ((uint8_t)v25 != 0) {
                return v25;
            }
            v38 = *(uint128_t *)v2;
        }
        local_118 = *(uint128_t *)v36;
        v41 = *(uint128_t *)v1;
        local_1e8 = v37;
        local_1c8 = v38;
        local_1d8 = v41;
        v25 = sub_14580df70(a1, a2, a3, &local_118, &local_1c8, &local_1d8, &local_1e8, v12);
    } else {
        *(uint128_t *)((void *)a2 + 16) = v35;
        a2->f0x58_64 = a3;
    }
    return v25;
}

float sub_141a3bd50(float a1, float a2, float a3)
{
    float v1, v2;

    v1 = a1 / a2;
    v2 = f32_fma(as_f32((uint32_t)sub_141a3bd90()), v1 * 0.5f, a3) * v1;
    return v2;
}

uint128_t sub_141a3bd90(void)
{
    if (*(uint8_t *)&g_149aa3405 == 1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1442e7440)();
    }
    return 0xc11ccccd;
}

void sub_141a3bdb0(void *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v14, v15, v16;
    float v10, v11, v13;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(v1, *(uint128_u *)a2);
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = rsqrtps(v5);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    if (__builtin_expect(!!(a5 != 0), 0)) {
        v8 = v_fsub32x4(*(uint128_t *)a4, v1);
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = v_shuffle64x2(v2, v2, 1, 2);
        v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10));
        v14 = insert128(v12, as_u32(f32_fma(as_f32((uint32_t)-(int32_t)(1e-6f < v13) & as_u32(as_f32((uint32_t)v7) / v13)), as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)), as_f32((uint32_t)v12))), 0, 32);
        v15 = v_shuffle32x4(v14, v14, -1, 4, -1, -1);
    } else {
        v16 = v_shuffle32x4(v2, v7, 4, 5, 2, 3);
        v15 = v_shuffle32x4(v16, v16, 0, 2, 4, 4);
    }
    *(uint128_t *)a1 = v15;
    return;
}

int8_t sub_141a3bea0(struct s_141a3bea0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v9, v12, v17;
    float v6, v8, v10, v11, v13, v14, v15, v16;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(v3, v2);
    v5 = v_fmul32x4(v4, v4);
    if (1.0000001e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        return 0;
    }
    v6 = as_f32((uint32_t)v3) - as_f32((uint32_t)v2);
    v7 = insert128(v3, as_u32(v6), 0, 32);
    if (1e-6f > v6) {
        return 0;
    }
    v8 = a1->f0x4_f32;
    v9 = sub_141a3bd90() ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3);
    v11 = as_f32((uint32_t)v9) / (v10 + v10);
    v12 = v_fdiv32x4(v_shuffle32x4(v_shuffle32x4(v4, v4, 1, 1, 3, 3), a4, 0, 4, 2, 3), v_shuffle32x4(v7, a3, 0, 4, 2, 3));
    v13 = f32_fma(-as_f32((uint32_t)v12), as_f32((uint32_t)v2), v8);
    v14 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v15 = f32_fma(v13, v11 * -4.0f, v14 * v14);
    if (!(0.0f > v15)) {
        v16 = (f32_sqrt(v15) - v14) / (v11 + v11);
        v17 = insert128(v9, as_u32(v16), 0, 32);
        if (as_f32((uint32_t)v2) > v16 || v16 > as_f32((uint32_t)v3)) {
            return 0;
        }
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v17, insert128(v12, as_u32(f32_fma(v16, as_f32((uint32_t)v12), v13)), 0, 32), 0, 4, 2, 3), v17, 0, 1, 4, 4);
        return 1;
    }
    return 0;
}
