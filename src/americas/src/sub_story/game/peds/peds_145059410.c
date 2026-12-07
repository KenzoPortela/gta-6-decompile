#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145059410.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/script/script_14019b9f0.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"
#include "americas/src/sub_story/game/system/system_1406b9b30.h"
#include "americas/src/sub_story/game/peds/peds_141fc21f0.h"
#include "americas/src/sub_story/game/peds/peds_141fc2300.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1f920.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"

uint64_t sub_145059410(struct s_1450594c0_1 *a1, struct s_145059410_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v7;
    float v6;

    v1 = (void *)a2->f0x0_64;
    v2 = *(uint64_u *)(v1 + 24);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_1456b1090), 0)) {
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(a2)   != 0), 0)) {
            return 1;
        }
        v1 = (void *)a2->f0x0_64;
    }
    v3 = *(uint64_u *)(v1 + 48);
    if (v3 == (uint64_t)class_146326e20__vf6) {
        return class_146326e20__vf6((struct class_146326e20 *)a2, a1);
    }
    if (v3 == (uint64_t)class_14632ef60__vf6) {
        return class_14632ef60__vf6((struct class_14632ef60 *)a2, a1);
    }
    if (v3 == 0x14019ba90) {
        v4 = v_fsub32x4(*(uint128_t *)((void *)a1 + 64), *(uint128_u *)((void *)a2 + 16));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = a2->f0x20_f32;
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return v6 * v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    }
    return ((fn_t)v3)(a2, a1);
}

int32_t class_14632ef60__vf6(struct class_14632ef60 *self, struct s_1450594c0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v10, v12, v13, v16, v17, v18, v19;
    uint64_t v4, v6, v8, v9;
    void *v7, *v14;
    uint128_t v11, v15;

    v1 = (uint8_t)sub_14019b9f0(self->f0x14_32);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!((a2->f0x29_8 & 0x10) != 0), 0)) {
            return 0;
        }
        v3 = *(uint32_u *)&g_14a922eb8;
        if (v3 == 0) {
            return (uint32_t)(v1 != 2);
        }
        v4 = self->f0x10_32;
        v5 = v3 - 1;
        v6 = v4 + 0x916888f500000000;
        v8 = (v4 ^ 0x916888f548b4447a) * 0xff51afd7ed558ccd;
        v7 = *(ptr_u *)&g_14a922ec0;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v10 = (v9 >> 33) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v5;
            v14 = v7 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                for (;;) {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(v14 + ((uint64_t)v18 << 3) + 16) == v6) {
                        if (__builtin_expect(!!((v18 | (v13 << 4)) != -1), 1)) {
                            return 0;
                        }
                        return (uint32_t)(v1 != 2);
                    }
                    v19 = (v17 - 1) & v17;
                    if (v19 == 0) break;
                    v17 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
        v2 = v1 != 2;
    }
    return v2;
}

