#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a5560.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/scene/scene_140acb490.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/script/script_1449a5450.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466c3530::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                this->sub_1449a55b0(((struct s_14000a5e0_32 *)(this->f0x10_64)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void class_1466c3530::sub_1449a55b0(struct s_14000a5e0_32 *a2)
{
    uint128_t v1, v3, v4, v6, v11, v17, v19, v27, v30, v32, v39, v42, v44, v47;
    uint32_t v2, v7;
    float v5, v20, v21, v22, v33, v34, v35, v45, v46;
    struct s_145299ca0_0 *v8, *v9, *v10, *v13, *v14, *v15, *v16, *v18, *v23, *v24, *v25, *v26, *v31, *v36,
        *v37, *v41, *v43, *v48, *v49;
    uint64_t v12, v28, v29, v38, v40, v50;
    uint32_t local_318;
    uint128_t local_308;
    uint8_t local_2f0[8];
    uint8_t local_2e8[8];
    uint8_t local_2e0[8];
    uint8_t local_2d8[8];
    uint8_t local_2d0[8];
    uint8_t local_2c8[8];
    uint8_t local_2c0[8];
    uint8_t local_2b8[8];
    uint8_t local_2b0[8];
    uint8_t local_2a8[8];
    uint8_t local_2a0[8];
    uint8_t local_298[8];
    uint8_t local_290[8];
    uint8_t local_288[8];
    uint8_t local_280[8];
    uint8_t local_278[8];
    uint8_t local_270[8];
    uint8_t local_268[8];
    uint8_t local_260[8];
    uint8_t local_258[8];
    uint8_t local_250[8];
    uint8_t local_248[8];
    uint8_t local_240[8];
    uint8_t local_238[8];
    uint8_t local_230[8];
    uint8_t local_228[8];
    uint8_t local_220[8];
    uint8_t local_218[16];
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(this))) != 0) {
        sub_144ecf9b0();
        return;
    }
    if (this->f0x260_64 == 0) {
        sub_144ecf9b0();
        return;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_308);
    v1 = local_308;
    v2 = a2->f0x9c_32;
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32(rsqrtss((uint32_t)v4));
    v6 = sub_1408ee460(v2, a2->f0xfa_8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)), 0, 32) & insert128(v4, as_u32(f32_fma(f32_fma(-0.5f, v5 * v5 * as_f32((uint32_t)v4), 0.5f), v5, v5) * as_f32((uint32_t)v4)), 0, 32));
    v7 = this->f0x280_32 + 1;
    if (v7 <= 5) {
        switch ((uint64_t)v7) {
        case 0:
            v8 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_250 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_250)), 1.0f);
            local_198 = *(uint64_u *)local_250;
            sub_145299a50(v8, 0x281e61a500000000, &local_198, 0, 0);
            sub_140acb490(((struct s_140acb0b0_0 *)(this)), 0.0);
            v9 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_258 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_258)), 0.0f);
            local_1a8 = *(uint64_u *)local_258;
            sub_145299a50(v9, 0xea0151dc00000000, &local_1a8, 0, 0);
            v10 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_260 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_260)), 0.0f);
            v11 = *(uint64_u *)local_260;
            v12 = (uint64_t)local_1b8;
            goto L_b11;
        case 1:
            v13 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_220 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_220)), 1.0f);
            local_1f8 = *(uint64_u *)local_220;
            sub_145299a50(v13, 0x281e61a500000000, &local_1f8, 0, 0);
            sub_140acb490(((struct s_140acb0b0_0 *)(this)), v6);
            v14 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_228 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_228)), 0.0f);
            local_208 = *(uint64_u *)local_228;
            sub_145299a50(v14, 0xea0151dc00000000, &local_208, 0, 0);
            v10 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_230 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_230)), 0.0f);
            v11 = *(uint64_u *)local_230;
            v12 = (uint64_t)local_218;
            goto L_b11;
        case 2:
            v15 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_238 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_238)), 1.0f);
            local_1c8 = *(uint64_u *)local_238;
            sub_145299a50(v15, 0x281e61a500000000, &local_1c8, 0, 0);
            sub_140acb490(((struct s_140acb0b0_0 *)(this)), v6 ^ u128(0x8000000080000000, 0x8000000080000000));
            v16 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_240 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_240)), 0.0f);
            local_1d8 = *(uint64_u *)local_240;
            sub_145299a50(v16, 0xea0151dc00000000, &local_1d8, 0, 0);
            v10 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_248 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_248)), 0.0f);
            v11 = *(uint64_u *)local_248;
            v12 = (uint64_t)local_1e8;
            goto L_b11;
        case 3:
            sub_144e409c0(((struct class_14653e240 *)(sub_144db7a10(v2))), &local_308);
            v17 = local_308;
            v18 = (struct s_145299ca0_0 *)this->f0x260_64;
            v19 = v_fmul32x4(v17, v17);
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v21 = as_f32(rsqrtss(as_u32(v20)));
            v22 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20));
            if (!(v22 > 15.0f)) {
                *(uint32_u *)local_2e0 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_2e0)), 1.0f);
                local_78 = *(uint64_u *)local_2e0;
                sub_145299a50(v18, 0x281e61a500000000, &local_78, 0, 0);
                sub_140acb490(((struct s_140acb0b0_0 *)(this)), 0.0);
                v23 = (struct s_145299ca0_0 *)this->f0x260_64;
                *(uint32_u *)local_2e8 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_2e8)), 0.0f);
                local_88 = *(uint64_u *)local_2e8;
                sub_145299a50(v23, 0xea0151dc00000000, &local_88, 0, 0);
                v24 = (struct s_145299ca0_0 *)this->f0x260_64;
                *(uint32_u *)local_2f0 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_2f0)), 0.0f);
                local_98 = *(uint64_u *)local_2f0;
                sub_145299a50(v24, 0xe83633c00000000, &local_98, 0, 0);
                if (!(0.5f > v22)) {
                    sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
                    sub_144ecf9b0();
                    return;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
                sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
                sub_144ecf9b0();
                return;
            }
            *(uint32_u *)local_2c8 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_2c8)), 1.0f);
            local_a8 = *(uint64_u *)local_2c8;
            sub_145299a50(v18, 0x281e61a500000000, &local_a8, 0, 0);
            sub_140acb490(((struct s_140acb0b0_0 *)(this)), 0.0);
            v25 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_2d0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_2d0)), 0.0f);
            local_b8 = *(uint64_u *)local_2d0;
            sub_145299a50(v25, 0xea0151dc00000000, &local_b8, 0, 0);
            v26 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_2d8 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_2d8)), 1.0f);
            v27 = *(uint64_u *)local_2d8;
            v28 = (uint64_t)local_c8;
            v29 = 0xe83633c00000000;
            break;
        case 4:
            sub_144e409c0(((struct class_14653e240 *)(sub_144db7a10(v2))), &local_308);
            v30 = local_308;
            v31 = (struct s_145299ca0_0 *)this->f0x260_64;
            v32 = v_fmul32x4(v30, v30);
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            v34 = as_f32(rsqrtss(as_u32(v33)));
            v35 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34) * v33));
            if (!(v35 > 15.0f)) {
                *(uint32_u *)local_280 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_280)), 1.0f);
                local_138 = *(uint64_u *)local_280;
                sub_145299a50(v31, 0x281e61a500000000, &local_138, 0, 0);
                sub_140acb490(((struct s_140acb0b0_0 *)(this)), v6);
                v36 = (struct s_145299ca0_0 *)this->f0x260_64;
                *(uint32_u *)local_288 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_288)), 0.0f);
                local_148 = *(uint64_u *)local_288;
                sub_145299a50(v36, 0xea0151dc00000000, &local_148, 0, 0);
                v37 = (struct s_145299ca0_0 *)this->f0x260_64;
                *(uint32_u *)local_290 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_290)), 0.0f);
                v38 = 0xe83633c00000000;
                v39 = *(uint64_u *)local_290;
                v40 = (uint64_t)local_158;
                goto L_b22;
            }
            *(uint32_u *)local_268 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_268)), 0.0f);
            local_168 = *(uint64_u *)local_268;
            sub_145299a50(v31, 0x281e61a500000000, &local_168, 0, 0);
            sub_140acb490(((struct s_140acb0b0_0 *)(this)), 0.0);
            v41 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_270 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_270)), 0.0f);
            local_178 = *(uint64_u *)local_270;
            sub_145299a50(v41, 0xea0151dc00000000, &local_178, 0, 0);
            v26 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_278 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_278)), 1.0f);
            v27 = *(uint64_u *)local_278;
            v28 = (uint64_t)local_188;
            v29 = 0xe83633c00000000;
            break;
        case 5:
            sub_144e409c0(((struct class_14653e240 *)(sub_144db7a10(v2))), &local_308);
            v42 = local_308;
            v43 = (struct s_145299ca0_0 *)this->f0x260_64;
            v44 = v_fmul32x4(v42, v42);
            v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
            v46 = as_f32(rsqrtss(as_u32(v45)));
            v35 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45));
            v47 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            if (!(v35 > 15.0f)) {
                *(uint32_u *)local_2b0 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_2b0)), 1.0f);
                local_d8 = *(uint64_u *)local_2b0;
                sub_145299a50(v43, 0x281e61a500000000, &local_d8, 0, 0);
                sub_140acb490(((struct s_140acb0b0_0 *)(this)), v47);
                v48 = (struct s_145299ca0_0 *)this->f0x260_64;
                *(uint32_u *)local_2b8 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_2b8)), 0.0f);
                local_e8 = *(uint64_u *)local_2b8;
                sub_145299a50(v48, 0xea0151dc00000000, &local_e8, 0, 0);
                v37 = (struct s_145299ca0_0 *)this->f0x260_64;
                *(uint32_u *)local_2c0 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_2c0)), 0.0f);
                v38 = 0xe83633c00000000;
                v39 = *(uint64_u *)local_2c0;
                v40 = (uint64_t)local_f8;
                goto L_b22;
            }
            *(uint32_u *)local_298 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_298)), 0.0f);
            local_108 = *(uint64_u *)local_298;
            sub_145299a50(v43, 0x281e61a500000000, &local_108, 0, 0);
            sub_140acb490(((struct s_140acb0b0_0 *)(this)), v47);
            v49 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_2a0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_2a0)), 0.0f);
            local_118 = *(uint64_u *)local_2a0;
            sub_145299a50(v49, 0xea0151dc00000000, &local_118, 0, 0);
            v26 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_2a8 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_2a8)), 1.0f);
            v27 = *(uint64_u *)local_2a8;
            v28 = (uint64_t)local_128;
            v29 = 0xe83633c00000000;
            break;
        default:
            __unreachable();
        }
        *(uint128_t *)v28 = v27;
        local_318 = 0;
        sub_145299a50(v26, v29, ((void *)(v28)), 0, local_318);
    }
    sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
    sub_144ecf9b0();
    return;
L_b22:
    *(uint128_t *)v40 = v39;
    sub_145299a50(v37, v38, ((void *)(v40)), 0, 0);
    if (!(0.5f > v35)) {
        sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
        sub_144ecf9b0();
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
    sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
    sub_144ecf9b0();
    return;
L_b11:
    *(uint128_t *)v12 = v11;
    local_318 = 0;
    v50 = 0xe83633c00000000;
    sub_145299a50(v10, v50, ((void *)(v12)), 0, local_318);
    sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
    sub_144ecf9b0();
    return;
}
