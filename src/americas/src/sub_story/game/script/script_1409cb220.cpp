#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/scene/scene_140735dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a4d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ffa0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e4bf0.h"

int32_t class_1463425e0::vf28()
{
    struct s_1409cb220_32 *v1;
    uint32_t v2, v3, v4;
    struct s_1409cb220_33 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1409cb220_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1452cd3a0(v2) != 0), 0)) {
        sub_1409cc380(this);
        v3 = v1->f0x9c_32;
        if ((this->f0xd0_32 & 0x1fc0000) != 0x80000) {
            v4 = v3;
        } else if ((uint8_t)sub_1451540e0(v3, 1) == 0) {
            v4 = v3;
        } else {
            sub_1409cc480(v1);
            v4 = v1->f0x9c_32;
        }
    } else {
        v4 = v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452cd3a0(v4) != 0), 0)) {
        sub_14020cea0(((void *)(sub_144da10f0(v4))), 1);
        v5 = (struct s_1409cb220_33 *)sub_1409cb820(v1);
        if (v5 != NULL) {
            v5->f0x8c_8 = v5->f0x8c_8 | 0x40;
        }
    }
    sub_1409cb2d0(this);
    sub_144ecf9b0();
    return 0;
}

void sub_1409cb2d0(struct class_1463425e0 *a1)
{
    struct s_1409cb2d0_32 *v1;
    uint64_t v2;
    struct s_14017c310_0 *v3;

    if ((a1->f0x578_8 & 2) == 0) {
        return;
    }
    v1 = (struct s_1409cb2d0_32 *)a1->f0x10_64;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v2)));
    if (a1->f0x440_32 != 0 && ((uint32_t)a1->f0xd2_16 & 0x1fc) == 0) {
        sub_1409cb990(a1, v1, v3);
    }
    sub_1409cb340(a1, v1); return;
}

