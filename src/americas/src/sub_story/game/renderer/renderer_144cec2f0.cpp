#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cec2f0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f570.h"
#include "americas/src/sub_story/game/scene/scene_141330030.h"
#include "americas/src/sub_story/game/renderer/renderer_141603540.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f530.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/peds/peds_145293910.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/audio/audio_14545b8a0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"
#include "americas/src/sub_story/game/physics/physics_1455b4db0.h"

struct class_146725c40 *class_146725c40::ctor(uint64_t a2, struct class_146725d50 *a3)
{
    v256_t v1, v2, v3;
    uint128_t v4, v5, v7;
    uint64_t v6;

    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(18, 0);
    v2 = *(v256_t *)&g_14616ca40;
    v1 = *(v256_t *)&g_14616ca60;
    this->vt = ((struct class_146725c40_vtbl *)((void *)&g_146725c40));
    this->f0x50_64 = a2;
    this->f0x58_64 = (uint64_t)a3;
    this->f0x60_32 = 0xffffffff;
    this->f0x70_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f80000000000000;
    v3 = *(v256_t *)&g_14616ca80;
    this->f0x90_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 184) = v1;
    *(v256_u *)(((char *)((void *)this)) + 152) = v2;
    *(v256_u *)(((char *)((void *)this)) + 216) = v3;
    *(v256_u *)(((char *)((void *)this)) + 312) = v3;
    *(v256_u *)(((char *)((void *)this)) + 280) = v1;
    *(v256_u *)(((char *)((void *)this)) + 248) = v2;
    *(v256_u *)(((char *)((void *)this)) + 408) = v3;
    *(v256_u *)(((char *)((void *)this)) + 376) = v1;
    *(v256_u *)(((char *)((void *)this)) + 344) = v2;
    *(v256_u *)(((char *)((void *)this)) + 504) = v3;
    *(v256_u *)(((char *)((void *)this)) + 472) = v1;
    *(v256_u *)(((char *)((void *)this)) + 440) = v2;
    *(v256_u *)(((char *)((void *)this)) + 600) = v3;
    *(v256_u *)(((char *)((void *)this)) + 568) = v1;
    *(v256_u *)(((char *)((void *)this)) + 536) = v2;
    *(v256_u *)(((char *)((void *)this)) + 696) = v3;
    *(v256_u *)(((char *)((void *)this)) + 664) = v1;
    *(v256_u *)(((char *)((void *)this)) + 632) = v2;
    *(v256_u *)(((char *)((void *)this)) + 792) = v3;
    *(v256_u *)(((char *)((void *)this)) + 760) = v1;
    *(v256_u *)(((char *)((void *)this)) + 728) = v2;
    *(v256_u *)(((char *)((void *)this)) + 888) = v3;
    *(v256_u *)(((char *)((void *)this)) + 824) = v2;
    *(v256_u *)(((char *)((void *)this)) + 856) = v1;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), 0));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v7 = v_shuffle32x4(v_fmul32x4(v5, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v6 << 64) | v6, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)this)) + 960) = v7;
    *(uint128_t *)(((char *)((void *)this)) + 976) = v7;
    *(uint128_t *)(((char *)((void *)this)) + 992) = v7;
    *(uint128_t *)(((char *)((void *)this)) + 1008) = v7;
    this->f0x450_64 = 0;
    this->f0x458_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1068) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1056) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1024) = v256(0, 0, 0, 0);
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 1152)))->ctor_2();
    this->f0x4bc_8 = 0;
    this->f0x4bd_8 = this->f0x4bd_8 | 1;
    sub_140b21fa0(((struct class_146720e30 *)(this)), ((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)this->f0x50_64))));
    return this;
}

struct class_146725c40 *class_146725c40::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v13, v15, v17;
    struct s_144e510e0_0 *v4;
    uint32_t v5, v10, v11, v12, v14, v16;
    struct s_144cec500_32 *v9;
    bool v18;

    this->vt = ((struct class_146725c40_vtbl *)((void *)&g_146725c40));
    v1 = this->f0x450_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x450_64 = 0;
    this->f0x458_32 = 0;
    v2 = this->f0x440_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x440_64 = 0;
    this->f0x448_32 = 0;
    this->f0x434_32 = 0;
    v3 = this->f0x438_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x430_32 = 0;
    this->f0x438_64 = 0;
    v4 = (struct s_144e510e0_0 *)this->f0x428_64;
    v5 = this->f0x424_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
        do {
            sub_144e510e0(v4);
            v4 = ((struct class_1463708a0 *)(((char *)((void *)v4)) + 40));
            v6 = v6 - 40;
        } while (v6 != 0);
        v4 = (struct s_144e510e0_0 *)this->f0x428_64;
    }
    this->f0x424_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x420_32 = 0;
    this->f0x428_64 = 0;
    this->f0x414_32 = 0;
    v7 = this->f0x418_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x410_32 = 0;
    this->f0x418_64 = 0;
    this->f0x404_32 = 0;
    v8 = this->f0x408_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x400_32 = 0;
    this->f0x408_64 = 0;
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbec20));
    v10 = ((uint64_t)this - v9->f0x0_64) / v9->f0x8_32;
    v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    v12 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
    v13 = v9->f0x20_64;
    v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
    v15 = v12 & 0x1ffff;
    v16 = v12 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v13 & 0x1ffff) | v16;
        v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v15) + 0x100000000);
        v18 = v13 == v17;
        if (v13 != v17) {
            v13 = v18 ? v13 : v17;
        } else {
            break;
        }
    }
    if (v9->f0x18_64 != 0) {
        sub_140189080(v9, this);
    }
    return this;
}

int32_t class_146725c40::vf2()
{
    struct s_144cefb90_0 *v1;
    void *v2;
    uint32_t v3;

    if (__builtin_expect(!!((this->f0x4bd_8 & 1) != 0), 0)) {
        sub_144cef000(this);
    }
    v1 = (struct s_144cefb90_0 *)this->f0x40_64;
    this->f0x498_32 = (uint32_t)sub_145027180(v1);
    if ((uint8_t)sub_144cefb90(v1) != 0) {
        this->f0x4a8_32 = 0;
        this->f0x49c_32 = 0;
        return 0;
    }
    v2 = ((char *)((void *)this)) + 1152;
    if ((*(uint8_t *)(this->f0x58_64 + 88) & 1) != 0) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_144cefbc0(v1) ^ 1;
    }
    this->f0x4a8_32 = v3;
    return sub_145305f90(((struct s_140b70680_0 *)(v2)));
}

int32_t class_146725c40__vf5(void)
{
    return 1216;
}

uint64_t class_146725c40::vf8(struct class_146696f80 *a2)
{
    float v1, v10, v22, v24, v25, v34;
    uint128_t v2, v13, v14, v15, v16, v17, v18, v19, v20, v27, v29, v30, v31, v32, v33, v40, v41, v45,
        v49;
    struct s_144cec7b0_33 *v3;
    uint8_t v4, v21;
    bool v5;
    uint16_t v6, v7;
    uint32_t v8, v35, v36, v46, v48;
    uint64_t v9, v11, v12, v43, v44;
    void *v23, *v26, *v38;
    struct s_144cec7b0_32 *v28;
    int32_t v37, v42, v47, v50;
    int64_t v39;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint128_t local_98;

    v1 = this->f0x49c_f32;
    if (v1 != 1.0f) {
        if (v1 != 0.0f && (this->f0x490_8 != 0 || this->f0x491_8 == 1)) {
            v2 = sub_1400fac80(((char *)((void *)this)) + 1152, v1);
        } else {
            v2 = (uint128_t)as_u32(v1);
        }
    } else {
        v2 = (uint128_t)as_u32(v1);
    }
    if (!(as_f32((uint32_t)v2) > 0.0f)) {
        v3 = (struct s_144cec7b0_33 *)this->f0x58_64;
        v3->f0x58_8 = v3->f0x58_8 | 2;
    } else {
        sub_144cecba0(this, a2);
        v4 = this->f0x4bc_8;
        sub_1455b4db0(((void *)(sub_144d9fa40(*(uint32_u *)(this->f0x50_64 + 156)))), local_d8);
        v5 = *(uint8_t *)local_d8 > 1;
        this->f0x4bc_8 = v5;
        if (v4 != (uint8_t)v5) {
            v6 = this->f0x4b8_16;
            v7 = this->f0x4ba_16;
            if (v6 != v7) {
                v8 = v5 ? (uint32_t)v7 : (uint32_t)v6;
                if ((uint16_t)v8 == 0) {
                    v9 = 0;
                } else {
                    v10 = 1.0f / (float)(int32_t)(v8 - 1);
                    v11 = 0;
                    v12 = 0;
                    do {
                        v13 = (uint128_t)as_u32((float)(int32_t)v11 * v10);
                        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                        v15 = v_zext16to32x4((uint64_t)insert128(*(uint128_u *)(((char *)((void *)this)) + 1112), this->f0x448_16, 16, 16));
                        v16 = v_sitof32x4(v_add32x4(v15, v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)));
                        v17 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v14, v16)));
                        v18 = ~v_slt32x4(v17, 0) & v_smin32x4(v17, v_add32x4(v15, u128(0xfffffffefffffffe, 0xfffffffefffffffe)));
                        v19 = v_fmul32x4(v_fsub32x4(v14, v_fdiv32x4(v_sitof32x4(v18), v16)), v16);
                        v20 = v_fcmp_olt32x4(v19, 0);
                        v21 = movemask64x2(v_shuffle32x4(v20, v20, 0, 0, 5, 5));
                        if ((v21 & 2) != 0) {
                            v22 = 0.0f;
                        } else {
                            v22 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)));
                        }
                        v23 = (void *)this->f0x440_64;
                        v24 = *(float_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)(v18 >> 32) << 2));
                        *(float_u *)(this->f0x438_64 + (v11 << 2)) = f32_fma(v22, *(float_u *)(((char *)(v23)) + ((uint64_t)((uint32_t)(v18 >> 32) + 1) << 2)) - v24, v24);
                        if ((v21 & 1) != 0) {
                            v25 = 0.0f;
                        } else {
                            v25 = f32_min_x86(1.0f, as_f32((uint32_t)v19));
                        }
                        v26 = (void *)this->f0x450_64;
                        v11 = v11 + 1;
                        v27 = *(uint128_t *)(((char *)(v26)) + ((uint64_t)(uint32_t)v18 << 4));
                        *(uint128_t *)(this->f0x408_64 + v12) = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v26)) + ((uint64_t)((uint32_t)v18 + 1) << 4)), v27), v27);
                        v12 = v12 + 16;
                    } while (v8 != v11);
                    v9 = v8;
                }
                sub_144ced660(this, v9);
            }
        }
        sub_144ced720(this);
        v28 = (struct s_144cec7b0_32 *)this->f0x50_64;
        v29 = *(uint32_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v28->f0x20_64)), v28->f0x9c_32) + 40);
        local_e8 = *(uint128_t *)(((char *)((void *)v28)) + 112);
        sub_144dc3790(&local_e8, &local_98);
        v30 = *(uint128_t *)(((char *)((void *)v28)) + 96);
        sub_141605110(a2, this->f0x60_32, local_d8);
        v31 = local_98;
        v32 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v31, *(uint128_u *)&local_d8[48]), v30), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 0, 0, 0, 0));
        this->f0x70_f32 = v34 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        v35 = this->f0x94_32;
        v36 = this->f0x90_32;
        v37 = v35 + v36;
        if (!((v37 == 0) | ((v37 < 0) ^ add_overflow_s32(v35, v36)))) {
            v38 = ((char *)((void *)this)) + 156;
            v39 = 0;
            do {
                sub_141605110(a2, *(uint32_u *)(((char *)(v38)) - 4), local_d8);
                v39 = v39 + 1;
                v40 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v31, *(uint128_u *)&local_d8[48]), v30), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                *(float_u *)v38 = v34 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                v38 = ((char *)(v38)) + 12;
            } while (v39 < (int32_t)this->f0x94_32 + (int64_t)(int32_t)this->f0x90_32);
        }
        sub_144cedde0(this, a2);
        v42 = this->f0x90_32;
        if (v42 < 2) {
            v43 = (uint32_t)v42;
        } else {
            v44 = (uint32_t)(v42 + 1);
            v45 = 0;
            do {
                v45 = sub_144cee420(this, a2, (uint32_t)(v44 - 2), v45);
                v46 = (uint32_t)v44 - 1;
                v44 = v46;
            } while (v46 > 2);
            v43 = this->f0x90_32;
        }
        v3 = (struct s_144cec7b0_33 *)(uint64_t)this->f0x94_32;
        v47 = v43 + (uint64_t)v3 - 1;
        if (v47 > (int32_t)v43) {
            v48 = v47;
            v49 = 0;
            do {
                v49 = ((float (*)(FD_ANYARGS))sub_144cee420)(this, a2, v48, v49,   &v3);
                v50 = v48 - 1;
                v48 = v50;
            } while ((int32_t)v48 > (int32_t)this->f0x90_32);
        }
    }
    return (uint64_t)v3;
}

