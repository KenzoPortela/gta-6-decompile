#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae2620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/streaming/streaming_140610560.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90880.h"
#include "americas/src/sub_story/game/animation/animation_140b9a6d0.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/audio_141043290.h"
#include "americas/src/sub_story/game/audio/audio_1410432b0.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/task/ai_1414f4cb0.h"
#include "americas/src/sub_story/game/task/ai_14172d6a0.h"
#include "americas/src/sub_story/game/task/ai_141f9e0e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a67a0.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/peds/peds_14347f1f0.h"
#include "americas/src/sub_story/game/task/ai_14413bbb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/scene/scene_14522e150.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

struct class_1466d2c10 *class_1466d2c10::ctor()
{
    ((struct class_1466d3090 *)((struct class_1466d3090 *)this))->ctor();
    this->vt = ((struct class_1466d2c10_vtbl *)((void *)&g_1466d2c10));
    this->f0x508_32 = 1344;
    this->vf17(1);
    return this;
}

struct class_1466d3090 *class_1466d3090::ctor()
{
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->ctor();
    this->vt = ((struct class_1466d3090_vtbl *)((void *)&g_1466d3090));
    *(uint128_t *)(((char *)((void *)this)) + 1200) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 1216)));
    this->f0x500_8 = 0;
    this->f0x480_32 = 14;
    this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
    this->vt->vf17__purecall(this, 1);
    this->f0x3c_32 = 8;
    this->f0x6c_32 = 8;
    this->f0x9c_32 = 8;
    this->f0xcc_32 = 8;
    this->f0xfc_32 = 8;
    this->f0x12c_32 = 8;
    this->f0x15c_32 = 8;
    this->f0x18c_32 = 8;
    this->f0x1bc_32 = 8;
    this->f0x1ec_32 = 8;
    this->f0x21c_32 = 8;
    this->f0x24c_32 = 8;
    this->f0x27c_32 = 8;
    this->f0x2ac_32 = 8;
    this->f0x2dc_32 = 8;
    this->f0x30c_32 = 8;
    this->f0x33c_32 = 8;
    this->f0x36c_32 = 8;
    this->f0x39c_32 = 8;
    this->f0x3cc_32 = 8;
    return this;
}

uint64_t class_1466d2c10::vf17(uint8_t a2)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_14127ff90)(this, 6.0f, 5.5f, 12.0f, a2, 0,   &v1);
    return v1;
}

struct class_1466d3090 *class_1466d3090::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int32_t class_1466d3090__vf3(uint64_t a1, struct s_144ae27b0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_144ae27b0_32 *v3;

    v1 = sub_14526f770(a2->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        v3 = (struct s_144ae27b0_32 *)sub_145451d80(((void *)(v1)));
        if (v3 != NULL && (v3->f0x34_8 & 0x40) != 0) {
            v2 = 0;
        }
    }
    return v2;
}

float class_1466d3090::vf6(uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145264da0(((void *)(this->f0x3d0_64 + 32)), ((void *)(a2)));
    if ((int32_t)v1 < 0) {
        v2 = 0x3f800000;
    } else {
        v2 = as_u32(f32_max_x86(1.0f, *(float_u *)(((char *)(sub_1404856a0(((struct class_1465abf80 *)(this)), (uint32_t)v1))) + 40)));
    }
    return as_f32(v2);
}

struct s_140007210_32 *class_1466d3090::vf14(uint64_t a2)
{
    struct s_14413bbb0_16 *v1;
    struct class_1466d2c10 *v2;

    v1 = (struct s_14413bbb0_16 *)((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->vf14(a2);
    v2 = (struct class_1466d2c10 *)this->f0x4b8_64;
    if (v2 == NULL) {
        return v1;
    }
    return ((struct s_140007210_32 *)(v2->vt->vf14(v2, a2)));
}

uint64_t class_1466d2c10::vf45()
{
    struct s_144ae2880_32 *v1;
    uint32_t v2, v3, v4, v9, v10, v11, v34, v35, v36;
    uint128_t v5, v17, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v33, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v51, v52;
    void *v6, *v12, *v15, *v16, *v31, *v37;
    uint64_t v7, v13, v32, v38, v39;
    struct s_144ae2880_33 *v8;
    struct s_144ae2880_34 *v14;
    float v18;
    struct s_144ae2880_35 *v20;
    struct s_144ae2880_36 *v30;
    struct s_144ae2880_37 *v50;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint8_t local_178[48];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint32_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (struct s_144ae2880_32 *)this->f0x3d0_64;
    v2 = v1->f0xe80_32;
    *(ptr_u *)&local_178[40] = ((char *)((void *)v1)) + 32;
    local_108 = *(uint128_t *)(((char *)(sub_144f3a220(v2))) + 112);
    sub_144dc3790(&local_108, local_f8);
    v3 = *(uint32_u *)local_f8;
    v4 = *(uint32_u *)&local_f8[4];
    v5 = *(uint128_t *)local_f8;
    v6 = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_178[24] = ((char *)((void *)v1)) + 64;
    *(ptr_u *)&local_178[32] = v6;
    local_184 = v3;
    local_188 = v4;
    v7 = 0;
    do {
        v8 = (struct s_144ae2880_33 *)(v7 * 192);
        v9 = *(uint32_u *)(((char *)(v6)) + (uint64_t)v8 + 16);
        if (v9 == 0x1ffff) goto continue_b22;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v9 & 0x1ffff;
        v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v8->f0x30_32) != 0) goto continue_b22;
        if ((v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b22;
        v12 = (void *)v8->f0x0_64;
        if (v12 == NULL) goto continue_b22;
        v13 = v10 * v8->f0x8_32;
        sub_140b9a6d0(((struct class_1465ad8c0 *)(*(uint64_u *)&local_178[40])), (uint32_t)v7, (uint32_t)v7);
        v14 = (struct s_144ae2880_34 *)sub_1404856a0(((struct class_1465abf80 *)(this)), (uint32_t)v7);
        v15 = ((char *)(v12)) + v13;
        v16 = ((char *)(v15)) + 112;
        v17 = *(uint128_t *)v16;
        local_128 = v17;
        sub_144dc3790(&local_128, local_178);
        v18 = as_f32(local_188) - *(float_u *)&local_178[4];
        local_138 = v17;
        sub_144dc3790(&local_138, &local_118);
        v19 = atan2f(as_f32(local_118) - as_f32(local_184), v18);
        local_180 = (uint64_t)v14;
        v14->f0x20_32 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19) + 3.1415927f), v19, insert128(v19, as_u32(as_f32((uint32_t)v19) + 6.2831855f), 0, 32)), insert128(v19, as_u32(as_f32((uint32_t)v19) + -6.2831855f), 0, 32));
        v14->f0x28_32 = 0x3f800000;
        v14->f0x2c_32 = this->f0x508_32;
        v20 = (struct s_144ae2880_35 *)sub_145226dc0(*(uint32_u *)(((char *)(v15)) + 156));
        if (__builtin_expect(!!(v20 == NULL || v20->f0x684_32 != 1), 0)) {
            local_148 = *(uint128_t *)v16;
            sub_144dc3790(&local_148, local_178);
            v21 = *(uint128_t *)local_178;
            v22 = v_fsub32x4(v21, v5);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v26, v22);
            v28 = (uint128_t)as_u32(f32_min_x86(this->f0x488_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v25)) & as_u32(f32_fma(f32_fma(as_f32((uint32_t)v26) * as_f32((uint32_t)v26) * as_f32((uint32_t)v25), -0.5f, 0.5f), as_f32((uint32_t)v26), as_f32((uint32_t)v26)) * as_f32((uint32_t)v25)))));
            v29 = v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v5);
            v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v31 = *(ptr_u *)&local_178[24];
            v32 = 0;
            v33 = v29;
            while (v7 != v32) {
                v34 = *(uint32_u *)v31;
                if (v34 == 0x1ffff) goto continue_b18;
                v35 = v34 & 0x1ffff;
                v36 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v35 << 2));
                if ((~v36 & v30->f0x30_32) != 0 || (v36 & 0x7fe0000) != (v34 & 0xfffe0000)) goto continue_b18;
                v37 = (void *)v30->f0x0_64;
                if (v37 == NULL) goto continue_b18;
                v38 = v35 * v30->f0x8_32;
                v39 = ((uint64_t)(sub_1404856a0(((struct class_1465abf80 *)(this)), (uint32_t)v32)));
                v40 = *(uint128_t *)v39;
                v41 = v_fsub32x4(v40, v29);
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                if (!(2.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))) goto continue_b18;
                v44 = v_fsub32x4(v29, v40);
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = rsqrtps(v47);
                v49 = v_fmul32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v44), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
                v33 = v_fadd32x4(v49, v33);
                v50 = (struct s_144ae2880_37 *)sub_145226dc0(*(uint32_u *)(((char *)(v37)) + v38 + 156));
                if (v50 == NULL || v50->f0x684_32 == 1) {
                    *(uint128_t *)v39 = v_fsub32x4(v40, v49);
                }
            continue_b18:
                v32 = v32 + 1;
                v31 = ((char *)(v31)) + 192;
            }
            v51 = v_shuffle32x4(v_fmul32x4(v27, v_fsub32x4(v21, v33)), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))))) {
                v29 = v33;
            }
            v8 = (struct s_144ae2880_33 *)local_180;
            v6 = *(ptr_u *)&local_178[32];
            *(uint128_t *)v8 = v29;
        } else {
            v8 = (struct s_144ae2880_33 *)local_180;
            *(uint128_t *)v8 = v5;
        }
    continue_b22:
        v7 = v7 + 1;
    } while (v7 != 19);
    return (uint64_t)v8;
}

void class_1466d3090::dtor()
{
    struct class_1466d2c10 *v1;

    this->vt = ((struct class_1466d3090_vtbl *)((void *)&g_1466d3090));
    v1 = (struct class_1466d2c10 *)this->f0x4b8_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        this->f0x4b8_64 = 0;
    }
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->dtor(); return;
}