void sub_1409cb340(struct class_1463425e0 *a1, struct s_1409cb340_1 *a2)
{
    uint32_t v1, v7, v18, v32, v33, v47, v48;
    struct s_1409cb340_32 *v2;
    struct s_1409cb340_33 *v3;
    uint64_t v4, v6, v9, v36;
    struct s_140066b50_0 *v5;
    uint128_t v8, v10, v12, v13, v14, v23, v24, v25, v26, v27, v28, v29, v35, v37, v38, v39, v42, v43,
        v44;
    float v11, v15, v16, v22, v30, v41, v45, v46;
    uint8_t v17, v19, v34, v40, v49;
    struct s_1409cb340_34 *v20;
    struct s_1409cb340_35 *v21;
    bool v31;
    uint8_t local_c9;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1409cb340_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_1409cb340_33 *)v2->f0x10c8_64;
    } else {
        v3 = NULL;
    }
    v4 = sub_144e6ea40(v1);
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v4)));
    if (v3 == NULL) {
        return;
    }
    v6 = sub_1409cb7e0(v3->f0xfc0_32, v3->f0x1010_8);
    if (__builtin_expect(!!(v6 != 0), 0)) {
        local_88 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_88, &local_a8);
    } else {
        local_a8 = *(uint128_t *)(((char *)((void *)v3)) + 5104);
    }
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_b8);
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = sub_1409cb830(v1);
    v9 = sub_140066b50(v5, 0x232a30f9);
    v10 = local_a8;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0), 0)) {
        if ((uint8_t)v9 == 0) {
            v11 = as_f32((uint32_t)v8);
        } else {
            v11 = as_f32((uint32_t)v8) + 0.3f;
        }
        v12 = v_fsub32x4(v10, local_b8);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        if (!(v11 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32))))) {
            v17 = 0;
        } else {
            a1->f0x538_32 = v7;
            v17 = 1;
        }
    } else {
        v17 = 0;
    }
    v18 = a1->f0x538_32;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        if (v18 > v7) {
            v19 = 1;
        } else {
            a1->f0x538_32 = 0;
            v19 = 0;
        }
    } else {
        v19 = 0;
    }
    local_c9 = v19 | v17;
    sub_140264ac0(v5, 0x232a30f9, &local_c9, 2);
    v20 = (struct s_1409cb340_34 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_1409cb340_35 *)v20->f0x1f30_64;
    if (v21 == NULL) {
        return;
    }
    if ((uint8_t)sub_140066b50(v5, 0x16120656) != 0) {
        v22 = 1.5f;
    } else {
        v22 = 1.2f;
    }
    VCALL(v21, 14)(v21, local_c8);
    v23 = *(uint128_t *)local_c8;
    v24 = local_b8;
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23), v24);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32(rsqrtss((uint32_t)v29));
    v31 = v22 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v29)), 0, 32) & insert128(v29, as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * as_f32((uint32_t)v29), 0.5f), v30, v30) * as_f32((uint32_t)v29)), 0, 32)));
    if (__builtin_expect(!!(v31), 0)) {
        v32 = v7 + 400;
        a1->f0x53c_32 = v32;
        v33 = v32;
    } else {
        v33 = a1->f0x53c_32;
    }
    if (__builtin_expect(!!(v33 != 0), 0)) {
        if (v33 > v7) {
            v34 = 1;
        } else {
            a1->f0x53c_32 = 0;
            v34 = 0;
        }
    } else {
        v34 = 0;
    }
    *(uint8_t *)local_c8 = v31 | v34;
    sub_140264ac0(v5, 0x16120656, local_c8, 2);
    if (v21->f0x98_8 != 1) {
        return;
    }
    v35 = sub_1409cb830(a2->f0x9c_32);
    v36 = sub_140066b50(v5, 0x232a30f9);
    VCALL(v21, 14)(v21, local_c8);
    v37 = *(uint128_t *)local_c8;
    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v39 = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v37);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) == 0), 1)) {
        v40 = 0;
    } else {
        if ((uint8_t)v36 == 0) {
            v41 = as_f32((uint32_t)v35);
        } else {
            v41 = as_f32((uint32_t)v35) + 0.3f;
        }
        v42 = v_fsub32x4(v39, v24);
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
        v46 = as_f32(rsqrtss(as_u32(v45)));
        if (v41 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32)))) {
            v47 = v7 + 400;
            a1->f0x540_32 = v47;
            v40 = 1;
        } else {
            v40 = 0;
        }
    }
    v48 = a1->f0x540_32;
    if (__builtin_expect(!!(v48 != 0), 0)) {
        if (v48 > v7) {
            v49 = 1;
        } else {
            a1->f0x540_32 = 0;
            v49 = 0;
        }
    } else {
        v49 = 0;
    }
    *(uint8_t *)local_c8 = v49 | v40;
    sub_140264ac0(v5, 0x1b6e4c9b, local_c8, 2);
    return;
}

void *class_1461efe00::vf14(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 400);
    return a2;
}

uint64_t sub_1409cb7e0(uint32_t a1, uint8_t a2)
{
    struct s_1409cb7e0_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a1, a2) != 0), 0)) {
        v1 = (struct s_1409cb7e0_32 *)sub_144de7c70(a1);
        if (v1 != NULL && v1->f0x30_8 == 3) {
            return sub_144de7c70(a1);
        }
    }
    return 0;
}

uint64_t sub_1409cb820(struct s_145245a70_0 *a1)
{
    return ((uint64_t)(sub_145245a70(a1)));
}

float sub_1409cb830(uint32_t a1)
{
    struct s_1409cb830_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t v5, v6, v7;
    float v8, v9, v10;

    v1 = (struct s_1409cb830_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x1eb0_64;
    }
    v3 = ((uint64_t)(sub_1450bd950(a1)));
    if (__builtin_expect(!!(v2 == NULL || v3 == 0), 0)) {
        v4 = 0x3f99999a;
    } else {
        sub_1409cb8f0(((struct s_1405f8a70_0 *)(v3 + 32)));
        v5 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 544), *(uint128_u *)(((char *)(v2)) + 560));
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32)));
        v4 = as_u32(v10 + 0.1f);
    }
    return as_f32(v4);
}

