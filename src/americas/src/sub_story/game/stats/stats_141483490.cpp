#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141483490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/task/ai_144a05e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145762150.h"

int32_t class_1466abff0::vf27(int32_t a2, uint32_t a3)
{
    struct s_141483490_32 *v1;
    uint32_t v2;

    v1 = (struct s_141483490_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL || (uint8_t)(v1->f0xfa_8 - 5) > 1), 1)) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 1) {
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_141483500(this, ((struct s_1400016d0_33 *)(v1)));
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            return sub_141484990(this, ((struct s_140001440_32 *)(v1)));
        }
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 1) {
            return sub_145762150(this, v1);
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_141483500(struct class_1466abff0 *a1, struct s_141483500_1 *a2)
{
    uint64_t v1;
    struct s_141483500_32 *v2, *v4;
    uint32_t v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_141483500_34 *v14;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];
    uint128_t local_78;

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    v1 = ((uint64_t)(sub_1404e2c40(a1->f0x290_32)));
    if (v1 == 0) {
        v2 = (struct s_141483500_32 *)a1->f0x20_64;
        v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2, 1, 0, &local_c8);
    } else {
        if (__builtin_expect(!!(a1->f0x68_32 == 0), 1)) {
            return 0;
        }
        v4 = (struct s_141483500_32 *)a1->f0x20_64;
        if (v4 == NULL) {
            return 0;
        }
        if ((*(uint8_t *)(((char *)(sub_145299740(a2->f0x9c_32))) + 16) & 8) != 0) {
            v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_98 = v5;
            sub_144dc3790(&local_98, &local_c8);
            local_a8 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_a8, &local_78);
            v6 = v_fsub32x4(local_c8, local_78);
            local_b8 = v5;
            v7 = v_shuffle32x4(v6, 0, 0, 1, 6, 3);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            sub_144dc3790(&local_b8, &local_c8);
            v12 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmul32x4(v7, u128(0x42c8000042c80000, 0x42c8000042c80000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11)), 0x42c80000), local_c8);
            v13 = v_shuffle64x2(v12, v12, 1, 2);
            *(uint64_u *)local_88 = v12;
            *(uint32_u *)&local_88[8] = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 5.0f), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x42dc0000, as_u32(f32_min_x86(110.0f, as_f32((uint32_t)v13))), 0, 32));
            sub_1452fe170(v4, local_88);
            sub_1453e5ef0(v4, sub_1414844b0(((struct s_1400016d0_33 *)(a1->f0x10_64))));
            v14 = (struct s_141483500_34 *)sub_145299740(a2->f0x9c_32);
            if (v14 == NULL) {
                v3 = 0;
            } else {
                v14->f0x22c_32 = *(uint32_u *)(a1->f0x2e5_8 != 0 ? (uint64_t)&g_14a01b078 : (uint64_t)&g_14a01b04c);
                v3 = 0;
            }
        } else {
            if (__builtin_expect(!!((a1->f0x2e4_8 & 8) != 0), 0)) {
                sub_144a07ce0(a1, v4, a2);
            } else {
                sub_141483d50(a1, v4, a2);
                *(uint128_t *)(((char *)((void *)a1)) + 688) = 0;
            }
            sub_141483770(a1, ((struct class_1463ca1c0 *)(v4)), a2);
            v3 = 0;
        }
    }
    return v3;
}