uint64_t class_1466d3090::vf17(uint8_t a2)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_14127ff90)(this, 1.05f, 2.0f, 8.0f, a2, 0,   &v1);
    return v1;
}

uint64_t class_1466d3090::vf45()
{
    struct s_144ae2db0_32 *v1;
    struct class_1466d2c10 *v2, *v3, *v12, *v14;
    uint32_t v4, v5, v7, v9, v10, v13;
    uint64_t v6;
    struct s_144ae2db0_33 *v8;
    void *v11;

    v1 = (struct s_144ae2db0_32 *)this->f0x3d0_64;
    v2 = (struct class_1466d2c10 *)sub_144f3a220(v1->f0xe80_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (struct class_1466d2c10 *)this->f0x4b8_64;
        if (v3 != NULL) {
            v2 = (struct class_1466d2c10 *)v3->vt->vf0(v3, 1);
            this->f0x4b8_64 = 0;
            this->f0x4b0_32 = 0;
        }
    } else {
        v4 = this->f0x4b4_32;
        if (v4 != 0) {
            v5 = v4;
        } else {
            v6 = 64;
            do {
                v7 = *(uint32_u *)(((char *)((void *)v1)) + v6);
                if (v7 == 0x1ffff) goto continue_b8;
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) {
                    v2 = (struct class_1466d2c10 *)(uint64_t)v9;
                    goto continue_b8;
                }
                if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v2 = (struct class_1466d2c10 *)(uint64_t)v9;
                    goto continue_b8;
                }
                v11 = (void *)v8->f0x0_64;
                if (v11 == NULL) {
                    v2 = (struct class_1466d2c10 *)(uint64_t)v9;
                    goto continue_b8;
                }
                v2 = (struct class_1466d2c10 *)sub_1450a0e20(((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32)), 0);
                if ((uint8_t)(uint64_t)v2 != 0) {
                    v5 = 2;
                    goto L_b13;
                }
            continue_b8:
                v6 = v6 + 192;
            } while (v6 != 3904);
            v5 = 1;
        }
    L_b13:
        if (v5 != this->f0x4b0_32) {
            v12 = (struct class_1466d2c10 *)this->f0x4b8_64;
            if (v12 != NULL) {
                v2 = (struct class_1466d2c10 *)v12->vt->vf0(v12, 1);
                this->f0x4b8_64 = 0;
            }
            this->f0x4b0_32 = v5;
            v13 = v5 - 1;
            if (v13 <= 3) {
                switch ((uint64_t)v13) {
                case 0:
                    v2 = (struct class_1466d2c10 *)sub_144f97130(1296);
                    if (v2 == NULL) {
                        this->f0x4b8_64 = 0;
                        goto L_b28;
                    }
                    ((struct class_1466d2c10 *)(v2))->ctor();
                    break;
                case 1:
                    v2 = (struct class_1466d2c10 *)sub_144f97130(1312);
                    if (v2 == NULL) {
                        this->f0x4b8_64 = 0;
                        goto L_b28;
                    }
                    ((struct class_1466d3210 *)((struct class_1466d3210 *)v2))->ctor();
                    break;
                case 2:
                    v2 = (struct class_1466d2c10 *)sub_144f97130(1728);
                    if (v2 == NULL) {
                        this->f0x4b8_64 = 0;
                        goto L_b28;
                    }
                    ((struct class_1466d2d90 *)((struct class_1466d2d90 *)v2))->ctor();
                    break;
                case 3:
                    v2 = (struct class_1466d2c10 *)sub_144f97130(3872);
                    if (v2 == NULL) {
                        this->f0x4b8_64 = 0;
                        goto L_b28;
                    }
                    ((struct class_1466d2f10 *)((struct class_1466d2f10 *)v2))->ctor();
                    break;
                default:
                    __unreachable();
                }
                this->f0x4b8_64 = (uint64_t)v2;
                v2->vt->vf2(v2, this->f0x3d0_64);
                v2 = (struct class_1466d2c10 *)sub_144ae3250(((struct s_144ae3250_0 *)(this->f0x4b8_64)), ((struct s_14048a690_39 *)(((char *)((void *)this)) + 1216)));
            }
        }
    L_b28:
        v14 = (struct class_1466d2c10 *)this->f0x4b8_64;
        if (v14 != NULL) {
            v14->vt->vf45__purecall(v14);
            return ((uint64_t)(memcpy(((char *)((void *)this)) + 16, ((void *)(this->f0x4b8_64 + 16)), 960)));
        }
    }
    return (uint64_t)v2;
}

struct class_1466d3210 *class_1466d3210::ctor()
{
    ((struct class_1466d3090 *)((struct class_1466d3090 *)this))->ctor();
    this->vt = ((struct class_1466d3210_vtbl *)((void *)&g_1466d3210));
    this->f0x508_32 = 1344;
    this->vf17(1);
    return this;
}

struct class_1466d2d90 *class_1466d2d90::ctor()
{
    struct class_1466d2d90 *self = this;
    ((struct class_1466d3090 *)((struct class_1466d3090 *)self))->ctor();
    self->vt = ((struct class_1466d2d90_vtbl *)((void *)&g_1466d2d90));
    ((struct class_1465283f0 *)((struct class_1465283f0 *)&self->f0x510_64))->ctor_5();
    self->f0x530_32 = 1;
    self->f0x538_64 = 0;
    self->f0x540_32 = 0;
    self->f0x534_8 = 1;
    self->f0x510_64 = (uint64_t)&g_1466dfc30;
    ((struct class_1465283f0 *)((struct class_1465283f0 *)&self->f0x5e0_64))->ctor_5();
    self->f0x600_32 = 1;
    self->f0x608_64 = 0;
    self->f0x610_32 = 0;
    self->f0x604_8 = 1;
    self->f0x5e0_64 = (uint64_t)&g_1466dfc30;
    self->f0x508_32 = 1344;
    self->f0x6b0_8 = 0;
    self->f0x6b4_32 = 0;
    self->vt->vf17__purecall(self, 1);
    return self;
}

struct class_1466d2f10 *class_1466d2f10::ctor()
{
    struct class_1466d2f10 *self = this;
    v256_t v1, v2, v3;

    ((struct class_1466d3090 *)((struct class_1466d3090 *)self))->ctor();
    self->vt = ((struct class_1466d2f10_vtbl *)((void *)&g_1466d2f10));
    ((struct class_1465283f0 *)((struct class_1465283f0 *)&self->f0x510_64))->ctor_5();
    v1 = *(v256_t *)&g_14615d280;
    v2 = *(v256_t *)&g_14615d2a0;
    v3 = *(v256_t *)&g_14615d2c0;
    self->f0x530_32 = 1;
    self->f0x538_64 = 0;
    self->f0x540_32 = 0;
    self->f0x534_8 = 1;
    self->f0x510_64 = (uint64_t)&g_1466dfc30;
    *(v256_u *)(((char *)((void *)self)) + 2608) = v1;
    *(v256_u *)(((char *)((void *)self)) + 2576) = v2;
    *(v256_u *)(((char *)((void *)self)) + 2544) = v3;
    *(v256_u *)(((char *)((void *)self)) + 2704) = v1;
    *(v256_u *)(((char *)((void *)self)) + 2672) = v2;
    *(v256_u *)(((char *)((void *)self)) + 2640) = v3;
    *(v256_u *)(((char *)((void *)self)) + 2800) = v1;
    *(v256_u *)(((char *)((void *)self)) + 2768) = v2;
    *(v256_u *)(((char *)((void *)self)) + 2736) = v3;
    *(v256_u *)(((char *)((void *)self)) + 2896) = v1;
    *(v256_u *)(((char *)((void *)self)) + 2864) = v2;
    *(v256_u *)(((char *)((void *)self)) + 2832) = v3;
    *(v256_u *)(((char *)((void *)self)) + 2992) = v1;
    *(v256_u *)(((char *)((void *)self)) + 2960) = v2;
    *(v256_u *)(((char *)((void *)self)) + 2928) = v3;
    *(v256_u *)(((char *)((void *)self)) + 3088) = v1;
    *(v256_u *)(((char *)((void *)self)) + 3056) = v2;
    *(v256_u *)(((char *)((void *)self)) + 3024) = v3;
    *(v256_u *)(((char *)((void *)self)) + 3184) = v1;
    *(v256_u *)(((char *)((void *)self)) + 3152) = v2;
    *(v256_u *)(((char *)((void *)self)) + 3120) = v3;
    *(v256_u *)(((char *)((void *)self)) + 3280) = v1;
    *(v256_u *)(((char *)((void *)self)) + 3248) = v2;
    *(v256_u *)(((char *)((void *)self)) + 3216) = v3;
    *(uint128_t *)(((char *)((void *)self)) + 3824) = 0;
    self->f0xf10_64 = 0xffffffffffffffff;
    self->f0x508_32 = 1360;
    self->vt->vf17__purecall(self, 1);
    return self;
}

uint64_t sub_144ae3250(struct s_144ae3250_0 *a1, struct s_144ae3250_1 *a2)
{
    uint8_t v1;
    bool v2;
    uint64_t v3;
    void *v4;

    v1 = atomic_cas8((uint64_t)&a1->f0x500_8, 0, 1);
    v2 = v1 == 0;
    v3 = v2 ? 0 : (uint64_t)v1;
    if (((uint8_t)v3 & 1) == 0) {
        v4 = ((char *)((void *)a2)) + 24;
        a1->f0x4cd_64 = a2->f0xd_64;
        *(uint128_t *)(((char *)((void *)a1)) + 1216) = *(uint128_t *)a2;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1240)), ((struct s_1400028d0_0 *)(v4)));
        v3 = a2->f0x30_64;
        a1->f0x4f0_64 = v3;
        a1->f0x500_8 = 0;
    }
    return v3;
}

