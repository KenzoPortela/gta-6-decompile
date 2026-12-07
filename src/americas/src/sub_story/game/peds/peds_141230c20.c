#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_1414ea320.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_141230c20(struct s_141230c20_0 *a1, void *a2)
{
    struct s_141231490_0 *v1;
    struct class_14655f2f0 *v2;
    uint32_t v3, v39, v43, v44, v45, v46, v47, v48, v49, v51, v52, v54, v55;
    uint128_t v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    float v7, v8;
    struct s_141230c20_33 *v10;
    struct s_141230c20_32 *v11;
    struct class_14633d7c0 *v37;
    bool v38, v42;
    uint64_t v40;
    struct s_141230c20_34 *v41;
    struct s_141230c20_35 *v50;
    struct s_141230c20_36 *v53;
    uint8_t local_d8[64];
    uint128_t local_98;

    v1 = (struct s_141231490_0 *)sub_141231030(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_14655f2f0 *)a1->f0x4c0_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_1412310e0(local_d8, v2, 0.95f, 1.0f, 0);
        v4 = *(uint128_t *)local_d8;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v3 = (uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7);
    }
    v9 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v9, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) == 0) {
        v10 = (struct s_141230c20_33 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v10 == NULL) {
            v9 = 0;
        } else if ((v10->f0x10_8 & 4) == 0) {
            v9 = 0;
        } else {
            *(uint128_t *)local_d8 = 0;
            local_98 = 0;
            if ((uint8_t)sub_1412311f0((void *)v10 + 112, local_d8, &local_98, 0.0) != 0) {
                v11 = (struct s_141230c20_32 *)a1->f0x10_64;
                v12 = *(uint128_t *)((void *)v11 + 96);
                v13 = *(uint128_t *)((void *)v11 + 80);
                v14 = *(uint128_t *)((void *)v11 + 112);
                v15 = *(uint128_t *)((void *)v11 + 64);
                v16 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
                v17 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
                v18 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
                v19 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v13, v_shuffle32x4(v12, v13, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v22 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                v23 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
                v24 = v_fmuladd32x4(v_fneg32x4(v19), v23, v_fmul32x4(v16, v22));
                v25 = v_fmuladd32x4(v_fneg32x4(v22), v18, v_fmul32x4(v17, v23));
                v26 = v_fmuladd32x4(v_fneg32x4(v17), v16, v_fmul32x4(v18, v19));
                v27 = v_shuffle32x4(v_fmul32x4(v24, v12), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rcpps(v29);
                v31 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
                v32 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v14), local_98), v_fmuladd32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30)));
                v33 = v_shuffle32x4(v26, v24, 0, 4, 1, 5);
                v34 = (uint32_t)v32;
                v35 = rcpps(v20);
                v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v33, v31, 2, 6, 3, 7), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v33, v31, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v35, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)));
            } else {
                v9 = 0;
            }
        }
    }
    v36 = *(uint128_u *)((void *)a1 + 504);
    v37 = (struct class_14633d7c0 *)a1->f0x200_64;
    v38 = v37 == NULL;
    if (!v38) {
        v39 = atomic_add32((uint64_t)&v37->f0x8_32, 1);
    }
    v40 = a1->f0xa10_64;
    v41 = (struct s_141230c20_34 *)a1->f0xa18_64;
    v42 = v41 == NULL;
    if (v42) {
        *(uint64_u *)&local_d8[8] = 0;
    } else {
        v43 = atomic_add32((uint64_t)&v41->f0x8_32, 1);
        *(ptr_u *)&local_d8[8] = v41;
        v44 = atomic_add32((uint64_t)&v41->f0x8_32, 1);
    }
    *(uint64_u *)local_d8 = v40;
    *(uint128_t *)&local_d8[16] = v36;
    if (!v38) {
        v45 = atomic_add32((uint64_t)&v37->f0x8_32, 1);
    }
    *(uint32_u *)&local_d8[32] = v3;
    *(uint128_t *)&local_d8[48] = v9;
    if (!v42) {
        v46 = atomic_add32((uint64_t)&v41->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v46 == 1), 0)) {
            VCALL(v41, 1)(v41);
            v47 = atomic_add32((uint64_t)&v41->f0xc_32, 0xffffffff);
            if (v47 == 1) {
                VCALL(v41, 2)(v41);
            }
        }
    }
    if (__builtin_expect(!!(!v38), 0)) {
        v48 = atomic_add32((uint64_t)&v37->f0x8_32, 0xffffffff);
        if (v48 == 1) {
            v37->vt->vf1(v37);
            v49 = atomic_add32((uint64_t)&v37->f0xc_32, 0xffffffff);
            if (v49 == 1) {
                v37->vt->vf2(v37);
            }
        }
    }
    sub_141231490(v1, local_d8);
    v50 = *(ptr_u *)&local_d8[24];
    if (__builtin_expect(!!(v50 != NULL), 0)) {
        v51 = atomic_add32((uint64_t)&v50->f0x8_32, 0xffffffff);
        if (v51 == 1) {
            VCALL(v50, 1)(v50);
            v52 = atomic_add32((uint64_t)&v50->f0xc_32, 0xffffffff);
            if (v52 == 1) {
                VCALL(v50, 2)(v50);
            }
        }
    }
    v53 = *(ptr_u *)&local_d8[8];
    if (v53 != NULL) {
        v54 = atomic_add32((uint64_t)&v53->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v54 == 1), 0)) {
            VCALL(v53, 1)(v53);
            v55 = atomic_add32((uint64_t)&v53->f0xc_32, 0xffffffff);
            if (v55 == 1) {
                VCALL(v53, 2)(v53);
            }
        }
    }
    return;
}

