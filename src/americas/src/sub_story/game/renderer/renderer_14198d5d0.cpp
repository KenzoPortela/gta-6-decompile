#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402eab70.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/scene/scene_140ec9e50.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/scene/scene_140f9cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/stats/stats_1413d9830.h"
#include "americas/src/sub_story/game/task/ai_1413d9840.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141991a60.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/task/ai_1449d4940.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/physics/physics_1453346f0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_1457f01c0.h"

int32_t class_1466bc780::vf27(int32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 >= 0), 0)) {
        if (__builtin_expect(!!(a2 == 1), 1)) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_14198d680(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1457f01d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1457f01c0(this);
            return 0;
        }
        if (a2 != 0) {
            if (__builtin_expect(!!(a2 == 2), 1)) {
                if (a3 == 1) {
                    sub_1457f0270(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    sub_1457f04e0(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_1457f02b0(this);
                return 0;
            }
            if (__builtin_expect(!!(a2 != 3 || a3 == 1), 0)) {
                return 1;
            }
        } else if (a3 == 1) {
            sub_1457f03e0(this);
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_14198d680(struct class_1466bc780 *a1)
{
    struct s_14198d680_32 *v1;
    void *v2;
    uint128_t local_28;

    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v1 = (struct s_14198d680_32 *)a1->f0x10_64;
    sub_14198d930(a1);
    if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v1->f0x20_64)), v1->f0x9c_32) != 0) {
        v2 = ((char *)((void *)a1)) + 752;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
            local_28 = *(uint128_t *)v2;
            if ((uint8_t)sub_1449df7d0(a1->f0x1f0_32, a1->f0x300_32, v1, &local_28) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
            }
        }
    }
    sub_14198d720(a1); return;
}

void sub_14198d720(struct class_1466bc780 *a1)
{
    struct s_14198d720_32 *v1;
    uint64_t v2;
    struct s_14198d720_34 *v3;
    uint8_t v4;
    void *v5;
    uint128_t v6, v7, v10;
    uint32_t v8;
    struct s_141a7d940_0 *v9;
    uint8_t local_58[29];
    uint128_t local_38;

    if ((a1->f0x26b_8 & 0x10) != 0) {
        return;
    }
    v1 = (struct s_14198d720_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144ec2d10(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    if (a1->f0x68_32 == 0) {
        return;
    }
    if (a1->f0x20_64 == 0) {
        return;
    }
    if ((uint8_t)sub_1402eab70(*(uint32_u *)(v1->f0x20_64 + 92)) != 0) {
        return;
    }
    v3 = (struct s_14198d720_34 *)sub_14198ef80(a1->f0x1f0_32);
    if (__builtin_expect(!!((uint8_t)sub_14198d8c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x1f0_32) != 0), 0)) {
        v4 = 1;
    } else {
        v4 = (uint8_t)sub_141a7d990(v3);
    }
    v5 = (void *)(v2 + 120);
    *(uint128_u *)&local_58[13] = 0;
    *(uint128_t *)local_58 = 0;
    sub_14515da50(((struct s_140647fe0_0 *)(v5)), ((struct s_14515da80_0 *)(local_58)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct s_14198d720_34 *)sub_144dd0bd0(a1->f0x1f0_32);
        if (v3 == NULL) goto L_b15;
    }
    if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
        sub_144fe3470(&local_38, v3, 0);
        v6 = local_38;
        v7 = v_fmul32x4(v6, v6);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.25f) {
            if (v4 != 0) {
                v8 = 0x3e4ccccd;
            } else {
                v8 = 0x3f000000;
            }
            *(uint32_u *)local_58 = v8;
            *(uint32_u *)&local_58[4] = v8;
            *(uint32_u *)&local_58[12] = 0;
            if (__builtin_expect(!!((uint8_t)sub_1450c9840(v1) != 0), 0)) {
                *(uint32_u *)&local_58[4] = 0;
            }
            sub_1410488a0(((struct s_140647fe0_0 *)(v5)), local_58);
        }
    }
L_b15:
    v9 = (struct s_141a7d940_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    if (v4 != 0) {
        v10 = 0x41700000;
    } else {
        v10 = 0x41c80000;
    }
    sub_141a7d940(v9, v10);
    return;
}

int8_t sub_14198d8c0(struct s_14198d8c0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a1->f0x20_64)), a1->f0x9c_32) != 0) {
            v1 = (uint32_t)sub_14054a180(((struct s_1400016d0_33 *)(sub_140177fa0(a2))), 1) - 1;
            return v1 < 3;
        }
    }
    return 0;
}

void class_1463cc6a0::vf5()
{
    struct class_1463cc6a0 *self = this;
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&self->f0x870_32, 0xffffffff);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        self->vt->vf0_deleting_dtor(self, 1); return;
    }
    return;
}

void sub_14198d930(struct class_1466bc780 *a1)
{
    struct s_14198d930_32 *v1;
    struct s_14198d930_33 *v2, *v4;
    bool v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v18, v25, v26, v29, v32, v46, v47, v48,
        v58, v68, v69, v71;
    uint64_t v13, v49, v54;
    int8_t v17, v38, v39, v40, v41, v42, v43, v50, v51, v53, v55, v57, v66, v67, v70;
    float v19, v20, v21, v23, v24, v27, v28, v30, v33, v34, v35, v36, v59, v60, v61;
    uint32_t v22, v37, v44, v45, v52, v56, v62, v63, v64, v65;
    uint16_t v31;
    uint8_t local_32b[2];
    uint8_t local_329[17];
    uint32_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint32_t local_30c;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[32];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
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

    *(uint128_t *)(((char *)((void *)a1)) + 752) = 0;
    v1 = (struct s_14198d930_32 *)a1->f0x10_64;
    v2 = (struct s_14198d930_33 *)sub_14198ef80(a1->f0x1f0_32);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = (struct s_14198d930_33 *)sub_144dd0bd0(a1->f0x1f0_32);
        if (v4 == NULL) {
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            *(uint64_u *)&local_329[1] = 0;
            local_2e8 = v5;
            goto L_b3;
        }
    } else {
        v4 = v2;
    }
    v6 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    *(ptr_u *)&local_329[1] = v4;
    local_218 = v6;
    sub_144dc3790(&local_218, &local_2e8);
