#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff8150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_145054730.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515e2e0.h"

int8_t sub_141ff8150(float a1, struct s_141ff8150_1 *a2, struct s_141ff8150_2 *a3)
{
    uint128_t v1, v6, v7, v8, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v47, v48, v49, v50, v51, v52, v53, v57, v68,
        v69, v70;
    uint32_t v2, v5, v15, v58, v61, v62, v72, v74, v75;
    struct s_141ff8150_32 *v3;
    struct s_141ff8150_39 *v4;
    float v9, v30, v44, v45, v64, v66, v71;
    struct s_141ff8150_33 *v10;
    struct s_141ff8150_34 *v11;
    struct s_141ff8150_35 *v12;
    int32_t v13, v14, v17;
    int16_t v16;
    void *v46, *v54, *v55, *v63, *v76;
    uint64_t v56, v59;
    struct s_141ff8150_37 *v60;
    struct s_141ff8150_38 *v65;
    struct s_144e40a00_0 *v67;
    struct s_141ff8150_40 *v73;
    uint8_t local_238[16];
    uint128_t local_228;
    uint8_t local_218[32];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[12];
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

    class_1462e6510__vf70((struct class_1462e6510 *)a3, local_218);
    v1 = *(uint128_t *)&local_218[16];
    v2 = a3->f0x9c_32;
    v3 = (struct s_141ff8150_32 *)sub_144e24640(v2);
    if (v3 != NULL) {
        v4 = (struct s_141ff8150_39 *)v3->f0x7a0_64;
        if (v4 == NULL) {
            v5 = v2;
        } else {
            if ((void *)v4 == a2) {
                return 1;
            }
            sub_144e40a00(sub_1450bb780(v2), local_218);
            v6 = *(uint128_t *)local_218;
            v7 = v_fmul32x4(v6, v6);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32(rsqrtss((uint32_t)v8));
            if (0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(v9 * v9 * as_f32((uint32_t)v8), -0.5f, 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32)))) {
                return 1;
            }
            v5 = a3->f0x9c_32;
        }
    } else {
        v5 = v2;
    }
    v10 = (struct s_141ff8150_33 *)sub_144eb34d0(v5);
    if (v10 == NULL || (v10->f0x10_8 & 2) == 0) {
        v11 = (struct s_141ff8150_34 *)sub_144e24670(a2->f0x9c_32);
        if (v11 != NULL) {
            v12 = (struct s_141ff8150_35 *)v11->f0x700_64;
            v13 = v12->f0x15f0_32;
            if (v13 >= 1) {
                v14 = v12->f0x15f4_32;
                v15 = (v14 > 1 ? v14 : 1) - 1;
                local_148 = *(uint128_t *)((void *)a3 + 112);
                sub_144dc3790(&local_148, &local_f8);
                local_158 = local_f8;
                v16 = (uint16_t)sub_14515e2e0(v12, &local_158, v15, 0);
                if (v16 >= 0 && v13 != 1) {
                    v17 = v13 - 1;
                    v18 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)((void *)v12 + ((uint32_t)((v17 <= (uint16_t)v16 ? (uint64_t)(uint16_t)v16 : (uint64_t)(uint16_t)v16 + 1) * 5) << 5) + 32), *(uint128_u *)((void *)v12 + (v17 > (uint16_t)v16 ? (uint64_t)(uint16_t)v16 : (uint64_t)(uint32_t)((uint64_t)(uint16_t)v16 - 1)) * 160 + 32)), 0, 0, 1, 6, 3);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = rsqrtps(v21);
                    v23 = v_fmul32x4(v_fmul32x4(v22, v22), v21);
                    v24 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v23, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
                    v25 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v24 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v24, 0, 1, -1, 5);
                    VCALL(a3, 143)(a3, &local_108, 0, v23);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, local_108), 0, 0, 1, 2, 7);
                    VCALL(a3, 142)(a3, &local_118, 0);
                    v27 = v_shuffle32x4(v_fmul32x4(v25, local_118), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
                    v29 = v_fmul32x4(v1, v_fadd32x4(v_shuffle32x4(v28, 0, 0, 2, 4, 6), v_shuffle32x4(v28, 0, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                    goto L_b8;
                }
            }
        }
    }
    v31 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + 80), 4, 5, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v24 = v_fcmp_olt32x4(0, v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
    v36 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + 64), 4, 5, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v25 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
    v41 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)((void *)a2 + 80)), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))))) {
        v30 = as_f32((uint32_t)v1);
    } else {
        v30 = as_f32((uint32_t)v1);
        v25 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
        v24 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
L_b8:
    v43 = *(uint128_t *)((void *)a3 + 112);
    local_168 = v43;
    sub_144dc3790(&local_168, &local_228);
    v44 = a1 + 0.1f;
    local_178 = v43;
    v45 = v30 + v44;
    sub_144dc3790(&local_178, local_218);
    v46 = (void *)a2 + 112;
    local_188 = *(uint128_t *)v46;
    sub_144dc3790(&local_188, &local_128);
    v47 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(*(uint128_t *)local_218, local_128), *(uint128_u *)((void *)a2 + 64)), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v25 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v49 = v_fmuladd32x4(v25, v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), local_228);
    VCALL(a2, 138)(a2, local_218, 0);
    VCALL(a3, 138)(a3, &local_138, 0);
    v50 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_218, local_138), v24), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fmuladd32x4(v52, v24, v49);
    local_228 = v53;
    local_198 = *(uint128_t *)v46;
    sub_144dc3790(&local_198, local_1a8);
    v54 = (void *)(sub_144e24670(a2->f0x9c_32) + 2528);
    v55 = (void *)VCALL(v54, 1)(v54, local_1a8);
    v56 = VCALL(v54, 2)(v54);
    if ((uint64_t)v55 == v56) {
        return 1;
    }
    v57 = (uint128_t)as_u32(15.0f - as_f32((uint32_t)v52));
    for (;;) {
        v58 = *(uint32_u *)v55;
        v59 = (uint64_t)v58 & 0x1ffff;
        if (v59 == 0x1ffff) goto continue_141ff878a;
        v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3));
        if (v60 == NULL) goto continue_141ff878a;
        v61 = *(uint32_u *)(v60->f0x28_64 + (v59 << 2));
        if (((v61 >> 17) & 0x3ff) != v58 >> 22) goto continue_141ff878a;
        v62 = v60->f0x30_32;
        if ((v61 & v62) != v62) goto continue_141ff878a;
        v63 = (void *)v60->f0x0_64;
        if (v63 == NULL) goto continue_141ff878a;
        v64 = *(float_u *)&local_1a8[8];
        v65 = v63 + (uint32_t)v59 * v60->f0x8_32;
        v4 = (struct s_141ff8150_39 *)0x1ffff;
        for (;;) {
            if ((void *)v65 != a3) {
                v4 = (struct s_141ff8150_39 *)sub_144eb34d0(v65->f0x9c_32);
                if (v4 == NULL || (v4->f0x10_8 & 2) == 0) {
                    local_1c8 = *(uint128_t *)((void *)v65 + 112);
                    sub_144dc3790(&local_1c8, local_238);
                    v66 = v64 - *(float_u *)&local_238[8];
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v66) ^ u128(0x8000000080000000, 0x8000000080000000))), v66) >= 4.0f)) {
                        v67 = (struct s_144e40a00_0 *)sub_1450bb780(v65->f0x9c_32);
                        if (v67 != NULL) {
                            ((void (*)(FD_ANYARGS))sub_144e40a00)(v67, &local_1b8,   &v4);
                            v68 = v_shuffle32x4(v_fmul32x4(v24, local_1b8), 0, 0, 1, 2, 7);
                            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) >= -0.2f) goto L_b24;
                        }
                        v70 = *(uint128_t *)local_238;
                        local_1e8 = v_fmuladd32x4(v24, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v53);
                        local_1d8 = v53;
                        local_1f8 = v70;
                        v71 = f32_sqrt(as_f32((uint32_t)sub_145054730(&local_1d8, &local_1e8, &local_1f8)));
                        ((void * (*)(FD_ANYARGS))class_1462e6510__vf70)((struct class_1462e6510 *)v65, local_218,   &v4);
                        if (!(v71 >= v44 + *(float_u *)&local_218[16])) {
                            return 0;
                        }
                    }
                }
            }
            for (;;) {
            L_b24:
                v55 = v55 + 4;
                if ((uint64_t)v55 == v56) {
                    return 1;
                }
                v72 = *(uint32_u *)v55;
                v4 = (struct s_141ff8150_39 *)((uint64_t)v72 & 0x1ffff);
                if ((uint64_t)v4 == 0x1ffff) continue;
                v73 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v72 >> 17) & 0x1f) << 3));
                if (v73 == NULL) continue;
                v74 = *(uint32_u *)(v73->f0x28_64 + ((uint64_t)v4 << 2));
                if (((v74 >> 17) & 0x3ff) != v72 >> 22) continue;
                v75 = v73->f0x30_32;
                if ((v74 & v75) != v75) continue;
                v76 = (void *)v73->f0x0_64;
                if (v76 != NULL) break;
            }
            v4 = (struct s_141ff8150_39 *)(uint64_t)((uint32_t)(uint64_t)v4 * v73->f0x8_32);
            v65 = v76 + (uint64_t)v4;
        }
    continue_141ff878a:
        v55 = v55 + 4;
        if ((uint64_t)v55 == v56) {
            v4 = (struct s_141ff8150_39 *)0x1ffff;
            return 1;
        }
    }
}