uint64_t sub_141231030(uint32_t a1)
{
    return sub_141231040(a1);
}

void *sub_141231040(uint32_t a1)
{
    struct s_141231040_32 *v1;
    struct s_141231040_33 *v2;
    struct s_141231040_34 *v3;
    struct s_141231090_0 *v4;
    void *v5;
    uint32_t local_4;

    v1 = (struct s_141231040_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_141231040_33 *)v1->f0x6e70_64;
    if (v2 != NULL) {
        v3 = (struct s_141231040_34 *)v2->f0x30_64;
        if (v3 != NULL) {
            v4 = (struct s_141231090_0 *)v3->f0xe0_64;
            if (v4 != NULL) {
                local_4 = 0xff85bdb8;
                v5 = (void *)sub_141231090(v4, &local_4);
                return v5;
            }
        }
    }
    return NULL;
}

void *sub_141231090(struct s_141231090_0 *a1, void *a2)
{
    void *v1, *v2;

    if (a1->f0x2c_32 != 0) {
        v1 = (void *)a1->f0x30_64;
        do {
            v2 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, *(uint32_u *)a2)   != 0) {
                return v2;
            }
            v1 = v1 + 8;
        } while ((uint64_t)v1 != ((uint64_t)a1->f0x2c_32 << 3) + a1->f0x30_64);
    }
    return NULL;
}

void sub_1412310e0(void *a1, struct class_14655f2f0 *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    float v1, v4, v5;
    uint128_t v2, v6, v7;
    uint8_t v3;
    uint128_t local_38;

    v1 = as_f32((uint32_t)a3) - as_f32((uint32_t)a4);
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
        v2 = 0;
    } else {
        v3 = a5;
        v4 = as_f32((uint32_t)a4) - as_f32((uint32_t)a3);
        *(uint128_t *)a1 = 0;
        sub_141231190(&local_38, a2, a3, a4, v3);
        v5 = as_f32(((uint32_t (*)(FD_ANYARGS))a2->vt->vf4__purecall)(a2)) * v4;
        if (!(v5 > 0.0f)) {
            return;
        }
        v6 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
        v7 = rcpps(v6);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), local_38);
    }
    *(uint128_t *)a1 = v2;
    return;
}

void sub_141231190(void *a1, struct class_14655f2f0 *a2, float a3, float a4, uint64_t a5)
{
    uint128_t v1, v2, v3;

    v1 = a2->vt->vf4__purecall(a2);
    v2 = insert128(v1, as_u32(as_f32((uint32_t)v1) * a4), 0, 32);
    v3 = a2->vt->vf4__purecall(a2);
    sub_140e581f0(a1, a2, insert128(v3, as_u32(as_f32((uint32_t)v3) * a3), 0, 32), v2, a5); return;
}

