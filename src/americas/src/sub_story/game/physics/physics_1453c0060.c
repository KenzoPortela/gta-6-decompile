#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/system/system_140779280.h"
#include "americas/src/sub_story/game/renderer/renderer_1420318e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451d95b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1453c0060(struct s_1453c0060_0 *a1)
{
    uint32_t v1, v2, v10;
    struct s_1453c0060_32 *v3;
    uint64_t v4, v5, v8, v9;
    uint128_t v6, v7;
    uint128_t local_38;

    v1 = atomic_add32((uint64_t)&a1->f0x18_32, 1);
    if (v1 >= a1->f0x4_32) {
        return v1;
    }
    v2 = v1;
    do {
        v3 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v2 << 3));
        v4 = *(uint64_u *)(v3->f0x0_64 + 96);
        if (v4 != (uint64_t)class_14638d570__vf12) {
            v5 = ((fn_t)v4)(v3);
        } else {
            v5 = class_14638d570__vf12((struct class_14638d570 *)v3);
        }
        if ((uint8_t)v5 == 0) goto continue_b7;
        v6 = a1->f0x14_32;
        v7 = a1->f0x10_32;
        local_38 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        sub_140779300(v3, &local_38, v6);
        v8 = a1->f0x30_64;
        v9 = a1->f0x38_64;
        if (v8 == 0) {
            ((fn_t)v9)(v3);
        } else {
            ((fn_t)v9)(v8, v3);
        }
    continue_b7:
        v10 = atomic_add32((uint64_t)&a1->f0x18_32, 1);
        v2 = v10;
    } while (v2 < a1->f0x4_32);
    return v10;
}

void *sub_1453c0100(uint32_t a1)
{
    uint16_t v1;
    struct s_1453c0100_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 19) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe040;
            return (void *)(v1 * v2->f0x138_64 + v2->f0x130_64);
        }
    }
    return NULL;
}