struct class_1466d2f10 *class_1466d2f10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d2f10_vtbl *)((void *)&g_1466d2f10));
    ((struct class_146719690 *)((struct class_146719690 *)((uint64_t)this + 1296)))->dtor();
    ((struct class_1466d3090 *)((struct class_1466d3090 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_1466d2f10::vf17(uint8_t a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    float v2;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];

    sub_14127ff90(((struct class_146384180 *)(this)), 1.25f, 0.75f, 2.5f, a2, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    v1 = sub_144f7b090(0.0f, 1.0f);
    v2 = as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v1) + 3.1415927f), v1, insert128(v1, as_u32(as_f32((uint32_t)v1) + 6.2831855f), 0, 32)), insert128(v1, as_u32(as_f32((uint32_t)v1) + -6.2831855f), 0, 32)));
    v3 = (uint128_t)as_u32(v2 * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = *(uint128_t *)local_88;
    v17 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = *(uint128_t *)&local_88[16];
    v19 = *(uint128_t *)&local_88[32];
    v20 = v_fmul32x4(v15, v16);
    v21 = v_fmul32x4(v17, v16);
    v22 = v_shuffle32x4(v20, v20, 1, 0, 7, 7);
    v23 = v_fadd32x4(v21, v22);
    v24 = v_fmul32x4(v17, v18);
    v25 = v_fmul32x4(v17, v19);
    *(uint128_t *)local_88 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v22, v21), v23, 0, 4, 1, 5), v_shuffle32x4(v16, v23, 2, 1, 5, 7), 2, 1, 4, 6);
    v26 = v_fmul32x4(v15, v18);
    v27 = v_fmul32x4(v19, v15);
    v28 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
    v29 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
    v30 = v_fadd32x4(v24, v28);
    *(uint128_t *)&local_88[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v28, v24), v30, 0, 4, 1, 5), v_shuffle32x4(v18, v30, 2, 1, 5, 7), 2, 1, 4, 6);
    v31 = v_fadd32x4(v25, v29);
    *(uint128_t *)&local_88[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v29, v25), v31, 0, 4, 1, 5), v_shuffle32x4(v19, v31, 2, 1, 5, 7), 2, 1, 4, 6);
    local_98 = u128(0x3fc0000040000000, 0x3fa000003fc00000);
    local_a8 = 0x3fa0000000000000;
    return sub_144ea6fe0(((struct class_1466d3c90 *)(((char *)((void *)this)) + 1296)), &local_a8, local_88, &local_98);
}

void class_1466d2f10::vf45()
{
    struct s_144ae35d0_32 *v1;
    void *v2, *v6, *v12, *v13;
    struct s_144ae35d0_33 *v3;
    uint128_t v4, v5, v15, v16;
    uint64_t v7;
    uint32_t v8, v10, v11;
    struct s_144ae35d0_34 *v9;
    struct s_144ae35d0_35 *v14;
    uint8_t local_b9;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_144ae35d0_32 *)this->f0x3d0_64;
    v2 = ((char *)((void *)v1)) + 32;
    v3 = (struct s_144ae35d0_33 *)sub_144f3a220(v1->f0xe80_32);
    local_98 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_98, &local_88);
    v4 = atan2f(v3->f0x44_32, v3->f0x54_32);
    sub_144ae37d0(this, v3);
    this->sub_144ae3d90(v3);
    v5 = local_88;
    v6 = ((char *)((void *)v1)) + 64;
    v7 = 0;
    do {
        v8 = *(uint32_u *)v6;
        if (v8 == 0x1ffff) goto continue_b10;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b10;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_b10;
        v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
        sub_140b9a6d0(((struct class_1465ad8c0 *)(v2)), (uint32_t)v7, (uint32_t)v7);
        v14 = (struct s_144ae35d0_35 *)sub_1404856a0(((struct class_1465abf80 *)(this)), (uint32_t)v7);
        v14->f0x20_32 = v4;
        v14->f0x2c_32 = this->f0x508_32;
        local_b9 = 0;
        this->sub_144ae41f0(&local_b8, v3, ((struct s_140001440_32 *)(v13)), ((uint64_t)(&local_b9)));
        if (local_b9 == 1) {
            v14->f0x28_32 = 0x3dcccccd;
            v15 = local_b8;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v15)) & 7) == 0) {
                v15 = *(uint128_t *)v14;
                local_b8 = v15;
            }
            v16 = v_fsub32x4(v5, v15);
            v14->f0x20_32 = (uint32_t)sub_144f7b090(v16, v_shuffle32x4(v16, v16, 1, 1, 3, 3));
        }
        local_a8 = v5;
        this->sub_144ae4e10(&local_a8, &local_b8);
        *(uint128_t *)v14 = local_b8;
    continue_b10:
        v6 = ((char *)(v6)) + 192;
        v7 = v7 + 1;
    } while (v7 != 19);
    return;
}

void sub_144ae37d0(struct class_1466d2f10 *a1, struct s_1405f3dd0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v23, v24, v25, v26, v29, v30, v33, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64;
    struct s_144ae37d0_32 *v8;
    uint64_t v9, v11, v17;
    uint32_t v10, v13, v14, v16, v19, v20, v31, v32;
    struct s_144ae37d0_33 *v12;
    struct s_144edb2c0_0 *v15;
    struct s_144ae37d0_34 *v18;
    struct s_144edb2c0_0 *v21;
    float v22, v27, v28, v35;
    void *v34;
    uint8_t local_118[16];
    uint128_t local_108;
    uint64_t local_f0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)local_118 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    sub_1405f3dd0(((struct s_14020bbd0_32 *)(&local_f0)), a2);
    if ((uint8_t)sub_1451f20e0(((struct s_140001550_33 *)(local_f0))) == 0) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (struct s_144ae37d0_32 *)sub_140d7cf30(((struct s_140d7cf30_0 *)(&local_f0)));
        if (v8 == NULL) {
            v6 = 0;
            v7 = 0;
        } else {
            v9 = v8->f0xb0_64;
            if (v9 == -1 || v8->f0x94_8 == 4) {
                v6 = 0;
                v7 = 0;
            } else {
                *(uint128_t *)local_118 = *(uint128_u *)(((char *)((void *)v8)) + 160) ^ u128(0x8000000080000000, 0x8000000080000000);
                if (v9 == 0x7fffffff7fffffff) {
                    v6 = 0;
                } else if (v8->f0xb8_64 == 0) {
                    v6 = 0;
                } else {
                    v10 = v8->f0xc8_32;
                    v11 = (uint64_t)v10 & 0x1ffff;
                    if (__builtin_expect(!!(v11 != 0x1ffff), 1)) {
                        v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                        if (v12 == NULL) {
                            v6 = 0;
                            goto L_b13;
                        }
                        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                        if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
                            v6 = 0;
                            goto L_b13;
                        }
                        v14 = v12->f0x30_32;
                        if ((v13 & v14) != v14 || v12->f0x0_64 == 0) {
                            v6 = 0;
                            goto L_b13;
                        }
                    }
                    v15 = (struct s_144edb2c0_0 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v8)) + 184)));
                    if (v15 == NULL) {
                        v6 = 0;
                    } else {
                        sub_1451c7370(v15, local_118);
                        sub_144edb2c0(v15, local_b8, 0);
                        v6 = *(uint128_t *)local_b8;
                    }
                }
            L_b13:
                if (v8->f0xb0_64 == 0x7fffffff7fffffff) {
                    v7 = 0;
                } else if (v8->f0xe0_64 == 0) {
                    v7 = 0;
                } else {
                    v16 = v8->f0xf0_32;
                    v17 = (uint64_t)v16 & 0x1ffff;
                    if (__builtin_expect(!!(v17 != 0x1ffff), 1)) {
                        v18 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                        if (v18 == NULL) {
                            v7 = 0;
                            goto L_b22;
                        }
                        v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                        if (((v19 >> 17) & 0x3ff) != v16 >> 22) {
                            v7 = 0;
                            goto L_b22;
                        }
                        v20 = v18->f0x30_32;
                        if ((v19 & v20) != v20 || v18->f0x0_64 == 0) {
                            v7 = 0;
                            goto L_b22;
                        }
                    }
                    v21 = (struct s_144edb2c0_0 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v8)) + 224)));
                    if (v21 == NULL) {
                        v7 = 0;
                    } else {
                        sub_1451c7370(v21, local_118);
                        sub_144edb2c0(v21, local_b8, 0);
                        v7 = *(uint128_t *)local_b8;
                    }
                }
            }
        }
    }
L_b22:
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, &local_108);
    v22 = a1->f0x488_f32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
        v23 = (uint128_t)as_u32(v22);
    } else {
        local_108 = v_fmul32x4(v_fadd32x4(v6, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v24 = v_fsub32x4(v6, v7);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        v29 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v27), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27), 0, 32);
        v23 = insert128(v29, as_u32(f32_min_x86(as_f32((uint32_t)v29), v22)), 0, 32);
    }
    v30 = insert128(v23, as_u32(as_f32((uint32_t)v23) * 0.85f), 0, 32);
    v31 = *(uint32_u *)&local_118[4];
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    v32 = *(uint32_u *)local_118;
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_b8[20] = 0x3f800000;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    v33 = sub_144f7b090(v32, v31);
    v34 = ((char *)((void *)a1)) + 1296;
    v35 = as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v33) + 3.1415927f), v33, insert128(v33, as_u32(as_f32((uint32_t)v33) + 6.2831855f), 0, 32)), insert128(v33, as_u32(as_f32((uint32_t)v33) + -6.2831855f), 0, 32)));
    v36 = (uint128_t)as_u32(v35 * 0.63661975f);
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, v38));
    v40 = v_sitof32x4(v39);
    v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0)));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
    v44 = v39 & u128(0x100000001, 0x100000001);
    v45 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v46 = v_select32x4(v_eq32x4(v44, 0), v43, v45);
    v47 = v_select32x4(v_sub32x4(0, v44), v43, v45);
    v48 = v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
    v49 = *(uint128_t *)local_b8;
    v50 = v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v51 = *(uint128_t *)&local_b8[16];
    v52 = *(uint128_t *)&local_b8[32];
    v53 = v_fmul32x4(v48, v49);
    v54 = v_fmul32x4(v50, v49);
    v55 = v_shuffle32x4(v53, v53, 1, 0, 7, 7);
    v56 = v_fadd32x4(v54, v55);
    v57 = v_fmul32x4(v50, v51);
    v58 = v_fmul32x4(v50, v52);
    *(uint128_t *)local_b8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v55, v54), v56, 0, 4, 1, 5), v_shuffle32x4(v49, v56, 2, 1, 5, 7), 2, 1, 4, 6);
    v59 = v_fmul32x4(v48, v51);
    v60 = v_fmul32x4(v52, v48);
    v61 = v_shuffle32x4(v59, v59, 1, 0, 7, 7);
    v62 = v_shuffle32x4(v60, v60, 1, 0, 7, 7);
    v63 = v_fadd32x4(v57, v61);
    v64 = v_fadd32x4(v58, v62);
    *(uint128_t *)&local_b8[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v61, v57), v63, 0, 4, 1, 5), v_shuffle32x4(v51, v63, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)&local_b8[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v62, v58), v64, 0, 4, 1, 5), v_shuffle32x4(v52, v64, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_141043290(((struct class_1466d3c90 *)(v34)), &local_108);
    sub_140a90de0(((struct class_1466d3c90 *)(v34)), local_b8);
    local_c8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v30, (uint128_t)a1->f0x488_32, 0, 4, 2, 3), 0x40000000, 0, 1, 4, 3), v30, 0, 1, 2, 4);
    sub_1410432b0(((struct class_1466d3c90 *)(v34)), &local_c8);
    return;
}