int32_t class_146326e20__vf6(struct class_146326e20 *self, struct s_1450595d0_1 *a2)
{
    uint64_t rbp;
    struct s_1450595d0_32 *v1;
    struct class_1463247f0 *v2, *v14;
    uint8_t v3, v6, v7, v13;
    uint32_t v4;
    uint64_t v5, v8, v9, v10, v15, v16;
    uint128_t v11, v17, v18;
    bool v12;
    uint128_t local_68;
    uint128_t local_58;

    if (a2->f0x0_64 != 0) {
        v1 = (struct s_1450595d0_32 *)sub_14019bad0(self->f0x10_32);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return (uint32_t)self->f0x14_8 ^ 1;
        }
        v2 = (struct class_1463247f0 *)v1->f0x18_64;
        if (v2 == NULL) {
            return (uint32_t)self->f0x14_8 ^ 1;
        }
        local_68 = *(uint128_t *)((void *)a2 + 64);
        v3 = self->f0x14_8;
        v4 = (rbp & 0xffffffffffffff00) | v3;
        v5 = (uint64_t)v2->vt->vf8;
        if (__builtin_expect(!!(v5 != (uint64_t)class_1465368d0__vf8), 0)) {
            if (__builtin_expect(!!(v5 != (uint64_t)class_146324a90__vf8), 0)) {
                if (__builtin_expect(!!(v5 != (uint64_t)class_1463247f0__vf8), 0)) {
                    v6 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(v2, &local_68);
                    v7 = self->f0x14_8;
                } else {
                    v8 = class_1463247f0__vf8(v2, &local_68);
                    v6 = v8;
                    v7 = v4;
                }
            } else {
                v9 = class_146324a90__vf8((struct class_146324a90 *)v2, &local_68);
                v6 = v9;
                v7 = v4;
            }
        } else {
            v10 = class_1465368d0__vf8((struct class_1465368d0 *)v2, &local_68);
            v6 = v10;
            v7 = v4;
        }
        v11 = sub_145059770((uint8_t)self->f0x8_32, self->f0x18_32, a2->f0x10_64, a2->f0x30_32);
        v12 = v3 == v6;
        v13 = v12;
        if (v12) {
            return (uint32_t)v13;
        }
        if (!(as_f64((uint64_t)v11) > 0.0)) {
            return (uint32_t)v13;
        }
        if ((v7 & 1) == 0) {
            return (uint32_t)v13;
        }
        v14 = (struct class_1463247f0 *)v1->f0x18_64;
        v15 = (uint64_t)v14->vt->vf13;
        if (v15 != (uint64_t)class_1465368d0__vf13) {
            v16 = ((fn_t)v15)(v14, &local_68, &local_58);
            if ((uint8_t)v16 == 0) {
                v13 = 0;
                return (uint32_t)v13;
            }
        } else {
            ((int8_t (*)(FD_ANYARGS))class_1465368d0__vf13)((struct class_1465368d0 *)v14, &local_68, &local_58,   &v16);
        }
        v17 = v_fsub32x4(local_68, local_58);
        v18 = v_fmul32x4(v17, v17);
        v13 = (2.0f > as_f32((uint32_t)(v_shuffle64x2(v17, v17, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) & (as_f64((uint64_t)v11) > (double)as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
        return (uint32_t)v13;
    }
    return 2;
}

double sub_145059770(uint8_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    double v1, v3;
    uint64_t v2;

    v1 = (double)(int64_t)(uint64_t)a2;
    v2 = as_u64(v1);
    if (a2 == 0) {
        if (((a3 == NULL) | (a4 != 2)) == 0 && *(uint32_u *)a3 == 1) {
            return 25.0;
        }
    } else if ((((a1 & 1) == 0) | (a4 != 1)) == 0) {
        v3 = f64_sqrt(v1) + 5.0;
        v2 = as_u64(v3 * v3);
    }
    return as_f64(v2);
}

int8_t class_1465368d0__vf13(struct class_1465368d0 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;

    v1 = v_shuffle32x4(0, *(uint128_u *)((void *)self + 32), 4, 5, 6, 3);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = (uint32_t)v13;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v14, v13, 2, 6, 3, 7);
    v19 = (uint32_t)v14;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_fmul32x4(v18, v_shuffle32x4(v13, v14, 1, 1, 5, 4));
    v22 = v_fmul32x4(v18, v_shuffle32x4(v14, v15, 1, 1, 5, 4));
    v23 = *(uint128_t *)((void *)self + 16);
    v24 = v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v25 = v_fmuladd32x4(v24, v20, v_fmul32x4(v17, v21));
    v26 = v_fmuladd32x4(v_fneg32x4(v17), v24, v_fmul32x4(v20, v21));
    v27 = *(uint128_t *)((void *)self + 48);
    v28 = v_fsub32x4(*(uint128_t *)a2, v23);
    v29 = v_shuffle32x4(v_fmul32x4(v22, v28), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v25, v28), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v26, v28), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
    v35 = v_fmin_x86_32x4(v_fmax_x86_32x4(v34, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, v34)) & 7) == 0) {
        *(uint128_t *)a3 = *(uint128_t *)a2;
    } else {
        v36 = (uint32_t)v35;
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v26, v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v25, v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v22, v23)));
    }
    return 1;
}