void sub_141483770(struct class_1466abff0 *a1, struct s_141483770_1 *a2, struct s_141483770_2 *a3)
{
    uint128_t v1, v2, v5, v6, v8, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v26, v29, v43, v46,
        v49, v51;
    uint64_t v3;
    bool v4, v7;
    float v9, v25, v27, v38, v39, v40, v41, v42, v44, v45, v47, v48, v50;
    void *v12, *v52;
    uint32_t v13, v14, v31, v33, v53;
    struct s_141483770_32 *v23;
    struct s_144edb730_0 *v24;
    struct s_141483770_37 *v28;
    struct s_141483770_38 *v30;
    struct s_141483770_33 *v32;
    uint8_t v34, v35;
    struct s_141483770_34 *v36;
    int32_t v37;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    sub_1452fe1d0(a2, &local_a8);
    v1 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    local_e8 = v1;
    sub_144dc3790(&local_e8, &local_b8);
    v2 = v_fsub32x4(local_b8, local_a8);
    v3 = a1->f0x2e5_8 != 0 ? (uint64_t)&g_14a01b084 : (uint64_t)&g_14a01b058;
    v4 = (a1->f0x2e4_8 & 1) == 0;
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = !(2.0f >= a1->f0xd4_f32);
    if (__builtin_expect(!!((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x4461000044610000, 0x4461000044610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v8 = *(uint128_t *)(((char *)((void *)a1)) + 704), v9 = *(float_u *)v3, v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7), v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), !(v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) || (v7 & v4) != 0), 1)) {
        a2->f0x5d4_32 = 0;
        a2->f0x590_32 = 0x1ffff;
        v12 = ((char *)((void *)a2)) + 1456;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v12)) & 7) != 0) {
            *(uint128_t *)v12 = 0;
        }
        a2->f0x614_32 = 0;
        v13 = a2->f0x368_32;
        if (__builtin_expect(!!(((uint8_t)v13 & 1) == 0), 1)) {
            return;
        }
        v14 = v13 & 0xfffffffe;
    } else {
        local_110 = (uint64_t)a2;
        local_f8 = v1;
        sub_144dc3790(&local_f8, &local_c8);
        local_108 = *(uint128_t *)(((char *)(sub_1404e2c40(a1->f0x290_32))) + 112);
        sub_144dc3790(&local_108, &local_d8);
        v15 = v_fsub32x4(local_d8, local_c8);
        v16 = v_shuffle32x4(v15, 0, 0, 1, 6, 3);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v15);
        v22 = atan2f(v_shuffle32x4(v21, v21, 1, 1, 7, 7), v21);
        v23 = (struct s_141483770_32 *)sub_145234970(a3, 0, 0);
        if (v23 != NULL) {
            v24 = (struct s_144edb730_0 *)sub_144fa1860(v23->f0x9c_32);
            if (v24 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144edb730(v24, 158) != 0), 0)) {
                    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v22)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v26 = fmodf(v25 + as_f32((uint32_t)v22), 6.2831855f);
                    v27 = as_f32((uint32_t)v26) - v25;
                    v28 = (struct s_141483770_37 *)local_110;
                    v29 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
                    v28->f0x5d4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v29)), v29, insert128(v29, as_u32(as_f32((uint32_t)v29) + 6.2831855f), 0, 32));
                    v28->f0x590_32 = 0x1ffff;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v28)) + 1456))) & 7) != 0) {
                        *(uint128_t *)(local_110 + 1456) = 0;
                    }
                    v30 = (struct s_141483770_38 *)local_110;
                    v31 = v30->f0x368_32;
                    v30->f0x614_32 = 0;
                    if (((uint8_t)v31 & 1) != 0) {
                        return;
                    }
                    *(uint32_u *)(local_110 + 872) = v31 | 1;
                    return;
                }
            }
        }
        v32 = (struct s_141483770_33 *)sub_144eb3780(a3->f0x9c_32);
        v33 = 0;
        v34 = 0;
        v35 = 0;
        for (;;) {
            if (v33 >= (uint32_t)sub_144db6280(v32->f0x8_64)) break;
            v36 = (struct s_141483770_34 *)sub_144db6390(((char *)((void *)v32)) + 64, v33);
            if (v36 == NULL) goto continue_b13;
            if ((uint8_t)sub_144e3fa30(v36->f0x9c_32) != 0 || v33 == (uint32_t)(int8_t)v32->f0x40_8) goto continue_b13;
            v37 = (uint32_t)sub_140970550(((void *)(*(uint64_u *)(a3->f0x20_64 + 248) + 8)), v33);
            if (v37 >= 0) {
                v38 = *(float_u *)(*(uint64_u *)(class_1462e6510__vf22((struct class_1462e6510 *)a3) + 40) + (uint64_t)(uint32_t)v37 * 80 + 16);
                v34 = v34 | !(0.0f > v38);
                v35 = v35 | (0.0f > v38);
            }
        continue_b13:
            v33 = v33 + 1;
        }
        if (__builtin_expect(!!((v35 & 1) == 0), 1)) {
            a2 = (struct s_141483770_1 *)local_110;
            if ((v34 & 1) == 0) {
                v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(a1->f0x2d0_f32 < 0.0f), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
            } else {
                v39 = 1.5707964f;
            }
        } else {
            a2 = (struct s_141483770_1 *)local_110;
            if ((v34 & 1) == 0) {
                v39 = -1.5707964f;
            } else {
                v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(a1->f0x2d0_f32 < 0.0f), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
            }
        }
        v40 = as_f32((uint32_t)v22) + v39;
        v41 = as_f32((uint32_t)as_u128(atan2f(a3->f0x54_32, a3->f0x50_32)));
        v42 = v40 - v41;
        v43 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v42 <= 3.1415927f), 0, 32), insert128(v22, as_u32(v42), 0, 32), insert128(v22, as_u32(v42 + -6.2831855f), 0, 32));
        v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43) + 3.1415927f), v43, insert128(v43, as_u32(as_f32((uint32_t)v43) + 6.2831855f), 0, 32)));
        if (f32_max_x86(as_f32(as_u32(v44) ^ 0x80000000), v44) > 2.3561945f && (v45 = as_f32((uint32_t)v22) - v41, v46 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v45 <= 3.1415927f), 0, 32), insert128(v22, as_u32(v45), 0, 32), insert128(v22, as_u32(v45 + -6.2831855f), 0, 32)), v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v46) + 3.1415927f), v46, insert128(v46, as_u32(as_f32((uint32_t)v46) + 6.2831855f), 0, 32))), f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47) >= 1.5707964f)) {
            v40 = as_f32((uint32_t)v22);
        }
        v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v49 = fmodf(v48 + v40, 6.2831855f);
        v50 = as_f32((uint32_t)v49) - v48;
        v51 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v49, as_u32(v50), 0, 32));
        a2->f0x5d4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v51)), v51, insert128(v51, as_u32(as_f32((uint32_t)v51) + 6.2831855f), 0, 32));
        a2->f0x590_32 = 0x1ffff;
        v52 = ((char *)((void *)a2)) + 1456;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v52)) & 7) != 0), 0)) {
            *(uint128_t *)v52 = 0;
        }
        a2->f0x614_32 = 0;
        v53 = a2->f0x368_32;
        if (__builtin_expect(!!(((uint8_t)v53 & 1) != 0), 0)) {
            return;
        }
        v14 = v53 | 1;
    }
    a2->f0x368_32 = v14;
    return;
}

