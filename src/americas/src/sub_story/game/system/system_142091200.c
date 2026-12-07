#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142091200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/renderer/renderer_1417cb5f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_142091200(struct s_142091200_0 *a1, uint128_t a2)
{
    void *v1, *v2, *v12, *v16, *v26, *v72;
    uint32_t v3, v6, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v63, v89;
    struct s_142091200_32 *v4;
    struct s_142091200_33 *v5;
    uint128_t v13, v17, v27, v28, v29, v30, v31, v34, v35, v36, v43, v44, v45, v46, v47, v48, v54, v55,
        v57, v58, v60, v61, v62, v64, v65, v66, v67, v68, v69, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v87, v88;
    struct s_142091200_35 *v22;
    bool v23, v25, v71;
    float v24, v33, v37, v38, v39, v40, v42, v52, v59, v70, v85, v86;
    struct s_142091200_36 *v32;
    struct s_142091200_37 *v41;
    struct s_142091200_39 *v49;
    uint64_t v50, v51, v53;
    struct s_14026e850_1 *v56;
    uint128_t local_7c8;
    uint8_t local_7b8[16];
    uint128_t local_7a8;
    uint64_t local_790;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint8_t local_6f8[300];
    uint128_t local_5c8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_142091200_32 *)sub_1450bb780(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142091200_33 *)sub_144fe37f0(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x30_32;
    if (v6 == 0) {
        return;
    }
    v7 = v6 - 1;
    v8 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (void *)v5->f0x38_64;
    v13 = (uint8_t)v11 & 0x7f;
    v14 = v11 >> 7;
    for (;;) {
        v15 = v14 & v7;
        v16 = v12 + (uint64_t)v15 * 144;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v8) goto continue_142091316;
                v21 = (v15 << 4) | v20;
                if (v21 == -1) {
                    return;
                }
                v22 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                if (v22 == NULL) {
                    return;
                }
                if (v22->f0x1d0_8 != 1) {
                    return;
                }
                if ((*(uint8_t *)(v1 + 250) & 0xfe) == 10) {
                    return;
                }
                v23 = (a1->f0x668_8 & 0x20) == 0;
                if (v23) {
                    v24 = a1->f0x6a4_f32;
                    v25 = f32_unordered(v24, 0.0f);
                    if (!f32_lessgreater(v24, 0.0f) && !v25) {
                        local_768 = *(uint128_t *)(v1 + 112);
                        sub_144dc3790(&local_768, &local_5c8);
                        v26 = (void *)a1 + 1808;
                        *(uint128_t *)v26 = v_fsub32x4(local_5c8, *(uint128_u *)((void *)a1 + 1792));
                        a1->f0x718_32 = 0;
                        v27 = *(uint128_t *)v26;
                        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = rsqrtps(v30);
                        *(uint128_t *)v26 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
                    }
                } else {
                    local_758 = *(uint128_t *)(v1 + 112);
                    sub_144dc3790(&local_758, &local_5c8);
                    *(uint128_t *)((void *)a1 + 1792) = local_5c8;
                }
                v32 = (struct s_142091200_36 *)sub_144dd1230(*(uint32_u *)v2);
                if (v32 != NULL && (v32->f0x10_8 & 1) != 0 && v32->f0x14_32 != 0) {
                    v33 = v32->f0x18_f32;
                    if (v33 > -100000000.0f) {
                        a1->f0x6a0_f32 = v33;
                    }
                }
                local_778 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_778, &local_708);
                v34 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1792), local_708);
                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
                v38 = as_f32(rsqrtss(as_u32(v37)));
                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v37), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37), 0, 32))) > 10.0f) {
                    a1->f0x6a4_32 = 0;
                    return;
                }
                if (!v23) {
                    v39 = -1.0f;
                    v40 = f32_fma(v39, as_f32((uint32_t)a2), a1->f0x6a4_f32);
                    a1->f0x6a4_32 = ~insert128(a2, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v40)), 0, 32);
                    return;
                }
                if (!((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x680_32) * 0.001f > 0.0f)) {
                    v39 = -1.0f;
                    v40 = f32_fma(v39, as_f32((uint32_t)a2), a1->f0x6a4_f32);
                    a1->f0x6a4_32 = ~insert128(a2, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v40)), 0, 32);
                    return;
                }
                v41 = (struct s_142091200_37 *)sub_144eb3750(*(uint32_u *)v2);
                if (v41 == NULL) {
                    v39 = -1.0f;
                    v40 = f32_fma(v39, as_f32((uint32_t)a2), a1->f0x6a4_f32);
                    a1->f0x6a4_32 = ~insert128(a2, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v40)), 0, 32);
                    return;
                }
                if ((*(uint8_t *)(sub_144dd7540(v41->f0x9c_32) + 18) & 0x20) != 0) {
                    v39 = -1.0f;
                    v40 = f32_fma(v39, as_f32((uint32_t)a2), a1->f0x6a4_f32);
                    a1->f0x6a4_32 = ~insert128(a2, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v40)), 0, 32);
                    return;
                }
                sub_144ee9d60(&local_5c8, v1);
                sub_140acc3f0(&local_5c8, local_6f8, 1);
                v42 = 1.0f / as_f32((uint32_t)a2);
                sub_144e40a00(v4, &local_7a8);
                v43 = local_7a8;
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                v48 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v46, v_fmul32x4(v47, v47)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47);
                if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v46)) & as_u32(as_f32((uint32_t)v48) * as_f32((uint32_t)v46))) > 2.0f) {
                    sub_140f6b510(local_6f8, &local_7c8);
                    v49 = *(ptr_u *)&g_14a9b33c0;
                    v50 = sub_140acc9a0(local_6f8);
                    v51 = v50 & v49->f0x10_64;
                    if (v51 >= v49->f0x18_32) {
                        v51 = 0;
                    }
                    v52 = *(float_u *)(v49->f0x20_64 + v49->f0x1c_32 * v51 + 128);
                    v53 = *(uint64_u *)&local_6f8[256];
                    v54 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v46) & v_fmul32x4(v48, v43);
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v55);
                    sub_144e3ba40(v53, &local_790);
                    v56 = (struct s_14026e850_1 *)sub_144e258f0(a1->f0x8_64 & 0xfffffffffffffff0);
                    sub_14026e850(local_7b8, v56, local_790, &local_7c8, (uint32_t)(uint16_t)v55 | 0x10000);
                    v57 = v_shuffle32x4(v_fmul32x4(v54, *(uint128_u *)local_7b8), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = f32_min_x86(v52 * 8.0f * a1->f0x6a8_f32, v42 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))));
                    if (v59 > 0.0f) {
                        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64,   &v60);
                        v61 = local_7c8;
                        v62 = (uint128_t)as_u32(as_f32((uint32_t)v60) * as_f32(as_u32(v59) ^ 0x80000000));
                        local_718 = v_fmul32x4(v54, v_shuffle32x4(v62, v62, 0, 0, 0, 0));
                        local_728 = v61;
                        sub_1417cb5f0(v4->f0x8_64, &local_728, &local_718);
                    }
                }
                sub_140f6b540(local_6f8, local_7b8);
                if (!(1.8f > *(float_u *)&local_7b8[8] - a1->f0x6a0_f32)) {
                    v39 = -1.0f;
                    v40 = f32_fma(v39, as_f32((uint32_t)a2), a1->f0x6a4_f32);
                    a1->f0x6a4_32 = ~insert128(a2, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v40)), 0, 32);
                    return;
                }
                v63 = *(uint32_u *)&local_6f8[296];
                local_788 = *(uint128_t *)&local_6f8[64];
                sub_140aa8120(&local_788, v63, &local_738);
                v64 = v_shuffle32x4(local_738 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 6, 3);
                v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = rsqrtps(v67);
                v69 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v64);
                v70 = a1->f0x6a4_f32;
                v71 = f32_unordered(0.0f, v70);
                v72 = (void *)a1 + 1824;
                v73 = *(uint128_t *)v72;
                if (!f32_lessgreater(0.0f, v70) && !v71) {
                    v73 = v69;
                }
                v74 = (uint128_t)as_u32(as_f32((uint32_t)a2) * 1.5f);
                v75 = v_fmuladd32x4(v_fsub32x4(v69, v73), v_shuffle32x4(v74, v74, 0, 0, 0, 0), v73);
                v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = rsqrtps(v78);
                v80 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v78) & v_fmul32x4(v75, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79));
                *(uint128_t *)v72 = v80;
                v81 = v_shuffle32x4(v_fmul32x4(v80, *(uint128_u *)((void *)a1 + 1808) ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) > 0.49999997f)) {
                    v39 = -1.0f;
                } else {
                    v83 = v_shuffle32x4(v_fmul32x4(v80, local_7a8), 0, 0, 1, 2, 7);
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = 2.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
                    if (v85 > 0.0f) {
                        v86 = f32_min_x86(v42 * v85, v70 * 14.2f);
                        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64,   &v87);
                        v88 = (uint128_t)as_u32(v86 * as_f32((uint32_t)v87));
                        local_748 = v_fmul32x4(v80, v_shuffle32x4(v88, v88, 0, 0, 0, 0));
                        sub_14084f010(v4->f0x8_64, &local_748);
                    }
                    v39 = 1.0f;
                }
                v40 = f32_fma(v39, as_f32((uint32_t)a2), a1->f0x6a4_f32);
                a1->f0x6a4_32 = ~insert128(a2, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v40)), 0, 32);
                return;
            continue_142091316:
                v89 = (v19 - 1) & v19;
                v19 = v89;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    return;
}
