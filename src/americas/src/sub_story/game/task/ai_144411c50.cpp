#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144411c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/network/network_141926880.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_144411be0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t class_14660daf0::vf4(struct s_140096f50_37 *a2)
{
    void *rbx;
    void *v1, *v12, *v14, *v17, *v27, *v28, *v46;
    struct s_144411c50_32 *v2, *v9;
    uint128_t v3, v6, v29, v30, v31, v32, v33, v34, v35, v36, v37, v47, v48, v49;
    uint32_t v4, v13, v24, v25, v26, v43, v44, v45;
    uint64_t v5, v7, v8, v11, v15, v16, v18, v20, v22, v23, v39, v41, v42;
    struct s_144411c50_33 *v10;
    struct s_144411c50_34 *v19;
    struct s_144411c50_35 *v21;
    struct s_144411c50_36 *v38;
    struct s_144411c50_37 *v40;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    }
    rbx = (void *)a2->f0x98_64;
    if (rbx == NULL) {
        return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)rbx));
    if (v2 == NULL) {
        return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    }
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(v2->f0x0_64, v2->f0x8_32, this->f0x1c_32,   &v3);
    if (0.0f > as_f32((uint32_t)v3)) {
        return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    }
    v4 = this->f0x18_32;
    if (v4 == 0) {
        v5 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 1)));
        if (((v5 == (uint64_t)v1) | (v5 == 0)) == 0) {
            local_98 = *(uint128_t *)(v5 + 112);
            sub_144dc3790(&local_98, &local_128);
            v6 = local_128;
            rbx = (void *)1;
        } else {
            v6 = 0;
            rbx = NULL;
        }
        v7 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 2)));
        if (((v7 == (uint64_t)v1) | (v7 == 0)) == 0) {
            local_a8 = *(uint128_t *)(v7 + 112);
            sub_144dc3790(&local_a8, &local_128);
            v6 = v_fadd32x4(v6, local_128);
            rbx = (void *)(uint64_t)((uint32_t)(uint64_t)rbx + 1);
        }
        v8 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 3)));
        if (((v8 == (uint64_t)v1) | (v8 == 0)) == 0) {
            local_b8 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_b8, &local_128);
            v6 = v_fadd32x4(v6, local_128);
            rbx = (void *)(uint64_t)((uint32_t)(uint64_t)rbx + 1);
        }
    } else {
        v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)rbx));
        v10 = (struct s_144411c50_33 *)sub_140504440(((void *)(v9->f0x0_64)), v9->f0x8_32, v4);
        if (v10 == NULL) {
            v6 = 0;
            rbx = NULL;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 50))(v10, __noarg, v4)   == 0) {
                return 0;
            }
            v11 = VCALL(v10, 1)(v10, 0x62a60362);
            v12 = (void *)v10->f0x0_64;
            if ((uint8_t)v11 == 0) {
                VTCALL(v12, 5)(v10, &local_88);
                v6 = local_88;
                rbx = (void *)1;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v12, 50))(v10)   == 0) {
                    return 0;
                }
                v13 = v10->f0x1c_32;
                if (v13 == 0) {
                    v6 = 0;
                    rbx = NULL;
                } else {
                    v14 = (void *)v10->f0x20_64;
                    v15 = (uint64_t)v13 << 3;
                    v16 = 0;
                    v6 = 0;
                    rbx = NULL;
                    do {
                        v17 = *(ptr_u *)(((char *)(v14)) + v16);
                        v18 = VCALL(v17, 7)(v17);
                        if (((v18 == (uint64_t)v1) | (v18 == 0)) == 0) {
                            local_f8 = *(uint128_t *)(v18 + 112);
                            sub_144dc3790(&local_f8, &local_d8);
                            v6 = v_fadd32x4(v6, local_d8);
                            rbx = (void *)(uint64_t)((uint32_t)(uint64_t)rbx + 1);
                        }
                        v16 = v16 + 8;
                    } while (v15 != v16);
                }
            }
        }
    }
    if (this->f0x20_8 == 1) {
        v19 = (struct s_144411c50_34 *)sub_145453850(v1);
        if (v19 != NULL && v19->f0x1d8_8 == 0) {
            v20 = v19->f0x28_16;
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v22 = 0;
            v23 = 16;
            do {
                if (v22 >= v20) goto continue_b35;
                v24 = *(uint32_u *)(v19->f0x20_64 + v23);
                if (v24 == 0x1ffff) goto continue_b35;
                v25 = v24 & 0x1ffff;
                v26 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v25 << 2));
                if ((~v26 & v21->f0x30_32) != 0) goto continue_b35;
                if ((v26 & 0x7fe0000) != (v24 & 0xfffe0000)) goto continue_b35;
                v27 = (void *)v21->f0x0_64;
                if (v27 == NULL) goto continue_b35;
                v28 = ((char *)(v27)) + v25 * v21->f0x8_32;
                if (v28 != v1) {
                    local_108 = *(uint128_t *)(((char *)(v28)) + 112);
                    sub_144dc3790(&local_108, &local_e8);
                    v6 = v_fadd32x4(v6, local_e8);
                    rbx = (void *)(uint64_t)((uint32_t)(uint64_t)rbx + 1);
                }
            continue_b35:
                v22 = v22 + 1;
                v23 = v23 + 24;
            } while (v23 != 208);
        }
    }
    if ((uint32_t)(uint64_t)rbx == 0) {
        return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    }
    v29 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)(uint64_t)rbx);
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = rcpps(v30);
    v32 = (uint128_t)as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v3));
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v6);
    if (this->f0x21_8 != 1) {
        local_c8 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_c8, &local_138);
        v35 = v_fsub32x4(local_138, v34);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v33) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    v38 = (struct s_144411c50_36 *)sub_145453850(v1);
    if (v38 == NULL || v38->f0x1d8_8 != 0) {
        return 0;
    }
    v39 = v38->f0x28_16;
    v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v41 = 0;
    v42 = 16;
    do {
        if (v41 >= v39) goto continue_b49;
        v43 = *(uint32_u *)(v38->f0x20_64 + v42);
        if (v43 == 0x1ffff) goto continue_b49;
        v44 = v43 & 0x1ffff;
        v45 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v44 << 2));
        if ((~v45 & v40->f0x30_32) != 0 || (v45 & 0x7fe0000) != (v43 & 0xfffe0000)) goto continue_b49;
        v46 = (void *)v40->f0x0_64;
        if (v46 != NULL) {
            local_118 = *(uint128_t *)(((char *)(v46)) + v44 * v40->f0x8_32 + 112);
            sub_144dc3790(&local_118, &local_138);
            v47 = v_fsub32x4(local_138, v34);
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), v33) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                rbx = NULL;
                return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
            }
        }
    continue_b49:
        v41 = v41 + 1;
        v42 = v42 + 24;
    } while (v42 != 208);
    return 0;
}