void sub_144cecba0(struct class_146725c40 *a1, struct s_144f64640_0 *a2)
{
    struct s_144cecba0_33 *v1;
    uint8_t v2, v29, v31, v39, v65, v68, v76;
    int16_t v3, v32, v69, v113, v134, v136;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v20, v21, v22, v23, v25, v33, v38, v40,
        v41, v46, v47, v48, v49, v50, v51, v61, v70, v75, v77, v78, v82, v83, v84, v85, v86, v87, v97,
        v120, v121, v122, v123;
    float v14, v15, v16, v18, v59, v95, v103;
    struct s_144cecba0_32 *v19, *v99;
    int32_t v24, v62;
    void *v26, *v27, *v34, *v42, *v44, *v45, *v53, *v63, *v71, *v79, *v81, *v89, *v108, *v111, *v115,
        *v129, *v132, *v138;
    uint64_t v28;
    uint64_t v30, v35, v36, v37, v52, v54, v56, v57, v58, v60, v66, v67, v72, v73, v74, v88, v90, v92,
        v93, v94, v96, v101, v106, v107, v109, v114, v116, v130, v131, v133, v135, v137;
    uint32_t v43, v64, v80, v98, v100, v102, v112, v126, v127, v128, v139;
    struct s_144cecba0_34 *v55;
    struct s_144cecba0_35 *v91;
    bool v104, v110;
    struct s_144cecba0_36 *v105;
    v256_t v117, v118, v119, v124, v125;
    uint8_t local_288[4];
    uint8_t local_284[12];
    uint128_t local_278;
    uint8_t local_268[40];
    uint8_t local_238[48];
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[256];

    sub_144f414d0(((struct s_144f414d0_0 *)(local_1e8)));
    v1 = (struct s_144cecba0_33 *)sub_144dd1230(*(uint32_u *)(a1->f0x50_64 + 156));
    *(ptr_u *)&local_284[4] = v1;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_8;
    }
    v3 = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x4bc_8 << 1) + 1208);
    sub_144db6f00(a2, &local_1f8, a1->f0x60_32);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 928);
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 944), v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = local_1f8;
    v10 = rcpps(v8);
    v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v9, v4), v5), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fmuladd32x4(v10, v8, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v14 = f32_fma(-as_f32((uint32_t)v13), as_f32((uint32_t)v10), as_f32((uint32_t)v10)) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    if (!(v14 > 0.0f)) {
        v15 = 0.0f;
    } else {
        v16 = (float)(int32_t)((uint64_t)v3 - 1);
        v17 = insert128(__clobbered_xmm5, as_u32(v16), 0, 32);
        v18 = v14 * v16;
        if (v3 < 2) {
            v15 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v18 < v16), 0, 32), v17, (uint128_t)as_u32(f32_min_x86(0.0f, v18))));
        } else {
            v15 = as_f32((uint32_t)(~insert128(v13, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(__clobbered_xmm5, as_u32(f32_min_x86(v16, v18)), 0, 32)));
        }
    }
    v19 = (struct s_144cecba0_32 *)a1->f0x50_64;
    v20 = *(uint128_t *)(((char *)((void *)v19)) + 112);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = (uint32_t)v9;
    v23 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v19)) + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v19)) + 80), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v19)) + 64), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20))));
    v24 = f32_to_i32_trunc(f32_round_floor(v15));
    v25 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
    if (v24 < 0) {
        *(uint32_u *)local_288 = 0;
    } else {
        v26 = *(ptr_u *)&local_284[4];
        *(uint32_u *)local_288 = 0;
        v27 = ((char *)(v26)) + 16;
        v28 = (uint32_t)v24;
        v29 = 1;
        for (;;) {
            v30 = a1->f0x428_64 + v28 * 40;
            if (__builtin_expect(!!(*(uint32_u *)(v30 + 32) != 4), 0)) {
                v31 = 0;
            } else {
                v32 = *(uint16_u *)(v30 + 30);
                if (__builtin_expect(!!(v32 == 0), 0)) {
                    v31 = 0;
                } else {
                    if ((v29 & 1) != 0) {
                        v23 = v25;
                    }
                    v33 = *(uint32_u *)&g_14abbec4c;
                    v34 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v35 = (uint64_t)(((uint32_t)(uint8_t)~v29 & 1) << 4) | 0x460;
                    v36 = *(uint64_u *)v30 + 32;
                    v37 = 0;
                    v38 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v39 = 0;
                    v40 = u128(0x3f800000, 0x0);
                    v41 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    for (;;) {
                        v42 = (void *)((v37 << 6) + v36);
                        for (;;) {
                            v43 = *(uint32_u *)v42;
                            v44 = (void *)(uint64_t)((uint32_t)(uint16_t)v43 << 4);
                            v45 = ((char *)(v34)) + (uint64_t)v44;
                            if (*(uint16_u *)(((char *)(v45)) + 8) != (uint16_t)(v43 >> 16)) goto continue_b19;
                            if (*(uint64_u *)v45 == 0) {
                                v44 = v45;
                                goto continue_b19;
                            }
                            v46 = *(uint128_t *)(((char *)(v42)) - 32);
                            v47 = *(uint128_t *)(((char *)(v42)) - 16);
                            v48 = v_fmuladd32x4(v47, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v46);
                            v49 = v_shuffle32x4(v48, v48, 2, 2, 6, 6);
                            if (__builtin_expect(!!((v_fcmp_uge32x4(v38, v49) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                                v44 = v45;
                                goto continue_b19;
                            }
                            v50 = *(uint128_t *)(((char *)((void *)a1)) + v35);
                            v51 = v_fsub32x4(v49, v23);
                            if (((v_fcmp_ugt32x4(v51, v50) | v_fcmp_ugt32x4(v50 ^ u128(0x8000000080000000, 0x8000000080000000), v51)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v44 = v45;
                        continue_b19:
                            v37 = v37 + 1;
                            if (v32 == v37) {
                                if ((v39 & 1) != 0) goto break_b23;
                                v31 = 0;
                                goto L_b25;
                            }
                            v42 = ((char *)(v42)) + 64;
                        }
                        v41 = v_shuffle32x4(v46, v46, 2, 2, 6, 6);
                        v37 = v37 + 1;
                        if (v37 == v32) {
                            v44 = v45;
                            v40 = v47;
                            break;
                        }
                        v38 = v49;
                        v39 = 1;
                        v40 = v47;
                    }
                break_b23:
                    *(uint32_u *)(a1->f0x438_64 + (v28 << 2)) = v41;
                    v52 = a1->f0x408_64;
                    *(uint128_t *)(v52 + (v28 << 4)) = v40;
                    *(uint32_u *)local_288 = (v52 & 0xffffffffffffff00) | 1;
                    v31 = 1;
                }
            }
        L_b25:
            v53 = (void *)a1->f0x438_64;
            if ((v2 & 1) == 0) goto continue_b30;
            v54 = v28 << 2;
            v55 = ((struct s_1405caa50_0 *)(*(ptr_u *)&local_284[4]));
            v56 = v28 << 4;
            *(uint32_u *)local_284 = *(uint32_u *)(((char *)(v53)) + v54);
            local_278 = *(uint128_t *)(a1->f0x408_64 + v56);
            *(uint128_t *)local_268 = *(uint128_t *)(a1->f0x418_64 + v56);
            *(uint64_u *)&local_268[16] = 0x3e4ccccd00000001;
            v57 = v55->f0x8_64;
            *(ptr_u *)local_238 = local_284;
            *(uint128_u *)&local_238[8] = 0;
            *(uint64_u *)&local_268[24] = v57 & 0xfffffffffffffff0;
            *(ptr_u *)&local_268[32] = local_1e8;
            *(ptr_u *)&local_238[24] = &local_278;
            *(uint128_u *)&local_238[32] = 0;
            v58 = sub_1453325c0(((struct s_1453325c0_0 *)(v27)), ((struct s_1453325c0_1 *)(local_268)), ((struct s_1453325c0_2 *)(local_238)));
            v53 = (void *)a1->f0x438_64;
            if ((uint32_t)v58 == 0) goto continue_b30;
            v59 = *(float_u *)local_284;
            if (__builtin_expect(!!(v31 == 0 || v59 > *(float_u *)(((char *)(v53)) + v54)), 0)) {
                *(float_u *)(((char *)(v53)) + v54) = v59;
                v60 = a1->f0x408_64;
                *(uint128_t *)(v60 + v56) = local_278;
                v53 = (void *)a1->f0x438_64;
                *(uint32_u *)local_288 = (v60 & 0xffffffffffffff00) | 1;
            }
        continue_b30:
            v61 = *(uint32_u *)(((char *)(v53)) + (v28 << 2));
            v23 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
            if (v28 > 0) {
                v28 = v28 - 1;
                v29 = 0;
            } else {
                break;
            }
        }
    }
    v62 = f32_to_i32_trunc(f32_round_ceil(v15));
    if (v62 < v3) {
        v63 = (void *)(*(uint64_u *)&local_284[4] + 16);
        v64 = v62;
        v65 = 1;
        do {
            v66 = v64;
            v67 = a1->f0x428_64 + v66 * 40;
            if (*(uint32_u *)(v67 + 32) != 4) {
                v68 = 0;
            } else {
                v69 = *(uint16_u *)(v67 + 30);
                if (v69 == 0) {
                    v68 = 0;
                } else {
                    if ((v65 & 1) != 0) {
                        v23 = v25;
                    }
                    v70 = *(uint32_u *)&g_14abbec4c;
                    v71 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v72 = (uint64_t)(((uint32_t)(uint8_t)~v65 & 1) << 4) | 0x460;
                    v73 = *(uint64_u *)v67 + 32;
                    v74 = 0;
                    v75 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v76 = 0;
                    v77 = u128(0x3f800000, 0x0);
                    v78 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    for (;;) {
                        v79 = (void *)((v74 << 6) + v73);
                        for (;;) {
                            v80 = *(uint32_u *)v79;
                            v81 = ((char *)(v71)) + ((uint32_t)(uint16_t)v80 << 4);
                            if (*(uint16_u *)(((char *)(v81)) + 8) != (uint16_t)(v80 >> 16) || *(uint64_u *)v81 == 0) goto continue_b45;
                            v82 = *(uint128_t *)(((char *)(v79)) - 32);
                            v83 = *(uint128_t *)(((char *)(v79)) - 16);
                            v84 = v_fmuladd32x4(v83, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v82);
                            v85 = v_shuffle32x4(v84, v84, 2, 2, 6, 6);
                            if ((v_fcmp_uge32x4(v75, v85) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b45;
                            v86 = *(uint128_t *)(((char *)((void *)a1)) + v72);
                            v87 = v_fsub32x4(v85, v23);
                            if (((v_fcmp_ugt32x4(v87, v86) | v_fcmp_ugt32x4(v86 ^ u128(0x8000000080000000, 0x8000000080000000), v87)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        continue_b45:
                            v74 = v74 + 1;
                            if (v69 == v74) {
                                if ((v76 & 1) != 0) goto break_b49;
                                v68 = 0;
                                goto L_b51;
                            }
                            v79 = ((char *)(v79)) + 64;
                        }
                        v78 = v_shuffle32x4(v82, v82, 2, 2, 6, 6);
                        v74 = v74 + 1;
                        if (v74 == v69) {
                            v77 = v83;
                            break;
                        }
                        v75 = v85;
                        v76 = 1;
                        v77 = v83;
                    }
                break_b49:
                    *(uint32_u *)(a1->f0x438_64 + (v66 << 2)) = v78;
                    v88 = a1->f0x408_64;
                    *(uint128_t *)(v88 + (v66 << 4)) = v77;
                    *(uint32_u *)local_288 = (v88 & 0xffffffffffffff00) | 1;
                    v68 = 1;
                }
            }
        L_b51:
            v89 = (void *)a1->f0x438_64;
            if ((v2 & 1) == 0) goto continue_b56;
            v90 = v66 << 2;
            v91 = ((struct s_140007210_32 *)(*(ptr_u *)&local_284[4]));
            v92 = v66 << 4;
            *(uint32_u *)local_284 = *(uint32_u *)(((char *)(v89)) + v90);
            local_278 = *(uint128_t *)(a1->f0x408_64 + v92);
            *(uint128_t *)local_268 = *(uint128_t *)(a1->f0x418_64 + v92);
            *(uint64_u *)&local_268[16] = 0x3e4ccccd00000001;
            v93 = v91->f0x8_64;
            *(ptr_u *)local_238 = local_284;
            *(uint128_u *)&local_238[8] = 0;
            *(uint64_u *)&local_268[24] = v93 & 0xfffffffffffffff0;
            *(ptr_u *)&local_268[32] = local_1e8;
            *(ptr_u *)&local_238[24] = &local_278;
            *(uint128_u *)&local_238[32] = 0;
            v94 = sub_1453325c0(((struct s_1453325c0_0 *)(v63)), ((struct s_1453325c0_1 *)(local_268)), ((struct s_1453325c0_2 *)(local_238)));
            v89 = (void *)a1->f0x438_64;
            if ((uint32_t)v94 == 0) goto continue_b56;
            v95 = *(float_u *)local_284;
            if (v68 == 0 || v95 > *(float_u *)(((char *)(v89)) + v90)) {
                *(float_u *)(((char *)(v89)) + v90) = v95;
                v96 = a1->f0x408_64;
                *(uint128_t *)(v96 + v92) = local_278;
                v89 = (void *)a1->f0x438_64;
                *(uint32_u *)local_288 = (v96 & 0xffffffffffffff00) | 1;
            }
        continue_b56:
            v97 = *(uint32_u *)(((char *)(v89)) + (v66 << 2));
            v98 = v64 + 1;
            v64 = v98;
            v65 = 0;
            v23 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
        } while (v64 != v3);
    }
    if ((*(uint8_t *)local_288 & 1) == 0) {
        v99 = (struct s_144cecba0_32 *)a1->f0x50_64;
        v100 = v99->f0x9c_32;
        v101 = sub_144e63d10(v100);
        if (v101 == 0) {
            v102 = v100;
        } else {
            sub_1406e5a30(((struct s_1406e5a30_0 *)(v101 + 1600)), local_268);
            v103 = *(float_u *)&local_268[8];
            v104 = f32_unordered(v103, -1000000.0f);
            if (f32_lessgreater(v103, -1000000.0f) || v104) goto L_b65;
            v99 = (struct s_144cecba0_32 *)a1->f0x50_64;
            v102 = v99->f0x9c_32;
        }
        v105 = (struct s_144cecba0_36 *)sub_144e63cf0(((struct class_1463e5de0 *)(v99->f0x20_64)), v102);
        if (v105 == NULL) {
            v103 = -1000000.0f;
        } else {
            local_208 = *(uint128_t *)(((char *)((void *)v99)) + 112);
            sub_144dc3790(&local_208, local_268);
            v103 = *(float_u *)&local_268[8] - v105->f0x28_f32;
        }
    L_b65:
        if (v3 != 0) {
            v106 = (uint64_t)v3 << 2;
            v107 = 0;
            do {
                *(float_u *)(a1->f0x438_64 + v107) = v103;
                *(uint128_t *)(a1->f0x408_64 + (v107 << 2)) = u128(0x3f800000, 0x0);
                v107 = v107 + 4;
            } while (v106 != v107);
        }
    }
    *(v256_u *)(((char *)((void *)a1)) + 960) = *(v256_u *)(((char *)((void *)a1)) + 992);
    v108 = (void *)a1->f0x438_64;
    v109 = a1->f0x440_64;
    if (v109 != 0) {
        sub_144d9c130(v109);
    }
    a1->f0x440_64 = 0;
    a1->f0x448_32 = 0;
    v110 = v3 == 0;
    if (!v110) {
        v111 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
        a1->f0x44a_16 = v3;
        a1->f0x440_64 = (uint64_t)v111;
        v112 = a1->f0x448_16;
        v113 = v3;
        v114 = 0;
        do {
            if (__builtin_expect(!!((uint16_t)v112 != v113), 1)) {
                v115 = v111;
            } else {
                v116 = (uint64_t)v113 << 2;
                v115 = (void *)sub_144d9c140(4, v116 + 64);
                if (__builtin_expect(!!(v113 != 0), 0)) {
                    if (v113 != 16) {
                        if (v113 != 32) {
                            memcpy(v115, v111, v116);
                            goto L_b74;
                        }
                        v117 = *(v256_u *)(((char *)(v111)) + 64);
                        v118 = *(v256_u *)v111;
                        v119 = *(v256_u *)(((char *)(v111)) + 32);
                        *(v256_u *)(((char *)(v115)) + 96) = *(v256_u *)(((char *)(v111)) + 96);
                        *(v256_u *)(((char *)(v115)) + 64) = v117;
                        v120 = trunc128_256(v119);
                        v121 = extract128_256(v119, 128);
                        v122 = trunc128_256(v118);
                        v123 = extract128_256(v118, 128);
                    } else {
                        v124 = *(v256_u *)v111;
                        v125 = *(v256_u *)(((char *)(v111)) + 32);
                        v120 = trunc128_256(v125);
                        v121 = extract128_256(v125, 128);
                        v122 = trunc128_256(v124);
                        v123 = extract128_256(v124, 128);
                    }
                    *(v256_u *)(((char *)(v115)) + 32) = concat256_128(v121, v120);
                    *(v256_u *)v115 = concat256_128(v123, v122);
                    sub_144d9c130(((uint64_t)(v111)));
                    goto L_144ced474;
                }
            L_b74:
                if (__builtin_expect(!!(v111 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v111)));
                }
            L_144ced474:
                v126 = (uint32_t)v113 + 16;
                a1->f0x44a_16 = v126;
                a1->f0x440_64 = (uint64_t)v115;
                v112 = a1->f0x448_16;
                v113 = v126;
                v111 = v115;
            }
            v127 = *(uint32_u *)(((char *)(v108)) + (v114 << 2));
            v128 = v112 + 1;
            v114 = v114 + 1;
            a1->f0x448_16 = v128;
            *(uint32_u *)(((char *)(v115)) + ((uint64_t)(uint16_t)v112 << 2)) = v127;
            v112 = v128;
        } while (v3 != v114);
    }
    v129 = (void *)a1->f0x408_64;
    v130 = a1->f0x450_64;
    if (v130 != 0) {
        sub_144d9c130(v130);
    }
    a1->f0x450_64 = 0;
    a1->f0x458_32 = 0;
    if (v110) {
        return;
    }
    v131 = (uint32_t)v3 << 4;
    v132 = (void *)sub_144d9c140(16, v131);
    a1->f0x45a_16 = v3;
    a1->f0x450_64 = (uint64_t)v132;
    v133 = v131 - 16;
    v134 = v3;
    v135 = 0;
    for (;;) {
        v136 = a1->f0x458_16;
        if (v136 != v134) {
            v137 = v136;
            v138 = v132;
        } else {
            v139 = (uint64_t)v134 + 16;
            v138 = (void *)sub_144d9c140(16, v139 << 4);
            if (__builtin_expect(!!(v134 != 0), 0)) {
                memcpy(v138, v132, (uint32_t)v134 << 4);
            }
            if (__builtin_expect(!!(v132 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v132)));
            }
            a1->f0x45a_16 = v139;
            a1->f0x450_64 = (uint64_t)v138;
            v137 = a1->f0x458_16;
        }
        a1->f0x458_16 = v137 + 1;
        *(uint128_t *)(((char *)(v138)) + ((uint32_t)(uint16_t)v137 << 4)) = *(uint128_t *)(((char *)(v129)) + v135);
        if (v133 == v135) break;
        v134 = a1->f0x45a_16;
        v132 = (void *)a1->f0x450_64;
        v135 = v135 + 16;
    }
    return;
}

void sub_144ced660(struct class_146725c40 *a1, uint16_t a2)
{
    uint128_t v1, v2, v3, v9;
    float v4, v5, v6, v8;
    bool v7;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 928), *(uint128_u *)(((char *)((void *)a1)) + 944));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4;
    v7 = 1.1754944e-38f <= v4;
    v8 = (float)(int32_t)(uint32_t)a2;
    v9 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)v7 & as_u32(v6)) * as_f32((uint32_t)as_u128(tanf(*(float_u *)&g_14abbec7c * 0.017453292f))) / v8);
    *(uint128_t *)(((char *)((void *)a1)) + 1136) = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    return;
}

void sub_144ced720(struct class_146725c40 *a1)
{
    uint32_t v1;
    uint64_t v2, v41, v42, v43, v46, v47, v48, v64, v69, v70, v71, v73, v77;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v12, v14, v16, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33,
        v34, v35, v36, v37, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    struct class_1462f7170 *v10, *v50;
    void *v11, *v13, *v15, *v17, *v20, *v30, *v38, *v44, *v45, *v60, *v61, *v62, *v66, *v67, *v68, *v75;
    uint16_t v39, v40, v72;
    struct s_144f65500_0 *v63;
    int64_t v65;
    struct s_144ced720_34 *v74, *v76;
    uint8_t local_e58[12];
    uint128_t local_e48;
    uint8_t local_e38[32];
    uint128_t local_e18;
    uint8_t local_e08[40];
    uint8_t local_de0[1256];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e08)));
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8f8, local_e08, 1296);
    } else {
        v1 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8f8[32] = v1;
            }
            memcpy(local_8d0, local_de0, v2);
            *(uint32_u *)&local_8f8[36] = v1;
        }
        v3 = *(v256_u *)&local_de0[1056];
        v4 = *(v256_u *)&local_de0[1088];
        v5 = *(v256_u *)&local_de0[1024];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_de0[1101];
        *(v256_u *)&local_8d0[1088] = v4;
        *(v256_u *)&local_8d0[1056] = v3;
        v6 = *(v256_u *)&local_de0[1144];
        v7 = *(v256_u *)&local_de0[1176];
        *(v256_u *)&local_8d0[1024] = v5;
        *(v256_u *)local_458 = v6;
        *(v256_u *)&local_458[32] = v7;
        v8 = *(v256_u *)&local_de0[1224];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_de0[1208];
        *(v256_u *)&local_458[80] = v8;
    }
    *(ptr_u *)local_8f8 = local_458;
    sub_144f64030(((struct s_140095710_0 *)(local_8f8)), ((struct s_1400016d0_33 *)(a1->f0x50_64)), 224);
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0x50_64))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v9);
    *(uint32_u *)&local_8d0[1120] = v9;
    *(uint64_u *)&local_8d0[1096] = 0x80048000004;
    *(uint64_u *)&local_8d0[1104] = 0x800000;
    v10 = (struct class_1462f7170 *)a1->f0x50_64;
    v11 = ((char *)((void *)v10)) + 80;
    v12 = *(uint128_t *)v11;
    v13 = ((char *)((void *)v10)) + 96;
    v14 = *(uint128_t *)v13;
    v15 = ((char *)((void *)v10)) + 112;
    v16 = *(uint128_t *)v15;
    v17 = ((char *)((void *)a1)) + 928;
    v18 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v14, v12, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v17);
    v19 = (uint32_t)v18;
    v20 = ((char *)((void *)v10)) + 64;
    v21 = v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v20, v16)));
    v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v23 = v_shuffle32x4(v21, v16, 0, 1, 2, 7);
    v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
    v25 = v_fround_rtz32x4(v_fmul32x4(v23, v24));
    v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    *(uint128_t *)(((char *)((void *)a1)) + 992) = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    v27 = *(uint128_t *)v11;
    v28 = *(uint128_t *)v13;
    v29 = *(uint128_t *)v15;
    v30 = ((char *)((void *)a1)) + 944;
    v31 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v27, v_shuffle32x4(v28, v27, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v30);
    v32 = (uint32_t)v31;
    v33 = v_fmuladd32x4(v28, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)v20, v29)));
    v34 = v_shuffle32x4(v33, v29, 0, 1, 2, 7);
    v35 = v_fround_rtz32x4(v_fmul32x4(v34, v24));
    v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
    v37 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v29), 0, 1, 2, 7);
    v38 = ((char *)((void *)a1)) + 1008;
    *(uint128_t *)v38 = v37;
    *(uint128_t *)&local_e38[16] = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
    *(uint128_t *)v38 = v_shuffle32x4(v37, *(uint128_u *)&local_e38[16], 0, 1, 6, 3);
    v39 = a1->f0x4b8_16;
    if (v39 != 0) {
        if (a1->f0x4bc_8 == 0) {
            v40 = v39;
        } else {
            v40 = a1->f0x4ba_16;
        }
        v41 = 0;
        do {
            v42 = v41 * 40;
            v43 = a1->f0x428_64 + v42;
            sub_144e71130(*(uint32_u *)(v43 + 24));
            *(uint16_u *)(v43 + 30) = 0;
            *(uint32_u *)(v43 + 32) = 0;
            v44 = *(ptr_u *)v43;
            if (v44 != NULL) {
                v45 = (void *)(v43 + 28);
                memset(v44, 0, (uint32_t)*(uint16_u *)v45 << 6);
                if (*(uint16_u *)v45 != 0) {
                    v46 = 0;
                    v47 = 42;
                    do {
                        v46 = v46 + 1;
                        v48 = *(uint64_u *)v43 + v47;
                        *(uint64_u *)(v48 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v48 = 0;
                        *(uint16_u *)(v48 - 2) = 0xffff;
                        v47 = v47 + 64;
                    } while (v46 < *(uint16_u *)v45);
                }
            }
            if (v41 >= v40) goto continue_b21;
            v49 = *(uint128_t *)v17;
            local_e48 = *(uint128_t *)v30;
            *(uint128_t *)local_e38 = v49;
            sub_144ceefd0(local_e38, &local_e48, local_e58, (uint32_t)v41, v40);
            v50 = (struct class_1462f7170 *)a1->f0x50_64;
            v51 = *(uint32_u *)local_e58;
            v52 = *(uint32_u *)&local_e58[4];
            v53 = *(uint32_u *)&local_e58[8];
            v54 = *(uint128_t *)(((char *)((void *)v50)) + 112);
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v56 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v50)) + 96), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v50)) + 80), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v50)) + 64), v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54))));
            v57 = v_shuffle32x4(v56, (uint128_t)*(uint32_u *)&g_14abbec50, -1, -1, 4, -1);
            v58 = v_shuffle32x4(v56, (uint128_t)*(uint32_u *)&g_14abbec54, -1, -1, 4, -1);
            *(uint128_t *)(a1->f0x418_64 + (v41 << 4)) = v56;
            v59 = *(uint32_u *)&g_14abbec4c;
            v60 = (void *)sub_144febb80(local_8f8);
            *(uint128_t *)local_e08 = v_fadd32x4(v56, v57);
            local_e18 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            *(uint128_t *)&local_e08[16] = v_fadd32x4(v56, v58);
            sub_1453159b0(v60, local_e08, &local_e18);
            v61 = (void *)a1->f0x428_64;
            v62 = ((char *)(v61)) + v42;
            *(ptr_u *)&local_458[376] = v62;
            if (__builtin_expect(!!(v61 == NULL), 1)) {
                v63 = ((struct class_146208640 *)(*(ptr_u *)local_8f8));
                v64 = 0;
                v65 = 0;
            } else {
                v66 = ((char *)(v62)) + 32;
                if (*(uint32_u *)v66 == 3) {
                    sub_144e71130(*(uint32_u *)(((char *)(v62)) + 24));
                    *(uint16_u *)(((char *)(v62)) + 30) = 0;
                    *(uint32_u *)v66 = 0;
                    v67 = *(ptr_u *)v62;
                    if (v67 == NULL) goto L_b29;
                    v68 = ((char *)(v62)) + 28;
                    memset(v67, 0, (uint32_t)*(uint16_u *)v68 << 6);
                    if (*(uint16_u *)v68 != 0) {
                        v69 = 0;
                        v70 = 42;
                        do {
                            v69 = v69 + 1;
                            v71 = *(uint64_u *)v62 + v70;
                            *(uint64_u *)(v71 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v71 = 0;
                            *(uint16_u *)(v71 - 2) = 0xffff;
                            v70 = v70 + 64;
                        } while (v69 < *(uint16_u *)v68);
                    }
                }
                v64 = *(uint64_u *)v62;
                if (v64 == 0) {
                L_b29:
                    sub_144ec6720();
                    v72 = *(uint16_u *)(((char *)(v62)) + 28);
                    v73 = (uint32_t)v72 << 6;
                    v74 = (struct s_144ced720_34 *)sub_144f97130(v73);
                    if (__builtin_expect(!!(v72 != 0 && v74 != NULL), 1)) {
                        v75 = ((char *)((void *)v74)) + v73;
                        v76 = v74;
                        do {
                            *(v256_u *)(((char *)((void *)v76)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v76 = v256(0, 0, 0, 0);
                            v76->f0x20_64 = 0xffffffff00000000;
                            v76->f0x28_16 = 0xffff;
                            v76 = ((struct s_1400dd220_37 *)(((char *)((void *)v76)) + 64));
                        } while (v76 != v75);
                    }
                    *(ptr_u *)v62 = v74;
                    sub_144ec6670();
                    *(uint8_t *)(((char *)(v62)) + 36) = 1;
                    v64 = *(uint64_u *)v62;
                }
                v63 = ((struct class_146208640 *)(*(ptr_u *)local_8f8));
                v65 = *(uint16_u *)(((char *)(v62)) + 28);
            }
            sub_144f65500(v63, ((void *)(v64)), v65, 0);
            *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = v62;
            sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 1);
        continue_b21:
            v41 = v41 + 1;
        } while (v41 < a1->f0x4b8_16);
    }
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v77 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v77 && v77 != 0), 0)) {
        sub_144d9c130(v77);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

void sub_144cedde0(struct class_146725c40 *a1, struct s_144cedde0_1 *a2)
{
    uint128_t v1, v2, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v28,
        v29, v30, v31, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94;
    float v3, v4, v5, v6, v7, v9, v32, v33, v37;
    bool v8;
    void *v10, *v35, *v65;
    uint16_t v25;
    uint32_t v27, v34, v36;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[60];
    uint8_t local_148[64];
    uint8_t local_108[48];

    sub_141605110(a2, a1->f0x60_32, local_188);
    sub_141719fe0(a2, &local_198, a1->f0x60_32);
    v1 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    v2 = local_198;
    local_1a8 = v2;
    sub_144ceecc0(a1, local_148, &local_1a8);
    v3 = *(float_u *)&g_14abbec64;
    v4 = a1->f0x74_f32;
    v5 = *(float_u *)local_148 + a1->f0x70_f32 - *(float_u *)&local_188[56];
    v6 = *(float_u *)&g_14abbec5c;
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v3), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14abbec68, v5))));
    if (!(v7 > v4)) {
        if (!(v4 > v7)) goto L_b6;
        v4 = f32_fma(-as_f32((uint32_t)v1), v6, v4);
        v8 = !(v7 > v4);
    } else {
        v4 = f32_fma(as_f32((uint32_t)v1), v6, v4);
        v8 = !(v4 > v7);
    }
    a1->f0x74_f32 = v4;
    if (!v8) {
        a1->f0x74_f32 = v7;
        v4 = v7;
    }