uint128_t sub_1409cb8f0(struct s_1409cb8f0_0 *a1)
{
    struct s_1409cb8f0_32 *v1;
    float v2, v5, v7, v8;
    uint128_t v3, v4, v6;

    v1 = (struct s_1409cb8f0_32 *)sub_1405fa9a0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (v1 == NULL) {
        v2 = a1->f0x1e4_f32;
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2), u128(0x3e9eb8523e9eb852, 0x3e9eb8523e9eb852));
    } else {
        v3 = v1->f0xc_32;
    }
    v4 = sub_1405fa980(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    v5 = a1->f0x1e4_f32;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > v5)), 0)) {
        if (!(v5 > as_f32((uint32_t)v3))) {
            v6 = (uint128_t)as_u32(v5);
            return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), v6, v3);
        }
        v7 = f32_fma(as_f32((uint32_t)v4), -0.4f, v5);
        if (!(as_f32((uint32_t)v3) > v7)) {
            v6 = (uint128_t)as_u32(v7);
            return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), v6, v3);
        }
    } else {
        v8 = f32_fma(as_f32((uint32_t)v4), 0.4f, v5);
        if (!(v8 > as_f32((uint32_t)v3))) {
            v6 = (uint128_t)as_u32(v8);
            return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), v6, v3);
        }
    }
    v6 = v3;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), v6, v3);
}

void sub_1409cb990(struct class_1463425e0 *a1, struct s_1409cb990_1 *a2, struct s_14017c310_0 *a3)
{
    uint64_t v1;
    struct s_1409cb990_32 *v2;
    uint32_t v3;
    uint128_t v4, v6, v10;
    void *v5;
    float v7, v8, v9, v11;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v1 != 0) {
        v2 = (struct s_1409cb990_32 *)sub_144ecfea0(((void *)(v1)));
        local_78 = *(uint128_t *)v2;
        v3 = v2->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v3, 0,   &v4);
        v5 = ((char *)((void *)a1)) + 1168;
        local_7c = v4;
        local_80 = 0;
        if ((uint8_t)sub_145311e60(v5) != 0) {
            local_58 = 0;
            local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1409cbb00(((struct class_1464029b0 *)(v5)), a2, &local_58, &local_68);
            v6 = v_fsub32x4(local_68, local_58);
            v7 = as_f32((uint32_t)sub_144f7b090(v6, v_shuffle32x4(v6, v6, 1, 1, 3, 3)));
            local_7c = as_u32(v7);
            v8 = v7 - as_f32((uint32_t)v4);
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v10 = fmodf(v9 + v8, 6.2831855f);
            v11 = as_f32((uint32_t)v10) - v9;
            local_80 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
        }
        sub_14017c310(a3, 0xd7089a67, &local_7c, 0x8000);
        sub_14017c310(a3, 0xa12d1f1d, &local_80, 0x8000);
    }
    return;
}

int32_t sub_1409cbb00(struct s_1409cbc80_0 *a1, struct s_1409cbb60_2 *a2, void *a3, void *a4)
{
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_1409cbb60(&local_48, &local_38, a2);
    *(uint128_t *)a3 = local_38;
    return sub_1409cbc80(a1, a2, a4);
}

void sub_1409cbb60(void *a1, void *a2, struct s_1409cbb60_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        *(uint128_t *)a2 = v1;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145440dc0(a3->f0x9c_32) != 0), 0)) {
        *(uint128_t *)a2 = v1;
        return;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            *(uint128_t *)a2 = v1;
            return;
        }
    }
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)a3)) + 96), v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)a3)) + 80), v_fmuladd32x4(u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), *(uint128_u *)(((char *)((void *)a3)) + 64), v2)));
    v5 = v_shuffle32x4(v4, v2, 0, 1, 2, 7);
    v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v5));
    v7 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    v8 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v1 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    *(uint128_t *)a2 = v1;
    return;
}