int8_t sub_1412311f0(struct s_1412311f0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint32_t v1;
    struct s_1412311f0_32 *v2;
    bool v3;
    void *v4, *v6, *v8;
    uint128_t v5, v11, v12, v13, v18, v19, v20;
    struct s_1412311f0_34 *v7;
    uint64_t v9, v15, v16, v17;
    int64_t v10;
    struct s_1412311f0_33 *v14;
    uint8_t local_98[24];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    if (__builtin_expect(!!(a1->f0xe0_64 == 0), 0)) {
        return 0;
    }
    *(uint128_t *)a2 = 0;
    *(uint128_t *)a3 = 0;
    v1 = a1->f0xa4_32;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0;
        if ((uint8_t)sub_140ecdbe0(a1, local_98) == 0) {
            return 0;
        }
        v2 = *(ptr_u *)local_98;
        v3 = v2 != NULL;
        if (v3) {
            v4 = (void *)v2 + 32;
            v5 = *(uint128_t *)v4;
        } else {
            v6 = *(ptr_u *)&local_98[8];
            if (v6 == NULL) {
                v7 = *(ptr_u *)&local_98[16];
                if (v7 == NULL) {
                    v5 = 0;
                } else if ((int32_t)v7->f0x620_32 < 1) {
                    v5 = 0;
                } else {
                    v8 = (void *)v7 + 32;
                    v5 = *(uint128_t *)v8;
                }
            } else {
                v5 = *(uint128_t *)v6;
            }
        }
        *(uint128_t *)a2 = v5;
        if (__builtin_expect(!!(as_f32((uint32_t)a4) > 0.0f), 0)) {
            local_68 = *(uint128_t *)(a1->f0xe0_64 + 112);
            sub_144dc3790(&local_68, local_48);
            v9 = sub_1414ea6b0(local_98, local_48, a4, &local_78);
            if ((uint8_t)v9 != 0) {
                *(uint128_t *)a3 = local_78;
                return 1;
            }
        }
        if (__builtin_expect(!!(v3), 1)) {
            v10 = 0;
            v9 = (uint64_t)v2 + 96;
            for (;;) {
                v10 = v10 + 1;
                if (v10 >= (int32_t)v2->f0x14_32) break;
                v11 = *(uint128_t *)v9;
                v9 = v9 + 64;
                *(uint128_t *)a3 = v11;
                v12 = v_fsub32x4(*(uint128_t *)a2, v11);
                v13 = v_fmul32x4(v12, v12);
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) >= 0.25f), 1)) {
                    return 1;
                }
            }
        } else {
            v14 = *(ptr_u *)&local_98[16];
            v9 = *(uint64_u *)&local_98[8];
            v15 = 1;
            v16 = (uint64_t)v14 + 48;
            for (;;) {
                if (__builtin_expect(!!(v9 == 0), 0)) {
                    if (v14 == NULL || (int64_t)v15 >= (int32_t)v14->f0x620_32) break;
                    v17 = v16;
                } else {
                    if (v15 >= *(uint8_t *)(v9 + 2405)) break;
                    v17 = (v15 << 4) + v9;
                }
                v18 = *(uint128_t *)v17;
                *(uint128_t *)a3 = v18;
                v19 = v_fsub32x4(*(uint128_t *)a2, v18);
                v20 = v_fmul32x4(v19, v19);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) >= 0.25f) {
                    return 1;
                }
                v15 = v15 + 1;
                v16 = v16 + 16;
            }
        }
        *(uint128_t *)a3 = 0;
        *(uint128_t *)a2 = 0;
        return 0;
    }
    if (__builtin_expect(!!(v1 != 6), 1)) {
        return 0;
    }
    local_58 = *(uint128_t *)(a1->f0xe0_64 + 112);
    sub_144dc3790(&local_58, local_98);
    *(uint128_t *)a2 = *(uint128_t *)local_98;
    *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + 176);
    v9 = (uint64_t)&local_58;
    return 1;
}