L_b6:
    v9 = a1->f0x49c_f32;
    if (v9 != 1.0f) {
        if (v9 != 0.0f && (a1->f0x490_8 != 0 || a1->f0x491_8 == 1)) {
            v9 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)a1)) + 1152, v9));
        }
    }
    v10 = (void *)a2->f0x10_64;
    v11 = (uint128_t)as_u32(v9 * v4);
    v12 = *(uint128_t *)(((char *)(v10)) + 16);
    v13 = *(uint128_t *)v10;
    v14 = *(uint128_t *)(((char *)(v10)) + 32);
    v15 = v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
    v16 = (uint32_t)v15;
    v17 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    sub_14545b7b0(a2, a1->f0x60_32, local_148);
    *(uint128_t *)&local_148[48] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_148[48])));
    sub_14545b8a0(a2, a1->f0x60_32, ((struct s_140118050_0 *)(local_148)));
    v19 = *(uint128_t *)(((char *)((void *)a1)) + 960);
    v20 = *(uint128_t *)(((char *)((void *)a1)) + 976);
    local_1b8 = v_sub16x8(v20, v19);
    v21 = v_shuffle32x4(v_fsub32x4(v20, v19), local_1b8, 0, 1, 2, 7);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v21);
    local_1c8 = v_sub16x8(v2, v19);
    v24 = v_shuffle32x4(v_fsub32x4(v2, v19), local_1c8, 0, 1, 2, 7);
    v25 = a1->f0x458_16;
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = (uint32_t)v25 - 2;
    v28 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v24), v23), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = f32_min_x86(f32_max_x86(as_f32(rcpss((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), 0.0f), 1.0f);
    v33 = (float)(int32_t)((uint64_t)v25 - 1);
    v34 = f32_to_i32_trunc(f32_round_floor(v32 * v33));
    v35 = (void *)a1->f0x450_64;
    v36 = v34 > -1 ? (v34 < v27 ? v34 : v27) : 0;
    v38 = *(uint128_t *)&local_188[32];
    v37 = (v32 - (float)v36 / v33) * v33;
    v39 = *(uint128_t *)(((char *)(v35)) + ((uint64_t)(uint32_t)v36 << 4));
    v40 = (uint32_t)~(int32_t)-(int32_t)(v37 < 0.0f) & as_u32(f32_min_x86(1.0f, v37));
    v41 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v35)) + ((uint64_t)(uint32_t)(v36 + 1) << 4)), v39), v39);
    v42 = *(uint128_t *)local_188;
    v43 = *(uint128_t *)&local_188[16];
    v44 = v_shuffle32x4(v42, v38, 0, 4, 1, 5);
    v45 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
    v46 = (uint32_t)v41;
    v47 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v42, v38, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v44, v45, 2, 6, 3, 7), v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v44, v45, 0, 4, 1, 5))));
    v48 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v_fmul32x4(u128(0x3f800000, 0x0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
    v50 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
    v55 = v_shuffle32x4(v_fmul32x4(v54, v49), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v57, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v58 = u128(0x3f80000000000000, 0x0);
    } else {
        v59 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v57, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), 0x3f80000000000000, v54);
        v60 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7)), v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v_shuffle32x4(v49, v49, 1, 2, 4, 7))), v_fadd32x4(v57, 0x3f800000), 0, 1, 2, 4);
        v61 = v_fmul32x4(v60, v60);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = rsqrtps(v63);
        v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v60);
    }
    v65 = ((char *)((void *)a1)) + 128;
    v66 = *(uint128_t *)v65;
    v67 = (uint128_t)as_u32(as_f32((uint32_t)v1) * *(float_u *)&g_14abbec60);
    v68 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fsub32x4(v58, v66), v66);
    v69 = v_fmul32x4(v68, v68);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = rsqrtps(v71);
    v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68);
    v74 = v_fadd32x4(v73, v73);
    v75 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
    v76 = v_shuffle32x4(v73, v73, 3, 3, 7, 7);
    *(uint128_t *)v65 = v73;
    v77 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
    v78 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
    v79 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
    v80 = v_fmuladd32x4(v77, v74, v_fmul32x4(v78, v76));
    v81 = v_fmuladd32x4(v_fneg32x4(v76), v79, v_fmul32x4(v75, v74));
    v82 = v_fmuladd32x4(v_fneg32x4(v79), v77, v_fneg32x4(v_fmuladd32x4(v75, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v83 = v_shuffle32x4(v82, v_shuffle32x4(v80, v81, 0, 5, 2, 3), 4, 5, 2, 3);
    v84 = v_shuffle32x4(v81, v_shuffle32x4(v82, v80, 0, 5, 2, 3), 4, 5, 2, 3);
    v85 = v_shuffle32x4(v80, v_shuffle32x4(v81, v82, 0, 5, 2, 3), 4, 5, 2, 3);
    sub_14545b7b0(a2, a1->f0x60_32, local_108);
    v86 = *(uint32_u *)local_108;
    v87 = *(uint32_u *)&local_108[4];
    v88 = *(uint32_u *)&local_108[8];
    v89 = *(uint32_u *)&local_108[36];
    v90 = *(uint32_u *)&local_108[24];
    v91 = *(uint32_u *)&local_108[40];
    v92 = *(uint32_u *)&local_108[16];
    v93 = *(uint32_u *)&local_108[20];
    v94 = *(uint32_u *)&local_108[32];
    *(uint128_t *)local_108 = v_fmuladd32x4(v83, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v85, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v84, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
    *(uint128_t *)&local_108[16] = v_fmuladd32x4(v83, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v85, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmul32x4(v84, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
    *(uint128_t *)&local_108[32] = v_fmuladd32x4(v83, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v85, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmul32x4(v84, v_shuffle32x4(v94, v94, 0, 0, 0, 0))));
    sub_14545b8a0(a2, a1->f0x60_32, ((struct s_140118050_0 *)(local_108)));
    return;
}

float sub_144cee420(struct class_146725c40 *a1, struct s_144cee420_1 *a2, int32_t a3, uint128_t a4)
{
    void *v1, *v2, *v4, *v6;
    uint64_t v3, v18;
    uint32_t v5, v7;
    uint128_t v8, v9, v10, v15, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64;
    float v11, v12, v13, v14, v16, v19, v23, v32;
    bool v17;
    uint32_t local_20c;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[48];
    uint8_t local_198[48];
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = ((char *)((void *)a1)) + (int64_t)a3 * 12;
    v2 = ((char *)(v1)) + 152;
    v3 = a3 - 1;
    v4 = ((char *)(v1)) + 160;
    v5 = *(uint32_u *)v2;
    local_20c = *(uint32_u *)v4;
    sub_141605110(a2, v5, local_118);
    v6 = ((char *)((void *)a1)) + v3 * 12;
    sub_141605110(a2, *(uint32_u *)(((char *)(v6)) + 152), local_158);
    v7 = *(uint32_u *)(((char *)(v6)) + 156);
    v8 = *(uint128_t *)&local_118[32];
    v9 = *(uint128_t *)&local_158[48];
    local_1f8 = *(uint128_t *)&local_118[48];
    local_1e8 = v8;
    local_208 = v9;
    v10 = (uint32_t)sub_144cee930(a1, &local_1e8, ((struct s_1400044d0_16 *)(&local_1f8)), &local_208, v7);
    v11 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v10, v10, 0, 0, 0, 0)), *(float_u *)&g_14abbec6c), *(float_u *)&g_14abbec70);
    v12 = *(float_u *)v4 - as_f32((uint32_t)a4);
    v13 = v12 - v11;
    *(float_u *)v4 = v12;
    v14 = v13 * v13 * *(float_u *)&g_14abbec58;
    v15 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    if (!(v11 > v12)) {
        if (!(v12 > v11)) goto L_144cee59d;
        v16 = f32_fma(-v14, as_f32((uint32_t)v15), v12);
        v17 = !(v11 > v16);
    } else {
        v16 = f32_fma(v14, as_f32((uint32_t)v15), v12);
        v17 = !(v16 > v11);
    }
    *(float_u *)v4 = v16;
    if (__builtin_expect(!!(!v17), 0)) {
        *(float_u *)v4 = v11;
    }
L_144cee59d:
    v18 = sub_1452958d0(((struct class_146699e40 *)(a2->f0x8_64)), *(uint32_u *)v2);
    sub_141605110(a2, (uint32_t)v18, local_198);
    v19 = a1->f0x49c_f32;
    v20 = *(uint128_t *)local_198;
    v21 = *(uint128_t *)&local_198[16];
    v22 = *(uint128_t *)&local_198[32];
    v23 = *(float_u *)v4;
    if (v19 != 1.0f) {
        if (v19 != 0.0f && (a1->f0x490_8 != 0 || a1->f0x491_8 == 1)) {
            v19 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)a1)) + 1152, v19));
        }
    }
    v24 = v_shuffle32x4(v20, v22, 0, 4, 1, 5);
    v25 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
    v26 = (uint32_t)v8;
    v27 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v20, v22, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_shuffle32x4(v24, v25, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v24, v25, 0, 4, 1, 5))));
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v23 * v19;
    v33 = (uint128_t)as_u32(v32 * 0.63661975f);
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), u128(0x3f800000, 0x0));
    v36 = (uint32_t)v35;
    v37 = (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v38 = v_ftosi_rtz32x4(v_fadd32x4(v34, v37));
    v39 = v_sitof32x4(v38);
    v40 = v_fmuladd32x4(v39, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0)));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
    v43 = v38 & u128(0x100000001, 0x100000001);
    v44 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v_select32x4(v_eq32x4(v43, 0), v42, v44);
    v46 = v_select32x4(v_sub32x4(0, v43), v42, v44);
    v47 = v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
    v48 = v_select32x4(v_eq32x4(v_sub32x4(v38, v_eq32x4(v37, v37)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v49 = v_fmul32x4(v47, v35);
    v50 = v_fmuladd32x4(v_fneg32x4(v35), v47, u128(0x8000000080000000, 0x8000000080000000));
    v51 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48);
    v52 = v_shuffle32x4(v49, v50, 0, 5, 2, 3);
    v53 = v_fmuladd32x4(v51, v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v35), v_shuffle32x4(v_shuffle32x4(v50, v49, 2, 2, 4, 4), v48, 0, 5, 2, 3));
    v54 = v_fmuladd32x4(v51, v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35), v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 2, 5, 4), v48, 4, 1, 2, 3));
    v55 = v_fmuladd32x4(v51, v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v35), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v50, v49, 0, 0, 5, 4), v49, 2, 0, 6, 4), v48, 0, 1, 6, 3));
    sub_14545b7b0(a2, *(uint32_u *)v2, local_1d8);
    v56 = *(uint32_u *)local_1d8;
    v57 = *(uint32_u *)&local_1d8[4];
    v58 = *(uint32_u *)&local_1d8[8];
    v59 = *(uint32_u *)&local_1d8[36];
    v60 = *(uint32_u *)&local_1d8[24];
    v61 = *(uint32_u *)&local_1d8[40];
    v62 = *(uint32_u *)&local_1d8[16];
    v63 = *(uint32_u *)&local_1d8[20];
    v64 = *(uint32_u *)&local_1d8[32];
    *(uint128_t *)local_1d8 = v_fmuladd32x4(v55, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
    *(uint128_t *)&local_1d8[16] = v_fmuladd32x4(v55, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
    *(uint128_t *)&local_1d8[32] = v_fmuladd32x4(v55, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
    sub_14545b8a0(a2, *(uint32_u *)v2, ((struct s_140118050_0 *)(local_1d8)));
    return as_f32((uint32_t)a4) - as_f32(local_20c) + *(float_u *)v4;
}

float sub_144cee930(struct class_146725c40 *a1, void *a2, struct s_144cee930_2 *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint64_t v5;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;

    v1 = *(uint128_t *)a4;
    v2 = *(uint64_u *)a2;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v1, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3)));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    local_e8 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    sub_144ceecc0(a1, &local_c8, &local_e8);
    v6 = (uint128_t)as_u32(as_f32(local_c8) + as_f32(a5));
    *(uint128_t *)local_118 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v7 = v_fsub32x4(v1, *(uint128_u *)a3);
    local_108 = v2;
    local_f8 = v7;
    sub_14518c0a0(&local_d8, &local_f8, &local_108);
    v8 = v_fsub32x4(v7, local_d8);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v_fmul32x4(v8, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v15 = rsqrtps(v14);
    v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = v_fmul32x4(v16, v16);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v18), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20);
    v23 = rsqrtps(v12);
    v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v12);
    v25 = rcpps(v24);
    v26 = (uint128_t)as_u32(a3->f0x8_f32 - *(float_u *)local_118);
    v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fmul32x4(v27, v27);
    v30 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v31 = v_fmuladd32x4(v_fmul32x4(v29, v29), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v32 = rsqrtps(v30);
    v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v30);
    return as_f32((uint32_t)v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v31), v33, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v33, v31))) - as_f32((uint32_t)v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v19), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v19)));
}