L_b3:
    sub_14198e790(a1, &local_2f8, &local_298);
    v7 = local_298;
    v8 = local_2f8;
    local_308 = 0x3f800000;
    *(uint64_u *)local_2d8 = 0x3f800000;
    *(uint64_u *)&local_2d8[8] = 0;
    local_f8 = v7;
    local_108 = v8;
    sub_14198e8e0(a1, &local_108, &local_f8, local_2d8, ((uint64_t)(&local_308)));
    if (__builtin_expect(!!(v3), 0)) {
        local_288 = 0;
        v9 = 0;
    } else {
        sub_144fe3470(&local_288, v2, 0);
        v9 = local_288;
    }
    sub_144fe3470(&local_118, v1, 0);
    v10 = local_118;
    v11 = (uint128_t)a1->f0x268_64 & u128(0x2000800020008, 0x2000800020008);
    local_128 = *(uint128_t *)local_2d8;
    v12 = local_308;
    local_138 = v12;
    local_148 = local_2e8;
    local_158 = local_2f8;
    v13 = sub_14198eaa0(a1, &local_158, &local_148, &local_138, ((uint64_t)(&local_128)));
    v14 = *(uint128_t *)local_2d8;
    local_178 = local_308;
    v16 = local_2f8;
    local_168 = v14;
    v15 = local_2e8;
    local_188 = v15;
    local_198 = v16;
    v17 = (uint8_t)sub_14198ecd0(a1, &local_198, &local_188, &local_178, ((uint64_t)(&local_168)), ((uint64_t)(local_329)));
    a1->f0x268_16 = ((uint32_t)v17 << 7) | ((uint32_t)a1->f0x268_16 & 0xff7f);
    if (__builtin_expect(!!((v_sext16to64x2((uint32_t)v_eq16x8(v11, u128(0x2000800020008, 0x2000800020008))) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
        local_2a8 = 0;
        if (!v3) {
            v18 = v_fmul32x4(v9, v9);
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19;
            v22 = -(int32_t)(1.1754944e-38f <= v19);
            VCALL(v2, 142)(v2, &local_2b8, 0);
            v23 = as_f32(v22 & as_u32(v21)) * 0.025f;
            v24 = *(float_u *)(g_14616c1a8 + ((uint64_t)((uint8_t)(v1->f0xfa_8 - 7) < 5) << 2));
            v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_2f8, local_298), local_308), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v28 = f32_fma(f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27), 0.11111111f, -0.11111111f);
            v29 = v_select32x4(insert128(0x3de38e39, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v28), -0.7f, 1.0f)), 0, 32));
            sub_1449dfb70(a1, v1, v2, insert128(v29, as_u32(f32_max_x86(as_f32((uint32_t)v29) * f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23))), 30.0f - v24, v24), v24)), 0, 32), ((uint64_t)(&local_2b8)), ((uint64_t)(&local_2a8)));
        }
        sub_1457f0df0(a1, &local_2a8);
        if ((a1->f0x26a_8 & 0x20) != 0) {
            sub_141990530(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_329[1])));
        }
        a1->f0x268_16 = ((uint32_t)a1->f0x310_8 << 4) | (a1->f0x268_32 & 0xffffffef);
    } else {
        local_2b8 = 0;
        sub_14198e320(a1, &local_2b8, ((uint64_t)(&local_30c)), ((uint64_t)(&local_310)), ((uint64_t)(&local_314)), ((uint64_t)(&local_318)));
        v30 = a1->f0x258_f32;
        v31 = a1->f0x26a_16;
        if (__builtin_expect(!!((int8_t)v31 > -1), 0)) {
            v32 = (uint128_t)as_u32(v30);
        } else {
            v32 = 0x3e99999a;
        }
        v33 = as_f32(local_30c);
        v34 = as_f32(local_314);
        v35 = as_f32(local_310);
        v36 = as_f32(local_318);
        *(ptr_u *)&local_2d8[24] = v2;
        *(uint8_t *)&local_32b[1] = v13;
        *(uint32_u *)&local_329[13] = v31;
        v37 = (uint32_t)v_fcmp_olt32x4(0x3e99999a, (uint128_t)as_u32(v34)) & (uint32_t)v_fcmp_olt32x4(v32, (uint128_t)as_u32(v33));
        v38 = (uint32_t)v_fcmp_olt32x4(0x3e99999a, (uint128_t)as_u32(v36)) & (uint32_t)v_fcmp_olt32x4(v32, (uint128_t)as_u32(v35));
        if (__builtin_expect(!!(((uint8_t)v37 & 1) == 0), 0)) {
            if ((v38 & 1) == 0) {
                v39 = 0;
                v40 = 0;
                v41 = 1;
                v42 = 0;
            } else {
                v39 = 0;
                v40 = (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v33), 0x3f800000) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v33 * 3.0f), (uint128_t)as_u32(v35));
                v41 = (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v34), 0x3f800000) | (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v34 * 3.0f), (uint128_t)as_u32(v36));
                v42 = 0;
            }
        } else {
            v43 = v38 ^ 1;
            v44 = (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v35), 0x3f800000) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v35 * 3.0f), (uint128_t)as_u32(v33));
            if (((uint8_t)v44 & 1) != 0 || (v43 & 1) != 0) {
                v39 = v44;
                v40 = v44;
            } else {
                v39 = 0;
                v40 = (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v33), 0x3f800000) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v33 * 3.0f), (uint128_t)as_u32(v35));
            }
            v45 = (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v36), 0x3f800000) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v36 * 3.0f), (uint128_t)as_u32(v34));
            if (__builtin_expect(!!(((v43 | (uint8_t)v45) & 1) != 0), 0)) {
                v42 = v45;
                v41 = (uint8_t)v45 ^ 1;
            } else {
                v41 = (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v34), 0x3f800000) | (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v34 * 3.0f), (uint128_t)as_u32(v36));
                v42 = 0;
            }
        }
        v46 = local_308;
        v47 = local_2e8;
        v48 = local_2f8;
        *(uint8_t *)local_32b = 0;
        local_238 = v47;
        local_228 = v48;
        local_248 = v46;
        v49 = sub_14198f050(&local_228, &local_238, &local_248, local_32b, 0x3d563886);
        v50 = a1->f0x310_8;
        v51 = v50;
        v52 = (v41 & 1) != 0 ? (uint32_t)(v39 & v40) : (uint32_t)v42;
        if (v17 != 0) {
            v53 = *(uint8_t *)local_329;
            if (!(v34 > 0.3f) || v53 == 0 || !(v33 > as_f32((uint32_t)v32))) {
                v51 = v53 != 0 ? 1 : (!(v36 > 0.3f) ? 1 : (!(v35 > as_f32((uint32_t)v32)) ? 1 : (uint32_t)v50));
                v54 = 0;
            } else {
                v54 = ((uint64_t)v52 & 0xffffffffffffff00) | 1;
            }
        } else {
            v55 = (v41 ^ 1) | v40;
            if ((v55 & (uint8_t)v49) == 1 && *(uint8_t *)local_32b == ((uint8_t)v52 & 1)) {
                v54 = v52;
            } else if ((((uint8_t)v37 | v38) & 1) == 0) {
                v51 = 1;
                v54 = 0;
            } else if (((v38 ^ (uint8_t)v37) & 1) != 0) {
                v54 = v37;
            } else {
                if ((uint8_t)v49 != 0) {
                    v56 = a1->f0x314_32;
                    if (v56 != 0) {
                        v57 = v56 == 2;
                        v54 = ((uint64_t)v56 & 0xffffffffffffff00) | v57;
                        if (*(uint8_t *)local_32b == v57) goto L_b23;
                    }
                }
                if (__builtin_expect(!!((v55 & 1) != 0), 0)) {
                    v54 = v52;
                } else {
                    v58 = v_fmul32x4(v10, v10);
                    v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                    v60 = as_f32(rsqrtss(as_u32(v59)));
                    if ((((uint8_t)v49 ^ 1) | !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v59), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v60 * v60 * v59, -0.5f, 0.5f), v60, v60) * v59), 0, 32))) > 42.0f)) == 0) {
                        v54 = ((uint64_t)v52 & 0xffffffffffffff00) | *(uint8_t *)local_32b;
                    } else {
                        if ((*(uint32_u *)&local_329[13] >> 11) & 1) {
                            v61 = v30 + a1->f0x2a4_f32;
                        } else {
                            v61 = v30;
                        }
                        v62 = a1->f0x26c_32;
                        local_268 = v47;
                        local_258 = v48;
                        local_278 = v46;
                        v54 = sub_1457f0540(v62, &local_258, &local_268, &local_278, v61, v33, v35);
                    }
                }
            }
        }
    L_b23:
        v63 = a1->f0x314_32;
        v64 = a1->f0x26c_32;
        v65 = v51;
        v66 = v63 == 0 ? v65 : ((((v63 == 2) ^ (uint8_t)v54) & 1) == 0 ? v65 : 1);
        if (__builtin_expect(!!(((v64 != 0) & ((v64 == 2) ^ (uint8_t)v54)) != 0 || v66 != 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            return;
        }
        v67 = (uint8_t)v54 & 1;
        if (__builtin_expect(!!(v67 == 0), 0)) {
            v34 = v36;
        }
        a1->f0x25c_32 = (uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(v30, v34));
        a1->f0x314_32 = ((uint32_t)(uint8_t)v54 & 1) + 1;
        v68 = local_2b8;
        v69 = *(uint128_t *)local_2d8;
        v70 = *(uint8_t *)&local_32b[1];
        local_1d8 = local_308;
        v71 = local_298;
        local_1c8 = v68;
        local_1e8 = v69;
        local_1f8 = v71;
        sub_141991060(a1, &local_1f8, &local_1e8, &local_1d8, ((uint64_t)(&local_1c8)), v67, v70, ((uint64_t)(local_1a8)), ((uint64_t)(local_1b8)));
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d8[24]));
        if ((a1->f0x26a_8 & 0x20) != 0) {
            sub_141990530(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_329[1])));
        }
    }
    local_208 = local_2f8;
    sub_14198fdc0(a1, &local_208, v2, 12.0f);
    return;
}

uint64_t sub_14198e320(struct class_1466bc780 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14198f120_2 *v1;
    void *v2, *v3;
    struct s_14198e420_1 *v4;
    uint64_t v5;
    uint128_t v6;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_14198f120_2 *)sub_14198ef80(a1->f0x1f0_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_14198f120_2 *)sub_144dd0bd0(a1->f0x1f0_32);
    }
    v2 = (void *)a6;
    v3 = (void *)a5;
    sub_14198f120(a1, a1->f0x10_64, v1, a2, a3, a4);
    v4 = (struct s_14198e420_1 *)a1->f0x10_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        *(uint32_u *)v3 = 0x42c80000;
        *(uint32_u *)v2 = 0x42c80000;
        v5 = 0x42c80000;
    } else {
        v6 = *(uint128_t *)(((char *)((void *)v4)) + 80);
        local_68 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_68, local_58);
        local_78 = v6;
        v5 = sub_14198e420(a1, v4, 0, local_58, ((uint64_t)(&local_78)), ((uint64_t)(v3)), ((uint64_t)(v2)));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 752) = *(uint128_t *)a2;
    return v5;
}

uint64_t sub_14198e420(struct class_1466bc780 *a1, struct s_14198e420_1 *a2, struct s_14198e650_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint64_t v3, v7, v9;
    uint128_t v4, v5, v11, v12, v13, v14, v18, v19, v20;
    uint8_t v6;
    uint32_t v8;
    float v10, v15, v16, v17, v21, v22, v23;
    uint8_t local_f8[32];
    uint8_t local_d8[112];

    v1 = (void *)a7;
    v2 = (void *)a6;
    if (__builtin_expect(!!((a1->f0x26a_8 & 0x40) != 0), 0)) {
        *(uint32_u *)v2 = 0x42c80000;
        *(uint32_u *)v1 = 0x42c80000;
        v3 = 0x42c80000;
    } else {
        v4 = *(uint128_t *)a5;
        v5 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), 0x3f800000));
        sub_1403781b0(((struct s_1403781b0_0 *)(local_d8)));
        *(uint128_t *)local_d8 = *(uint128_t *)a4;
        *(uint128_t *)&local_d8[16] = v5;
        *(uint32_u *)&local_d8[32] = 0x42340000;
        *(uint8_t *)&local_d8[44] = 1;
        if (__builtin_expect(!!((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32) != 0), 0)) {
            v6 = (uint8_t)sub_14198d8c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x1f0_32);
            v7 = ((uint64_t)v6 << 2) + 36;
            v8 = v6 != 0 ? (uint32_t)8 : 1;
        } else {
            v8 = 1;
            v7 = 36;
        }
        v9 = (uint64_t)local_f8 + v7 + 32;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v8;
        *(uint32_u *)&local_d8[68] = 0x40400000;
        v3 = sub_140378120(((struct s_140378150_1 *)(local_d8)));
        if ((uint8_t)v3 == 0) {
            *(uint32_u *)v2 = 0x42c80000;
            v10 = 100.0f;
        } else {
            v11 = *(uint128_t *)&local_d8[80];
            v12 = *(uint128_t *)&local_d8[96];
            v13 = v_fsub32x4(v11, v12);
            v14 = v_fmul32x4(v13, v13);
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)) * 0.5f;
            v18 = v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v11, v12), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_u *)a4)), v5);
            ((__regs_t (*)(FD_ANYARGS))sub_14198e650)(a3,   &v19);
            v3 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_14198e650)(a2,   &v20)).reg[0]);
            if (__builtin_expect(!!(a3 == NULL), 0)) {
                v21 = as_f32((uint32_t)v20);
            } else {
                v21 = as_f32((uint32_t)v20) + as_f32((uint32_t)v20);
            }
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v23 = v21 + as_f32((uint32_t)v19);
            *(float_u *)v2 = v22 + v17;
            *(float_u *)v1 = v17 - v22;
            *(float_u *)v2 = *(float_u *)v2 - v23;
            v10 = *(float_u *)v1 - v23;
        }
        *(float_u *)v1 = v10;
    }
    return v3;
}

