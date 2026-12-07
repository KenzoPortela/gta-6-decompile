#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c88c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140a319b0.h"
#include "americas/src/sub_story/game/audio/audio_142c07d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/system/system_143b13150.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_142c88c90(struct s_142c88c90_0 *a1, void *a2, uint32_t a3)
{
    struct s_142c88c90_33 *v1;
    uint64_t v2, v6, v35, v76;
    struct s_142c88c90_34 *v3;
    int32_t v4, v53;
    uint128_t v5, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    struct s_140a319b0_0 *v7;
    void *v8;
    bool v9;
    float v10, v12, v54, v77;
    uint32_t v56;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint8_t local_1e8[48];
    uint8_t local_1b8[128];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = (struct s_142c88c90_33 *)sub_142c424e0(a1->f0x10_64, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_128 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_128, local_1e8);
        v3 = (struct s_142c88c90_34 *)sub_144eea0c0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else if ((uint8_t)sub_142c0dc60((void *)v3 + 3248) == 0) {
            v2 = 0;
        } else {
            *(uint64_u *)local_1b8 = 0;
            *(uint64_u *)&local_1b8[16] = 0x3f800000;
            *(uint64_u *)&local_1b8[24] = 0;
            *(uint64_u *)&local_1b8[32] = 0x3f80000000000000;
            *(uint64_u *)&local_1b8[40] = 0;
            *(uint64_u *)&local_1b8[48] = 0;
            *(uint64_u *)&local_1b8[56] = 0x3f800000;
            *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1b8[96] = v256(0, 0, 0, 0);
            v4 = v3->f0xcc8_32;
            if (v4 < 1) {
                v5 = 0;
            } else {
                v6 = sub_142c07d60((uint32_t)v4, (uint32_t)((uint32_t)v4 + (uint64_t)v3->f0xcc0_32 - 1));
                v5 = *(uint32_u *)(v3->f0xcb8_64 + ((int64_t)(int32_t)v6 << 7) + 4);
            }
            local_1ec = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_1ec = 0;
            }
            v7 = (struct s_140a319b0_0 *)a1->f0x10_64;
            v8 = (void *)sub_144315dd0(v7, -1.0f, sub_142c405a0(v7, 1), 0, 0, 1, 0, &local_1ec);
            *(uint128_t *)&local_1e8[32] = 0;
            *(uint128_t *)&local_1e8[16] = 0;
            v9 = v8 == NULL;
            if (v9) {
                v10 = -1.0f;
            } else {
                VCALL(v8, 70)(v8, local_108);
                v11 = v_fsub32x4(*(uint128_t *)&local_108[16], *(uint128_u *)local_108);
                v12 = f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)));
                ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v1,   &v13);
                v10 = f32_fma(v12, 0.5f, as_f32((uint32_t)v13));
                local_138 = *(uint128_t *)(v8 + 112);
                sub_144dc3790(&local_138, &local_118);
                *(uint128_t *)&local_1e8[16] = local_118;
            }
            if ((uint8_t)sub_143b15d80(v3, 0.0, local_1b8) == 0) {
                v14 = 0x3f800000;
                v15 = u128(0x3f800000, 0x0);
                v16 = 0x3f80000000000000;
            } else {
                v17 = v_shuffle32x4(0, *(uint128_u *)&local_1b8[80], 4, 5, 2, 7);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v16 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), v17);
                v22 = (uint64_t)v16;
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), v16);
                v14 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), 0x3f800000));
                v28 = *(uint128_t *)&local_1b8[64];
                v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_1e8[32] = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
                v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
            }
            v30 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
            v31 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
            v32 = v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v33 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
            v34 = v_shuffle32x4(v30, v31, 2, 6, 3, 7);
            local_1f0 = as_u32(v10 * v10);
            v35 = sub_143b15d80(v3, 0.0, local_1b8);
            v36 = *(uint32_u *)&local_1e8[8];
            if ((uint8_t)v35 == 0) {
                v37 = 0;
                v2 = 0;
            } else {
                v38 = *(uint128_t *)&local_1b8[64];
                v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v37 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38), v36, 0, 1, 4, 3);
                v40 = v_fsub32x4(v37, *(uint128_u *)&local_1e8[32]);
                v41 = v_shuffle64x2(v40, v40, 1, 2);
                if (as_f32((uint32_t)(insert128(v41, as_u32(f32_fma(as_f32((uint32_t)v32), as_f32((uint32_t)v41), f32_fma(as_f32((uint32_t)v34), as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3)), as_f32((uint32_t)v33) * as_f32((uint32_t)v40)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.002f) {
                    v2 = 0;
                    goto L_b35;
                }
                v42 = v_shuffle32x4(0, *(uint128_u *)&local_1b8[80], 4, 5, 2, 7);
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                if (0.010000001f > as_f32((uint32_t)v45)) {
                    v2 = 0;
                    goto L_b35;
                }
                v46 = rsqrtps(v45);
                v47 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v47, 0)) & 7) == 0) {
                    v2 = 0;
                    goto L_b35;
                }
                v48 = v_shuffle32x4(v_fmul32x4(v47, v16), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                if (1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > 0.005f) {
                    v2 = 0;
                    goto L_b35;
                }
                if (!v9) {
                    v50 = v_fsub32x4(v37, *(uint128_u *)&local_1e8[16]);
                    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    if (as_f32(local_1f0) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)))) {
                        v2 = 0;
                        goto L_b35;
                    }
                }
                *(uint128_t *)a2 = v37;
                v2 = 1;
            }
            v53 = a3 - 1;
            v54 = as_f32((uint32_t)v5) / (float)v53;
            v55 = insert128(v5, as_u32(v54), 0, 32);
            v56 = v53;
            do {
                if ((uint8_t)sub_143b15d80(v3, v55, local_1b8) != 0) {
                    v57 = *(uint128_t *)&local_1b8[64];
                    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v59 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v57), v36, 0, 1, 4, 3);
                    v60 = v_fsub32x4(v37, v59);
                    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)))) goto continue_b34;
                    v63 = v_fsub32x4(v59, *(uint128_u *)&local_1e8[32]);
                    v64 = v_shuffle64x2(v63, v63, 1, 2);
                    if (as_f32((uint32_t)(insert128(v64, as_u32(f32_fma(as_f32((uint32_t)v32), as_f32((uint32_t)v64), f32_fma(as_f32((uint32_t)v34), as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3)), as_f32((uint32_t)v33) * as_f32((uint32_t)v63)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.002f) break;
                    v65 = v_shuffle32x4(0, *(uint128_u *)&local_1b8[80], 4, 5, 2, 7);
                    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    if (0.010000001f > as_f32((uint32_t)v68)) break;
                    v69 = rsqrtps(v68);
                    v70 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v70)) & 7) == 0) break;
                    v71 = v_shuffle32x4(v_fmul32x4(v70, v16), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    if (1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > 0.005f) break;
                    if (!v9) {
                        v73 = v_fsub32x4(v59, *(uint128_u *)&local_1e8[16]);
                        v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        if (as_f32(local_1f0) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)))) break;
                    }
                    *(uint128_t *)(a2 + ((uint64_t)(uint32_t)v2 << 4)) = v59;
                    v37 = v59;
                    v2 = (uint32_t)v2 + 1;
                }
                v55 = insert128(v5, as_u32(v54 + as_f32((uint32_t)v55)), 0, 32);
            continue_b34:
                v56 = v56 - 1;
            } while (v56 != 0);
        L_b35:
            *(uint32_u *)&local_1b8[116] = 0;
            v76 = *(uint64_u *)&local_1b8[120];
            if (v76 != 0) {
                sub_144d9c130(v76);
            }
        }
        v77 = *(float_u *)&g_149aa27fc;
        if (!(v77 > 0.0f)) {
            return v2;
        }
        if ((uint32_t)v2 == 2) {
            v78 = *(uint128_t *)a2;
            v79 = v_fsub32x4(*(uint128_t *)(a2 + 16), v78);
            v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = rsqrtps(v82);
            v84 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83);
            v85 = (uint128_t)as_u32(f32_max_x86(v77, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v82)) & as_u32(as_f32((uint32_t)v84) * as_f32((uint32_t)v82))) + 0.1f));
            v86 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v82), v_fmul32x4(v84, v79), *(uint128_t *)((void *)a1 + 2224)), v_shuffle32x4(v85, v85, 0, 0, 0, 0), v78);
        } else {
            if ((uint32_t)v2 == 1) {
                v87 = *(uint128_t *)local_1e8;
                v86 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 2224), v87);
                v88 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            } else {
                if ((uint32_t)v2 != 0) {
                    if ((uint32_t)v2 >= a3) {
                        return v2;
                    }
                    v89 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(a2 + ((uint64_t)(uint32_t)(v2 - 1) << 4)));
                    v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    if (!(v77 * v77 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))))) {
                        return v2;
                    }
                    *(uint128_t *)(a2 + ((uint64_t)(uint32_t)v2 << 4)) = v_fmuladd32x4(*(uint128_t *)((void *)a1 + 2224), v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0), *(uint128_u *)local_1e8);
                    return (uint64_t)((uint32_t)v2 + 1);
                }
                v87 = *(uint128_t *)local_1e8;
                v86 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 2224), v87);
                *(uint128_t *)a2 = *(uint128_t *)local_1e8;
                v88 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            }
            *(uint128_t *)(a2 + 16) = v_fmul32x4(v_fadd32x4(v86, v87), v88);
        }
        *(uint128_t *)(a2 + 32) = v86;
        v2 = 3;
    }
    return v2;
}
