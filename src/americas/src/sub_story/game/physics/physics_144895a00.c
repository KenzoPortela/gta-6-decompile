#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144895a00.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/audio/audio_140d858d0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/physics/physics_14487b020.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/animation/animation_145bdf1a0.h"

void sub_144895a00(struct s_144895a00_0 *a1, void *a2, uint8_t a3, uint128_t a4)
{
    struct s_144895a00_32 *v1;
    void *v2, *v21, *v22, *v27, *v28, *v46, *v48;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23,
        v24, v25, v26, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v47;
    uint64_t v29;
    v256_t v49;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    if ((uint8_t)sub_14487b020(a2, __noarg, __noarg, a4) == 0) {
        sub_144895e00(a1, a2, a3, __noarg); return;
    }
    v1 = (struct s_144895a00_32 *)sub_1413975d0(a1->f0x128_32);
    if (v1 != NULL) {
        v2 = (void *)a1 + 304;
        if ((uint8_t)sub_14487b020(v2, __noarg, __noarg, __noarg) == 0) {
            *(uint64_u *)v2 = 0;
            *(uint64_u *)(v2 + 8) = 0x3f80000000000000;
            *(uint128_t *)((void *)a1 + 320) = 0;
            *(uint64_u *)((void *)a1 + 336) = 0x3f8000003f800000;
            *(uint64_u *)((void *)a1 + 344) = 0x3f8000003f800000;
            v3 = u128(0x3f80000000000000, 0x0);
        } else {
            v3 = *(uint128_t *)v2;
        }
        v4 = *(uint128_t *)a2;
        if ((v_fcmp_une32x4(v4, v3) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v5 = (uint32_t)v4;
            v6 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v7 = v_shuffle32x4(v6, v3, 0, 5, 2, 7);
            v8 = v_shuffle32x4(v6, v3, 4, 1, 2, 7);
            v9 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6)), v_shuffle32x4(v8, v8, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_shuffle64x2(v3, v6, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), v3))))));
            v10 = v_fadd32x4(v9, v9);
            v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v12 = v_shuffle32x4(v9, v9, 3, 3, 7, 7);
            v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
            v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v15 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
            v16 = v_fmuladd32x4(v13, v10, v_fmul32x4(v14, v12));
            v17 = v_fmuladd32x4(v_fneg32x4(v12), v15, v_fmul32x4(v11, v10));
            v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v11, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v19 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
            v20 = v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)local_88 = v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_88[16] = v20;
            *(uint128_t *)&local_88[32] = v_shuffle32x4(v18, v19, 4, 5, 2, 3);
            v21 = (void *)v1->f0x18_64;
            if (v21 == NULL) {
                local_98 = 0;
            } else {
                VCALL(v21, 4)(v21, &local_98, v19, v20);
                v22 = (void *)v1->f0x18_64;
                if (v22 != NULL) {
                    local_b8 = local_98;
                    VCALL(v22, 6)(v22, 0, &local_b8, local_88);
                }
            }
        }
        v23 = *(uint128_t *)((void *)a1 + 336);
        v24 = *(uint128_t *)(a2 + 32);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, v23)) & 7) != 0) {
            v25 = rcpps(v23);
            v26 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25);
            local_b8 = v_fmul32x4(v26, v24);
            v27 = (void *)v1->f0x18_64;
            if (v27 == NULL) {
                local_a8 = 0;
            } else {
                VCALL(v27, 4)(v27, &local_a8, v25, v26);
                v28 = (void *)v1->f0x18_64;
                if (v28 != NULL) {
                    *(uint128_t *)local_88 = local_a8;
                    VCALL(v28, 7)(v28, 0, local_88, &local_b8);
                }
            }
        }
        v29 = VCALL(a1, 66)(a1);
        v30 = *(uint128_t *)(a2 + 16);
        if ((uint8_t)v29 == 0) {
            sub_1450fcbe0(a1->f0x48_64, local_88);
            v31 = *(uint128_t *)local_88;
            v32 = *(uint128_t *)&local_88[16];
            v33 = v_shuffle32x4(v31, v31, 1, 2, 0, 3);
            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v35 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v30), *(uint128_u *)&local_88[32]);
            v36 = v_fneg32x4(v_shuffle32x4(v31, v31, 2, 0, 1, 3));
            v37 = v_fmuladd32x4(v36, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v33));
            v38 = v_fadd32x4(v37, v37);
            v39 = *(uint32_u *)&local_88[12];
            *(uint128_t *)&local_88[48] = v32;
            v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v41 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fadd32x4(v35, v32)), v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v33))), *(uint128_u *)&local_88[48], 0, 1, 2, 7);
            v42 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40), v41));
            v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
            v30 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v41), 0, 1, 2, 7);
        }
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v45 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v30);
        local_b8 = v45;
        v46 = (void *)v1->f0x18_64;
        if (v46 == NULL) {
            *(uint128_t *)local_88 = 0;
            v47 = 0;
        } else {
            VCALL(v46, 4)(v46, local_88);
            v47 = *(uint128_t *)local_88;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v45, v47)) & 7) != 0) {
            v48 = (void *)v1->f0x18_64;
            if (v48 != NULL) {
                VCALL(v48, 5)(v48, &local_b8);
            }
        }
    }
    v49 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 320) = *(v256_u *)(a2 + 16);
    *(v256_u *)((void *)a1 + 304) = v49;
    return;
}

void sub_144895e00(struct s_144895e00_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v3, *v4;
    struct s_144895e00_32 *v2;

    v1 = (void *)a1 + 304;
    if ((uint8_t)sub_14487b020(v1, __noarg, __noarg, a4) == 0) {
        return;
    }
    *(uint64_u *)v1 = 0x7fc000007fc00000;
    *(uint64_u *)(v1 + 8) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 320) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 328) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 336) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 344) = 0x7fc000007fc00000;
    v2 = (struct s_144895e00_32 *)sub_1413975d0(a1->f0x128_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = *(ptr_u *)(a1->f0x8_64 + 104);
        if (v4 != NULL) {
            sub_140d858d0(v4, v3);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 66))(a1)   == 0), 0)) {
                sub_145bdf1a0(a1, (void *)v2 + 24); return;
            }
        }
    }
    return;
}