__regs_t sub_14198e650(struct s_14198e650_0 *a1)
{
    void *rax;
    int8_t v1;
    struct s_14198e650_32 *v2;
    struct s_14198e650_33 *v3;
    struct s_14198e650_34 *v4;
    void *v5;
    uint128_t v6, v7, v9, v10, v11;
    float v8;
    uint8_t local_3c[4];
    uint8_t local_38[32];

    if (a1 == NULL) {
        return __regs(  (uint64_t)rax,   0);
    }
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (__builtin_expect(!!(v1 != 3), 0)) {
            rax = (void *)(uint64_t)v1;
        } else {
            rax = (void *)sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
            if (rax != NULL) {
                v2 = (struct s_14198e650_32 *)((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf31();
                if (v2 == NULL) {
                    return __tailcall(VCALL(rax, 8)(rax));
                }
                v3 = (struct s_14198e650_33 *)v2->f0x8_64;
                if (v3 != NULL) {
                    v4 = (struct s_14198e650_34 *)v3->f0x20_64;
                    if (v4 != NULL) {
                        v5 = *(ptr_u *)v4->f0x70_64;
                        if (v5 != NULL) {
                            rax = (void *)v4->f0x78_64;
                            v6 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + 32), *(uint128_u *)(((char *)(v5)) + 48));
                            v7 = v_shuffle64x2(v6, v6, 1, 2);
                            v8 = f32_fma(as_f32((uint32_t)v7), *(float_u *)(((char *)(rax)) + 32), f32_fma(as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)), *(float_u *)(((char *)(rax)) + 16), f32_fma(as_f32((uint32_t)v6), *(float_u *)rax, *(float_u *)(((char *)(rax)) + 48))));
                            v9 = insert128(v7, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v10 = insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9), v8)), 0, 32);
                            return __regs(  (uint64_t)rax,   insert128(v10, as_u32(as_f32((uint32_t)v10) * 0.5f), 0, 32));
                        }
                    }
                }
                return __tailcall(VCALL(rax, 8)(rax));
            }
        }
        if (__builtin_expect(!!(a1->f0x38_64 == 0), 1)) {
            v11 = 0;
        } else {
            *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
            rax = (void *)sub_140ea3660(a1, local_38);
            v10 = (uint128_t)as_u32(*(float_u *)&local_38[16] - *(float_u *)local_38);
            v11 = insert128(v10, as_u32(as_f32((uint32_t)v10) * 0.5f), 0, 32);
        }
    } else {
        ((float (*)(FD_ANYARGS))sub_144fe3300)(a1, local_38, local_3c,   &rax);
        v11 = *(uint32_u *)local_38;
    }
    return __regs(  (uint64_t)rax,   v11);
}

void sub_14198e790(struct class_1466bc780 *a1, void *a2, void *a3)
{
    struct s_14198e790_32 *v1;
    struct s_14198e790_33 *v2;
    bool v3;
    uint64_t v4;
    uint8_t v5;
    void *v6, *v7;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14198e790_32 *)a1->f0x10_64;
    VCALL(v1, 138)(v1, &local_58, 0);
    *(uint128_t *)a2 = local_58;
    v2 = (struct s_14198e790_33 *)sub_14198ef80(a1->f0x1f0_32);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = sub_144dd0bd0(a1->f0x1f0_32);
        *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        if (v4 != 0) {
            local_48 = *(uint128_t *)(v4 + 112);
            sub_144dc3790(&local_48, &local_58);
            *(uint128_t *)a3 = local_58;
        }
    } else {
        *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        VCALL(v2, 138)(v2, &local_58, 0);
        *(uint128_t *)a3 = local_58;
    }
    v5 = a1->f0x26a_16;
    if (__builtin_expect(!!((v5 & 8) != 0), 1)) {
        v6 = ((char *)((void *)a1)) + 736;
    } else {
        if ((v5 & 4) == 0) {
            return;
        }
        if (__builtin_expect(!!(v3), 0)) {
            local_58 = 0;
        } else {
            sub_1449df380(&local_58, v2);
        }
        v7 = ((char *)((void *)a1)) + 704;
        *(uint128_t *)v7 = local_58;
        sub_1449df380(&local_58, v1);
        v6 = ((char *)((void *)a1)) + 720;
        *(uint128_t *)v6 = local_58;
        *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)v7);
        a3 = a2;
    }
    *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)v6);
    return;
}

void sub_14198e8e0(struct class_1466bc780 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_48;

    v1 = (void *)a1->f0x10_64;
    v2 = (void *)a5;
    v3 = (void *)sub_14198ef80(a1->f0x1f0_32);
    if (v3 == NULL) {
        v4 = sub_144dd0bd0(a1->f0x1f0_32);
        if ((a1->f0x26b_8 & 2) == 0) {
            if (v4 == 0) {
                v5 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = rsqrtps(v8);
                v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
                *(uint128_t *)a4 = v10;
                v11 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), 0x3f800000));
                *(uint128_t *)v2 = v11;
                return;
            }
            v12 = *(uint128_t *)(v4 + 64);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            *(uint128_t *)v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
            v17 = *(uint128_t *)(v4 + 80);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
            return;
        }
    } else if ((a1->f0x26b_8 & 2) == 0) {
        *(uint128_t *)v2 = *(uint128_t *)(((char *)(v3)) + 64);
        VCALL(v3, 142)(v3, &local_48, 0);
        *(uint128_t *)a4 = local_48;
        return;
    }
    VCALL(v1, 142)(v1, &local_48, 0);
    *(uint128_t *)a4 = local_48;
    v11 = *(uint128_t *)(((char *)(v1)) + 64);
    *(uint128_t *)v2 = v11;
    return;
}

uint64_t sub_14198eaa0(struct class_1466bc780 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14198eaa0_32 *v1;
    uint8_t v2, v22;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v17, v18, v23, v25, v26, v27;
    float v12, v13, v16, v19, v20, v21, v24;
    int32_t v28;
    uint8_t local_99[1];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14198eaa0_32 *)sub_14198ef80(a1->f0x1f0_32);
    if (v1 != NULL) {
        v2 = v1->f0xfa_8;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            if (v2 > 14) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            if (!(((uint32_t)0x718c >> ((uint32_t)v2 & 0x1f)) & 1)) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
        if (v2 > 11) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    v5 = *(uint128_t *)a2;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0 && (v6 = v_fsub32x4(v5, v4), v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7), v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 4.84f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))), 0)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v9 = *(uint128_t *)a3;
    v10 = v_fsub32x4(v5, v9);
    v11 = v_fmul32x4(v10, v10);
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)v14 ^ 0x80000000), as_f32((uint32_t)v14))) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    local_88 = v9;
    v15 = *(uint128_t *)a4;
    local_78 = v5;
    local_98 = v15;
    if (__builtin_expect(!!((uint8_t)sub_14198f050(&local_78, &local_88, &local_98, local_99, 0x3f350481) != 0), 0)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v16 = a1->f0x2ac_f32;
    v17 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)a5), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v16 + 2.5f;
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (0.0f > v20) {
        v21 = as_f32(as_u32(v20) ^ 0x80000000);
        if (v19 > v21) {
            v22 = v21 > v16;
            v23 = v_shuffle32x4(v_fmul32x4(v15, v10), 0, 0, 1, 2, 7);
            v24 = a1->f0x2a4_f32;
            v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
            v28 = v_fcmp_olt32x4(v14, (uint128_t)as_u32(v24 + v19)) & v_fcmp_olt32x4(insert128(v27, as_u32(f32_max_x86(as_f32((uint32_t)v27), as_f32((uint32_t)v26))), 0, 32), (uint128_t)as_u32(v24 + -0.3f));
            v3 = ((uint64_t)v28 & 0xffffffffffffff00) | ((uint8_t)v28 & v22);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v22 = 0;
    v23 = v_shuffle32x4(v_fmul32x4(v15, v10), 0, 0, 1, 2, 7);
    v24 = a1->f0x2a4_f32;
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = v_fcmp_olt32x4(v14, (uint128_t)as_u32(v24 + v19)) & v_fcmp_olt32x4(insert128(v27, as_u32(f32_max_x86(as_f32((uint32_t)v27), as_f32((uint32_t)v26))), 0, 32), (uint128_t)as_u32(v24 + -0.3f));
    v3 = ((uint64_t)v28 & 0xffffffffffffff00) | ((uint8_t)v28 & v22);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

uint64_t sub_14198ecd0(struct class_1466bc780 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v10, v12, v13, v14, v15, v17, v18, v19, v20, v23, v24, v25, v26, v27;
    float v5, v6, v7;
    uint64_t v8;
    void *v9, *v11, *v21;
    struct s_14198ecd0_32 *v16, *v22;
    int32_t v28;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5));
    if (1e-6f > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) {
        v8 = 0;
        return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
    }
    v9 = (void *)a6;
    v10 = *(uint128_t *)a4;
    local_c8 = v1;
    local_b8 = v2;
    local_d8 = v10;
    if ((uint8_t)sub_14198f050(&local_b8, &local_c8, &local_d8, v9, 0x3e31c433) == 0) {
        v8 = 0;
        return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
    }
    v11 = (void *)a5;
    v12 = (uint128_t)as_u32(a1->f0x2a4_f32 + 5.0f);
    v13 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = (struct s_14198ecd0_32 *)sub_14198ef80(a1->f0x1f0_32);
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        v17 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)v11), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = (uint32_t)(v_fcmp_olt32x4(v15, v12) & v_fcmp_uge32x4((uint128_t)as_u32(a1->f0x2ac_f32 * 1.5f), insert128(v20, as_u32(f32_max_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v19))), 0, 32)));
        return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
    }
    v21 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v21 == NULL), 0)) {
        v17 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)v11), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = (uint32_t)(v_fcmp_olt32x4(v15, v12) & v_fcmp_uge32x4((uint128_t)as_u32(a1->f0x2ac_f32 * 1.5f), insert128(v20, as_u32(f32_max_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v19))), 0, 32)));
        return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
    }
    VCALL(v16, 138)(v16, &local_e8, 0);
    v22 = (struct s_14198ecd0_32 *)sub_14515da00(v16->f0x30_8, v16->f0x9c_32);
    if (__builtin_expect(!!(v22 != NULL && v22->f0x30_8 == 2), 0)) {
        v16 = v22;
    }
    VCALL(v16, 138)(v16, &local_88, 1);
    VCALL(v21, 138)(v21, &local_98, 0);
    VCALL(v21, 138)(v21, &local_a8, 1);
    v23 = *(uint128_t *)v11;
    v24 = v_shuffle32x4(v_fmul32x4(v23, v_fsub32x4(local_88, local_98)), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v23, v_fsub32x4(local_e8, local_a8)), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), 0) & v_fcmp_olt32x4(v15, v12);
    v8 = ((uint64_t)v28 & 0xffffffffffffff00) | ((uint8_t)v28 & (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.0f));
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}