void class_1466d2f10::sub_144ae3d90(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v11, v19, v20;
    void *v2, *v14;
    uint128_t v3, v6, v7, v9, v12;
    float v4, v5, v8;
    uint32_t v10, v13, v15;
    v256_t v16, v17, v18, v21, v22, v23;
    uint128_t local_ba8;
    uint128_t local_b98;
    uint128_t local_b88;
    uint8_t local_b78[2320];
    uint8_t local_268[528];

    v1 = sub_144ae5840(a2);
    v2 = ((char *)((void *)this)) + 3840;
    this->f0x5e4_32 = v1;
    if ((uint32_t)v1 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
            this->f0xef0_32 = 0;
            *(uint128_t *)v2 = 0;
        }
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        local_b88 = v3;
        sub_144dc3790(&local_b88, &local_ba8);
        v4 = this->f0x488_f32;
        v5 = v4 + v4;
        if (this->f0xef0_32 != 0) {
            v6 = v_fsub32x4(*(uint128_t *)v2, local_ba8);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v5 + 0.25f;
            v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                return;
            }
        }
        v10 = this->f0x5e0_32;
        if (v10 != 0) {
            v11 = v10;
        } else {
            local_b98 = v3;
            sub_144dc3790(&local_b98, local_268);
            v12 = *(uint128_t *)local_268;
            *(uint64_u *)local_b78 = 0;
            *(uint128_t *)&local_b78[16] = v12;
            *(float_u *)&local_b78[32] = v5;
            *(uint128_u *)&local_b78[36] = 0;
            *(uint32_u *)&local_b78[52] = 0xffffffff;
            *(uint128_t *)&local_b78[64] = 0;
            *(uint64_u *)&local_b78[80] = 0;
            *(uint8_t *)&local_b78[88] = 1;
            *(uint64_u *)&local_b78[92] = 0x41200000;
            *(uint32_u *)&local_b78[140] = 0;
            *(uint64_u *)&local_b78[100] = 0xbf80000000000000;
            *(v256_u *)&local_b78[108] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_b78[145] = 0;
            if (v5 > 0.0f) {
                *(float_u *)&local_b78[92] = v4 * 0.09817477f * v5;
            }
            *(uint16_u *)&local_b78[56] = 135;
            *(uint8_t *)&local_b78[144] = 158;
            if ((uint32_t)v1 == 2) {
                *(uint8_t *)&local_b78[146] = 1;
            }
            v13 = (uint32_t)sub_14172d6a0(((struct s_14172d6b0_0 *)(local_b78)));
            this->f0x5e0_32 = v13;
            *(uint128_t *)v2 = *(uint128_t *)local_268;
            this->f0xef0_32 = 0;
            v11 = v13;
        }
        v14 = ((char *)((void *)this)) + 1520;
        v15 = (uint32_t)sub_140255b50(v11);
        if (!(v15 == 2)) {
            if (v15 != 1) {
                return;
            }
            v21 = *(v256_t *)&g_14615d280;
            v22 = *(v256_t *)&g_14615d2a0;
            v23 = *(v256_t *)&g_14615d2c0;
            *(v256_u *)&local_b78[1088] = v21;
            *(v256_u *)&local_b78[1056] = v22;
            *(v256_u *)&local_b78[1024] = v23;
            *(v256_u *)&local_b78[1184] = v21;
            *(v256_u *)&local_b78[1152] = v22;
            *(v256_u *)&local_b78[1120] = v23;
            *(v256_u *)&local_b78[1280] = v21;
            *(v256_u *)&local_b78[1248] = v22;
            *(v256_u *)&local_b78[1216] = v23;
            *(v256_u *)&local_b78[1376] = v21;
            *(v256_u *)&local_b78[1344] = v22;
            *(v256_u *)&local_b78[1312] = v23;
            *(v256_u *)&local_b78[1472] = v21;
            *(v256_u *)&local_b78[1440] = v22;
            *(v256_u *)&local_b78[1408] = v23;
            *(v256_u *)&local_b78[1568] = v21;
            *(v256_u *)&local_b78[1536] = v22;
            *(v256_u *)&local_b78[1504] = v23;
            *(v256_u *)&local_b78[1664] = v21;
            *(v256_u *)&local_b78[1632] = v22;
            *(v256_u *)&local_b78[1600] = v23;
            *(v256_u *)&local_b78[1760] = v21;
            *(v256_u *)&local_b78[1728] = v22;
            *(v256_u *)&local_b78[1696] = v23;
            *(uint128_t *)&local_b78[2304] = 0;
            sub_1414f4cb0(this->f0x5e0_32, ((struct s_1414f4cc0_1 *)(local_b78)));
            v19 = (uint64_t)local_b78;
            v20 = 2320;
        } else {
            *(uint128_t *)&local_268[512] = 0;
            memcpy(v14, local_b78, 1024);
            v16 = *(v256_t *)&g_14615d280;
            v17 = *(v256_t *)&g_14615d2a0;
            v18 = *(v256_t *)&g_14615d2c0;
            *(v256_u *)(((char *)((void *)this)) + 2608) = v16;
            *(v256_u *)(((char *)((void *)this)) + 2576) = v17;
            *(v256_u *)(((char *)((void *)this)) + 2544) = v18;
            *(v256_u *)(((char *)((void *)this)) + 2704) = v16;
            *(v256_u *)(((char *)((void *)this)) + 2672) = v17;
            *(v256_u *)(((char *)((void *)this)) + 2640) = v18;
            *(v256_u *)(((char *)((void *)this)) + 2800) = v16;
            *(v256_u *)(((char *)((void *)this)) + 2768) = v17;
            *(v256_u *)(((char *)((void *)this)) + 2736) = v18;
            *(v256_u *)(((char *)((void *)this)) + 2896) = v16;
            *(v256_u *)(((char *)((void *)this)) + 2864) = v17;
            *(v256_u *)(((char *)((void *)this)) + 2832) = v18;
            *(v256_u *)(((char *)((void *)this)) + 2992) = v16;
            *(v256_u *)(((char *)((void *)this)) + 2960) = v17;
            *(v256_u *)(((char *)((void *)this)) + 2928) = v18;
            *(v256_u *)(((char *)((void *)this)) + 3088) = v16;
            *(v256_u *)(((char *)((void *)this)) + 3056) = v17;
            *(v256_u *)(((char *)((void *)this)) + 3024) = v18;
            *(v256_u *)(((char *)((void *)this)) + 3184) = v16;
            *(v256_u *)(((char *)((void *)this)) + 3152) = v17;
            *(v256_u *)(((char *)((void *)this)) + 3120) = v18;
            *(v256_u *)(((char *)((void *)this)) + 3280) = v16;
            *(v256_u *)(((char *)((void *)this)) + 3248) = v17;
            *(v256_u *)(((char *)((void *)this)) + 3216) = v18;
            v19 = (uint64_t)local_268;
            v14 = ((char *)((void *)this)) + 3312;
            v20 = 528;
        }
        memcpy(v14, ((void *)(v19)), v20);
        this->f0x5e0_32 = 0;
    }
    return;
}

