#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/script/script_1408a7450.h"
#include "americas/src/sub_story/game/peds/peds_141a09220.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/scene/scene_141b9dfb0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"

void sub_141d11c60(struct s_141d11c60_0 *a1, struct s_141d11e60_0 *a2)
{
    struct s_141d11c60_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v18, v20, v21, v22, v24;
    void *v4, *v9, *v12, *v17, *v19;
    uint128_t v6, v10;
    uint64_t v16;
    float v23;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_90[24];
    uint8_t local_78[64];

    v1 = (struct s_141d11c60_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        return;
    }
    v4 = (void *)a1->f0x30_64;
    v3 = v1->f0x4_32;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + v14 * 48) != v3) goto continue_141d11ce2;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 == -1), 1)) {
                    return;
                }
                *(v256_u *)local_78 = v256(0, 0, 0, 0);
                *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_78 = 0x3f800000;
                *(uint32_u *)&local_78[20] = 0x3f800000;
                *(uint32_u *)&local_78[40] = 0x3f800000;
                *(uint128_t *)local_a8 = 0;
                v16 = (v14 & 0xf) * 48 + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 784);
                v17 = (void *)(v16 + 56);
                v18 = *(uint32_u *)v17;
                v19 = (void *)(v16 + 52);
                v20 = *(uint32_u *)v19;
                v21 = *(uint32_u *)(v16 + 48);
                local_c8 = *(uint128_t *)(v16 + 32);
                sub_141d11e60(a2, &local_c8, v21, v20, v18, local_78, local_a8);
                v22 = *(uint32_u *)local_a8;
                *(uint32_u *)&g_1469c3f14 = *(uint32_u *)v19;
                *(uint32_u *)&g_1469c3f10 = v22;
                *(uint32_u *)&g_147669028 = v22;
                sub_144fa32f0(&g_147666a50, local_78, 0);
                v23 = *(float_u *)&g_147669028;
                sub_1451d15d0(&g_147666a50, *(uint32_u *)v19, *(uint32_u *)v17, *(uint32_u *)&g_14766902c, v23 + v23, 0);
                sub_141d11e50(&local_b8);
                *(uint128_u *)local_90 = v_shuffle64x2(0, local_b8, 0, 2);
                *(uint64_u *)&local_90[16] = 0x3f80000000000000;
                sub_1451d1b40(&g_147666a50, local_90);
                return;
            continue_141d11ce2:
                v24 = (v13 - 1) & v13;
                v13 = v24;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_141d11e50(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_147669780;
    return;
}