void *sub_14198ef80(uint32_t a1)
{
    struct s_14198ef80_32 *v1;
    uint64_t v2;

    v1 = (struct s_14198ef80_32 *)sub_14198efc0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_144e72d10(((struct s_14006bfa0_0 *)(v1->f0x20_64))) != 0) {
            v2 = ((uint64_t)(sub_144e72cf0(v1->f0x9c_32)));
            if (v2 != 0) {
                return (void *)v2;
            }
        }
    }
    return (void *)v1;
}

void *sub_14198efc0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7;
    struct s_14198efc0_32 *v2;
    void *v6, *v8;
    uint8_t v9;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4) {
        return NULL;
    }
    v6 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return NULL;
    }
    v7 = v1 * v2->f0x8_32;
    v8 = ((char *)(v6)) + v7;
    v9 = *(uint8_t *)(((char *)(v8)) + 48);
    if (v9 == 2) {
        return v8;
    }
    if (v9 == 3) {
        v8 = (void *)sub_1451ae730(((struct s_1400016d0_33 *)(v8)), ((void *)((uint8_t)v7)), v2, v5);
        if (v8 != NULL) {
            return v8;
        }
    }
    return NULL;
}

int8_t sub_14198f050(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v4, v5, v6, v13, v14;
    uint128_t v2, v3, v7, v8, v9, v10, v11, v12;

    v1 = as_f32(a5);
    v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4));
    if (1e-6f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) {
        return 0;
    }
    v7 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(as_u32(v13) ^ 0x80000000);
    *(uint8_t *)a4 = v13 > v14;
    return f32_max_x86(v14, v13) > v1;
}

void sub_14198f120(struct class_1466bc780 *a1, uint64_t a2, struct s_14198f120_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    bool v1, v9, v12;
    uint128_t v2, v5, v13, v14, v15, v16, v17, v20, v21, v25, v26, v29, v32;
    uint8_t v3;
    struct s_14198f120_2 *v4;
    float v6, v7, v8, v18, v22, v23, v28, v30;
    void *v10, *v11, *v31;
    uint32_t v19, v24;
    uint64_t v27, v33;
    uint64_t local_130;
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

    local_130 = a2;
    v1 = a3 == NULL;
    if (__builtin_expect(!!(v1 || a3->f0x30_8 != 2), 0)) {
        local_108 = 0;
        v2 = 0;
        v3 = 1;
        v4 = NULL;
    } else {
        sub_144fe3470(&local_108, a3, 0);
        v2 = local_108;
        v3 = 0;
        v4 = a3;
    }
    v5 = v_fmul32x4(v2, v2);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = f32_fma(f32_fma(-0.5f, v7 * v7 * v6, 0.5f), v7, v7) * v6;
    v9 = 1.1754944e-38f <= v6;
    if (__builtin_expect(!!(v1), 0)) {
        local_118 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    } else {
        local_c8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_c8, &local_118);
    }
    v10 = (void *)a6;
    v11 = (void *)a5;
    v12 = v3 != 0;
    if (__builtin_expect(!!(v12), 0)) {
        v13 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        local_128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    } else {
        VCALL(v4, 142)(v4, &local_128, 0);
    }
    *(uint128_t *)a4 = local_118;
    *(uint32_u *)v11 = 0x42c80000;
    *(uint32_u *)v10 = 0x42c80000;
    v18 = as_f32((uint32_t)-(int32_t)v9 & as_u32(v8));
    if (!(v18 > a1->f0x254_f32) || (a1->f0x268_8 & 0x20) != 0) {
        v19 = 0;
    } else {
        v19 = (a1->f0x26b_8 & 4) == 0;
    }
    sub_144fe3470(&local_98, ((struct s_1400016d0_33 *)(local_130)), 0);
    v20 = local_98;
    v21 = v_fmul32x4(v20, v20);
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32))) > a1->f0x254_f32)) {
        v24 = 0;
    } else {
        v25 = v_shuffle32x4(v_fmul32x4(v20, local_108), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.0f;
    }
    v27 = a5;
    if ((v24 & v19) != 0) {
        if (v12) {
            v28 = 40.0f;
            v29 = 0x420c0000;
            v30 = 5.0f;
        } else if ((uint8_t)sub_1402eab70(*(uint32_u *)(v4->f0x20_64 + 92)) == 0) {
            v28 = 40.0f;
            v29 = 0x420c0000;
            v30 = 5.0f;
        } else {
            v28 = 20.0f;
            v29 = 0x40e00000;
            v30 = 3.0f;
        }
        sub_14198f500(a1, ((struct s_1400016d0_33 *)(local_130)), v4, insert128(v29, as_u32(as_f32((uint32_t)v29) * as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(v28, v18))) / v28 + v30), 0, 32), ((uint64_t)(&local_128)), ((uint64_t)(a4)));
    }
    if (!v12) {
        VCALL(v4, 138)(v4, &local_f8, 0);
        local_d8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_d8, &local_a8);
        *(uint128_t *)a4 = v_fadd32x4(v_fsub32x4(local_f8, local_a8), *(uint128_u *)a4);
        if (__builtin_expect(!!(v4->f0xfa_8 == 1), 0)) {
            v31 = (void *)local_130;
            VCALL(v31, 138)(v31, &local_f8, 0);
            *(uint128_t *)a4 = v_shuffle32x4(*(uint128_t *)a4, local_f8, 0, 1, 6, 3);
        }
    }
    v32 = local_128;
    v33 = a6;
    local_b8 = *(uint128_t *)a4;
    local_e8 = v32;
    sub_14198e420(a1, ((struct s_1400016d0_33 *)(local_130)), a3, &local_b8, ((uint64_t)(&local_e8)), v27, v33);
    return;
}

void sub_14198f500(struct class_1466bc780 *a1, struct s_14198f6c0_0 *a2, struct s_14198f500_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_14198fb50_1 *v4;
    uint32_t v5;
    struct s_1449df4c0_2 *v6;
    float v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a6;
    if (__builtin_expect(!!(a3 != NULL), 1)) {
        v2 = (void *)a5;
        local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_78, &local_98);
        v3 = sub_1402eab70(*(uint32_u *)(a3->f0x20_64 + 92));
        if ((uint8_t)sub_14198f6c0(a2) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_14198f6c0(a3) == 0 && ((a3->f0xfa_8 == 1) | (uint8_t)v3) == 0), 0)) {
                v4 = (struct s_14198fb50_1 *)sub_14522be80(a3->f0x9c_32);
                local_58 = local_98;
                if ((uint8_t)sub_14198fb50(a4, v4, &local_58, v2, ((uint64_t)(v1))) != 0) {
                    v5 = 2;
                    a1->f0x300_32 = v5;
                    return;
                }
                v6 = (struct s_1449df4c0_2 *)sub_144f85630(a3->f0x9c_32);
                local_68 = local_98;
                if ((uint8_t)sub_1449df4c0(a1, a4, v6, &local_68, ((uint64_t)(v2)), ((uint64_t)(v1))) != 0) {
                    v5 = 1;
                    a1->f0x300_32 = v5;
                    return;
                }
            }
        }
        VCALL(a3, 142)(a3, &local_88, 0);
        *(uint128_t *)v2 = local_88;
        if ((uint8_t)v3 == 0) {
            v7 = as_f32((uint32_t)a4) * 0.5f;
            a4 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v7 < 8.0f), 0, 32), u128(0x4100000041000000, 0x4100000041000000), insert128(0x41c80000, as_u32(f32_min_x86(25.0f, v7)), 0, 32));
        }
        sub_1449df700(&local_88, a3, a4);
        *(uint128_t *)v1 = local_88;
        v5 = 4;
        a1->f0x300_32 = v5;
        return;
    }
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    return;
}

int8_t sub_14198f6c0(struct s_14198f6c0_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a1 == NULL) {
        return 0;
    }
    VCALL(a1, 138)(a1, local_28, 0);
    v1 = ((uint64_t)(sub_140f3a890(local_28)));
    if (v1 != 0) {
        return 1;
    }
    if ((uint8_t)sub_14198f770(a1, 0.1f) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 9) < 3), 0)) {
        v2 = 1;
    } else {
        v2 = (uint8_t)sub_144dd09f0(a1->f0x9c_32);
    }
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, local_38);
    v3 = sub_1410695f0(local_38, v2, 5.0f, 0.0);
    return (uint8_t)v3 ^ 1;
}