void class_1466d2f10::sub_144ae41f0(void *a2, struct s_1400016d0_33 *a3, struct s_140001440_32 *a4, uint64_t a5)
{
    void *v1, *v4, *v10, *v11, *v13, *v50, *v56, *v59;
    struct s_144ae41f0_32 *v2;
    uint8_t v3;
    struct s_144ae41f0_33 *v5;
    uint32_t v6, v8, v9, v54, v71, v74, v75, v77, v80, v81;
    struct s_144ae41f0_34 *v7;
    struct s_144e40a00_0 *v12;
    uint128_t v14, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v57, v58, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v83, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120;
    struct s_144ae41f0_35 *v15;
    float v19, v85, v86;
    struct s_144ae41f0_36 *v49;
    struct s_1451c6f70_1 *v51;
    struct s_144ae41f0_37 *v52;
    uint64_t v53, v72, v78;
    struct s_144ae41f0_38 *v55;
    struct s_144ae41f0_39 *v73;
    struct s_144ae41f0_40 *v76;
    struct s_144ae41f0_42 *v79;
    struct s_144ae41f0_41 *v82, *v84;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[32];
    uint128_t local_298;
    uint8_t local_288[48];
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
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[52];

    local_1c8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_1c8, local_2b8);
    v1 = ((char *)((void *)a3)) + 112;
    local_1d8 = *(uint128_t *)v1;
    sub_144dc3790(&local_1d8, &local_258);
    v2 = (struct s_144ae41f0_32 *)sub_145226dc0(a4->f0x9c_32);
    local_2c8 = 0;
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else {
        if (v2->f0x684_32 != 1) {
            v3 = 0;
            v5 = NULL;
        } else {
            v5 = (struct s_144ae41f0_33 *)sub_144ae4ee0(a3);
            v3 = 1;
        }
        v6 = v2->f0x66c_32;
        if (v6 == 0x1ffff) {
            v4 = NULL;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if (__builtin_expect(!!((~v9 & v7->f0x30_32) != 0), 0)) {
                v4 = NULL;
            } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v4 = NULL;
            } else {
                v10 = (void *)v7->f0x0_64;
                if (__builtin_expect(!!(v10 == NULL), 0)) {
                    v4 = NULL;
                } else {
                    v4 = ((char *)(v10)) + v8 * v7->f0x8_32;
                    v11 = ((char *)(v4)) + 112;
                    local_1e8 = *(uint128_t *)v11;
                    sub_144dc3790(&local_1e8, &local_2c8);
                    v12 = (struct s_144e40a00_0 *)sub_144e63d10(*(uint32_u *)(((char *)(v4)) + 156));
                    if (v12 != NULL) {
                        sub_144e40a00(v12, local_168);
                        local_1f8 = *(uint128_t *)v11;
                        sub_144dc3790(&local_1f8, local_288);
                        local_2c8 = v_fadd32x4(*(uint128_t *)local_288, *(uint128_u *)local_168);
                    }
                    if (v3 != 0) {
                        if (__builtin_expect(!!((uint8_t)sub_144ae52f0(a3) == 0), 0)) {
                            sub_144ae5450(a2, a3, &local_2c8, local_2b8);
                            return;
                        }
                    }
                }
            }
        }
        if (v5 != NULL) {
            v13 = (void *)a5;
            if (*(uint64_u *)v5->f0x0_64 == this->f0xf10_64) {
                *(uint8_t *)v13 = 1;
                *(uint128_t *)a2 = 0;
                return;
            }
            sub_1451c7370(v5, local_168);
            v14 = *(uint128_t *)local_168;
            sub_144edb2c0(v5, local_168, 0);
            v15 = (struct s_144ae41f0_35 *)v5->f0x0_64;
            v16 = *(uint128_t *)local_168;
            *(ptr_u *)&local_2b8[24] = a2;
            if ((v15->f0x7b_8 & 0x20) != 0) {
                v17 = u128(0x8000000080000000, 0xbf80000080000000);
            } else {
                v17 = 0x3f80000000000000;
            }
            *(v256_u *)local_288 = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_288 = 0x3f800000;
            *(uint32_u *)&local_288[20] = 0x3f800000;
            *(uint32_u *)&local_288[40] = 0x3f800000;
            v18 = sub_144f7b090(v14, v_shuffle32x4(v14, v14, 1, 1, 3, 3));
            v19 = as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18) + 3.1415927f), v18, insert128(v18, as_u32(as_f32((uint32_t)v18) + 6.2831855f), 0, 32)), insert128(v18, as_u32(as_f32((uint32_t)v18) + -6.2831855f), 0, 32)));
            v20 = (uint128_t)as_u32(v19 * 0.63661975f);
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v23 = v_ftosi_rtz32x4(v_fadd32x4(v21, v22));
            v24 = v_sitof32x4(v23);
            v25 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0)));
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
            v28 = v23 & u128(0x100000001, 0x100000001);
            v29 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v30 = v_select32x4(v_eq32x4(v28, 0), v27, v29);
            v31 = v_select32x4(v_sub32x4(0, v28), v27, v29);
            v32 = v_select32x4(v_eq32x4(v_sub32x4(v23, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
            v33 = *(uint128_t *)local_288;
            v34 = v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
            v35 = *(uint128_t *)&local_288[16];
            v36 = *(uint128_t *)&local_288[32];
            v37 = v_fmul32x4(v32, v33);
            v38 = v_fmul32x4(v34, v33);
            v39 = v_shuffle32x4(v37, v37, 1, 0, 7, 7);
            v40 = v_fadd32x4(v38, v39);
            v41 = v_fmul32x4(v34, v35);
            v42 = v_fmul32x4(v34, v36);
            *(uint128_t *)local_288 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v39, v38), v40, 0, 4, 1, 5), v_shuffle32x4(v33, v40, 2, 1, 5, 7), 2, 1, 4, 6);
            v43 = v_fmul32x4(v32, v35);
            v44 = v_fmul32x4(v36, v32);
            v45 = v_shuffle32x4(v43, v43, 1, 0, 7, 7);
            v46 = v_shuffle32x4(v44, v44, 1, 0, 7, 7);
            v47 = v_fadd32x4(v41, v45);
            v48 = v_fadd32x4(v42, v46);
            *(uint128_t *)&local_288[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v45, v41), v47, 0, 4, 1, 5), v_shuffle32x4(v35, v47, 2, 1, 5, 7), 2, 1, 4, 6);
            *(uint128_t *)&local_288[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v46, v42), v48, 0, 4, 1, 5), v_shuffle32x4(v36, v48, 2, 1, 5, 7), 2, 1, 4, 6);
            ((struct class_1465283f0 *)((struct class_1465283f0 *)local_168))->ctor_5();
            *(uint32_u *)&local_168[32] = 1;
            *(uint64_u *)&local_168[40] = 0;
            *(uint32_u *)&local_168[48] = 0;
            *(uint8_t *)&local_168[36] = 1;
            *(ptr_u *)local_168 = (void *)&g_1466dfc30;
            local_188 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v17, v17, 1, 2, 4, 7))), v16);
            local_178 = u128(0x4030000040000000, 0x4000000040300000);
            sub_144ea6fe0(((struct class_1466d3c90 *)(local_168)), &local_188, local_288, &local_178);
            v49 = (struct s_144ae41f0_36 *)sub_144edb7b0(a4->f0x9c_32);
            if (v49 != NULL) {
                v50 = (void *)v49->f0x1880_64;
                if (v50 != NULL) {
                    v51 = (struct s_1451c6f70_1 *)sub_142d66c90(((struct s_142d66c90_0 *)(((char *)(v50)) + 0x7680)), v5, ((struct class_1466dfc30 *)(local_168)));
                    if (v51 != NULL) {
                        this->f0xf10_64 = *(uint64_u *)v5->f0x0_64;
                        sub_1451c6f70(((void *)(*(uint64_u *)&local_2b8[24])), v51, 0, 0, 0);
                        *(uint8_t *)a5 = 1;
                        ((struct class_146719690 *)((struct class_146719690 *)local_168))->dtor();
                        return;
                    }
                }
            }
            ((struct class_146719690 *)((struct class_146719690 *)local_168))->dtor();
            a2 = *(ptr_u *)&local_2b8[24];
        }
    }
    this->f0xf10_64 = 0xffffffffffffffff;
    sub_1405f3dd0(((struct s_14020bbd0_32 *)(local_168)), a3);
    if ((uint8_t)sub_1451f20e0(((struct s_140001550_33 *)(*(uint64_u *)local_168))) != 0) {
        v52 = (struct s_144ae41f0_37 *)sub_140d7cf30(((struct s_140d7cf30_0 *)(local_168)));
        if (v52 != NULL) {
            v53 = v52->f0xb0_64;
            if (v53 != -1) {
                if (v52->f0x94_8 != 4) {
                    if (v3 != 0) {
                        v54 = a3->f0x9c_32;
                        *(ptr_u *)&local_2b8[16] = v52;
                        v55 = (struct s_144ae41f0_38 *)sub_1450bd950(v54);
                        v52 = ((struct s_141f9e0e0_34 *)(*(ptr_u *)&local_2b8[16]));
                        if (v55 != NULL) {
                            v56 = (void *)v55->f0x2148_64;
                            if (v56 != NULL) {
                                v57 = *(uint128_t *)(((char *)((void *)a3)) + 80);
                                v58 = *(uint128_t *)v1;
                                v59 = ((char *)(v56)) + 0x308d0;
                                v60 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                v63 = rsqrtps(v62);
                                v64 = v_fmul32x4(v_fmul32x4(v57, u128(0xbfc00000bfc00000, 0xbfc00000bfc00000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63));
                                if (v4 != NULL) {
                                    local_208 = v58;
                                    sub_144dc3790(&local_208, local_288);
                                    v65 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_288, local_2c8), v64), 0, 0, 1, 2, 7);
                                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        v64 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    }
                                }
                                local_218 = v58;
                                sub_144dc3790(&local_218, local_288);
                                local_198 = v_fadd32x4(v64, *(uint128_u *)local_288);
                                if ((uint8_t)sub_144e2e750(((struct s_140513ef0_32 *)(v59)), &local_198, a2, local_288, ((uint64_t)(&local_2d8))) != 0) {
                                    local_228 = v58;
                                    v67 = *(uint128_t *)a2;
                                    sub_144dc3790(&local_228, &local_1a8);
                                    v68 = v_fsub32x4(v67, local_1a8);
                                    v69 = v_fmul32x4(v68, v68);
                                    v70 = (uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v70, v70, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        return;
                                    }
                                }
                                v52 = ((struct s_141f9e0e0_34 *)(*(ptr_u *)&local_2b8[16]));
                            }
                        }
                    }
                    if (v53 != 0x7fffffff7fffffff) {
                        if (v52->f0xb8_64 != 0) {
                            v71 = v52->f0xc8_32;
                            v72 = (uint64_t)v71 & 0x1ffff;
                            if (__builtin_expect(!!(v72 != 0x1ffff), 1)) {
                                v73 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v71 >> 17) & 0x1f) << 3))));
                                if (v73 == NULL) goto L_b59;
                                v74 = *(uint32_u *)(v73->f0x28_64 + (v72 << 2));
                                if (((v74 >> 17) & 0x3ff) != v71 >> 22) goto L_b59;
                                v75 = v73->f0x30_32;
                                if ((v74 & v75) != v75 || v73->f0x0_64 == 0) goto L_b59;
                            }
                            v76 = (struct s_144ae41f0_40 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v52)) + 184)));
                            if (v76 != NULL) goto L_b47;
                            if (v52->f0xb0_64 == 0x7fffffff7fffffff) goto L_b72;
                        }
                    L_b59:
                        if (v52->f0xe0_64 == 0) goto L_b72;
                        v77 = v52->f0xf0_32;
                        v78 = (uint64_t)v77 & 0x1ffff;
                        if (v78 != 0x1ffff) {
                            v79 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v77 >> 17) & 0x1f) << 3))));
                            if (v79 == NULL) goto L_b72;
                            v80 = *(uint32_u *)(v79->f0x28_64 + (v78 << 2));
                            if (((v80 >> 17) & 0x3ff) != v77 >> 22) goto L_b72;
                            v81 = v79->f0x30_32;
                            if ((v80 & v81) != v81 || v79->f0x0_64 == 0) goto L_b72;
                        }
                        v76 = (struct s_144ae41f0_40 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v52)) + 224)));
                        if (v76 == NULL) goto L_b72;
                    L_b47:
                        v82 = (struct s_144ae41f0_41 *)v76->f0x0_64;
                        if ((v82->f0x7f_8 & 4) == 0 && (v82->f0x8f_8 & 4) == 0) {
                            sub_1451c7370(v76, local_288);
                            v83 = *(uint128_t *)local_288;
                            v84 = (struct s_144ae41f0_41 *)v76->f0x0_64;
                            v85 = v84->f0x64_f32;
                            v86 = v84->f0x68_f32;
                            v87 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v83, v83, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 1, 2, 4, 7), 0x3f800000));
                            if (!(v86 + v85 > this->f0x488_f32 + 0.25f)) {
                                if (((v4 == NULL) | (v3 ^ 1)) == 0) {
                                    sub_144ae5450(a2, a3, &local_2c8, local_2b8);
                                    return;
                                }
                                sub_144edb2c0(v76, &local_2d8, 0);
                                v88 = local_2d8;
                                sub_144edb2c0(v76, &local_2d8, 0);
                                v89 = (uint128_t)as_u32(v85 - v86);
                                *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v87, v_fadd32x4(v88, local_2d8)), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v83, u128(0xbf400000bf400000, 0xbf400000bf400000)));
                                return;
                            }
                            sub_144edb2c0(v76, &local_2d8, 0);
                            v90 = v_fmuladd32x4(v_fneg32x4(v87), v_shuffle32x4((uint128_t)as_u32(v86), (uint128_t)as_u32(v86), 0, 0, 0, 0), local_2d8);
                            sub_144edb2c0(v76, &local_2d8, 0);
                            v91 = v_fmuladd32x4(v87, v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v85), 0, 0, 0, 0), local_2d8);
                            v92 = local_258;
                            v93 = v_fsub32x4(v91, v90);
                            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                            v95 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v92, v90), v93), 0, 0, 1, 2, 7);
                            v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                            v97 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                            v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                            v99 = rcpps(v98);
                            v100 = this->f0x488_32;
                            v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
                            v102 = v_fmuladd32x4(v93, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v98) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99), v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v90);
                            v103 = v_fsub32x4(v102, v90);
                            v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                            v106 = v_fmul32x4(v101, v87);
                            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))) >= as_f32((uint32_t)v101))), 1)) {
                                v107 = 0;
                            } else {
                                v107 = v_fsub32x4(v102, v106);
                            }
                            v108 = v_fsub32x4(v102, v91);
                            v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))) >= as_f32((uint32_t)v101))), 1)) {
                                v111 = 0;
                            } else {
                                v111 = v_fadd32x4(v106, v102);
                            }
                            *(uint128_t *)a2 = v111;
                            if (v4 == NULL) {
                                v112 = *(uint128_t *)local_2b8;
                                v113 = v_fsub32x4(v112, v107);
                                v114 = v_fsub32x4(v112, v111);
                                v115 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                                v116 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                                v117 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                                v118 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)))) {
                                    *(uint128_t *)a2 = v107;
                                    v111 = v107;
                                }
                            } else {
                                local_238 = *(uint128_t *)(((char *)(v4)) + 112);
                                sub_144dc3790(&local_238, &local_2d8);
                                local_248 = *(uint128_t *)v1;
                                sub_144dc3790(&local_248, &local_298);
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v111, 0)) & 7) == 0) {
                                    *(uint128_t *)a2 = v107;
                                    v111 = v107;
                                } else {
                                    v119 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v111, v92), v_fsub32x4(local_298, local_2d8)), 0, 0, 1, 2, 7);
                                    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        *(uint128_t *)a2 = v107;
                                        v111 = v107;
                                    }
                                }
                            }
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v111, 0)) & 7) != 0) {
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
L_b72:
    if (((v4 == NULL) | (v3 ^ 1)) != 0) {
        local_1b8 = *(uint128_t *)local_2b8;
        sub_144ae57c0(a2, ((char *)((void *)this)) + 1296, ((uint64_t)(&local_1b8)));
        return;
    }
    sub_144ae5450(a2, a3, &local_2c8, local_2b8);
    return;
}