void sub_141483d50(struct class_1466abff0 *a1, void *a2, struct s_141483d50_2 *a3)
{
    struct s_141483d50_33 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v16, v18, v19, v23, v42, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v64, v65, v66, v67, v68,
        v69, v70;
    void *v4, *v34, *v35, *v63;
    float v13, v20, v21, v22, v26, v28, v29, v32, v37, v38, v40, v43, v62;
    uint8_t v14, v17, v24, v27;
    struct s_141483d50_34 *v15;
    bool v25;
    uint64_t v30, v31, v33, v39, v41;
    struct s_141483d50_36 *v36;
    struct s_141483d50_38 *v71;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_141483d50_33 *)sub_1404e2c40(a1->f0x290_32);
    if (v1 == NULL) {
        return;
    }
    local_128 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_128, &local_d8);
    local_138 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_138, &local_e8);
    v2 = local_e8;
    v3 = local_d8;
    v4 = ((char *)((void *)a1)) + 704;
    *(uint128_t *)v4 = 0;
    v5 = v_fsub32x4(v3, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(rsqrtps(v8), v5), 0, 0, 1, 6, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (__builtin_expect(!!(v1->f0x30_8 != 3), 0)) {
        v13 = 0.0f;
        v14 = 0;
    } else {
        v15 = (struct s_141483d50_34 *)sub_144dd7510(v1->f0x9c_32);
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v15->f0x9c_32))), &local_f8);
            *(uint128_t *)v4 = local_f8;
            a1->f0x2c8_32 = 0;
            v16 = *(uint128_t *)v4;
            v17 = v15->f0xfa_8;
            v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v21 = as_f32(rsqrtss(as_u32(v20)));
            v22 = f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21);
            v23 = insert128(0xbf000000, as_u32(v22), 0, 32);
            v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(v22 * v20));
            if (v17 > 6) {
                v14 = 0;
            } else if (((uint32_t)98 >> ((uint32_t)v17 & 0x1f)) & 1) {
                v14 = ((uint8_t (*)(FD_ANYARGS))VCALL(v15, 144))(v15, 1, 1.1754944e-38f, v23);
            } else {
                v14 = 0;
            }
        } else {
            v14 = 0;
            v13 = 0.0f;
        }
        v1 = (struct s_141483d50_33 *)sub_144fa1860(v1->f0x9c_32);
        if (v1 != NULL) {
            v14 = v14 | v1->f0xe5e_8;
        }
    }
    v24 = a1->f0x2e5_8;
    v25 = !(*(float_u *)(v24 != 0 ? (uint64_t)&g_14a01b080 : (uint64_t)&g_14a01b054) > v13);
    if (v25) {
        v26 = 0.0f;
        v27 = v24;
    } else {
        if ((a1->f0x2e4_8 & 1) != 0) {
            v28 = a1->f0x278_f32;
            if (!(0.0f >= v28)) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v28 = a1->f0x278_f32;
                }
                if (v28 > 0.0f) {
                    a1->f0x278_f32 = v28 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                }
                v29 = a1->f0x288_f32;
                v30 = *(uint64_u *)&g_146df5b88;
                v31 = v30 >> 32;
                v32 = (a1->f0x28c_f32 - v29) * 3.051851e-5f;
                v33 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + v31;
                *(uint64_u *)&g_146df5b88 = v33;
                a1->f0x284_f32 = f32_fma((float)(int32_t)((uint32_t)v33 & 0x7fff), v32, v29);
                v27 = a1->f0x2e5_8;
                if ((a1->f0x2e4_8 & 2) != 0) {
                    v34 = (void *)&g_14a01b060;
                    v35 = (void *)&g_14a01b08c;
                    goto L_b20;
                }
                v34 = (void *)&g_14a01b068;
                v35 = (void *)&g_14a01b094;
                goto L_b20;
            }
        }
        v36 = ((struct s_141483d50_36 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (__builtin_expect(!!(v36->f0x8_8 == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v36);
        }
        v37 = a1->f0x284_f32;
        if (v37 > 0.0f) {
            v36 = ((struct s_141483d50_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v37 = v37 - v36->f0x12a0_f32;
            a1->f0x284_f32 = v37;
        }
        if (0.0f >= v37) {
            v38 = a1->f0x27c_f32;
            v39 = *(uint64_u *)&g_146df5b88;
            v36 = (struct s_141483d50_36 *)(v39 >> 32);
            v40 = (a1->f0x280_f32 - v38) * 3.051851e-5f;
            v41 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (uint64_t)v36;
            *(uint64_u *)&g_146df5b88 = v41;
            a1->f0x278_f32 = f32_fma((float)(int32_t)((uint32_t)v41 & 0x7fff), v40, v38);
        }
        v27 = a1->f0x2e5_8;
        v34 = (void *)&g_14a01b064;
        v35 = (void *)&g_14a01b090;
    L_b20:
        v26 = *(float_u *)(v27 != 0 ? (uint64_t)v35 : (uint64_t)v34);
    }
    v42 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(rsqrtps(v12), v9), 0x3f800000);
    if ((a1->f0x2e4_8 & 4) == 0) {
        if (as_f32(as_u32(v26) & 0x7fffffff) >= 1.1920929e-7f) {
            v43 = v26 * 0.017453292f * a1->f0x2d0_f32;
            v44 = (uint128_t)as_u32(v43 * 0.63661975f);
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v47 = v_ftosi_rtz32x4(v_fadd32x4(v45, v46));
            v48 = v_sitof32x4(v47);
            v49 = v_fmuladd32x4(v48, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v48, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0)));
            v50 = v_fmul32x4(v49, v49);
            v51 = v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
            v52 = v47 & u128(0x100000001, 0x100000001);
            v53 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v54 = v_select32x4(v_eq32x4(v52, 0), v51, v53);
            v55 = v_select32x4(v_sub32x4(0, v52), v51, v53);
            v56 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v47, v_eq32x4(v46, v46)) & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)), v42);
            v57 = v_fmul32x4(v_select32x4(v_eq32x4(v47 & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)), v42);
            v58 = v_shuffle32x4(v56, v56, 1, 0, 7, 7);
            v59 = v_fadd32x4(v57, v58);
            v42 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v58, v57), v59, 0, 4, 1, 5), v_shuffle32x4(v42, v59, 2, 1, 5, 7), 2, 1, 4, 6);
        }
    }
    v60 = a1->f0x2d4_32;
    v61 = v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v42);
    if (v25) {
        v61 = v_fadd32x4(v61, *(uint128_u *)v4);
    }
    v62 = *(float_u *)(v27 != 0 ? (uint64_t)&g_14a01b098 : (uint64_t)&g_14a01b06c);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(152);
    }
    v63 = ((char *)((void *)a1)) + 672;
    v64 = *(uint128_t *)v63;
    v65 = (uint128_t)as_u32(f32_min_x86(v62 * *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), 1.0f));
    v66 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fsub32x4(v61, v64), v64);
    v67 = v_fadd32x4(v66, v2);
    *(uint128_t *)v63 = v66;
    if ((v14 & 1) == 0) {
        v68 = v_shuffle64x2(v67, v67, 1, 2);
        v67 = v_shuffle32x4(v67, insert128(v68, as_u32(as_f32((uint32_t)v68) + (float)(int32_t)a1->f0x2e0_32), 0, 32), 0, 1, 4, 3);
    }
    v69 = v_shuffle64x2(v67, v67, 1, 2);
    v70 = v_shuffle32x4(v67, insert128(v69, as_u32(f32_fma((float)(int32_t)a1->f0x2dc_32, 5.0f, as_f32((uint32_t)v69))), 0, 32), 0, 1, 4, 3);
    local_108 = v70;
    sub_1452fe170(a2, &local_108);
    sub_1453e5ef0(a2, sub_1414844b0(((struct s_1400016d0_33 *)(a1->f0x10_64))));
    local_118 = v70;
    sub_141484510(a1, a3, &local_118);
    v71 = (struct s_141483d50_38 *)sub_145299740(a3->f0x9c_32);
    if (v71 != NULL) {
        v71->f0x22c_32 = *(uint32_u *)(a1->f0x2e5_8 != 0 ? (uint64_t)&g_14a01b078 : (uint64_t)&g_14a01b04c);
    }
    return;
}