int32_t sub_1409cbc80(struct s_1409cbc80_0 *a1, struct s_1409cbc80_1 *a2, void *a3)
{
    uint64_t v1, v2, v6;
    struct s_1409cbc80_32 *v3;
    uint32_t v4, v5, v7, v8;
    void *v9, *v10;
    struct s_1409cbc80_33 *v11;
    struct s_1409cc320_0 *v12;
    struct s_1409cc340_0 *v13;
    uint128_t v14;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = sub_144da28f0(a2->f0x9c_32);
    v2 = sub_1409cbdf0(a1, a3);
    if (__builtin_expect(!!(((uint8_t)v1 & (uint8_t)v2) != 1), 1)) {
        v3 = (struct s_1409cbc80_32 *)__clobbered_rcx;
        if ((uint8_t)v2 == 0) {
            v4 = 0;
        } else {
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        return v4;
    }
    sub_144ff9ef0(a1, a3, 0);
    v5 = a1->f0x48_32;
    v2 = (uint32_t)v2;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (__builtin_expect(!!(v6 == 0x1ffff), 0)) {
        v3 = (struct s_1409cbc80_32 *)__clobbered_rcx;
        if ((uint8_t)v2 == 0) {
            v4 = 0;
        } else {
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        return v4;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        if ((uint8_t)v2 == 0) {
            v4 = 0;
        } else {
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        return v4;
    }
    v7 = *(uint32_u *)(v3->f0x28_64 + (v6 << 2));
    if (((v7 >> 17) & 0x3ff) != v5 >> 22) {
        if ((uint8_t)v2 == 0) {
            v4 = 0;
        } else {
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        return v4;
    }
    v8 = v3->f0x30_32;
    if ((v7 & v8) == v8) {
        v9 = (void *)v3->f0x0_64;
        if (v9 != NULL) {
            v10 = ((char *)(v9)) + (uint32_t)v6 * v3->f0x8_32;
            if (*(uint8_t *)(((char *)(v10)) + 48) == 3) {
                v11 = (struct s_1409cbc80_33 *)sub_144da6540(a2->f0x9c_32);
                if (v11 != NULL) {
                    v12 = (struct s_1409cc320_0 *)v11->f0x10c8_64;
                    if (v12 != NULL) {
                        if (__builtin_expect(!!((uint8_t)sub_1409cc320(v12, &local_48) != 0), 0)) {
                            *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, local_48);
                        }
                    }
                }
                local_58 = 0;
                v13 = (struct s_1409cc340_0 *)sub_144fa0d70(*(uint32_u *)(((char *)(v10)) + 156));
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    sub_1409cc310(v13, &local_58);
                    v14 = local_58;
                }
                *(uint128_t *)a3 = v_fadd32x4(v14, *(uint128_u *)a3);
                v3 = (struct s_1409cbc80_32 *)__clobbered_rcx;
            }
        }
    }
    if ((uint8_t)v2 != 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_1409cbdf0(struct s_1409cbdf0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v7, v10, v11, v14, v19, v24, v27, v28, v31, v32, v35, v50;
    struct s_1409cbdf0_32 *v2;
    void *v5, *v6, *v12, *v16, *v33, *v34, *v36;
    uint64_t v8, v13, v20, v21, v22, v26, v29, v42;
    struct s_1409cbdf0_33 *v9;
    struct s_144ffa120_0 *v15;
    struct s_1409cbdf0_34 *v17;
    uint8_t v18, v23, v25, v44, v51;
    struct s_1409cbdf0_35 *v30;
    struct s_1409cbdf0_36 *v37;
    uint128_t v38, v39, v40, v45, v46, v47, v49, v52;
    float v41, v48;
    struct s_1409cbdf0_37 *v43;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    }
    v5 = (void *)v2->f0x0_64;
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if (v5 != NULL) {
        if (__builtin_expect(!!(a1->f0x60_8 == 0), 1)) {
            v7 = a1->f0x48_32;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto L_b16;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto L_b16;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto L_b16;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto L_b16;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto L_b16;
            v13 = (uint32_t)v8 * v9->f0x8_32;
            v14 = *(uint32_u *)&g_14a943ddc;
            v15 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(((char *)(v6)) + 156));
            if (v15 == NULL) goto L_b16;
            v16 = ((char *)(v12)) + v13;
            v17 = (struct s_1409cbdf0_34 *)sub_144ffa120(v15, v16);
            if (v17 == NULL) goto L_b16;
            v18 = *(uint8_t *)(((char *)(v16)) + 48);
            sub_1409cc2d0(v17, &local_d8);
            *(uint128_t *)a2 = local_d8;
            v19 = v17->f0x50_32;
            v20 = sub_144fd53c0();
            v21 = sub_144dc06d0(v19, (uint32_t)v20);
            if (__builtin_expect(!!((uint8_t)sub_140263e20(((struct s_1400016d0_33 *)(v6)), v16) == 0), 0)) {
                v22 = sub_1410dabd0(((struct s_1400016d0_33 *)(v6)), ((void *)(v18 == 3 ? (uint64_t)v16 : 0)));
                v23 = (uint8_t)v22 ^ 1;
            } else {
                v23 = 0;
            }
            if ((uint32_t)v21 <= v14 && v23 == 0) goto L_b16;
            local_d8 = 0;
            v24 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2));
            v25 = ~(uint8_t)v24;
            if (__builtin_expect(!!((v25 & 7) == 0), 0)) {
                return ((((uint64_t)v24 & 0xffffffffffffff00) | v25) & 0xffffffffffffff00) | 1;
            }
            v26 = sub_144ffa230(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), &local_d8, 0);
            if (__builtin_expect(!!((uint8_t)v26 == 0), 1)) {
                return (v26 & 0xffffffffffffff00) | 1;
            }
            *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, local_d8);
            return (v26 & 0xffffffffffffff00) | 1;
        }
    }
    if (v5 == NULL) {
        return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    }