void class_1466d2f10::sub_144ae4e10(void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v9, v10, v11, v12, v13, v14, v15;
    void *v4, *v5;
    float v6, v16;
    int32_t v7;
    uint64_t v8;

    if (this->f0x5e4_32 == 0) {
        return;
    }
    v1 = this->f0xef0_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = ((char *)((void *)this)) + 1520;
    v5 = v4;
    v6 = 3.4028235e38f;
    v7 = 0xffffffff;
    v8 = 0;
    do {
        v9 = *(uint128_t *)v5;
        v10 = v_fsub32x4(v9, v2);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
            v13 = v_fsub32x4(v3, v9);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v7 = v6 > v16 ? (uint32_t)v8 : (uint32_t)v7;
            v6 = f32_min_x86(v16, v6);
        }
        v8 = v8 + 1;
        v5 = ((char *)(v5)) + 16;
    } while (v1 != v8);
    if (v7 != -1) {
        *(uint128_t *)a3 = *(uint128_t *)(((char *)(v4)) + ((int64_t)v7 << 4));
    }
    return;
}

void *sub_144ae4ee0(struct s_1405f3dd0_1 *a1)
{
    struct s_144ae4ee0_32 *v1;
    uint64_t v2, v4, v9, v15, v21;
    uint32_t v3, v6, v7, v8, v11, v12, v14, v17, v18, v20, v23, v24;
    struct s_144ae4ee0_33 *v5;
    struct s_144ae4ee0_34 *v10;
    struct s_144ae4ee0_36 *v13;
    struct s_144ae4ee0_35 *v16;
    struct s_144ae4ee0_38 *v19;
    struct s_144ae4ee0_37 *v22;
    struct s_144ae4ee0_39 *v25;
    struct s_144ae4ee0_40 *v26;
    uint8_t v27;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint64_t local_a0;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_1405f3dd0(((struct s_14020bbd0_32 *)(&local_a0)), a1);
    if ((uint8_t)sub_1451f20e0(((struct s_140001550_33 *)(local_a0))) == 0) {
        return NULL;
    }
    v1 = (struct s_144ae4ee0_32 *)sub_140d7cf30(((struct s_140d7cf30_0 *)(&local_a0)));
    if (v1 == NULL || v1->f0x94_8 == 4) {
        return NULL;
    }
    v2 = v1->f0xb0_64;
    if (v2 == -1) {
        return NULL;
    }
    if (v2 == 0x7fffffff7fffffff) {
        return NULL;
    }
    if (v1->f0xb8_64 == 0) {
        return NULL;
    }
    v3 = v1->f0xc8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 1)) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return NULL;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return NULL;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7 || v5->f0x0_64 == 0) {
            return NULL;
        }
    }
    if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v1)) + 184))) == 0 || v1->f0xb0_64 == 0x7fffffff7fffffff) {
        return NULL;
    }
    if (v1->f0xe0_64 == 0) {
        return NULL;
    }
    v8 = v1->f0xf0_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (__builtin_expect(!!(v9 != 0x1ffff), 1)) {
        v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            return NULL;
        }
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
            return NULL;
        }
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12 || v10->f0x0_64 == 0) {
            return NULL;
        }
    }
    if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v1)) + 224))) == 0) {
        return NULL;
    }
    if (v1->f0xb8_64 == 0) {
        v13 = NULL;
    } else {
        v14 = v1->f0xc8_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 != 0x1ffff) {
            v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v16 == NULL) {
                v13 = NULL;
                goto L_b32;
            }
            v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
                v13 = NULL;
                goto L_b32;
            }
            v18 = v16->f0x30_32;
            if ((v17 & v18) != v18 || v16->f0x0_64 == 0) {
                v13 = NULL;
                goto L_b32;
            }
        }
        v13 = (struct s_144ae4ee0_36 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v1)) + 184)));
        if (v1->f0xb0_64 == 0x7fffffff7fffffff) {
            v19 = NULL;
            goto L_b40;
        }
    }
L_b32:
    if (v1->f0xe0_64 == 0) {
        v19 = NULL;
    } else {
        v20 = v1->f0xf0_32;
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 == 0x1ffff) {
            v19 = (struct s_144ae4ee0_38 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v1)) + 224)));
        } else {
            v22 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) {
                v19 = NULL;
            } else {
                v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                if (((v23 >> 17) & 0x3ff) != v20 >> 22) {
                    v19 = NULL;
                } else {
                    v24 = v22->f0x30_32;
                    if ((v23 & v24) != v24) {
                        v19 = NULL;
                    } else if (v22->f0x0_64 == 0) {
                        v19 = NULL;
                    } else {
                        v19 = (struct s_144ae4ee0_38 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v1)) + 224)));
                    }
                }
            }
        }
    }