int32_t sub_144ceecc0(struct class_146725c40 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v30, v31, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    void *v8, *v33;
    uint8_t v28;
    float v29, v32, v34;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 960);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 976);
    v3 = *(uint128_t *)a3;
    v4 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4);
    v7 = v_shuffle32x4(v_fsub32x4(v3, v1), v_sub16x8(v3, v1), 0, 1, 2, 7);
    v8 = (void *)a1->f0x450_64;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v7), v6), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(rcpps(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_shuffle32x4(v_fmuladd32x4(v14, v6, v1), v1, 0, 1, 2, 7);
    v16 = (uint32_t)v14;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v15));
    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_zext16to32x4((uint64_t)insert128(*(uint128_u *)(((char *)((void *)a1)) + 1096), (uint16_t)a1->f0x458_32, 16, 16));
    v23 = v_sitof32x4(v_add32x4(v22, v_eq32x4(v21, v21)));
    v24 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v17, v23)));
    v25 = ~v_slt32x4(v24, 0) & v_smin32x4(v24, v_add32x4(v22, u128(0xfffffffefffffffe, 0xfffffffefffffffe)));
    v26 = v_fmul32x4(v_fsub32x4(v17, v_fdiv32x4(v_sitof32x4(v25), v23)), v23);
    v27 = v_fcmp_olt32x4(v26, 0);
    v28 = movemask64x2(v_shuffle32x4(v27, v27, 0, 0, 5, 5));
    if ((v28 & 2) != 0) {
        v29 = 0.0f;
    } else {
        v29 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)));
    }
    v30 = *(uint128_t *)(((char *)(v8)) + ((uint64_t)(uint32_t)(v25 >> 32) << 4));
    v31 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v8)) + ((uint64_t)((uint32_t)(v25 >> 32) + 1) << 4)), v30), v30);
    if ((v28 & 1) != 0) {
        v32 = 0.0f;
    } else {
        v32 = f32_min_x86(1.0f, as_f32((uint32_t)v26));
    }
    v33 = (void *)a1->f0x440_64;
    v34 = *(float_u *)(((char *)(v33)) + ((uint64_t)(uint32_t)v25 << 2));
    v35 = (uint128_t)as_u32(f32_fma(v32, *(float_u *)(((char *)(v33)) + ((uint64_t)((uint32_t)v25 + 1) << 2)) - v34, v34));
    v36 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v21, v15), 0, 1, 2, 7), v_shuffle32x4(v35, v35, 0, 0, 0, 0), 0, 1, 6, 3);
    v37 = v_shuffle32x4(v31, v31, 2, 2, 6, 6);
    v38 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
    v39 = v_shuffle32x4(v_fsub32x4(v36, v38), v_sub16x8(v36, v38), 0, 1, 2, 7);
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = rcpps(v37);
    v42 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39), v31), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_select32x4(v_fcmp_oeq32x4(v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))));
    return (uint32_t)v25;
}