int8_t sub_14198f770(struct s_14198f770_0 *a1, uint128_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v16;
    struct s_14198f770_32 *v3;
    int16_t v4;
    struct s_14198f770_33 *v6;
    int8_t v7;
    float v8, v9, v13, v14, v15, v31, v34, v35;
    uint8_t v10, v11, v17;
    int32_t v12;
    struct s_14198f770_34 *v18, *v19, *v20, *v21;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43;
    struct s_14198f770_35 *v30;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[112];

    v1 = a1->f0x9c_32;
    v2 = sub_144e24670(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14198f770_32 *)sub_144f85630(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v3->f0x0_16, v3->f0x8_16) == 0) {
        return 0;
    }
    v4 = v3->f0x118_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (int32_t)v4 - 1;
    v6 = (struct s_14198f770_33 *)sub_14509acd0(v3, v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x14_32;
    if (__builtin_expect(!!((v7 & 0x20) != 0), 0)) {
        v8 = v6->f0x8_f32 * 0.5f;
    } else {
        v10 = v6->f0x1b_8;
        v9 = v6->f0x8_f32;
        v11 = v6->f0x1a_8;
        if (v10 == 0) {
            v12 = v11;
        } else {
            if (v11 != 0) {
                v13 = v6->f0xc_f32 * 0.5f;
                v8 = f32_fma(v9, (float)(int32_t)(uint32_t)v11, v13);
                v14 = f32_fma(v9, (float)(int32_t)(uint32_t)v10, v13);
                goto L_b12;
            }
            v12 = v10;
        }
        v8 = (float)v12 * 0.5f * v9;
    }
    v14 = v8;
L_b12:
    if (__builtin_expect(!!(v7 < 0), 0)) {
        v14 = v14 + 2.0f;
        v8 = v8 + 2.0f;
    }
    v15 = v14 + v8;
    v16 = sub_140072c40(((void *)(v2 + 4288)), 0.0f);
    v17 = 1;
    if ((uint8_t)v16 != 0 && !(as_f32((uint32_t)a2) > v15)) {
        return v17;
    }
    v18 = (struct s_14198f770_34 *)sub_144eb7050(v3, v5);
    v19 = (struct s_14198f770_34 *)sub_144eb7050(v3, (uint32_t)v4);
    if (v18 == NULL || v19 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v4 < 2 || (v19->f0xc_32 & 0x80000016) == 0), 1)) {
        if ((int32_t)((uint32_t)sub_144eb6c10(v3) - 1) > v4 && (v18->f0xc_32 & 0x80000016) != 0) {
            v20 = (struct s_14198f770_34 *)sub_144eb7050(v3, (uint32_t)((int32_t)v4 + 1));
            v18 = v19;
            v19 = v20;
        }
    } else {
        v21 = (struct s_14198f770_34 *)sub_144eb7050(v3, (uint32_t)((int32_t)v4 - 2));
        v19 = v18;
        v18 = v21;
    }
    if (__builtin_expect(!!(v19 == NULL || v18 == NULL), 1)) {
        return 0;
    }
    v22 = *(uint128_u *)v18;
    v23 = *(uint128_u *)v19;
    v24 = v_shuffle32x4(v_fsub32x4(v23, v22), 0, 0, 1, 6, 3);
    v25 = v_fmul32x4(v_fadd32x4(v23, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), v24);
    v29 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), 0x3f800000));
    sub_1403781b0(((struct s_1403781b0_0 *)(local_f8)));
    *(uint128_t *)local_f8 = v25;
    *(uint128_t *)&local_f8[16] = v29;
    *(uint32_u *)&local_f8[32] = 0x42200000;
    *(uint8_t *)&local_f8[44] = 1;
    *(uint8_t *)&local_f8[36] = *(uint8_t *)&local_f8[36] | 5;
    v30 = (struct s_14198f770_35 *)sub_140378120(((struct s_140378150_1 *)(local_f8)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v30 == 0), 0)) {
        v30 = (struct s_14198f770_35 *)sub_144eb7050(v3, v5);
        if (__builtin_expect(!!((v30->f0xc_32 & 0x80000016) == 0), 0)) {
            v30 = (struct s_14198f770_35 *)sub_144eb7050(v3, (uint32_t)v4);
            if ((v30->f0xc_32 & 0x80000016) == 0) {
                return 0;
            }
        }
        v31 = v15 + 5.0f;
        if (__builtin_expect(!!(as_f32((uint32_t)a2) > v31), 1)) {
            return 0;
        }
        local_108 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_108, &local_128);
        v32 = v_fsub32x4(local_128, v25);
        v33 = v_fmul32x4(v32, v32);
        v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        v35 = v31 * v31;
    } else {
        v36 = *(uint128_t *)&local_f8[80];
        v37 = *(uint128_t *)&local_f8[96];
        v38 = v_fsub32x4(v37, v36);
        v39 = v_fmul32x4(v38, v38);
        if (__builtin_expect(!!(as_f32((uint32_t)a2) * as_f32((uint32_t)a2) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))), 1)) {
            return 0;
        }
        if ((uint8_t)v16 != 0) {
            return 1;
        }
        local_118 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_118, &local_128);
        v40 = v_fmul32x4(v29, v_fsub32x4(local_128, v25));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v41))), 0)) {
            v37 = v36;
        }
        v42 = v_fsub32x4(v37, v25);
        v43 = v_fmul32x4(v42, v42);
        v34 = as_f32((uint32_t)v41) * as_f32((uint32_t)v41);
        v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
    }
    if (!(v34 > v35)) {
        return 1;
    }
    return 0;
}

int32_t sub_14198fb50(uint128_t a1, struct s_14198fb50_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    int32_t v1, v6, v13;
    uint32_t v2, v15;
    void *v3, *v8;
    uint64_t v4, v9, v12;
    float v5, v10;
    uint128_t v7, v11, v16, v17, v18, v19, v20;
    uint8_t v14;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x15f0_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = a2->f0x15f4_32;
    if ((int32_t)v2 < 0) {
        return 0;
    }
    v3 = ((char *)((void *)a2)) + 16;
    v4 = (uint64_t)v2 * 160;
    v5 = f32_min_x86(*(float_u *)(((char *)((void *)a2)) + v4 + 148), 1000.0f);
    if (v2 < 2) {
        v6 = 1;
        v7 = (uint128_t)as_u32(v5);
    } else {
        v6 = 3;
        v7 = (uint128_t)as_u32(f32_min_x86(*(float_u *)(((char *)(v3)) + (uint64_t)(v2 - 1) * 160 + 132), 1000.0f) + v5 + f32_min_x86(*(float_u *)(((char *)(v3)) + (uint64_t)(v2 - 2) * 160 + 132), 1000.0f));
    }
    v8 = (void *)a5;
    v9 = (uint64_t)v2 + 2;
    if ((uint32_t)v9 < (uint32_t)(v1 - 1)) {
        v7 = (uint128_t)as_u32(f32_min_x86(*(float_u *)(((char *)(v3)) + v4 + 292), 1000.0f) + as_f32((uint32_t)v7) + f32_min_x86(*(float_u *)(((char *)(v3)) + v9 * 160 + 132), 1000.0f));
        v6 = v6 + 2;
    }
    local_5c = 0;
    v10 = as_f32((uint32_t)v7) * 0.0033333334f / (float)v6 + -0.6666667f;
    v11 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f4ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v10), 0.8f, 0.2f)), 0, 32));
    local_48 = *(uint128_t *)a3;
    v12 = sub_14513baf0(a2, &local_48, v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)(10.0f < as_f32((uint32_t)a1)), 0, 32), insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)a1)), 0, 32), a1), v8, ((uint64_t)(&local_5c)), 0xffffffff, 0xffffffff, 1, 0);
    v13 = local_5c;
    v14 = (v13 > -1) & (uint8_t)v12;
    v15 = (rbp & 0xffffffffffffff00) | v14;
    if (v14 != 1) {
        return v15;
    }
    sub_1451bd000(a2, &local_58, (uint32_t)v13);
    *(uint128_t *)a4 = local_58;
    v16 = *(uint128_t *)a4;
    v17 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), 0x3f800000));
    v18 = v_fmul32x4(v17, v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)a2)) + 5792)));
    if (!(50.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
        return v15;
    }
    v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
    v20 = v_fmul32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return v15;
    }
    *(uint128_t *)v8 = v_fadd32x4(v20, *(uint128_u *)v8);
    return v15;
}

void sub_14198fdc0(struct class_1466bc780 *a1, void *a2, struct s_144fe3470_1 *a3, float a4)
{
    struct s_1402f2ca0_0 *v1;
    struct s_14198fdc0_32 *v2;
    uint32_t v3, v9, v24, v27, v29, v30, v32, v33, v34;
    uint128_t v4, v5, v11, v12, v16, v17, v18, v19, v20, v21, v22, v37, v38, v39, v40, v41, v42;
    float v6, v7, v8, v13, v14, v15;
    uint64_t v10, v28;
    bool v23;
    uint8_t v25, v26, v36, v43;
    void *v31, *v35;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[305];

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1402f2ca0_0 *)a1->f0x20_64;
    }
    v2 = (struct s_14198fdc0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_1402f2ca0(v1) == 0), 0)) {
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_1d8))->ctor();
        *(ptr_u *)local_1d8 = (void *)&g_146714218;
        *(uint32_u *)&local_1d8[64] = a1->f0x140_32;
        *(uint128_t *)&local_1d8[48] = 0;
        *(uint128_u *)&local_1d8[72] = 0;
        *(uint32_u *)&local_1d8[88] = 0;
        *(uint32_u *)&local_1d8[96] = 0;
        *(uint8_t *)&local_1d8[100] = 0;
        *(uint128_t *)&local_1d8[112] = 0;
        *(uint128_t *)&local_1d8[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_1d8[144] = 0;
        *(uint8_t *)&local_1d8[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_1d8[168] = 0;
        *(uint8_t *)&local_1d8[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_1d8[208] = 0;
        *(uint128_t *)&local_1d8[192] = 0;
        *(uint32_u *)&local_1d8[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_1d8[216] = 0;
        *(uint8_t *)&local_1d8[220] = 0;
        *(uint128_t *)&local_1d8[224] = 0;
        v3 = a1->f0x1f4_32;
        *(uint32_u *)&local_1d8[244] = v3;
        *(uint128_t *)&local_1d8[256] = 0;
        *(uint128_t *)&local_1d8[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_1d8[288] = 0;
        *(uint8_t *)&local_1d8[304] = a1->f0x230_8;
        *(uint32_u *)&local_1d8[240] = 0x1ffff;
        *(float_u *)&local_1d8[92] = a1->f0x2b0_f32 * 0.8f;
        local_208 = 0;
        local_1f8 = v3;
        if ((uint8_t)sub_144fdb1a0(&local_1f8, &local_208) == 0) {
            *(uint32_u *)&local_1d8[244] = 0;
        }
        v1 = (struct s_1402f2ca0_0 *)sub_1402fa380(v2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_1d8)), 0);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
    }
    if (v1 == NULL) {
        return;
    }
    sub_141990280(a1);
    sub_1453e5ef0(v1, a1->f0x2a0_32);
    local_1e8 = *(uint128_t *)(((char *)((void *)a1)) + 640);
    sub_1452fe170(v1, &local_1e8);
    v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 624), *(uint128_u *)a2);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = f32_fma(f32_fma(-0.5f, v7 * v7 * v6, 0.5f), v7, v7) * v6;
    v9 = -(int32_t)(1.1754944e-38f <= v6);
    VCALL(v2, 142)(v2, local_1d8, 0,   &v10);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        local_218 = 0;
        v11 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144fe3470)(&local_218, a3, 0,   &v10);
        v11 = local_218;
    }
    v12 = v_fmul32x4(v11, v11);
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32)));
    v16 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v4, *(uint128_u *)local_1d8), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = !(a4 > as_f32(v9 & as_u32(v8)));
    if (__builtin_expect(!!(!v23), 0)) {
        if (0.8191f > as_f32((uint32_t)v22)) {
            v24 = a1->f0x140_32;
            v25 = (0.5f > v15) | (uint8_t)(((uint32_t)a1->f0x268_16 & 0x20) >> 5);
            v26 = v25;
            v27 = (v24 >> 10) & 1;
            if ((uint8_t)v27 == v25) {
                v28 = v27;
                goto L_b11;
            }
            v29 = v24;
            v30 = (uint32_t)v25 << 10;
            v31 = ((char *)((void *)a1)) + 320;
            *(uint32_u *)v31 = (v29 & 0xfffffbff) | v30;
            v28 = v27;
            goto L_b11;
        }
    }
    v32 = a1->f0x140_32;
    if (__builtin_expect(!!((v32 >> 10) & 1), 1)) {
        v33 = v32;
        v34 = 0;
        v35 = ((char *)((void *)a1)) + 320;
        v28 = (v10 & 0xffffffffffffff00) | 1;
        v26 = 0;
        *(uint32_u *)v35 = (v33 & 0xfffffbff) | v34;
    } else {
        v28 = 0;
        v26 = 0;
    }