void sub_141d11e60(struct s_141d11e60_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v58;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84;
    uint8_t v31;
    float v32, v48, v52, v54, v57;
    uint32_t v47;
    uint64_t v49;
    struct s_141d11e60_33 *v50;
    struct s_141d11e60_35 *v51, *v56;
    int16_t v53, v55;
    struct s_141d11e60_37 *v59;
    struct s_1400746e0_0 *v60;
    uint8_t local_f8[16];
    uint8_t local_e8[28];

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(*(uint128_t *)a2, 0, 0, 4, 1, 5), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), 0, 0, 1, 2, 7);
    v4 = v_fmul32x4(v3, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v3));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_shuffle32x4(v16, v15, 2, 6, 3, 7);
    v19 = (uint32_t)v15;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (uint32_t)v16;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_fmul32x4(v18, v_shuffle32x4(v16, v17, 1, 1, 5, 4));
    v24 = v_fmul32x4(v18, v_shuffle32x4(v15, v16, 1, 1, 5, 4));
    v25 = v_shuffle32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v26 = v_fmuladd32x4(v25, v22, v_fmul32x4(v24, v20));
    v27 = v_fmuladd32x4(v_fneg32x4(v20), v25, v_fmul32x4(v24, v22));
    v28 = tanf(a4 * 0.017453292f);
    v29 = sinf(atanf(as_f32((uint32_t)v28) * as_f32(a5)));
    v30 = sinf(atanf(v28));
    v31 = a1->f0x30_8;
    v32 = 1.0f / f32_min_x86(as_f32((uint32_t)v30), as_f32((uint32_t)v29));
    if (v31 == 2) {
        v33 = (uint128_t)as_u32(a3);
        sub_1408a7450(a1, local_f8, local_e8);
        v34 = v_fsub32x4(*(uint128_t *)local_e8, *(uint128_u *)local_f8);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
        if (__builtin_expect(!!(a1->f0xfa_8 == 5), 0)) {
            v39 = v_fmul32x4(v39, u128(0x3f4000003f400000, 0x3f4000003f400000));
        }
        VCALL(a1, 139)(a1, local_e8, local_f8, u128(0x80000000800000, 0x80000000800000));
        v40 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(*(uint128_t *)local_e8, *(uint128_u *)local_f8)), u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v39, u128(0x3d4ccccd, 0x0)));
        VCALL(a1, 142)(a1, local_e8, 0);
        v41 = *(uint32_u *)local_e8;
        v42 = *(uint32_u *)&local_e8[4];
        v43 = *(uint32_u *)&local_e8[8];
        v44 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v27, v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v26, v_fmul32x4(v23, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        v45 = v_fmuladd32x4(v39, v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), v_shuffle32x4(v33, v33, 0, 0, 0, 0));
        v46 = v_fmuladd32x4(v45, v44, v40);
    } else if (v31 != 3) {
        v46 = 0x3f80000000000000;
        v40 = 0;
    } else {
        sub_14016a100(local_e8, a1, 0x34c53e77);
        v47 = *(uint32_u *)local_e8;
        if (v47 == 0) {
            v48 = 0.3f;
        } else {
            v49 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v47 << 4);
            if (*(uint16_u *)(v49 + 8) != (uint16_t)(v47 >> 16)) {
                v48 = 0.3f;
            } else {
                v50 = *(ptr_u *)v49;
                if (v50 == NULL) {
                    v48 = 0.3f;
                } else {
                    v51 = *(ptr_u *)(v50->f0x8_64 + 32);
                    if (v51 == NULL) {
                        v48 = 0.3f;
                    } else if (v51->f0x10_8 != 6) {
                        v52 = v51->f0x14_f32;
                        v48 = v52 + v52;
                    } else {
                        v53 = *(uint16_u *)&local_e8[4];
                        if (v53 == 0xfffe) {
                            v54 = v51->f0x14_f32;
                            v48 = v54 + v54;
                        } else {
                            v55 = (uint16_t)sub_1403dc2f0(v50, v53);
                            if (v55 == 0xffff || v55 >= v51->f0x9a_16) {
                                v48 = 0.3f;
                            } else {
                                v56 = *(ptr_u *)(v51->f0x70_64 + ((uint64_t)v55 << 3));
                                if (v56 == NULL) {
                                    v48 = 0.3f;
                                } else {
                                    v57 = v56->f0x14_f32;
                                    v48 = v57 + v57;
                                }
                            }
                        }
                    }
                }
            }
        }
        v58 = (void *)sub_144d9fa40(a1->f0x9c_32);
        if (v58 == NULL) {
            v46 = 0x3f80000000000000;
            v40 = 0;
        } else {
            v59 = *(ptr_u *)(sub_144db7870(v58) + 128);
            if (v59 == NULL) {
                v46 = 0x3f80000000000000;
                v40 = 0;
            } else {
                v60 = (struct s_1400746e0_0 *)v59->f0x40_64;
                if (v60 == NULL) {
                    v46 = 0x3f80000000000000;
                    v40 = 0;
                } else {
                    *(uint32_u *)local_f8 = 0xffffffff;
                    if ((uint8_t)sub_1400746e0(v60, 0x34c53e77, local_f8) == 0) {
                        v40 = 0;
                    } else {
                        sub_141a09220(v60, local_e8, *(uint32_u *)local_f8);
                        v61 = *(uint128_t *)local_e8;
                        v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v63 = (uint128_t)as_u32(f32_max_x86(0.3f - v48, 0.0f));
                        v40 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), u128(0x3f000000, 0x0), v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v61));
                    }
                    if ((uint8_t)sub_1400746e0(v60, 0x21953556, local_f8) == 0) {
                        v46 = 0x3f80000000000000;
                    } else {
                        v64 = (uint128_t)as_u32(f32_fma(f32_max_x86(v48, 0.3f), v32, a3));
                        sub_14542b8d0(v60, *(uint32_u *)local_f8, local_e8);
                        v65 = *(uint32_u *)&local_e8[16];
                        v66 = *(uint32_u *)&local_e8[20];
                        v67 = *(uint32_u *)&local_e8[24];
                        v68 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0)), v27, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v26, v_fmul32x4(v23, v_shuffle32x4(v65, v65, 0, 0, 0, 0)))));
                        v69 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                        v46 = v_fmuladd32x4(v69, v68, v40);
                    }
                }
            }
        }
    }
    v70 = v_fsub32x4(v46, v40);
    *(uint128_t *)(v2 + 48) = v46;
    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = rsqrtps(v73);
    v75 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74);
    v76 = v_fmul32x4(v75, v70);
    v77 = v_fmul32x4(v76, 0x3f800000);
    v78 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
    *(uint128_t *)(v2 + 32) = v76;
    v79 = v_fmuladd32x4(v_fneg32x4(v78), 0x3f800000, v_shuffle32x4(v77, v77, 2, 0, 5, 7));
    v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = rsqrtps(v82);
    v84 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v79);
    *(uint128_t *)v2 = v84;
    *(uint128_t *)(v2 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7)), v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v78));
    *(uint128_t *)v1 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v75, v73);
    return;
}