void sub_144ceefd0(void *a1, void *a2, void *a3, int32_t a4, uint32_t a5)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1;
    v2 = (uint128_t)as_u32((float)a4 / (float)(int32_t)(a5 - 1));
    *(uint128_t *)a3 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a2, v1), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1);
    return;
}

void sub_144cef000(struct class_146725c40 *a1)
{
    struct s_144cef000_32 *v1, *v59, *v95;
    uint32_t v2, v28, v29, v31, v33, v35, v37, v41, v44, v57, v105, v119, v120, v121, v132;
    struct s_1400746e0_0 *v3;
    uint64_t v4, v32, v36, v38, v40, v43, v46, v47, v50, v51, v53, v54, v58, v86, v92, v93, v103, v107,
        v109, v123, v124, v126, v128, v130;
    void *v5, *v6, *v30, *v34, *v48, *v49, *v56, *v60, *v62, *v64, *v68, *v75, *v85, *v102, *v104, *v108,
        *v122, *v125, *v131;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26,
        v61, v63, v65, v66, v67, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v94, v96, v97, v98, v99, v100, v101, v113, v114, v115, v116;
    float v23, v87, v89, v133, v134;
    uint16_t v27, v55, v90, v106, v127, v129;
    struct s_144e510e0_0 *v39;
    struct s_144e510e0_0 *v42, *v45;
    struct s_144cef000_33 *v52;
    bool v88, v91;
    v256_t v110, v111, v112, v117, v118;
    uint8_t local_d8[16];
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    a1->f0x4bd_8 = a1->f0x4bd_8 & 0xfe;
    v1 = (struct s_144cef000_32 *)a1->f0x50_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        v2 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_d8)), 0x6686685c);
        if (*(uint8_t *)local_d8 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_d8[4];
        }
    }
    a1->f0x60_32 = v2;
    v3 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1->f0x50_64);
    v4 = sub_144cefbd0(v3, ((char *)((void *)a1)) + 152, 0, 0x41e5d6a1, 0x34c53e77);
    a1->f0x90_32 = v4;
    a1->f0x94_32 = (uint32_t)sub_144cefbd0(v3, ((char *)((void *)a1)) + 152, (uint32_t)v4, 0x405767fb, 0);
    sub_144e1ecf0(v3, local_d8, a1->f0x98_32);
    v5 = ((char *)((void *)a1)) + 928;
    *(uint128_t *)v5 = *(uint128_t *)local_d8;
    sub_144e1ecf0(v3, local_d8, *(uint32_u *)(((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x90_32 * 12 + 152));
    v6 = ((char *)((void *)a1)) + 944;
    v7 = *(uint128_t *)v5;
    v8 = *(uint128_t *)v6;
    *(uint128_t *)v6 = *(uint128_t *)local_d8;
    v9 = v_fsub32x4(v7, v8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = *(uint32_u *)&g_14abbec48;
    v15 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v9), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
    v16 = v_fadd32x4(v15, v7);
    v17 = v_fsub32x4(v8, v15);
    *(uint128_t *)v5 = v16;
    v18 = v_fsub32x4(v16, v17);
    *(uint128_t *)v6 = v17;
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21));
    v24 = v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), (uint128_t)*(uint64_u *)&g_14abbec40);
    v25 = v_smax32x4(v_ftosi_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v24, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24)), u128(0x200000002, 0x200000002));
    v26 = v_sub16x8(v_shuffle16x8(v25, v25, 0, 2, 2, 3, 4, 5, 6, 7), u128(0xffffffffffffffff, 0xffffffffffffffff));
    a1->f0x4b8_32 = v26;
    v27 = (uint32_t)v26;
    sub_1455b4db0(((void *)(sub_144d9fa40(*(uint32_u *)(a1->f0x50_64 + 156)))), local_d8);
    v28 = (uint16_t)v26;
    a1->f0x4bc_8 = *(uint8_t *)local_d8 > 1;
    if (a1->f0x404_32 >= v28) {
        v29 = (uint16_t)v26;
    } else if (a1->f0x400_32 >= v28) {
        v29 = (uint16_t)v26;
    } else {
        v30 = (void *)sub_144d9c140(16, v28 << 4);
        v31 = a1->f0x404_32;
        if (v31 != 0) {
            memcpy(v30, ((void *)(a1->f0x408_64)), (uint64_t)v31 << 4);
        }
        v32 = a1->f0x408_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        a1->f0x408_64 = (uint64_t)v30;
        a1->f0x400_32 = v28;
        v29 = a1->f0x4b8_16;
        v27 = v29;
    }
    a1->f0x404_32 = v28;
    if (a1->f0x414_32 >= v29) {
        v33 = v29;
    } else if (a1->f0x410_32 >= v29) {
        v33 = v29;
    } else {
        v34 = (void *)sub_144d9c140(16, (uint32_t)v27 << 4);
        v35 = a1->f0x414_32;
        if (v35 != 0) {
            memcpy(v34, ((void *)(a1->f0x418_64)), (uint64_t)v35 << 4);
        }
        v36 = a1->f0x418_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
        a1->f0x418_64 = (uint64_t)v34;
        a1->f0x410_32 = v29;
        v33 = a1->f0x4b8_16;
        v27 = v33;
    }
    a1->f0x414_32 = v29;
    v37 = a1->f0x424_32;
    if (v37 >= v33) {
        if (v37 > v33) {
            v38 = (uint64_t)((uint32_t)v27 << 3) * 5;
            v39 = (struct s_144e510e0_0 *)(a1->f0x428_64 + v38);
            v40 = ((uint64_t)v37 << 3) + ((uint64_t)v37 << 5) - v38;
            do {
                sub_144e510e0(v39);
                v39 = ((struct class_1463708a0 *)(((char *)((void *)v39)) + 40));
                v40 = v40 - 40;
            } while (v40 != 0);
        }
    } else {
        if (a1->f0x420_32 >= v33) {
            v41 = v37;
            v43 = v27;
            v42 = (struct s_144e510e0_0 *)a1->f0x428_64;
        } else {
            v43 = v27;
            v42 = (struct s_144e510e0_0 *)sub_144d9c140(8, (v43 << 3) + (v43 << 5));
            v44 = a1->f0x424_32;
            if (__builtin_expect(!!(v44 != 0), 0)) {
                v45 = (struct s_144e510e0_0 *)a1->f0x428_64;
                v46 = ((uint64_t)v44 << 3) + ((uint64_t)v44 << 5);
                v47 = 0;
                do {
                    v48 = ((char *)((void *)v42)) + v47;
                    if (v48 != NULL) {
                        v49 = ((char *)((void *)v45)) + v47;
                        *(uint128_u *)v48 = *(uint128_u *)v49;
                        *(uint64_u *)(((char *)(v48)) + 16) = *(uint64_u *)(((char *)(v49)) + 16);
                        *(uint32_u *)(((char *)(v48)) + 24) = *(uint32_u *)(((char *)(v49)) + 24);
                        *(uint32_u *)(((char *)(v48)) + 28) = *(uint32_u *)(((char *)(v49)) + 28);
                        *(uint32_u *)(((char *)(v48)) + 32) = *(uint32_u *)(((char *)(v49)) + 32);
                        *(uint8_t *)(((char *)(v48)) + 36) = *(uint8_t *)(((char *)(v49)) + 36);
                        *(uint64_u *)v49 = 0;
                    }
                    v47 = v47 + 40;
                } while (v46 != v47);
                do {
                    sub_144e510e0(v45);
                    v45 = ((struct class_1463708a0 *)(((char *)((void *)v45)) + 40));
                    v46 = v46 - 40;
                } while (v46 != 0);
            }
            v50 = a1->f0x428_64;
            if (__builtin_expect(!!(v50 != 0), 0)) {
                sub_144d9c130(v50);
            }
            a1->f0x428_64 = (uint64_t)v42;
            a1->f0x420_32 = v33;
            v41 = a1->f0x424_32;
        }
        if (v41 != v33) {
            v51 = v41;
            v52 = ((struct s_1400db110_32 *)(((char *)((void *)v42)) + v51 * 40));
            if ((*(uint8_t *)&g_14abc3b78 & 1) == 0) {
                v53 = (uint64_t)((uint32_t)v43 << 3) * 5 - ((v51 << 3) + (v51 << 5));
                do {
                    if (v52 != NULL) {
                        *(uint128_u *)v52 = 0;
                        v52->f0x10_64 = 0;
                        v52->f0x18_64 = 0x20ffffffff;
                        v52->f0x20_32 = 0;
                        v52->f0x24_8 = 0;
                    }
                    v52 = ((struct s_1400db110_32 *)(((char *)((void *)v52)) + 40));
                    v53 = v53 - 40;
                } while (v53 != 0);
            } else {
                v54 = (uint64_t)((uint32_t)v43 << 3) * 5 - ((v51 << 3) + (v51 << 5));
                do {
                    if (v52 != NULL) {
                        *(uint128_u *)v52 = 0;
                        v52->f0x10_64 = 0;
                        v52->f0x18_64 = 0x20ffffffff;
                        v52->f0x20_32 = 0;
                        v52->f0x24_8 = 0;
                    }
                    v52 = ((struct s_1400db110_32 *)(((char *)((void *)v52)) + 40));
                    v54 = v54 - 40;
                } while (v54 != 0);
            }
        }
    }
    a1->f0x424_32 = v33;
    v55 = a1->f0x4b8_16;
    if (a1->f0x434_32 < v55) {
        if (a1->f0x430_32 < v55) {
            v56 = (void *)sub_144d9c140(4, (uint64_t)v55 << 2);
            v57 = a1->f0x434_32;
            if (v57 != 0) {
                memcpy(v56, ((void *)(a1->f0x438_64)), (uint64_t)v57 << 2);
            }
            v58 = a1->f0x438_64;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
            a1->f0x438_64 = (uint64_t)v56;
            a1->f0x430_32 = v55;
        }
    }
    a1->f0x434_32 = v55;
    v59 = (struct s_144cef000_32 *)a1->f0x50_64;
    v60 = ((char *)((void *)v59)) + 80;
    v61 = *(uint128_t *)v60;
    v62 = ((char *)((void *)v59)) + 96;
    v63 = *(uint128_t *)v62;
    v64 = ((char *)((void *)v59)) + 112;
    v65 = *(uint128_t *)v64;
    v66 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v61, v_shuffle32x4(v63, v61, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v5);
    v67 = (uint32_t)v66;
    v68 = ((char *)((void *)v59)) + 64;
    v69 = v_fmuladd32x4(v63, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)v68, v65)));
    v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v71 = v_shuffle32x4(v69, v65, 0, 1, 2, 7);
    v72 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70);
    v73 = v_fround_rtz32x4(v_fmul32x4(v71, v72));
    v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
    v75 = ((char *)((void *)a1)) + 992;
    *(uint128_t *)v75 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v71), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v65), 0, 1, 2, 7);
    v76 = *(uint128_t *)v60;
    v77 = *(uint128_t *)v62;
    v78 = *(uint128_t *)v64;
    v79 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v76, v_shuffle32x4(v77, v76, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v6);
    v80 = (uint32_t)v79;
    v81 = v_fmuladd32x4(v77, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)v68, v78)));
    v82 = v_shuffle32x4(v81, v78, 0, 1, 2, 7);
    v83 = v_fround_rtz32x4(v_fmul32x4(v82, v72));
    v84 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v83));
    v85 = ((char *)((void *)a1)) + 1008;
    *(uint128_t *)v85 = v_shuffle32x4(v_shuffle32x4(v81, v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), v82), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v78), 0, 1, 2, 7);
    *(uint128_u *)(((char *)((void *)a1)) + 960) = *(uint128_u *)v75;
    *(uint128_u *)(((char *)((void *)a1)) + 976) = *(uint128_u *)v85;
    v86 = sub_144e63d10(v59->f0x9c_32);
    if (v86 != 0) {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v86 + 1600)), local_d8);
        v87 = *(float_u *)&local_d8[8];
        v88 = f32_unordered(v87, -1000000.0f);
        if (f32_lessgreater(v87, -1000000.0f) || v88) goto L_b52;
        v59 = (struct s_144cef000_32 *)a1->f0x50_64;
    }
    local_98 = *(uint128_t *)(((char *)((void *)v59)) + 112);
    sub_144dc3790(&local_98, local_d8);
    v89 = *(float_u *)&local_d8[8];
    v87 = v89 - *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v59->f0x20_64)), v59->f0x9c_32) + 40);