float sub_1414844b0(struct s_1414844b0_0 *a1)
{
    uint32_t v1;
    struct s_1414844b0_32 *v2;
    struct s_140b162f0_0 *v3;
    uint128_t v4;

    if (a1 == NULL) {
        v1 = 0x420c0000;
    } else {
        v2 = (struct s_1414844b0_32 *)sub_144eb3750(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0x420c0000;
        } else {
            v3 = (struct s_140b162f0_0 *)sub_144fa1860(v2->f0x9c_32);
            if (v3 == NULL) {
                v1 = 0x420c0000;
            } else {
                ((void * (*)(FD_ANYARGS))sub_140b162f0)(v3, 21,   &v4);
                v1 = as_u32(as_f32((uint32_t)v4) * 35.0f);
            }
        }
    }
    return as_f32(v1);
}

void sub_141484510(struct class_1466abff0 *a1, struct s_141484510_1 *a2, void *a3)
{
    uint32_t v1, v7;
    uint64_t v2, v4, v5, v6, v8, v18, v20, v24;
    struct s_141484510_32 *v3, *v21, *v23;
    v256_t v9, v10, v11, v12, v13, v14;
    uint128_t v15, v16;
    struct s_141484510_34 *v17;
    uint16_t v19;
    void *v22;
    uint32_t local_e10;
    uint32_t local_e0c;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (a1->f0x270_32 == 4) {
        v1 = *(uint32_u *)(a1->f0x250_64 + 32);
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16) && *(uint64_u *)v2 != 0) {
            a1->f0x2e4_8 = a1->f0x2e4_8 | 4;
        }
        sub_144e71130(a1->f0x268_32);
        a1->f0x26e_16 = 0;
        a1->f0x270_32 = 0;
        v3 = (struct s_141484510_32 *)a1->f0x250_64;
        if (v3 != NULL) {
            memset(v3, 0, (uint32_t)a1->f0x26c_16 << 6);
            if (a1->f0x26c_16 != 0) {
                v4 = 0;
                v5 = 42;
                do {
                    v4 = v4 + 1;
                    v6 = a1->f0x250_64 + v5;
                    *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v6 = 0;
                    *(uint16_u *)(v6 - 2) = 0xffff;
                    v5 = v5 + 64;
                } while (v4 < a1->f0x26c_16);
            }
        }
    }
    if ((a1->f0x2e4_8 & 4) != 0) {
        return;
    }
    if (a1->f0x270_32 == 3) {
        return;
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v7 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8e8[32] = v7;
            }
            memcpy(local_8c0, local_dd0, v8);
            *(uint32_u *)&local_8e8[36] = v7;
        }
        v9 = *(v256_u *)&local_dd0[1056];
        v10 = *(v256_u *)&local_dd0[1088];
        v11 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v10;
        *(v256_u *)&local_8c0[1056] = v9;
        v12 = *(v256_u *)&local_dd0[1144];
        v13 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v11;
        *(v256_u *)local_448 = v12;
        *(v256_u *)&local_448[32] = v13;
        v14 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v14;
    }
    *(ptr_u *)local_8e8 = local_448;
    sub_1452d4d40(((struct class_1461f7650 *)(a2)), &local_e0c, &local_e10);
    v15 = *(uint128_t *)a3;
    v16 = (uint128_t)as_u32(f32_max_x86(as_f32(local_e0c), as_f32(local_e10)) * 1.25f);
    v17 = (struct s_141484510_34 *)sub_144febb80(local_8e8);
    *(uint128_t *)local_df8 = v15;
    local_e08 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v_fadd32x4(v15, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    sub_1453159b0(v17, local_df8, &local_e08);
    *(uint64_u *)&local_8c0[1096] = 4;
    sub_140acd4e0(((struct s_140acd4e0_0 *)(local_8e8)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
    *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 592;
    if (a1->f0x270_32 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 592)));
    }
    v18 = a1->f0x250_64;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        sub_144ec6720();
        v19 = a1->f0x26c_16;
        v20 = (uint32_t)v19 << 6;
        v21 = (struct s_141484510_32 *)sub_144f97130(v20);
        if (__builtin_expect(!!(v19 != 0 && v21 != NULL), 1)) {
            v22 = ((char *)((void *)v21)) + v20;
            v23 = v21;
            do {
                *(v256_u *)(((char *)((void *)v23)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v23 = v256(0, 0, 0, 0);
                v23->f0x20_64 = 0xffffffff00000000;
                v23->f0x28_16 = 0xffff;
                v23 = ((struct s_140350e60_32 *)(((char *)((void *)v23)) + 64));
            } while (v23 != v22);
        }
        a1->f0x250_64 = (uint64_t)v21;
        sub_144ec6670();
        a1->f0x274_8 = 1;
        v18 = a1->f0x250_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v18)), a1->f0x26c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 592;
    v17->f0x60_8 = 1;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v24 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v24 && v24 != 0), 0)) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