L_b11:
    if ((uint8_t)v28 != 0 || v26 != 0) {
        ((void (*)(FD_ANYARGS))sub_1449c67b0)(a1, 1024, v26,   &v28);
    }
    if (!(v15 > 0.5f)) {
        v36 = 1;
    } else {
        v37 = local_218;
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v_fmul32x4(v37, *(uint128_u *)local_1d8));
        v36 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > 0.7f);
    }
    if ((a1->f0x268_8 & 4) != 0) {
        v43 = 0;
    } else {
        v43 = (v26 ^ 1) & (v23 | v36 | !(0.8191f > as_f32((uint32_t)v22)));
    }
    sub_141713e70(v1, v43);
    return;
}

void sub_141990280(struct class_1466bc780 *a1)
{
    struct s_141990280_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v14, v15, v17, v19, v20, v21, v31, v32;
    struct s_141990280_33 *v8;
    bool v9, v28;
    float v13, v22, v23, v24, v26, v27, v29, v30;
    void *v16, *v18;
    uint32_t v25;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141990280_32 *)a1->f0x10_64;
    sub_144fe3470(&local_88, v1, 0);
    v2 = local_88;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    v8 = (struct s_141990280_33 *)sub_14198ef80(a1->f0x1f0_32);
    v9 = v8 == NULL;
    if (v9) {
        local_98 = 0;
        v10 = 0;
    } else {
        sub_144fe3470(&local_98, v8, 0);
        v10 = local_98;
    }
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32(rsqrtss((uint32_t)v12));
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32);
    v15 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < as_f32((uint32_t)v7)), 0, 32), v7, v14);
    v16 = ((char *)((void *)a1)) + 640;
    v17 = *(uint128_t *)v16;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v17)) & 7) == 0), 0)) {
        VCALL(v1, 138)(v1, &local_78, (a1->f0x140_32 >> 10) & 1);
        v17 = v_fmuladd32x4(local_88, u128(0x3f0000003f000000, 0x3f0000003f000000), local_78);
        *(uint128_t *)v16 = v17;
    }
    v18 = ((char *)((void *)a1)) + 656;
    v19 = v_fsub32x4(*(uint128_t *)v18, v17);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    v24 = f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22;
    v25 = -(int32_t)(1.1754944e-38f <= v22);
    v26 = f32_max_x86(*(float_u *)&g_14abbef4c, 0.01f);
    if (__builtin_expect(!!((uint8_t)sub_14198f6c0(v1) != 0), 0)) {
        v27 = 300.0f;
    } else {
        v28 = (uint8_t)sub_14198f6c0(v8) != 0;
        if (v28) {
            v27 = 300.0f;
        } else {
            v27 = 2.5f;
        }
        if (__builtin_expect(!!(!v9 && !v28), 1)) {
            v27 = *(float_u *)(g_146183508 + ((uint64_t)(v8->f0xfa_8 == 1) << 2));
        }
    }
    v29 = v26 * (v27 + as_f32((uint32_t)v15));
    v30 = as_f32(v25 & as_u32(v24));
    if (__builtin_expect(!!(v29 >= v30 || (uint8_t)(v1->f0xfa_8 - 9) < 3), 0)) {
        *(uint128_t *)v16 = *(uint128_t *)v18;
    } else {
        v31 = *(uint128_t *)v16;
        v32 = (uint128_t)as_u32(v29 / v30);
        *(uint128_t *)v16 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v18, v31), v31);
    }
    return;
}

void sub_141990530(struct class_1466bc780 *a1, struct s_141990530_1 *a2, struct s_1413d9840_1 *a3)
{
    float v1, v5, v6, v7, v8, v17, v33, v39, v40;
    uint128_t v2, v3, v4, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v37, v38;
    struct class_1463cc6a0 *v34;
    uint32_t v35, v36;
    uint8_t v41;
    uint64_t v42;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_b8;

    if (a3 == NULL) {
        return;
    }
    if (*(uint32_u *)(a1->f0x480_64 + 12) == 1) {
        return;
    }
    if ((uint8_t)sub_14198d8c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x1f0_32) != 0) {
        v1 = 15.0f;
    } else {
        v1 = 30.0f;
    }
    sub_144fe3470(local_138, a2, 0);
    v2 = *(uint128_t *)local_138;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(-0.5f, v6 * v6 * v5, 0.5f), v6, v6) * v5));
    v8 = f32_fma(v7, 0.028571429f, -0.2857143f);
    v9 = *(uint128_t *)(((char *)((void *)a1)) + ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 640))) & 7) != 0 ? 640 : (uint64_t)((uint32_t)((uint8_t)(a2->f0xfa_8 - 9) > 2) << 4) | 0x280));
    v10 = v_select32x4(insert128(0x3cea0ea1, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x4120000041200000, 0x4120000041200000), insert128(0x41200000, as_u32(f32_fma(f32_min_x86(1.0f, v8), 10.0f, 10.0f)), 0, 32));
    VCALL(a2, 138)(a2, &local_b8, 0, u128(0x4120000041200000, 0x4120000041200000));
    v11 = v_fsub32x4(v9, local_b8);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = insert128(v15, as_u32(f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v15) * as_f32((uint32_t)v15) * as_f32((uint32_t)v14), 0.5f), as_f32((uint32_t)v15), as_f32((uint32_t)v15)) * as_f32((uint32_t)v14)), 0, 32);
    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & v16)) > 0.1f)) {
        VCALL(a2, 142)(a2, &local_158, 0, v16);
    } else {
        local_158 = v_fmul32x4(v15, v11);
    }
    if (!(v7 > 3.0f)) {
        v17 = as_f32((uint32_t)v10);
    } else {
        VCALL(a2, 142)(a2, &local_c8, 0);
        v18 = v_fmul32x4((uint128_t)local_c8, (uint128_t)*(uint64_u *)local_138);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.5f)) {
            v17 = as_f32((uint32_t)v10);
        } else {
            v19 = *(uint128_t *)local_138;
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v_fmuladd32x4(v19, rsqrtps(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), local_158));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            local_158 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
            ((uint64_t (*)(FD_ANYARGS))sub_140ec9e50)(a2, 0,   &v28);
            v17 = f32_max_x86(as_f32((uint32_t)v28) + 3.0f, as_f32((uint32_t)v10));
        }
    }
    v29 = local_158;
    v30 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
    VCALL(a2, 138)(a2, local_148, 0);
    v31 = v_fmuladd32x4(v30, v29, *(uint128_u *)local_148);
    local_118 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v32 = v_shuffle64x2(v31, v31, 1, 2);
    sub_144dc3790(&local_118, local_148);
    v33 = as_f32((uint32_t)v32) + *(float_u *)&local_148[8];
    v34 = (struct class_1463cc6a0 *)a1->f0x480_64;
    v35 = v34->f0xc_32;
    if (__builtin_expect(!!(v35 != 2), 1)) {
        v36 = v35;
    } else {
        if ((uint8_t)sub_141990ce0(v34, local_148) != 0) {
            VCALL(a2, 138)(a2, &local_d8, 0);
            v37 = v_fsub32x4(*(uint128_t *)local_148, local_d8);
            v38 = v_fmul32x4(v37, v37);
            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v40 = as_f32(rsqrtss(as_u32(v39)));
            if (v1 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32)))) {
                v41 = 1;
                if (a1->f0x310_8 != 0) goto L_b14;
                a1->f0x30c_32 = *(uint32_u *)&g_14abbef40;
                goto L_b14;
            }
        }
        if (a1->f0x30c_32 != 0) {
            a1->f0x268_8 = a1->f0x268_8 & 0xef;
            a1->f0x30c_32 = 0;
        }
        v41 = 0;
    L_b14:
        a1->f0x310_8 = v41;
        v34 = (struct class_1463cc6a0 *)a1->f0x480_64;
        v36 = v34->f0xc_32;
    }
    if (v36 != 1) {
        local_f8 = v30;
        local_e8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
        local_108 = v_shuffle32x4(v31, insert128(v32, as_u32(v33 * 0.5f), 0, 32), 0, 1, 4, 3);
        v42 = (a1->f0x140_32 >> 10) & 1;
        local_128 = u128(0xbf000000bf000000, 0xbf000000bf000000);
        sub_141990a20(a2, a3, v42, &local_108, ((uint64_t)(&local_128)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), ((uint64_t)(v34)));
    }
    return;
}