L_b16:
    v27 = *(uint32_u *)(((char *)(v6)) + 156);
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v27) != 0), 0)) {
        return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    }
    if ((uint8_t)sub_145311e60(a1) == 0) {
        return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    }
    v28 = a1->f0x48_32;
    v29 = (uint64_t)v28 & 0x1ffff;
    if (v29 == 0x1ffff) {
        return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    }
    v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
    if (v30 == NULL) {
        return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    }
    v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
    if (((v31 >> 17) & 0x3ff) != v28 >> 22) {
        return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    }
    v32 = v30->f0x30_32;
    if ((v31 & v32) != v32) {
        return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    }
    v33 = (void *)v30->f0x0_64;
    if (v33 == NULL) {
        return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    }
    v34 = ((char *)(v33)) + (uint32_t)v29 * v30->f0x8_32;
    if (*(uint8_t *)(((char *)(v34)) + 48) != 3 || *(uint16_u *)(((char *)(v34)) + 192) == 3) {
        return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    }
    v35 = *(uint32_u *)(((char *)(v34)) + 156);
    v36 = (void *)sub_144fa1020(v35);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v35) != 0), 0)) {
        v37 = (struct s_1409cbdf0_36 *)sub_1450bd950(v35);
        if (v37 != NULL && (v37->f0x2249_8 & 2) != 0 && v37->f0x2190_32 == 0) {
            local_88 = *(uint128_t *)(((char *)(v34)) + 112);
            sub_144dc3790(&local_88, &local_c8);
            local_98 = *(uint128_t *)(((char *)(v6)) + 112);
            sub_144dc3790(&local_98, &local_68);
            v38 = v_fsub32x4(local_68, local_c8);
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), u128(0x4110000041100000, 0x4110000041100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v41 = 1.0f;
                goto L_b35;
            }
        }
    }
    v42 = ((uint64_t)(sub_144edb7b0(v27)));
    if (v42 == 0) {
        return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    }
    v43 = (struct s_1409cbdf0_37 *)sub_145451d80(((void *)(v42)));
    if (v43 == NULL) {
        return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    }
    v44 = v43->f0x30_32;
    if ((v44 & 1) != 0) {
        v41 = 1.0f;
    } else {
        if ((v44 & 2) == 0) {
            return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
        }
        local_a8 = *(uint128_t *)(((char *)(v6)) + 112);
        sub_144dc3790(&local_a8, &local_d8);
        local_b8 = *(uint128_t *)(((char *)(v34)) + 112);
        sub_144dc3790(&local_b8, &local_78);
        v45 = v_fsub32x4(local_d8, local_78);
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
        if (!(256.0f > v48)) {
            return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
        }
        if (!(196.0f > v48)) {
            v41 = f32_fma(f32_sqrt(v48), 0.5f, -7.0f);
            if (!(v41 > 0.0f)) {
                return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
            }
        } else {
            v41 = 1.0f;
        }
    }