L_b52:
    v90 = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x4bc_8 << 1) + 1208);
    v91 = v90 == 0;
    if (__builtin_expect(!!(!v91), 1)) {
        v92 = 0;
        v93 = 0;
        do {
            *(float_u *)(a1->f0x438_64 + (v92 << 2)) = v87;
            *(uint128_t *)(a1->f0x408_64 + v93) = u128(0x3f800000, 0x0);
            local_b8 = *(uint128_t *)v6;
            v94 = *(uint128_t *)v5;
            local_a8 = v94;
            sub_144ceefd0(&local_a8, &local_b8, local_c8, (uint32_t)v92, v90);
            v95 = (struct s_144cef000_32 *)a1->f0x50_64;
            v96 = *(uint32_u *)local_c8;
            v97 = *(uint32_u *)&local_c8[4];
            v98 = *(uint32_u *)&local_c8[8];
            v92 = v92 + 1;
            v99 = *(uint128_t *)(((char *)((void *)v95)) + 112);
            v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(a1->f0x418_64 + v93) = v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v95)) + 96), v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v95)) + 80), v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v95)) + 64), v_fmuladd32x4(v_shuffle64x2(v100, v100, 1, 3), 0x4200000042000000, v99))));
            v93 = v93 + 16;
        } while (v90 != v92);
    }
    v101 = (uint128_t)as_u32(v23 * *(float_u *)&g_14abbec74 / *(float_u *)&g_14abbec78);
    *(uint128_t *)(((char *)((void *)a1)) + 1120) = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
    sub_144ced660(a1, v90);
    v102 = (void *)a1->f0x438_64;
    v103 = a1->f0x440_64;
    if (v103 != 0) {
        sub_144d9c130(v103);
    }
    a1->f0x440_64 = 0;
    a1->f0x448_32 = 0;
    if (!v91) {
        v104 = (void *)sub_144d9c140(4, (uint64_t)v90 << 2);
        a1->f0x44a_16 = v90;
        a1->f0x440_64 = (uint64_t)v104;
        v105 = a1->f0x448_16;
        v106 = v90;
        v107 = 0;
        do {
            if ((uint16_t)v105 != v106) {
                v108 = v104;
            } else {
                v109 = (uint64_t)v106 << 2;
                v108 = (void *)sub_144d9c140(4, v109 + 64);
                if (v106 != 0) {
                    if (__builtin_expect(!!(v106 != 16), 1)) {
                        if (v106 != 32) {
                            memcpy(v108, v104, v109);
                            goto L_b61;
                        }
                        v110 = *(v256_u *)(((char *)(v104)) + 64);
                        v111 = *(v256_u *)v104;
                        v112 = *(v256_u *)(((char *)(v104)) + 32);
                        *(v256_u *)(((char *)(v108)) + 96) = *(v256_u *)(((char *)(v104)) + 96);
                        *(v256_u *)(((char *)(v108)) + 64) = v110;
                        v113 = trunc128_256(v112);
                        v114 = extract128_256(v112, 128);
                        v115 = trunc128_256(v111);
                        v116 = extract128_256(v111, 128);
                    } else {
                        v117 = *(v256_u *)v104;
                        v118 = *(v256_u *)(((char *)(v104)) + 32);
                        v113 = trunc128_256(v118);
                        v114 = extract128_256(v118, 128);
                        v115 = trunc128_256(v117);
                        v116 = extract128_256(v117, 128);
                    }
                    *(v256_u *)(((char *)(v108)) + 32) = concat256_128(v114, v113);
                    *(v256_u *)v108 = concat256_128(v116, v115);
                    sub_144d9c130(((uint64_t)(v104)));
                    goto L_144cef8cf;
                }
            L_b61:
                if (v104 != NULL) {
                    sub_144d9c130(((uint64_t)(v104)));
                }
            L_144cef8cf:
                v119 = (uint32_t)v106 + 16;
                a1->f0x44a_16 = v119;
                a1->f0x440_64 = (uint64_t)v108;
                v105 = a1->f0x448_16;
                v106 = v119;
                v104 = v108;
            }
            v120 = *(uint32_u *)(((char *)(v102)) + (v107 << 2));
            v121 = v105 + 1;
            v107 = v107 + 1;
            a1->f0x448_16 = v121;
            *(uint32_u *)(((char *)(v108)) + ((uint64_t)(uint16_t)v105 << 2)) = v120;
            v105 = v121;
        } while (v90 != v107);
    }
    v122 = (void *)a1->f0x408_64;
    v123 = a1->f0x450_64;
    if (v123 != 0) {
        sub_144d9c130(v123);
    }
    a1->f0x450_64 = 0;
    a1->f0x458_32 = 0;
    if (!v91) {
        v124 = (uint32_t)v90 << 4;
        v125 = (void *)sub_144d9c140(16, v124);
        a1->f0x45a_16 = v90;
        a1->f0x450_64 = (uint64_t)v125;
        v126 = v124 - 16;
        v127 = v90;
        v128 = 0;
        for (;;) {
            v129 = a1->f0x458_16;
            if (v129 != v127) {
                v130 = v129;
                v131 = v125;
            } else {
                v132 = (uint64_t)v127 + 16;
                v131 = (void *)sub_144d9c140(16, v132 << 4);
                if (__builtin_expect(!!(v127 != 0), 0)) {
                    memcpy(v131, v125, (uint32_t)v127 << 4);
                }
                if (__builtin_expect(!!(v125 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v125)));
                }
                a1->f0x45a_16 = v132;
                a1->f0x450_64 = (uint64_t)v131;
                v130 = a1->f0x458_16;
            }
            a1->f0x458_16 = v130 + 1;
            *(uint128_t *)(((char *)(v131)) + ((uint32_t)(uint16_t)v130 << 4)) = *(uint128_t *)(((char *)(v122)) + v128);
            if (v126 == v128) break;
            v127 = a1->f0x45a_16;
            v125 = (void *)a1->f0x450_64;
            v128 = v128 + 16;
        }
    }
    a1->f0x498_32 = 0;
    a1->f0x4ac_64 = 0;
    a1->f0x4b4_8 = 0;
    v133 = *(float_u *)&g_14abbec38;
    a1->f0x4a0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v133), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v133, 1000.0f)), 0, 32), 0x447a0000);
    v134 = *(float_u *)&g_14abbec3c;
    a1->f0x4a4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v134), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v134, 1000.0f)), 0, 32), 0x447a0000);
    a1->f0x4a8_32 = 0;
    a1->f0x49c_32 = 0;
    return;
}