L_b40:
    v25 = (struct s_144ae4ee0_39 *)sub_144dd0bd0(v13->f0x10_32);
    if (v25 != NULL && v25->f0x30_8 == 2) {
        return NULL;
    }
    v26 = (struct s_144ae4ee0_40 *)sub_144dd0bd0(v19->f0x10_32);
    if (v26 != NULL && v26->f0x30_8 == 2) {
        return NULL;
    }
    v27 = *(uint8_t *)(v19->f0x0_64 + 139);
    if ((*(uint8_t *)(v13->f0x0_64 + 123) & 0x20) == 0) {
        return (v27 & 0x20) == 0 ? NULL : (void *)v19;
    }
    if ((v27 & 0x20) != 0) {
        v28 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_88, &local_58);
        v33 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v_fmul32x4(v28, u128(0x3f0000003f000000, 0x3f0000003f000000)), local_58);
        sub_144edb2c0(v13, &local_68, 0);
        v34 = v_fsub32x4(v33, local_68);
        v35 = v_fmul32x4(v34, v34);
        v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        sub_144edb2c0(v19, &local_78, 0);
        v37 = v_fsub32x4(v33, local_78);
        v38 = v_fmul32x4(v37, v37);
        v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        return (v_fcmp_uge32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (void *)v19 : (void *)v13;
    }
    return (void *)v13;
}

int32_t sub_144ae52f0(struct s_144ae52f0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    struct s_144ae52f0_32 *v4;
    uint128_t v5, v6, v7, v8, v10, v12, v13, v14, v15, v16;
    float v9, v11;
    uint64_t local_60;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_144f47310(a1->f0x9c_32, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
        return 0;
    }
    v3 = a1->f0xa0_32;
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0), 0)) {
        return 0;
    }
    sub_1405f3dd0(((struct s_14020bbd0_32 *)(&local_60)), a1);
    if ((uint8_t)sub_1451f20e0(((struct s_140001550_33 *)(local_60))) == 0) {
        return 0;
    }
    v4 = (struct s_144ae52f0_32 *)sub_140d7cf30(((struct s_140d7cf30_0 *)(&local_60)));
    if (v4 != NULL && v4->f0xb0_64 != -1 && v4->f0x94_8 != 4) {
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v5 = *(uint128_t *)v4;
        v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 16), v5);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = local_38;
        if (!(v9 > 1.1920929e-7f)) {
            v11 = 0.0f;
        } else {
            v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v10, v5), v6), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) / v9;
        }
        v14 = (uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11));
        v15 = v_fadd32x4(v10, v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v5)));
        v16 = v_fmul32x4(v15, v15);
        if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            return v2;
        }
    }
    return 0;
}

void sub_144ae5450(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    float v8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[48];
    uint8_t local_148[52];

    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_148))->ctor_5();
    *(uint32_u *)&local_148[32] = 1;
    *(uint64_u *)&local_148[40] = 0;
    *(uint32_u *)&local_148[48] = 0;
    *(uint8_t *)&local_148[36] = 1;
    *(ptr_u *)local_148 = (void *)&g_1466dfc30;
    local_1b8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_1b8, &local_188);
    v1 = local_188;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(rsqrtps(v5), v2);
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_178 = 0x3f800000;
    *(uint32_u *)&local_178[20] = 0x3f800000;
    *(uint32_u *)&local_178[40] = 0x3f800000;
    local_188 = v_fmuladd32x4(v6, u128(0xc0000000c0000000, 0xc0000000c0000000), v1);
    v7 = sub_144f7b090(v6, v_shuffle32x4(v6, v6, 1, 1, 7, 7));
    v8 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7) + 3.1415927f), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -6.2831855f), 0, 32)));
    v9 = (uint128_t)as_u32(v8 * 0.63661975f);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0)));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v17 = v12 & u128(0x100000001, 0x100000001);
    v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
    v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = *(uint128_t *)local_178;
    v23 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = *(uint128_t *)&local_178[16];
    v25 = *(uint128_t *)&local_178[32];
    v26 = v_fmul32x4(v21, v22);
    v27 = v_fmul32x4(v23, v22);
    v28 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
    v29 = v_fadd32x4(v27, v28);
    v30 = v_fmul32x4(v23, v24);
    v31 = v_fmul32x4(v23, v25);
    *(uint128_t *)local_178 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v28, v27), v29, 0, 4, 1, 5), v_shuffle32x4(v22, v29, 2, 1, 5, 7), 2, 1, 4, 6);
    v32 = v_fmul32x4(v21, v24);
    v33 = v_fmul32x4(v25, v21);
    v34 = v_shuffle32x4(v32, v32, 1, 0, 7, 7);
    v35 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
    v36 = v_fadd32x4(v30, v34);
    v37 = v_fadd32x4(v31, v35);
    *(uint128_t *)&local_178[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v30), v36, 0, 4, 1, 5), v_shuffle32x4(v24, v36, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)&local_178[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v35, v31), v37, 0, 4, 1, 5), v_shuffle32x4(v25, v37, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_141043290(((struct class_1466d3c90 *)(local_148)), &local_188);
    sub_140a90de0(((struct class_1466d3c90 *)(local_148)), local_178);
    local_198 = u128(0x3f00000040000000, 0x400000003f000000);
    sub_1410432b0(((struct class_1466d3c90 *)(local_148)), &local_198);
    local_1a8 = *(uint128_t *)a4;
    sub_144ae57c0(a1, local_148, ((uint64_t)(&local_1a8)));
    ((struct class_146719690 *)((struct class_146719690 *)local_148))->dtor();
    return;
}

uint64_t sub_144ae57c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a3;
    v1 = VCALL(a2, 22)(a2, &local_38);
    if ((uint8_t)v1 == 0) {
        local_48 = *(uint128_t *)a3;
        local_58 = *(uint128_t *)a3;
        v1 = VCALL(a2, 27)(a2, &local_58, &local_48);
        a3 = (uint8_t)v1 != 0 ? (uint64_t)&local_48 : a3;
    }
    *(uint128_t *)a1 = *(uint128_t *)a3;
    return v1;
}

int32_t sub_144ae5840(struct s_144ae5840_0 *a1)
{
    struct s_144ae5840_32 *v1;

    if ((uint8_t)sub_144ae52f0(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14522e150(a1->f0x9c_32) != 0) {
        return 1;
    }
    v1 = (struct s_144ae5840_32 *)sub_145238d70(a1->f0x9c_32);
    if (v1 != NULL && v1->f0x58_32 != -1 && v1->f0x5c_32 != 0xffff) {
        if ((v1->f0x77_8 & 0x40) != 0) {
            return 2;
        }
    }
    return 0;
}

struct class_1466d2d90 *class_1466d2d90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d2d90_vtbl *)((void *)&g_1466d2d90));
    ((struct class_146719690 *)((struct class_146719690 *)((uint64_t)this + 1504)))->dtor();
    ((struct class_146719690 *)((struct class_146719690 *)((uint64_t)this + 1296)))->dtor();
    ((struct class_1466d3090 *)((struct class_1466d3090 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

uint64_t class_1466d2d90::vf17(uint8_t a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    float v3;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    sub_14127ff90(((struct class_146384180 *)(this)), 0.75f, 0.25f, 1.5f, a2, 0);
    v1 = *(uint128_t *)&g_14a945330;
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_98[20] = 0x3f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    v2 = sub_144f7b090(0.0f, 1.0f);
    local_a8 = v1;
    v3 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + 3.1415927f), v2, insert128(v2, as_u32(as_f32((uint32_t)v2) + 6.2831855f), 0, 32)), insert128(v2, as_u32(as_f32((uint32_t)v2) + -6.2831855f), 0, 32)));
    v4 = (uint128_t)as_u32(v3 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = *(uint128_t *)local_98;
    v18 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = *(uint128_t *)&local_98[16];
    v20 = *(uint128_t *)&local_98[32];
    v21 = v_fmul32x4(v16, v17);
    v22 = v_fmul32x4(v18, v17);
    v23 = v_shuffle32x4(v21, v21, 1, 0, 7, 7);
    v24 = v_fadd32x4(v22, v23);
    v25 = v_fmul32x4(v18, v19);
    v26 = v_fmul32x4(v18, v20);
    *(uint128_t *)local_98 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v23, v22), v24, 0, 4, 1, 5), v_shuffle32x4(v17, v24, 2, 1, 5, 7), 2, 1, 4, 6);
    v27 = v_fmul32x4(v16, v19);
    v28 = v_fmul32x4(v20, v16);
    v29 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
    v30 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
    v31 = v_fadd32x4(v25, v29);
    v32 = v_fadd32x4(v26, v30);
    *(uint128_t *)&local_98[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v29, v25), v31, 0, 4, 1, 5), v_shuffle32x4(v19, v31, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)&local_98[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v30, v26), v32, 0, 4, 1, 5), v_shuffle32x4(v20, v32, 2, 1, 5, 7), 2, 1, 4, 6);
    local_b8 = 0x3f400000;
    sub_144ea6fe0(((struct class_1466d3c90 *)(((char *)((void *)this)) + 1296)), &local_b8, local_98, &local_a8);
    local_c8 = v1;
    local_d8 = u128(0x8000000080000000, 0x80000000bf400000);
    return sub_144ea6fe0(((struct class_1466d3c90 *)(((char *)((void *)this)) + 1504)), &local_d8, local_98, &local_c8);
}