int32_t sub_141484990(struct class_1466abff0 *a1, struct s_141484990_1 *a2)
{
    uint64_t v1, v2, v4, v5, v13, v14, v15, v16, v19;
    float v3, v6, v7;
    uint128_t v8, v9, v10;
    struct s_141484990_32 *v11;
    struct s_141484990_33 *v12;
    bool v17;
    uint32_t v18, v23, v25;
    void *v20, *v21, *v22, *v24;
    uint8_t local_1b8[305];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_1404e2c40(a1->f0x290_32)));
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = a1->f0x27c_f32;
        v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        a1->f0x278_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (a1->f0x280_f32 - v3) * 3.051851e-5f, v3);
        v6 = a1->f0x28c_f32;
        v7 = a1->f0x288_f32;
        *(uint64_u *)&g_146df5b88 = v5;
        a1->f0x284_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (v6 - v7) * 3.051851e-5f, v7);
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, local_1b8);
        v8 = v_fadd32x4(*(uint128_t *)local_1b8, *(uint128_u *)(((char *)((void *)a1)) + 672));
        v9 = v_shuffle64x2(v8, v8, 1, 2);
        v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) + (float)(int32_t)a1->f0x2e0_32), 0, 32);
        v11 = (struct s_141484990_32 *)sub_145299740(a2->f0x9c_32);
        if (v11 != NULL) {
            v11->f0x22c_32 = *(uint32_u *)(a1->f0x2e5_8 != 0 ? (uint64_t)&g_14a01b078 : (uint64_t)&g_14a01b04c);
        }
        *(uint32_u *)&local_1b8[40] = 0;
        *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_1b8 = (void *)&g_146714218;
        *(uint128_t *)&local_1b8[48] = 0;
        *(uint32_u *)&local_1b8[64] = 0x104083;
        *(uint128_u *)&local_1b8[72] = 0;
        *(uint32_u *)&local_1b8[88] = 0;
        *(uint64_u *)&local_1b8[92] = 0xbf800000;
        *(uint8_t *)&local_1b8[100] = 0;
        *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1b8[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_1b8[168] = 0;
        *(uint8_t *)&local_1b8[184] = 0;
        *(uint128_t *)&local_1b8[192] = 0;
        *(uint32_u *)&local_1b8[208] = 0;
        *(uint64_u *)&local_1b8[212] = 0x42700000;
        *(uint8_t *)&local_1b8[220] = 0;
        *(uint128_t *)&local_1b8[224] = 0;
        *(uint32_u *)&local_1b8[244] = 0;
        *(v256_u *)&local_1b8[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1b8[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1b8[92] = 0x40800000;
        *(uint32_u *)&local_1b8[240] = 0x1ffff;
        local_78 = 0;
        local_68 = 0;
        if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
            *(uint32_u *)&local_1b8[244] = 0;
        }
        *(uint128_t *)&local_1b8[272] = 0;
        *(uint128_t *)&local_1b8[128] = 0;
        *(uint32_u *)&local_1b8[212] = (uint32_t)sub_1414844b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        local_48 = v_shuffle32x4(v8, v10, 0, 1, 4, 3);
        sub_1452fe1a0(local_1b8, &local_48);
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) break;
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 == v16) {
                v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                v19 = v12->f0x28_64 + v14;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                v20 = (void *)v12->f0x0_64;
                if (v20 == NULL) break;
                v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                if (v12->f0x18_64 != 0) {
                    sub_14004c030(v12, v21);
                }
                ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v21))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 0, -1.0f, 0xbf800000);
                v22 = ((char *)(v21)) + 320;
                v23 = *(uint32_u *)v22;
                if ((~v23 & 0x820000) != 0) {
                    *(uint32_u *)v22 = v23 | 0x820000;
                }
                v24 = ((char *)(v21)) + 872;
                v25 = *(uint32_u *)v24;
                if (!((v25 >> 12) & 1)) {
                    *(uint32_u *)v24 = v25 | 0x1000;
                }
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0);
                return 0;
            }
            v13 = v17 ? v13 : v16;
        }
        __trap("bp");
    }
    return 1;
}