int8_t sub_144cefb90(struct s_144cefb90_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ee2e60(a1, 18);
    v2 = (uint8_t)sub_14529a9c0(a1->f0x5b4_32, 18) & (uint8_t)v1;
    return v2;
}

int8_t sub_144cefbc0(void *a1)
{
    return sub_144ee2e60(a1, 18);
}

int32_t sub_144cefbd0(struct s_1400746e0_0 *a1, void *a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1, v2, v4, v5, v8;
    int64_t v3;
    void *v6;
    uint64_t v7;
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_34[4];

    v1 = a5;
    local_3c = 0xffffffff;
    local_38 = 0xffffffff;
    sub_1400746e0(a1, a4, &local_3c);
    if (v1 == 0) {
        v2 = local_3c;
        if (v2 == -1) {
            return 0;
        }
        v3 = (uint32_t)*(uint16_u *)(((char *)(sub_144da1090(a1, v2, local_34))) + 78) - 1;
    } else {
        sub_1400746e0(a1, v1, &local_38);
        v3 = local_38;
    }
    if ((int32_t)v3 < 0) {
        return 0;
    }
    v4 = local_3c;
    if ((uint32_t)v3 == v4) {
        return 0;
    }
    v5 = (uint32_t)sub_144da5a50(a1, v3);
    v6 = ((char *)(a2)) + (int64_t)a3 * 12;
    v7 = 0;
    for (;;) {
        *(uint32_u *)v6 = v5;
        v7 = v7 + 1;
        v8 = (uint32_t)sub_144da5a50(a1, v5);
        if (v5 != v4) {
            v5 = v8;
            v6 = ((char *)(v6)) + 12;
        } else {
            break;
        }
    }
    return v7;
}