L_b35:
    sub_145225c60(v36, &local_d8, 0);
    v49 = local_d8;
    v50 = movemask32x4(v_fcmp_olt32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v51 = ~(uint8_t)v50;
    v26 = ((uint64_t)v50 & 0xffffffffffffff00) | v51;
    if ((v51 & 7) == 0) {
        v52 = *(uint128_t *)a2;
        *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(v49, v52), v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), v52);
        return (v26 & 0xffffffffffffff00) | 1;
    }
    return sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
}

void sub_1409cc2d0(struct s_1409cc2d0_0 *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)((uint8_t)sub_144ffa0e0(a1->f0x50_32, a1->f0xb0_32) == 0 ? (uint64_t)a1 + 48 : (uint64_t)a1 + 128);
    return;
}

void sub_1409cc310(struct s_1409cc340_0 *a1, void *a2)
{
    *(uint128_t *)a2 = 0;
    sub_1409cc340(a1); return;
}

int8_t sub_1409cc320(struct s_1409cc320_0 *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 5584);
    return (a1->f0x16b0_8 & 2) >> 1;
}

void *sub_1409cc340(struct s_1409cc340_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = VCALL(v1, 1)(v1, 0x94821659);
    return (void *)((uint8_t)v2 != 0 ? a1->f0x8_64 & 0xfffffffffffffff0 : 0);
}

void sub_1409cc380(struct class_1463425e0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1409cc380_33 *v3;
    struct s_14529f360_0 *v4;
    uint8_t local_400[144];
    uint8_t local_370[864];

    v1 = (void *)sub_141096880(((struct s_1402a1a50_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1)   == 0) {
            return;
        }
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_1409cc380_33 *)sub_144fa1860(v2);
    if (v3 != NULL && (v3->f0xe69_8 & 0x20) != 0) {
        return;
    }
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140fe2040(v4, 25) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_140fe2040(v4, 5) != 0) {
        return;
    }
    if ((uint8_t)sub_140fe2040(v4, 33) != 0) {
        return;
    }
    if ((uint8_t)sub_1456e4bf0(v2) != 0) {
        return;
    }
    if ((uint8_t)sub_140fe2040(v4, 46) != 0) {
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->ctor_4(25, 0xffffffff, 0);
    sub_140f20540(v4, ((struct class_1461bf888 *)(local_400)), ((struct class_14641c458 *)(local_370)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->dtor();
    return;
}

uint64_t sub_1409cc480(struct s_1409cc480_0 *a1)
{
    uint32_t v1, v4;
    struct s_1409cc480_32 *v2;
    struct s_140392f60_0 *v3;
    v256_t v5;
    uint64_t v6;
    uint8_t local_58[52];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e23920(v1) != 0) {
        return sub_14176a4d0(a1);
    }
    v2 = (struct s_1409cc480_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
            return sub_14176a4d0(a1);
        }
    }
    v3 = (struct s_140392f60_0 *)sub_144f664d0(v1);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        v5 = *(v256_u *)(((char *)((void *)v3)) + 36);
        *(v256_u *)&local_58[20] = *(v256_u *)(((char *)((void *)v3)) + 56);
        *(v256_u *)local_58 = v5;
        sub_14062fc50(((struct s_1400554e0_0 *)(local_58)), 0, 0);
        sub_14062fb00(v3, 0, 4, local_58);
        v4 = a1->f0x9c_32;
    }
    v6 = sub_144fa1860(v4) + 3680;
    *(uint128_u *)v6 = *(uint128_u *)v6 | u128(0x8000000000, 0x40000000);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14020cc30)(((void *)(sub_144da10f0(a1->f0x9c_32))), 2)));
}