int32_t class_14638d570__vf12(struct class_14638d570 *self)
{
    uint64_t rsi;
    struct s_1453c0150_34 *v1;
    uint32_t v2, v6, v38, v41, v42, v45, v48, v49, v52, v53;
    struct s_1453c0150_35 *v3, *v36;
    uint8_t v4, v8, v47;
    uint64_t v5, v7, v21, v39, v50, v58;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v57;
    struct s_1453c0150_39 *v37;
    struct s_1453c0150_40 *v40;
    void *v43, *v44, *v54, *v55;
    struct s_1453c0150_41 *v46;
    struct s_1453c0150_42 *v51;
    struct s_144e40a00_0 *v56;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if ((uint8_t)sub_1451d95b0(*(uint64_u *)(self->f0xb0_64 + 72)) != 0) {
        return 0;
    }
    v1 = (struct s_1453c0150_34 *)self->f0x220_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL || (self->f0x1bc_8 & (self->f0x1b8_8 == 0)) != 0 || self->f0xec_32 < 90) {
        return v2;
    }
    v3 = (struct s_1453c0150_35 *)v1->f0x20_64;
    if (v3->f0x10_32 == 2) {
        v4 = 1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v6 = *(uint32_u *)v5;
        if (((uint8_t)v6 & 6) != 0) {
            v7 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint32_u *)v5;
            } else {
                v8 = v6;
            }
            if ((v8 & 0x20) == 0) {
                v7 = 88;
            } else {
                v7 = 92;
            }
        }
        v9 = self->f0xf8_32;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = self->f0x108_32;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = self->f0xf4_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = self->f0x104_32;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = self->f0xf0_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = self->f0x100_32;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = (int64_t)*(int32_u *)(g_14a210cb8 + v7) * 1840;
        v22 = *(uint128_t *)(g_14a94c190 + v21);
        v23 = *(uint128_t *)(g_14a94c1a0 + v21);
        v24 = *(uint128_t *)(g_14a94c180 + v21);
        v25 = *(uint128_t *)(g_14a94c170 + v21);
        v26 = *(uint128_t *)(g_14a94c1d0 + v21);
        v27 = v_fcmp_olt32x4(v22, 0);
        v28 = v_fcmp_olt32x4(v24, 0);
        v29 = v_fcmp_olt32x4(v25, 0);
        local_e8 = v25;
        local_108 = v23;
        local_f8 = v24;
        local_118 = v27;
        local_128 = v28;
        local_138 = v29;
        v30 = *(uint128_t *)(g_14a94c1e0 + v21);
        v31 = v_fcmp_olt32x4(v26, 0);
        local_158 = v31;
        v32 = *(uint128_t *)(g_14a94c1c0 + v21);
        local_148 = v30;
        v33 = v_fcmp_olt32x4(v32, 0);
        v34 = *(uint128_t *)(g_14a94c1b0 + v21);
        v35 = v_fcmp_olt32x4(v34, 0);
        if (((v_fcmp_olt32x4(v_fmuladd32x4(v25, v_select32x4(v29, v18, v20), v_fmuladd32x4(v24, v_select32x4(v28, v14, v16), v_fmuladd32x4(v22, v_select32x4(v27, v10, v12), v23))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v34, v_select32x4(v35, v18, v20), v_fmuladd32x4(v32, v_select32x4(v33, v14, v16), v_fmuladd32x4(v26, v_select32x4(v31, v10, v12), v30))), 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if ((uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_select32x4(local_138, v20, v18), local_e8, v_fmuladd32x4(v_select32x4(local_128, v16, v14), local_f8, v_fmuladd32x4(v_select32x4(local_118, v12, v10), v22, local_108))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v_select32x4(v35, v20, v18), v34, v_fmuladd32x4(v_select32x4(v33, v16, v14), v32, v_fmuladd32x4(v_select32x4(local_158, v12, v10), v26, local_148))), 0)) != 0) {
                return 0;
            }
        }
        v36 = *(ptr_u *)(self->f0x220_64 + 32);
        v4 = v36->f0x10_32 == 2;
    }
    if (v4 == 0 || self->f0x44_8 < 13) {
        return v2;
    }
    v37 = (struct s_1453c0150_39 *)self->f0x48_64;
    if (v37 == NULL || v37->f0x38_8 != 1) {
        return v2;
    }
    v38 = v37->f0x5c_32;
    v39 = (uint64_t)v38 & 0x1ffff;
    if (v39 == 0x1ffff) {
        return v2;
    }
    v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3));
    if (v40 == NULL) {
        return v2;
    }
    v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
    if (((v41 >> 17) & 0x3ff) != v38 >> 22) {
        return v2;
    }
    v42 = v40->f0x30_32;
    if ((v41 & v42) != v42) {
        return v2;
    }
    v43 = (void *)v40->f0x0_64;
    if (v43 == NULL) {
        return v2;
    }
    v44 = v43 + (uint32_t)v39 * v40->f0x8_32;
    v45 = *(uint32_u *)(v44 + 156);
    v46 = (struct s_1453c0150_41 *)sub_1450d94f0(v45);
    v47 = *(uint8_t *)(v44 + 48);
    if (((v46 == NULL) & (v47 != 2)) != 0) {
        return v2;
    }
    if (v47 == 2) {
        v48 = v45;
    } else {
        v49 = v46->f0x50_32;
        v50 = (uint64_t)v49 & 0x1ffff;
        if (v50 == 0x1ffff) {
            return v2;
        }
        v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3));
        if (v51 == NULL) {
            return v2;
        }
        v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
        if (((v52 >> 17) & 0x3ff) != v49 >> 22) {
            return v2;
        }
        v53 = v51->f0x30_32;
        if ((v52 & v53) != v53) {
            return v2;
        }
        v54 = (void *)v51->f0x0_64;
        if (v54 == NULL) {
            return v2;
        }
        v55 = v54 + (uint32_t)v50 * v51->f0x8_32;
        if (*(uint8_t *)(v55 + 48) != 2) {
            return v2;
        }
        v48 = *(uint32_u *)(v55 + 156);
    }
    v56 = (struct s_144e40a00_0 *)sub_1450bb780(v48);
    if (v56 != NULL) {
        sub_144e40a00(v56, &local_d8);
        v57 = v_fcmp_oeq32x4(0, local_d8);
    } else {
        v58 = sub_144faf160(v48);
        if (v58 == 0) {
            return 0;
        }
        v57 = v_fcmp_oeq32x4(0, *(uint128_u *)(v58 + 144));
    }
    if ((~(uint8_t)movemask32x4(v57) & 7) != 0) {
        return v2;
    }
    return 0;
}