void sub_141990a20(struct s_141990a20_0 *a1, struct s_1413d9840_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_141990a20_32 *v1;
    void *v2, *v15, *v17;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18;
    float v19, v20;
    struct s_144f65500_0 *v21;
    uint8_t local_100[4];
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_141990a20_32 *)a8;
    v2 = (void *)a6;
    v3 = *(uint128_t *)a5;
    VCALL(a1, 142)(a1, &local_88);
    VCALL(a1, 138)(a1, &local_98, a3);
    v4 = v_fmuladd32x4(v3, local_88, local_98);
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_c8, local_b8);
    v5 = *(uint128_t *)a4;
    v6 = v_shuffle32x4(v4, *(uint128_u *)local_b8, 0, 1, 6, 3);
    v7 = v_fsub32x4(v5, v6);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = v_fmul32x4(v10, v7);
    v12 = v_fsub32x4(v_fmuladd32x4(v11, *(uint128_u *)v2, v5), v6);
    sub_144fe3300(a1, &local_fc, local_100);
    v13 = local_fc;
    v14 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)a7), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v11, v11, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v10), v7, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v11, 0, 1, -1, 5));
    *(uint128_t *)local_b8 = v_fsub32x4(v_fadd32x4(v6, u128(0x80000000be800000, 0x8000000080000000)), v14);
    *(uint128_t *)&local_b8[16] = v_fsub32x4(v_fadd32x4(v6, u128(0x3f000000, 0x0)), v14);
    v15 = ((char *)((void *)v1)) + 48;
    v1->f0x4a8_64 = 0x20000c0;
    v1->f0x4a0_64 = 0x2b60;
    v1->f0x4b0_64 = 0x8c050000;
    sub_1413d9840(v15, a1, 1);
    sub_1413d9840(v15, a2, 1);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), local_f8);
    v16 = *(uint128_t *)local_f8;
    v17 = ((char *)((void *)v1)) + 2144;
    v18 = v_fmul32x4(v16, v16);
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v1->f0x868_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19)) * 0.5f;
    v1->f0x86c_8 = (uint8_t)(a1->f0xfa_8 - 7) < 2;
    *(uint64_u *)&local_f8[8] = 0;
    sub_1413d9830(v17, &local_f8[8]);
    *(ptr_u *)local_f8 = v17;
    sub_1451ae490(((struct s_140095710_0 *)(v15)), local_f8);
    v21 = (struct s_144f65500_0 *)sub_144febb80(v15);
    local_e8 = v_fadd32x4(v14, v14);
    local_d8 = v12;
    sub_14086bb70(v21, local_b8, &local_d8, &local_e8);
    sub_144f65500(v21, ((char *)((void *)v1)) + 1504, 10, 0);
    ((int32_t (*)(FD_ANYARGS))sub_1453346f0)(*(uint64_u *)&g_147ed0448, v1, 10);
    return;
}