struct class_146725d50 *class_146725d50::ctor()
{
    ((struct class_14633c4f0 *)((struct class_14633c4f0 *)this))->ctor(18);
    this->vt = ((struct class_146725d50_vtbl *)((void *)&g_146725d50));
    this->f0x60_64 = 0;
    return this;
}

struct class_146725d50 *class_146725d50::deleting_dtor(uint32_t a2)
{
    struct s_144cefcd0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14633c4f0 *)((struct class_14633c4f0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbec80));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t sub_144cefda0(struct s_144cefda0_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1452f95c0(((struct s_1400cb560_0 *)(a1->f0x40_64)))));
    a1->f0x60_64 = v1;
    return v1;
}

int8_t class_146725d50::vf28()
{
    struct s_144cefdc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6, v11;
    uint32_t v7;
    void *v9;
    struct class_146725c40 *v10, *v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbec20));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 != 0x1fffe) goto continue_144cefde9;
        return 0;
    continue_144cefde9:
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            v10 = ((struct class_146725c40 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            v11 = v9 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) {
                    return 0;
                }
            } else {
                sub_14004c030(v1, v10);
            }
            ((struct class_146725c40 *)(v10))->ctor(this->f0x60_64, this);
            v12 = this->f0x40_64;
            *(uint64_u *)(((char *)((void *)v10)) + 64) = v12;
            v13 = (struct class_146725c40 *)this->f0x50_64;
            if (v13 != NULL) {
                v13->vt->vf0_deleting_dtor(v13, 1,   &v12);
            }
            this->f0x50_64 = (uint64_t)v10;
            return 1;
        }
        v2 = v6 ? v2 : v5;
    }
}

uint64_t sub_144cefe80(struct s_140b21df0_0 *a1, struct s_144cefe80_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_28;

    local_28 = a3;
    if ((uint8_t)sub_140b21e50(18, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 16, 1);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_144ceff50(a2);
        sub_140b21df0(a1, v1, 16, 1);
        if (v1 != NULL) {
            sub_145476200(&g_14abbec88, a1, a2, &local_28, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void *sub_144ceff50(struct s_144ceff50_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144ceff50_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbec80));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_146725d50 *)((struct class_146725d50 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}