uint64_t class_1466d2d90::vf45(uint128_t a2)
{
    struct s_144ae5bf0_32 *v1;
    struct s_144ae5bf0_33 *v2;
    void *v3, *v17, *v53, *v57, *v62, *v63, *v65, *v73;
    uint128_t v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v66, v68, v72;
    struct s_140079270_0 *v6;
    struct s_144e40a00_0 *v7;
    float v18, v55, v56, v67;
    struct s_144ae5bf0_34 *v54;
    uint64_t v58, v74;
    int32_t v59, v60, v61, v69, v71;
    struct s_144ae5bf0_35 *v64;
    uint8_t v70;
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[48];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = (struct s_144ae5bf0_32 *)this->f0x3d0_64;
    v2 = (struct s_144ae5bf0_33 *)sub_144f3a220(v1->f0xe80_32);
    v3 = ((char *)((void *)v2)) + 112;
    local_158 = *(uint128_t *)v3;
    sub_144dc3790(&local_158, &local_1e8);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 1216)), local_218);
    local_168 = *(uint128_t *)v3;
    sub_144dc3790(&local_168, &local_128);
    v4 = *(uint128_t *)local_218;
    v5 = v_fsub32x4(v4, local_128);
    v6 = (struct s_140079270_0 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v6 == NULL) {
        this->f0x6b4_32 = 0;
    } else if ((uint8_t)sub_144eea730(v6, 1, 0) != 0) {
        this->f0x6b4_32 = 0;
    } else {
        v7 = (struct s_144e40a00_0 *)sub_144e63d10(v2->f0x9c_32);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            this->f0x6b4_32 = 0;
        } else {
            sub_144e40a00(v7, local_118);
            v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, local_1e8), *(uint128_u *)local_118), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                this->f0x6b4_f32 = as_f32((uint32_t)a2) + this->f0x6b4_f32;
            } else {
                this->f0x6b4_32 = 0;
            }
        }
    }
    *(ptr_u *)&local_218[40] = ((char *)((void *)v1)) + 32;
    v10 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v5);
    v15 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), 0x3f800000));
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_118 = 0x3f800000;
    *(uint32_u *)&local_118[20] = 0x3f800000;
    *(uint32_u *)&local_118[40] = 0x3f800000;
    v16 = sub_144f7b090(v14, v_shuffle32x4(v14, v14, 1, 1, 7, 7));
    v17 = ((char *)((void *)this)) + 1296;
    v18 = as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v16)), v16, insert128(v16, as_u32(as_f32((uint32_t)v16) + 6.2831855f), 0, 32)), insert128(v16, as_u32(as_f32((uint32_t)v16) + -6.2831855f), 0, 32)));
    v19 = (uint128_t)as_u32(v18 * 0.63661975f);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
    v23 = v_sitof32x4(v22);
    v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)));
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
    v27 = v22 & u128(0x100000001, 0x100000001);
    v28 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_select32x4(v_eq32x4(v27, 0), v26, v28);
    v30 = v_select32x4(v_sub32x4(0, v27), v26, v28);
    v31 = v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = *(uint128_t *)&local_118[32];
    v33 = v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = *(uint128_t *)local_118;
    v35 = *(uint128_t *)&local_118[16];
    v36 = v_fmul32x4(v33, v34);
    v37 = v_fmul32x4(v31, v34);
    v38 = v_shuffle32x4(v36, v36, 1, 0, 7, 7);
    v39 = v_fadd32x4(v37, v38);
    v40 = v_fmul32x4(v31, v35);
    v41 = v_fmul32x4(v31, v32);
    *(uint128_t *)local_118 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v38, v37), v39, 0, 4, 1, 5), v_shuffle32x4(v34, v39, 2, 1, 5, 7), 2, 1, 4, 6);
    v42 = v_fmul32x4(v33, v35);
    v43 = v_fmul32x4(v32, v33);
    v44 = v_shuffle32x4(v42, v42, 1, 0, 7, 7);
    v45 = v_shuffle32x4(v43, v43, 1, 0, 7, 7);
    v46 = v_fadd32x4(v40, v44);
    v47 = local_1e8;
    *(uint128_t *)&local_118[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v44, v40), v46, 0, 4, 1, 5), v_shuffle32x4(v35, v46, 2, 1, 5, 7), 2, 1, 4, 6);
    v48 = v_fadd32x4(v41, v45);
    v49 = *(uint32_u *)&g_14a945340;
    v50 = *(uint32_u *)&g_14a945344;
    *(uint128_t *)&local_118[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v45, v41), v48, 0, 4, 1, 5), v_shuffle32x4(v32, v48, 2, 1, 5, 7), 2, 1, 4, 6);
    v51 = v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v15);
    v52 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    local_138 = v_fadd32x4(v_fsub32x4(v47, v51), v52);
    sub_141043290(((struct class_1466d3c90 *)(v17)), &local_138);
    v53 = ((char *)((void *)this)) + 1504;
    local_148 = v_fadd32x4(v51, v_fadd32x4(v47, v52));
    sub_141043290(((struct class_1466d3c90 *)(v53)), &local_148);
    *(ptr_u *)&local_218[32] = v17;
    sub_140a90de0(((struct class_1466d3c90 *)(v17)), local_118);
    *(ptr_u *)&local_218[24] = v53;
    v54 = (struct s_144ae5bf0_34 *)sub_140a90de0(((struct class_1466d3c90 *)(v53)), local_118);
    v55 = *(float_u *)local_218;
    v56 = *(float_u *)&local_218[4];
    v57 = ((char *)((void *)v1)) + 64;
    v58 = 0;
    do {
        v59 = *(uint32_u *)v57;
        if (v59 == 0x1ffff) goto continue_b15;
        v54 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v60 = v59 & 0x1ffff;
        v61 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)v60 << 2));
        if ((~v61 & v54->f0x30_32) != 0 || (v61 & 0x7fe0000) != (v59 & 0xfffe0000)) goto continue_b15;
        v62 = (void *)v54->f0x0_64;
        if (v62 == NULL) goto continue_b15;
        v63 = ((char *)(v62)) + v60 * v54->f0x8_32;
        sub_140b9a6d0(((struct class_1465ad8c0 *)(*(uint64_u *)&local_218[40])), (uint32_t)v58, (uint32_t)v58);
        v64 = (struct s_144ae5bf0_35 *)sub_1404856a0(((struct class_1465abf80 *)(this)), (uint32_t)v58);
        v65 = ((char *)(v63)) + 112;
        v66 = *(uint128_t *)v65;
        local_1a8 = v66;
        sub_144dc3790(&local_1a8, local_228);
        v67 = v56 - *(float_u *)&local_228[4];
        local_1b8 = v66;
        sub_144dc3790(&local_1b8, local_238);
        v68 = atan2f(*(float_u *)local_238 - v55, v67);
        v64->f0x20_32 = v_select32x4(insert128(v68, (uint32_t)-(int32_t)(as_f32((uint32_t)v68) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v68)), v68, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v68)), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v68)), 0, 32));
        v64->f0x28_32 = 0x3f000000;
        v64->f0x2c_32 = this->f0x508_32;
        v69 = this->f0x6b4_32;
        local_178 = *(uint128_t *)local_218;
        local_1c8 = *(uint128_t *)v3;
        v70 = this->f0x6b0_8;
        v71 = v2->f0x9c_32;
        v54 = (struct s_144ae5bf0_34 *)sub_144ae6320(v70, v69, ((struct s_140001440_32 *)(v63)), &local_1c8, v71, ((uint64_t)(&local_178)));
        if ((uint8_t)(uint64_t)v54 != 0) goto continue_b15;
        local_1d8 = *(uint128_t *)v65;
        sub_144dc3790(&local_1d8, local_228);
        v72 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_228, v47), v15);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) >= 0.0f) {
            v73 = *(ptr_u *)&local_218[24];
            local_188 = *(uint128_t *)local_228;
            v74 = (uint64_t)&local_188;
        } else {
            v73 = *(ptr_u *)&local_218[32];
            local_198 = *(uint128_t *)local_228;
            v74 = (uint64_t)&local_198;
        }
        v54 = (struct s_144ae5bf0_34 *)sub_144ae57c0(local_238, v73, v74);
        *(uint128_t *)v64 = *(uint128_t *)local_238;
    continue_b15:
        v57 = ((char *)(v57)) + 192;
        v58 = v58 + 1;
    } while (v58 != 19);
    this->f0x6b0_8 = 1;
    return (uint64_t)v54;
}

int8_t sub_144ae6320(uint8_t a1, float a2, struct s_144ae6320_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v6, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v30, v31;
    struct s_144e40a00_0 *v5;
    struct s_144ae6320_32 *v8;
    float v14, v19, v29;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((a1 & 1) == 0) {
        return 0;
    }
    v1 = *(uint128_t *)a4;
    local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_b8, &local_88);
    local_c8 = v1;
    sub_144dc3790(&local_c8, &local_98);
    v2 = local_98;
    v3 = local_88;
    v4 = v_fsub32x4(v3, v2);
    if (a2 > *(float_u *)&g_14a945354) {
        v5 = (struct s_144e40a00_0 *)sub_144e63d10(a5);
        if (v5 != NULL) {
            sub_144e40a00(v5, &local_a8);
            v6 = v_shuffle32x4(v_fmul32x4(v4, local_a8), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
    }
    v8 = (struct s_144ae6320_32 *)a6;
    v9 = *(uint128_t *)v8;
    v10 = v_fsub32x4(v9, v2);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v4), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v13, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v8 = (struct s_144ae6320_32 *)sub_144edc640(a3->f0x9c_32);
        if (v8 != NULL) {
            v8 = (struct s_144ae6320_32 *)sub_144edc6e0(v8->f0x1c_32, 1);
            if ((uint8_t)(uint64_t)v8 == 0) {
                return 0;
            }
        }
    }
    v14 = *(float_u *)&g_14a945348;
    v15 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = (uint128_t)as_u32(v14 * v14);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v18 = v_fsub32x4(v3, v9);
    v19 = *(float_u *)&g_14a94534c;
    v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = (uint128_t)as_u32(v19 * v19);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4(v22, v22, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v23 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v13, v25) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v26 = rcpps(v25);
            v27 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)), v_fmul32x4(v13, v10), v4);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = *(float_u *)&g_14a945350;
            v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v31 = (uint128_t)as_u32(v29 * v29);
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), v_shuffle32x4(v31, v31, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

uint64_t class_1466d3210::vf17(uint8_t a2)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_14127ff90)(this, 2.0f, 1.5f, 4.0f, a2, 0,   &v1);
    this->f0x510_32 = 0x42340000;
    this->f0x504_32 = 0x40c00000;
    return v1;
}