int32_t sub_141990ce0(struct class_1463cc6a0 *a1, void *a2)
{
    uint64_t rdi;
    struct s_141990ce0_32 *v1;
    uint16_t v2, v11, v36, v50;
    uint64_t v3, v25, v29, v31, v45;
    struct s_141990ce0_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v33, v34, v35,
        v37, v38, v39, v40, v41, v42, v43, v47, v48, v49, v51, v52, v53, v54, v55;
    uint32_t v17, v32;
    float v23, v27, v56;
    uint8_t v24, v44;
    struct s_141990ce0_34 *v26;
    struct class_1466228f0 *v28;
    void *v30;
    struct s_141990ce0_35 *v46;

    v1 = (struct s_141990ce0_32 *)sub_144febb80(((char *)((void *)a1)) + 48);
    v2 = v1->f0x1a_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_141990ce0_33 *)v1->f0x0_64;
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 48);
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v8 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v9 = v4->f0x2c_32;
        v10 = v4->f0x34_32;
        v11 = v4->f0x3e_16;
        v12 = v4->f0x30_32;
        __unknown("unlifted vcvtph2ps",   v4->f0x3c_16,   &v13);
        v14 = v4->f0x38_32;
        v15 = (uint32_t)v13;
        v16 = v_fmuladd32x4(v8, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v6)));
        v17 = v4->f0x20_32;
        __unknown("unlifted vcvtph2ps",   v11,   &v18);
        v19 = v_shuffle64x2(v16, v16, 1, 2);
        v20 = (uint32_t)v18;
        v21 = v_fmuladd32x4(v8, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6)));
        v22 = v_shuffle64x2(v21, v21, 1, 2);
        if (v17 == 0) {
            v23 = f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v19));
        } else {
            v24 = 1;
            v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v25 + 8) == (uint16_t)(v17 >> 16)), 1)) {
                v26 = ((struct s_141990ce0_34 *)(*(ptr_u *)v25));
                if (__builtin_expect(!!(v26 != NULL), 1)) {
                    v24 = ((uint32_t)sub_145275f20(((struct s_140038650_32 *)(v26->f0x8_64))) & 4) >> 2;
                }
            }
            v23 = f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v19));
            if (v24 != 0) {
                if (!(0.707f >= v4->f0x18_f32)) goto L_b10;
            }
            v27 = f32_min_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v19));
            if (v23 - v27 > 0.2f) {
                v3 = (rdi & 0xffffffffffffff00) | 1;
                *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v21, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v23 = v27;
        }
    L_b10:
        if (v2 == 1) {
            v3 = (rdi & 0xffffffffffffff00) | (uint8_t)(v2 != 1);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v28 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v29 = 1 - (uint64_t)v2;
        v30 = ((char *)((void *)v4)) + 126;
        v31 = 2;
        v3 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v32 = *(uint32_u *)(((char *)(v30)) - 30);
            if (v32 == 0) {
                v33 = *(uint32_u *)(((char *)(v30)) - 18);
                v34 = *(uint32_u *)(((char *)(v30)) - 10);
                v35 = *(uint32_u *)(((char *)(v30)) - 6);
                v36 = *(uint16_u *)v30;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v30)) - 2),   &v37);
                v38 = *(uint32_u *)(((char *)(v30)) - 14);
                v39 = (uint32_t)v37;
                v40 = v_fmuladd32x4(v8, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v6)));
                __unknown("unlifted vcvtph2ps",   v36,   &v41);
                v42 = (uint32_t)v41;
                v43 = v_fmuladd32x4(v8, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v6)));
                v23 = f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2)));
            } else {
                v44 = 1;
                v45 = v28->f0x28_64 + ((uint32_t)(uint16_t)v32 << 4);
                if (*(uint16_u *)(v45 + 8) == (uint16_t)(v32 >> 16)) {
                    v46 = ((struct s_1401e49d0_33 *)(*(ptr_u *)v45));
                    if (v46 != NULL) {
                        v44 = ((uint32_t)sub_145275f20(((struct s_140038650_32 *)(v46->f0x8_64))) & 4) >> 2;
                    }
                }
                v47 = *(uint32_u *)(((char *)(v30)) - 18);
                v48 = *(uint32_u *)(((char *)(v30)) - 10);
                v49 = *(uint32_u *)(((char *)(v30)) - 14);
                v50 = *(uint16_u *)v30;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v30)) - 2),   &v51);
                v52 = *(uint32_u *)(((char *)(v30)) - 6);
                v53 = (uint32_t)v51;
                v16 = v_fmuladd32x4(v8, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v6)));
                __unknown("unlifted vcvtph2ps",   v50,   &v54);
                v55 = (uint32_t)v54;
                v21 = v_fmuladd32x4(v8, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v6)));
                v56 = f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2)));
                if (v44 == 0 || 0.707f >= *(float_u *)(((char *)(v30)) - 38)) {
                    if (v56 - v23 > 0.2f) {
                        *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v21, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                } else {
                    v23 = v56;
                }
            }
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v31 < v2);
            if (__builtin_expect(!!(v29 + v31 != 1), 1)) {
                v30 = ((char *)(v30)) + 64;
                v31 = v31 + 1;
            } else {
                break;
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_141991060(struct class_1466bc780 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    struct s_141991060_32 *v1;
    struct s_141991060_33 *v2, *v4;
    bool v3, v79, v107;
    uint16_t v5, v18, v127;
    float v6, v7, v12, v13, v16, v17, v25, v26, v27, v70, v75, v77, v85, v87, v97, v104, v105, v106, v110,
        v111, v112, v116, v117, v125, v126;
    uint128_t v8, v9, v11, v14, v15, v20, v21, v22, v23, v24, v32, v33, v34, v35, v37, v38, v39, v40,
        v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v57, v58, v59, v60, v61, v62, v63, v65,
        v66, v67, v68, v69, v71, v72, v74, v76, v78, v81, v82, v83, v84, v86, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v98, v101, v102, v103, v113, v114, v115, v118, v119, v120, v121, v122, v123,
        v124;
    int8_t v10, v19, v43, v53, v55, v56, v64, v108;
    uint32_t v28, v109;
    void *v29, *v30, *v31, *v36, *v80, *v99;
    uint64_t v54;
    struct s_141991a60_0 *v73;
    struct s_141991a60_0 *v100;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_141991060_32 *)a1->f0x10_64;
    v2 = (struct s_141991060_33 *)sub_14198ef80(a1->f0x1f0_32);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = (struct s_141991060_33 *)sub_144dd0bd0(a1->f0x1f0_32);
    } else {
        v4 = v2;
    }
    VCALL(v1, 138)(v1, &local_118, 0);
    v5 = a1->f0x26a_16;
    if (__builtin_expect(!!((v5 >> 11) & 1), 0)) {
        v6 = 0.0f;
    } else {
        v6 = as_f32(a1->f0x2a4_32);
    }
    v7 = v6 + *(float_u *)(((char *)((void *)a1)) + ((uint64_t)((uint8_t)v5 >> 7) << 2) + 600);
    if (v4 == NULL) {
        local_e8 = 0;
        v8 = 0;
    } else {
        sub_144fe3470(&local_e8, v4, 0);
        v8 = local_e8;
    }
    v9 = v_fmul32x4(v8, v8);
    v10 = v1->f0xfa_8;
    local_120 = (uint64_t)v4;
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = as_f32(rsqrtss((uint32_t)v11));
    v13 = f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12);
    if (__builtin_expect(!!((uint8_t)(v10 - 9) < 3), 0)) {
        v14 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, local_118), (uint128_t)*(uint64_u *)a4);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15)) - v7;
        if (v16 > 0.0f) {
            v17 = f32_fma(v16, 0.15384616f, -0.07692308f);
            v7 = v7 * as_f32((uint32_t)v_select32x4(insert128(0x3e1d89d9, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v17), -0.6f, 1.0f)), 0, 32)));
        }
    }
    v18 = a1->f0x268_16;
    v19 = a6;
    v20 = insert128(v11, as_u32(v13 * as_f32((uint32_t)v11)), 0, 32);
    v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32);
    if (__builtin_expect(!!((a1->f0x26a_8 & 1) != 0 && ((uint8_t)v18 & 2) == 0), 0)) {
        v22 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, local_118), (uint128_t)*(uint64_u *)a4);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = f32_max_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v23));
        v26 = v25 - v7;
        v27 = f32_max_x86(*(float_u *)&g_14abbef4c, 0.01f) * 50.0f;
        if (v27 >= f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26)) {
            v28 = (uint32_t)v18 | 2;
        } else {
            v28 = v18;
            v7 = as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 < v7), 0, 32), (uint128_t)as_u32(v27), (uint128_t)as_u32(v27) ^ u128(0x8000000080000000, 0x8000000080000000))) + v25;
        }
    } else {
        v28 = v18;
    }
    v29 = (void *)a9;
    v30 = (void *)a8;
    v31 = (void *)a5;
    v32 = v21 & v20;
    v33 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
    a1->f0x268_16 = ((uint32_t)v19 << 6) | (v28 & 0xffbf);
    v34 = *(uint128_t *)a4;
    if (v19 != 0) {
        v35 = v_fmul32x4(v34, v33);
    } else {
        v35 = v_fmuladd32x4(v_fneg32x4(v34), v33, u128(0x8000000080000000, 0x8000000080000000));
    }
    v36 = ((char *)((void *)a1)) + 624;
    *(uint128_t *)v36 = *(uint128_t *)a2;
    *(uint128_t *)v30 = 0;
    *(uint128_t *)v29 = v35;
    v37 = v_fadd32x4(v35, *(uint128_u *)v30);
    *(uint128_t *)v30 = v37;
    v38 = a1->f0x260_32;
    v39 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)a3, v37);
    *(uint128_t *)v30 = v39;
    v40 = v_fadd32x4(v39, *(uint128_u *)v31);
    v41 = v_fadd32x4(v39, *(uint128_u *)v36);
    *(uint128_t *)v36 = v41;
    if (__builtin_expect(!!(!v3 && v2->f0xfa_8 == 1), 0)) {
        *(uint128_t *)v36 = v_shuffle32x4(v41, local_118, 0, 1, 6, 3);
    }
    VCALL(v1, 142)(v1, &local_d8, 0, v29);
    v42 = v_fsub32x4(*(uint128_t *)v36, local_118);
    v43 = (uint8_t)(((uint32_t)a1->f0x268_16 & 0x20) >> 5) | !(as_f32((uint32_t)v32) > a1->f0x254_f32);
    v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = local_d8;
    v49 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v48, v42), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47)), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), 0xbf350481) & v_fcmp_olt32x4(0x3f5db22d, v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
    v54 = sub_1450c9840(v1);
    v55 = v54;
    v56 = ~(uint8_t)v54 & a7;
    if (__builtin_expect(!!((a1->f0x141_8 & 4) != 0), 0)) {
        VCALL(v1, 138)(v1, &local_108, 1);
        v57 = v_fsub32x4(local_108, local_118);
        v58 = v_fmul32x4(v57, v57);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = (uint32_t)v59;
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = rsqrtps(v61);
        v63 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v59);
        *(uint128_t *)(((char *)((void *)a1)) + 656) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0)), *(uint128_t *)a3, *(uint128_u *)v36);
        v64 = (a1->f0x141_8 & 4) == 0;
        v54 = v55;
    } else {
        if (__builtin_expect(!!((v56 | v43) != 0), 0)) {
            *(uint128_t *)(((char *)((void *)a1)) + 656) = *(uint128_t *)v36;
        } else {
            v65 = a1->f0x264_32;
            *(uint128_t *)(((char *)((void *)a1)) + 656) = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)a3, v40);
        }
        v64 = 1;
    }
    v66 = local_118;
    v67 = v_fsub32x4(v66, *(uint128_u *)v36);
    v68 = v_fmul32x4(v67, v67);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = as_f32(rsqrtss((uint32_t)v69));
    v71 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v69)), 0, 32) & insert128(v69, as_u32(f32_fma(f32_fma(-0.5f, v70 * v70 * as_f32((uint32_t)v69), 0.5f), v70, v70) * as_f32((uint32_t)v69)), 0, 32);
    v72 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
    v73 = (struct s_141991a60_0 *)local_120;
    if (__builtin_expect(!!((v64 & 1) != 0), 1)) {
        v74 = v71;
    } else {
        v74 = v72;
    }
    if (__builtin_expect(!!((v53 & 1) != 0), 0)) {
        v72 = v_select32x4(insert128(0x41f00000, (uint32_t)-(int32_t)!(30.0f < as_f32((uint32_t)v71)), 0, 32), v74, v72);
    }
    v75 = a1->f0x2b0_f32;
    v76 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
    v77 = f32_max_x86(as_f32((uint32_t)v76), as_f32((uint32_t)v72));
    v78 = insert128(v76, as_u32(v77), 0, 32);
    v79 = v75 > v77;
    a1->f0x268_16 = (a1->f0x268_32 & 0xfffffffb) + ((uint64_t)v79 << 2);
    if ((v43 | v79) == 0) {
        v80 = ((char *)((void *)a1)) + 656;
        v81 = *(uint128_t *)v80;
        v82 = v_fsub32x4(v66, v81);
        v83 = v_fmul32x4(v82, v82);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = as_f32(rsqrtss((uint32_t)v84));
        v86 = insert128(v84, as_u32(f32_fma(f32_fma(v85 * v85 * as_f32((uint32_t)v84), -0.5f, 0.5f), v85, v85) * as_f32((uint32_t)v84)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v84)), 0, 32);
        v87 = as_f32((uint32_t)v86) * 0.15f;
        v88 = (uint32_t)v_select32x4(insert128(v86, (uint32_t)-(int32_t)(v87 < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v87)), 0, 32));
        v89 = v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64));
        v90 = v_fmuladd32x4(v89, u128(0xbf000000bf000000, 0xbf000000bf000000), v81);
        v91 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v66, v90), v89), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = rcpps(v93);
        *(uint128_t *)v80 = v_fmuladd32x4(v89, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v93) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v90);
    }
    if (__builtin_expect(!!((uint8_t)v54 != 0), 1)) {
        v78 = (uint128_t)as_u32(f32_max_x86(a1->f0x2a0_f32, as_f32((uint32_t)v32)));
    } else {
        v97 = a1->f0x254_f32;
        if (__builtin_expect(!!((~v56 & !(a1->f0x2b4_f32 >= v77)) == 0), 1)) {
            v78 = (uint128_t)(uint32_t)-(int32_t)(v97 < as_f32((uint32_t)v32)) & v32;
        } else {
            if (__builtin_expect(!!(v75 > v77 && v97 >= as_f32((uint32_t)v32)), 0)) {
                a1->f0x2a0_32 = 0;
                goto L_b31;
            }
            if ((uint8_t)(v1->f0xfa_8 - 9) < 3) {
                if (__builtin_expect(!!(v73 == NULL), 0)) {
                    a1->f0x2a0_f32 = v77;
                    local_108 = 0;
                    v98 = 0;
                    v99 = ((char *)((void *)a1)) + 672;
                } else {
                    v100 = (struct s_141991a60_0 *)local_120;
                    a1->f0x2a0_32 = (uint32_t)sub_141991a60(v100, v72, 30.0f);
                    sub_144fe3470(&local_108, v100, 0);
                    v98 = local_108;
                    v99 = ((char *)((void *)a1)) + 672;
                }
                sub_144fe3470(&local_f8, v1, 0);
                v101 = local_f8;
                ((uint64_t (*)(FD_ANYARGS))sub_140ec9e50)(v1, 0,   &v102);
                v103 = v_fmul32x4(v98, v98);
                v104 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)));
                v105 = as_f32(rsqrtss(as_u32(v104)));
                v106 = f32_fma(f32_fma(-0.5f, v105 * v105 * v104, 0.5f), v105, v105) * v104;
                v107 = 1.1754944e-38f <= v104;
                if (__builtin_expect(!!(local_120 == 0), 0)) {
                    v108 = 1;
                } else {
                    v109 = *(uint32_u *)(local_120 + 48);
                    v108 = !(((uint32_t)28 >> (v109 & 0x1f)) & 1);
                }
                v110 = as_f32((uint32_t)-(int32_t)v107 & as_u32(v106));
                if ((!(2.0f > v110) & (v108 ^ 1)) == 0) {
                    v111 = a1->f0x2b0_f32;
                    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v78, v102) | (uint32_t)v_fcmp_olt32x4(v78, (uint128_t)as_u32(v111 * 3.0f))) & 1) != 0) {
                        v112 = (v77 - as_f32((uint32_t)v102)) / v111;
                        v113 = ~insert128(v76, (uint32_t)-(int32_t)(v112 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v112)), 0, 32);
                        v114 = insert128(v113, as_u32(as_f32((uint32_t)v113) * *(float_u *)v99), 0, 32);
                        goto L_b53;
                    }
                }
                if (__builtin_expect(!!(!(v110 > 1.0f) || (v115 = v_fmul32x4(v101, v101), v116 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))), v117 = as_f32(rsqrtss(as_u32(v116))), !(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v116) & as_u32(f32_fma(f32_fma(v117 * v117 * v116, -0.5f, 0.5f), v117, v117) * v116)) > 1.0f)) || !(as_f32((uint32_t)v72) > -0.5f)), 1)) {
                    v114 = *(uint32_u *)v99;
                } else {
                    v118 = local_108;
                    v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                    v121 = local_f8;
                    v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    v124 = v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))), v121), v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))), v118));
                    v125 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)));
                    v126 = *(float_u *)v99;
                    if (!(v125 > 0.5f) || !(0.985f > v125)) {
                        v114 = (uint128_t)as_u32(v126 + 0.5f);
                    } else {
                        v114 = (uint128_t)as_u32(f32_min_x86(v126 / v125 - v126, 2.0f) + v126);
                    }
                }
            L_b53:
                v78 = insert128(v114, as_u32(f32_max_x86(as_f32((uint32_t)v114), a1->f0x250_f32)), 0, 32);
            } else if (v73 != NULL) {
                v78 = sub_141991a60(v73, v72, 30.0f);
            }
        }
    }
    a1->f0x2a0_32 = v78;
L_b31:
    v127 = a1->f0x268_16;
    if (__builtin_expect(!!((v127 & 5) == 4), 0)) {
        a1->f0x268_16 = v127 | 1;
        a1->f0x304_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
