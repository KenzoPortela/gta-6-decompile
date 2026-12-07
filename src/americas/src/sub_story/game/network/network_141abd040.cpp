#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141abd040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140e18a40.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/task/ai_1417a1130.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/scene/scene_143094170.h"
#include "americas/src/sub_story/game/peds/peds_1430be660.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_145827d90.h"

int32_t class_1463c9590::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 == 3) {
            if (a3 == 1) {
                return sub_141abd160(this);
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_145827d90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_145827f50(this);
        }
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_145827e20(this);
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_145827de0(this);
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1430be750(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1430be6d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_1430be660(this);
        case 2:
            if (a3 == 2) {
                sub_1430be750(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1430be850(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_1430be760(this);
        case 3:
            return 1;
        case 4:
            if (a3 == 1) {
                sub_1430be890(((struct s_140001440_32 *)(this->f0x10_64)), this->f0x2e0_32);
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t sub_141abd160(struct class_1463c9590 *a1)
{
    struct s_141667d80_0 *v1;
    uint32_t v2, v4, v5;
    struct s_141abd160_32 *v3;
    void *v6, *v10, *v12;
    uint64_t v7, v8, v11;
    struct s_141abd160_33 *v9;

    v1 = (struct s_141667d80_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = a1->f0x2e0_32;
    if (v2 == 0x1ffff) {
        return 1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 1;
    }
    v7 = v4 * v3->f0x8_32;
    sub_141abd2e0(a1, v1);
    if (sub_141667d80(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        return 1;
    }
    v8 = a1->f0x230_64;
    if (v8 == 0) {
        return 1;
    }
    if ((int8_t)a1->f0x341_8 < 0) {
        return 0;
    }
    v9 = (struct s_141abd160_33 *)sub_1416689b0(a1->f0x2f0_32);
    if (v9 == NULL) {
        return 1;
    }
    v10 = (void *)v9->f0x90_64;
    if (v10 == NULL) {
        return 1;
    }
    v11 = VCALL(v10, 1)(v10);
    if ((uint8_t)sub_140e18a40((uint32_t)v11) == 0) {
        return 1;
    }
    v12 = ((char *)(v6)) + v7;
    sub_141abd280(a1, v1, v12, v8);
    sub_141abd380(v1, ((struct class_1462e6510 *)(v12)), v9->f0xc_32);
    return 0;
}

void sub_141abd280(struct class_1463c9590 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141abd280_32 *v1;
    void *v2;

    v1 = (struct s_141abd280_32 *)sub_1416689b0(a1->f0x2f0_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(ptr_u *)(v1->f0x90_64 + 48);
        if (v2 != NULL) {
            VCALL(v2, 1)(v2, a1, a2, a3, a4);
        }
    }
    return;
}

void sub_141abd2e0(struct class_1463c9590 *a1, struct s_141abd2e0_1 *a2)
{
    struct s_141abd2e0_32 *v1;
    uint8_t v2, v3, v4, v5, v6;

    v1 = (struct s_141abd2e0_32 *)sub_141667d80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x3e_8;
    if (__builtin_expect(!!((v2 & 4) != 0), 0)) {
        sub_1430be950(a1, a2);
        v3 = v1->f0x3e_8 & 0xfb;
        v1->f0x3e_8 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    if ((v4 & 0x20) != 0) {
        sub_145827ff0(a1, a2->f0x9c_32);
        v5 = v1->f0x3e_8 & 0xdf;
        v1->f0x3e_8 = v5;
        v4 = v5;
    }
    if ((v4 & 8) != 0) {
        sub_145827dd0(a1);
        v6 = 247;
    } else {
        if ((v4 & 0x10) == 0) {
            return;
        }
        sub_141abd370(a1);
        v6 = 239;
    }
    v1->f0x3e_8 = v1->f0x3e_8 & v6;
    return;
}

void sub_141abd370(struct class_1463c9590 *a1)
{
    a1->f0x341_8 = a1->f0x341_8 & 0xdf;
    return;
}

void sub_141abd380(struct s_141abd380_0 *a1, struct s_141abd380_1 *a2, uint32_t a3)
{
    struct s_141abd380_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v28, v29, v30;
    uint32_t v27;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_141abd380_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((v1->f0x1e06_8 & 0x40) == 0) {
        return;
    }
    sub_1419a0450(&local_68, a1, a2, 0, a3, 0);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_shuffle32x4(v2, v2, 1, 2, 0, 3);
    v12 = v_shuffle32x4(v2, v2, 2, 0, 1, 3);
    v13 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v6, v11));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fmul32x4(v8, v12));
    v15 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fmul32x4(v9, v7));
    v16 = v_shuffle32x4(v_fmul32x4(v13, v5), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rcpps(v18);
    v20 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v21 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v3), local_68), v_fmuladd32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)));
    v22 = v_shuffle32x4(v15, v13, 0, 4, 1, 5);
    v23 = (uint32_t)v21;
    v24 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v15, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v20, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v22, v20, 0, 4, 1, 5))));
    v25 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
    v26 = v_shuffle32x4(v_shuffle32x4(v24, insert128(v24, as_u32(as_f32((uint32_t)v24) * 0.25f), 0, 32), 4, 5, 2, 3), insert128(v25, as_u32(as_f32((uint32_t)v25) * 0.35f), 0, 32), 0, 4, -1, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)(((char *)((void *)v1)) + 4656) = v26;
    }
    v27 = a2->f0x9c_32;
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v28 = sub_143094410(a1, &local_78, v27);
    v29 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v28)), 0.25f, 1.0f)), 0, 32));
    v30 = v_shuffle32x4(v_shuffle32x4(v29, 0x3f800000, 0, 0, 4, 4), v29, 0, 1, 2, 4);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)(((char *)((void *)v1)) + 4688) = v30;
    }
    v1->f0x1e06_8 = v1->f0x1e06_8 & 0xbf;
    return;
}