__regs_t sub_141231490(struct s_141231490_0 *a1, struct s_141231490_1 *a2)
{
    uint128_t xmm0;
    uint64_t rax;
    uint64_t v1, v6, v12;
    struct s_141231490_32 *v2, *v7, *v8, *v20, *v24;
    uint32_t v3, v4, v5, v9, v10, v11, v15, v16, v17, v21, v22, v23, v25, v26, v27;
    struct s_141231490_33 *v13, *v14;
    v256_t v18;
    struct s_1412316a0_0 *v19;

    v1 = a1->f0x30_64;
    v2 = (struct s_141231490_32 *)a1->f0x38_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 1)(v2,   &rax,   &xmm0);
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v2, 2)(v2, a2,   &rax,   &xmm0);
            }
        }
    }
    if (v1 != 0) {
        return __regs(  rax,   xmm0);
    }
    v6 = a2->f0x0_64;
    if (a1->f0x30_64 != v6) {
        v7 = (struct s_141231490_32 *)a2->f0x8_64;
        v8 = (struct s_141231490_32 *)a1->f0x38_64;
        if (v8 != NULL) {
            v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v8, 1)(v8,   &rax);
                v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v8, 2)(v8, a2,   &rax);
                }
            }
        }
        a1->f0x30_64 = v6;
        a1->f0x38_64 = (uint64_t)v7;
        if (v7 != NULL) {
            v11 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
        }
    }
    v12 = a2->f0x10_64;
    if (a1->f0x40_64 != v12) {
        v13 = (struct s_141231490_33 *)a2->f0x18_64;
        v14 = (struct s_141231490_33 *)a1->f0x48_64;
        if (v14 != NULL) {
            v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
            if (v15 == 1) {
                VCALL(v14, 1)(v14,   &rax);
                v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
                if (v16 == 1) {
                    VCALL(v14, 2)(v14, a2,   &rax);
                }
            }
        }
        a1->f0x40_64 = v12;
        a1->f0x48_64 = (uint64_t)v13;
        if (v13 != NULL) {
            v17 = atomic_add32((uint64_t)&v13->f0x8_32, 1);
        }
    }
    v18 = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)a1 + 80) = v18;
    v19 = (struct s_1412316a0_0 *)a1->f0x30_64;
    v20 = (struct s_141231490_32 *)a1->f0x38_64;
    if (v20 == NULL) {
        if (v19 == NULL) {
            xmm0 = trunc128_256(v18);
            return __regs(  rax,   xmm0);
        }
    } else {
        v21 = atomic_add32((uint64_t)&v20->f0x8_32, 1);
        v22 = atomic_add32((uint64_t)&v20->f0x8_32, 0xffffffff);
        if (v22 == 1) {
            VCALL(v20, 1)(v20,   &rax,   &xmm0);
            v23 = atomic_add32((uint64_t)&v20->f0xc_32, 0xffffffff);
            if (v23 == 1) {
                VCALL(v20, 2)(v20,   &rax,   &xmm0);
            }
        } else {
            xmm0 = trunc128_256(v18);
        }
        if (v19 == NULL) {
            return __regs(  rax,   xmm0);
        }
        v19 = (struct s_1412316a0_0 *)a1->f0x30_64;
        v24 = (struct s_141231490_32 *)a1->f0x38_64;
        if (v24 != NULL) {
            v25 = atomic_add32((uint64_t)&v24->f0x8_32, 1);
            sub_1412316a0(v19);
            v26 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
            if (v26 != 1) {
                return __regs(  rax,   xmm0);
            }
            VCALL(v24, 1)(v24,   &rax,   &xmm0);
            v27 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
            if (v27 != 1) {
                return __regs(  rax,   xmm0);
            }
            return __tailcall(VCALL(v24, 2)(v24));
        }
    }
    return __tailcall(sub_1412316a0(v19));
}

void sub_1412316a0(struct s_1412316a0_0 *a1)
{
    a1->f0x7d4_8 = a1->f0x7d4_8 & 0xfd;
    return;
}
