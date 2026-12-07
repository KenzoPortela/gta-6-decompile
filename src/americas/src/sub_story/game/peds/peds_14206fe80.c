#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206fe80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/system/system_1408b3b60.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141a03550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1a10.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

int32_t sub_14206fe80(struct s_14206fe80_0 *a1, void *a2)
{
    struct s_14206fe80_32 *v1;
    int8_t v2;
    uint32_t v3, v5, v9, v13, v14, v15, v19, v20, v23, v29, v30;
    struct s_14206fe80_33 *v4;
    struct s_14206fe80_34 *v6;
    float v7;
    struct s_14206fe80_35 *v8, *v21;
    uint64_t v10, v12, v25;
    struct s_14206fe80_37 *v11;
    uint128_t v16, v17, v22, v24, v26, v27;
    struct s_14206fe80_38 *v18;
    struct s_14206fe80_39 *v28;
    struct s_14206fe80_36 *v31;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14206fe80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    *(uint32_u *)a2 = 0xbf800000;
    if ((uint8_t)sub_144e2c670(0x30f1c428) != 0) {
        if ((uint8_t)sub_141ad1a90(a1->f0xd0_32, a1->f0x498_64) != 0) {
            *(uint32_u *)a2 = 0x3dcccccd;
        }
    }
    v2 = a1->f0x96d_8;
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((v2 & 4) != 0) {
        return v3;
    }
    v4 = (struct s_14206fe80_33 *)a1->f0x498_64;
    if (v4 == NULL || v4->f0x40_32 - 1 >= 2) {
        v5 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v5 != 3) {
            if (v5 == 0) {
                return v3;
            }
            return ((uint64_t)a2 & 0xffffffffffffff00) | ((v2 > -1) | (v5 == 2));
        }
        v6 = *(ptr_u *)&g_14a9e88e8;
        if (v6 == NULL || (uint8_t)(v6->f0xc_8 - 3) < 254) {
            v7 = -0.45000002f;
        } else {
            v7 = -0.05f - v6->f0x70_f32;
        }
        local_58 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_58, &local_88);
        v8 = (struct s_14206fe80_35 *)a1->f0x488_64;
        v9 = v8->f0x328_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 == NULL) {
                local_68 = *(uint128_t *)((void *)v8 + 64);
                v12 = v9;
            } else {
                v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v13 >> 17) & 0x3ff) != v9 >> 22) {
                    local_68 = *(uint128_t *)((void *)v8 + 64);
                    v12 = v9;
                } else {
                    v14 = v11->f0x30_32;
                    if ((v13 & v14) != v14) {
                        local_68 = *(uint128_t *)((void *)v8 + 64);
                        v12 = v9;
                    } else if (v11->f0x0_64 == 0) {
                        local_68 = *(uint128_t *)((void *)v8 + 64);
                        v12 = v9;
                    } else {
                        local_78 = *(uint128_t *)((void *)v8 + 112);
                        sub_141b40fc0(v9, v8->f0x330_64, &local_68, &local_78);
                        v8 = (struct s_14206fe80_35 *)a1->f0x488_64;
                        v15 = v8->f0x328_32;
                        v10 = v15 & 0x1ffff;
                        v12 = v15;
                    }
                }
            }
        } else {
            local_68 = *(uint128_t *)((void *)v8 + 64);
            v12 = v9;
        }
        v16 = local_68;
        v17 = local_88;
        if ((uint32_t)v10 != 0x1ffff) {
            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v12 >> 17) & 0x1f) << 3));
            if (v18 == NULL) {
                local_88 = *(uint128_t *)((void *)v8 + 48);
            } else {
                v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(uint32_t)v10 << 2));
                if (((v19 >> 17) & 0x3ff) != (uint32_t)v12 >> 22) {
                    local_88 = *(uint128_t *)((void *)v8 + 48);
                } else {
                    v20 = v18->f0x30_32;
                    if ((v19 & v20) != v20) {
                        local_88 = *(uint128_t *)((void *)v8 + 48);
                    } else if (v18->f0x0_64 == 0) {
                        local_88 = *(uint128_t *)((void *)v8 + 48);
                    } else {
                        local_78 = *(uint128_t *)((void *)v8 + 96);
                        sub_1417b1710(v12, v8->f0x330_64, &local_88, &local_78);
                    }
                }
            }
        } else {
            local_88 = *(uint128_t *)((void *)v8 + 48);
        }
        sub_141a03550(a1, &local_78);
        v21 = (struct s_14206fe80_35 *)a1->f0x488_64;
        v22 = v21->f0x224_32;
        v23 = v21->f0x328_32;
        v24 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), local_78, v_fadd32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v16, v_fneg32x4(v17)), local_88));
        v25 = (uint64_t)v23 & 0x1ffff;
        if (v25 == 0x1ffff) {
            local_88 = *(uint128_t *)((void *)v21 + 64);
            v26 = v_shuffle32x4(v_fmul32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), local_88), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            return ((uint64_t)&local_78 & 0xffffffffffffff00) | (uint8_t)!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))));
        }
        v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
        if (v28 == NULL) {
            local_88 = *(uint128_t *)((void *)v21 + 64);
            v26 = v_shuffle32x4(v_fmul32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), local_88), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            return ((uint64_t)&local_78 & 0xffffffffffffff00) | (uint8_t)!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))));
        }
        v29 = *(uint32_u *)(v28->f0x28_64 + (v25 << 2));
        if (((v29 >> 17) & 0x3ff) == v23 >> 22 && (v30 = v28->f0x30_32, (v29 & v30) == v30) && v28->f0x0_64 != 0) {
            local_78 = *(uint128_t *)((void *)v21 + 112);
            sub_141b40fc0(v23, v21->f0x330_64, &local_88, &local_78);
            v26 = v_shuffle32x4(v_fmul32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), local_88), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            return ((uint64_t)&local_78 & 0xffffffffffffff00) | (uint8_t)!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))));
        }
        local_88 = *(uint128_t *)((void *)v21 + 64);
        v26 = v_shuffle32x4(v_fmul32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), local_88), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        return ((uint64_t)&local_78 & 0xffffffffffffff00) | (uint8_t)!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))));
    }
    v31 = (struct s_14206fe80_36 *)sub_144d9f7c0(v1->f0x9c_32);
    if ((a1->f0x972_8 & 2) != 0) {
        return v3;
    }
    if (v31 != NULL) {
        if ((uint8_t)sub_144f14c70(v31->f0x14_32, 1) != 0) {
            return v3;
        }
    }
    return 0;
}
