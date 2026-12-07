#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442df6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416200d0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a2c0.h"
#include "americas/src/sub_story/game/animation/animation_141d5eb60.h"
#include "americas/src/sub_story/game/task/ai_14283ac40.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4660.h"
#include "americas/src/sub_story/game/peds/peds_1431806b0.h"
#include "americas/src/sub_story/game/script/script_143644890.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/peds/peds_143c91c00.h"
#include "americas/src/sub_story/game/system/system_1442c0f30.h"
#include "americas/src/sub_story/game/system/system_1442c1270.h"
#include "americas/src/sub_story/game/peds/peds_1442c1320.h"
#include "americas/src/sub_story/game/camera/camera_1442d7cd0.h"
#include "americas/src/sub_story/game/animation/animation_1442daa50.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1465cc770::vf1(void *a2)
{
    struct s_1442df6c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465cc8d0 *)((struct class_1465cc8d0 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465cc770__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0xb37b3bcf);
}

void *class_1465cc770__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb37b3bcf;
    return a2;
}

struct class_14659e650 *class_1465cc770__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cca300));
}

struct class_1465cc8d0 *class_1465cc8d0::ctor(struct class_1465cc770 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465cc8d0_vtbl *)((void *)&g_1465cc8d0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 72)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 96)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 120)));
    return this;
}

int8_t class_1465cc8d0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x93164687) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465cc8d0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x93164687;
    return a2;
}

struct class_1465cc8d0 *class_1465cc8d0::vf3(uint32_t a2)
{
    struct s_1442df840_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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

void class_1465cc8d0::vf4()
{
    struct s_1442df910_32 *v1;
    struct s_1442df910_35 *v2;
    struct s_1442df910_36 *v3;
    uint32_t v4, v12, v13, v16, v24;
    void *v5;
    uint64_t v6, v7, v10, v37;
    struct s_1442df910_37 *v8;
    struct s_1442df910_38 *v9;
    struct s_143c91c00_0 *v11;
    float v14, v15, v19, v30;
    uint128_t v17, v18, v20, v21, v22, v23, v26, v27, v28, v31, v32, v33, v34, v35, v36, v38, v39, v40,
        v41, v42, v43, v44;
    bool v25, v29;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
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
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[36];

    sub_140bdc940(this);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), this, *(uint32_u *)&g_149aa0810);
    v1 = (struct s_1442df910_32 *)this->f0x10_64;
    v2 = (struct s_1442df910_35 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_1442df910_36 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   == 0) goto continue_b6;
            v9 = (struct s_1442df910_38 *)this->f0x8_64;
            if (v9->f0x10_32 == 0) {
                local_1a0 = 0;
                local_1a8 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1442e01c0)), 0, &local_1a0)));
                v10 = (uint64_t)&local_1a8;
            } else {
                local_1b0 = 0;
                local_1b8 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1442e01e0)), 0, &local_1b0)));
                v10 = (uint64_t)&local_1b8;
            }
            sub_140f87d60(((void *)(this->f0x10_64)), ((void *)(v10)), 0);
            v8->f0xfc_8 = (v8->f0xfc_8 & 0xf7) | ((v9->f0x10_32 == 3) << 3);
            v11 = (struct s_143c91c00_0 *)sub_144d9f7c0(v2->f0x9c_32);
            v12 = v9->f0x10_32;
            if (((v12 < 4) & (v11 != NULL)) != 1) {
                v13 = v12;
            } else {
                sub_143c91c00(v11, *(uint32_u *)(g_146172fc0 + ((uint64_t)v12 << 2)));
                v13 = v9->f0x10_32;
            }
            if (v13 == 0) {
                v14 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
            } else {
                v14 = 3.4028235e38f;
            }
            v8->f0xf0_f32 = v14;
            v15 = v8->f0x38_f32;
            *(uint32_u *)&local_88[32] = v9->f0x34_32;
            *(v256_u *)local_88 = *(v256_u *)(((char *)((void *)v9)) + 20);
            sub_1442e0120(v8, ((struct s_141620590_1 *)(local_88)));
            v16 = v9->f0x10_32;
            if (v16 != 3) {
                if (__builtin_expect(!!((uint8_t)sub_144e2c670(0xe5d684a4) == 0), 1)) {
                    v17 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    if (v16 == 0) {
                        local_f8 = v17;
                        sub_144dc3790(&local_f8, &local_c8);
                        local_108 = local_c8;
                        ((void (*)(FD_ANYARGS))sub_1442c1270)(v8, &local_108, 0,   &v18);
                        v19 = as_f32((uint32_t)v18);
                    } else {
                        local_e8 = v17;
                        sub_144dc3790(&local_e8, &local_d8);
                        v20 = *(uint128_t *)(((char *)((void *)v8)) + 176);
                        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v22 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v21, v21, 1, 3)), 0x4200000042000000, v_fneg32x4(v20)), local_d8), *(uint128_u *)(((char *)((void *)v8)) + 160)), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                    }
                    this->f0x3c_f32 = f32_min_x86(v19, v15);
                } else {
                    v24 = v8->f0xcc_32;
                    v25 = v24 == 3;
                    if (!(v25 || v24 == 0)) {
                        v28 = sub_1442e0330(v8, v16);
                    } else {
                        v8->f0xec_32 = 0xbf800000;
                        local_118 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_144dc3790(&local_118, &local_a8);
                        v26 = *(uint128_t *)(((char *)((void *)v8)) + 160);
                        v27 = local_a8;
                        local_138 = *(uint128_t *)(((char *)((void *)v8)) + 176);
                        local_128 = v26;
                        local_148 = v27;
                        sub_1442e0110(this, v8, sub_142bf31b0(&local_128, &local_138, &local_148));
                        v28 = sub_1442e02e0(v8, v9->f0x10_32);
                    }
                    sub_1442e0110(this, v8, as_f32((uint32_t)v28) + v8->f0xe8_f32);
                    v29 = f32_unordered(as_f32((uint32_t)v28), 0.0f);
                    if ((f32_lessgreater(as_f32((uint32_t)v28), 0.0f) || v29) && v24 != 0 && !v25) {
                        v30 = (float)(int32_t)v8->f0xd0_32 * v8->f0xdc_f32;
                        local_158 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_144dc3790(&local_158, &local_b8);
                        v31 = *(uint128_t *)(((char *)((void *)v8)) + 176);
                        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v33 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v32, v32, 1, 3)), 0x4200000042000000, v_fneg32x4(v31)), local_b8), *(uint128_u *)(((char *)((void *)v8)) + 160)), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v8->f0xec_f32 = as_f32(as_u32(this->f0x3c_f32 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) & 0x7fffffff) / v30;
                    }
                }
            } else {
                local_168 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_168, &local_98);
                v35 = *(uint128_t *)(((char *)((void *)v8)) + 160);
                v36 = local_98;
                local_188 = *(uint128_t *)(((char *)((void *)v8)) + 176);
                local_178 = v35;
                local_198 = v36;
                sub_1442e0110(this, v8, sub_142bf31b0(&local_178, &local_188, &local_198));
            }
            sub_1442e0370(this, v8);
            v8->f0xe4_32 = this->f0x30_32;
            v37 = sub_144e63d10(v2->f0x9c_32);
            if (v37 != 0) {
                v38 = *(uint128_t *)(((char *)((void *)v8)) + 160);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v38, *(uint128_u *)(v37 + 1568)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42)), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                this->f0x40_32 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            sub_1442e0430(this); return;
        continue_b6:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b7:
        v3 = (struct s_1442df910_36 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}

int8_t class_1465cc8d0::vf5()
{
    void *v1, *v4;
    struct s_1442dfe60_32 *v2;
    uint32_t v3;
    uint64_t v5, v6;
    struct s_1442dfe60_33 *v7;
    struct s_1442dfe60_34 *v8;
    uint8_t local_58[36];

    class_14647da00__vf5((struct class_14647da00 *)this);
    v1 = (void *)(this->f0x10_64 + 32);
    for (;;) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)v1));
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b6;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x29432610)   != 0) {
                v8 = (struct s_1442dfe60_34 *)this->f0x8_64;
                *(uint32_u *)&local_58[32] = v8->f0x34_32;
                *(v256_u *)local_58 = *(v256_u *)(((char *)((void *)v8)) + 20);
                sub_1442e0120(v7, ((struct s_141620590_1 *)(local_58)));
                return 1;
            }
        continue_b5:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b6:
        v1 = ((char *)((void *)v2)) + 40;
    }
}

struct s_140001440_32 *class_1465cc8d0::vf6()
{
    struct s_1442dfef0_32 *v1, *v4;
    struct s_1442dfef0_16 *v2;
    struct s_1442dfef0_35 *v3;
    struct s_1442dfef0_36 *v5;
    uint32_t v6, v11;
    void *v7;
    uint64_t v8, v9;
    struct s_1442dfef0_37 *v10;
    uint128_t v12, v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149aa0810);
    v1 = (struct s_1442dfef0_32 *)this->f0x10_64;
    v2 = (struct s_1442dfef0_16 *)sub_144db7a60(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return v2;
    }
    sub_1442e0080(v1);
    v3 = (struct s_1442dfef0_35 *)sub_144e63d10(v2->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x237_8 = v3->f0x237_8 | 0x10;
    }
    v4 = (struct s_1442dfef0_32 *)this->f0x10_64;
    if (v4 != NULL) {
        v5 = (struct s_1442dfef0_36 *)v4->f0x20_64;
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b10;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 == NULL) goto continue_b9;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x29432610)   == 0) goto continue_b9;
                v10->f0xfc_8 = v10->f0xfc_8 & 0xf7;
                if ((uint8_t)sub_144e2c670(0xe5d684a4) == 0) goto break_b11;
                v11 = *(uint32_u *)(this->f0x8_64 + 16);
                if (v11 == 0) goto break_b11;
                v10->f0xcc_32 = v11;
                if (v11 != 3) goto break_b11;
                local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_58, &local_48);
                v12 = *(uint128_t *)(((char *)((void *)v10)) + 160);
                v13 = local_48;
                local_78 = *(uint128_t *)(((char *)((void *)v10)) + 176);
                local_68 = v12;
                local_88 = v13;
                sub_1442e0110(this, v10, sub_142bf31b0(&local_68, &local_78, &local_88));
                goto break_b11;
            continue_b9:
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b10:
            v5 = (struct s_1442dfef0_36 *)v5->f0x28_64;
        } while (v5 != NULL);
    }
break_b11:
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 72)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 96)));
    return ((struct s_140001440_32 *)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 120)))));
}

void sub_1442e0080(struct s_144db7a60_0 *a1)
{
    struct s_1442e0080_32 *v1;
    struct s_1442e0080_33 *v2;
    uint64_t v3, v6;
    uint8_t v4;
    uint32_t v5, v7;
    uint32_t local_c;

    v1 = (struct s_1442e0080_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442e0080_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 != NULL) {
        *(uint128_t *)(((char *)((void *)v2)) + 1568) = 0;
        if ((int8_t)v2->f0x234_8 <= -1) {
            v3 = v2->f0x8_64 & 0xfffffffffffffff0;
            v4 = *(uint8_t *)(v3 + 48);
            if ((uint8_t)sub_144dd12a0(v4, *(uint32_u *)(v3 + 156), &local_c) != 0) {
                v5 = local_c;
                v6 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 16) + ((uint64_t)(v5 >> 5) << 2);
                v7 = atomic_or32(v6, (uint32_t)1 << ((uint8_t)v5 & 0x1f));
            }
        }
    }
    return;
}

void sub_1442e0110(struct s_1442e0110_0 *a1, struct s_1442e0110_1 *a2, float a3)
{
    a1->f0x3c_32 = as_u32(a3);
    a2->f0xe8_32 = as_u32(a3);
    return;
}

void sub_1442e0120(struct s_1442e0120_0 *a1, struct s_1442e0120_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint8_t local_40[12];
    uint8_t local_30[12];
    uint8_t local_20[12];

    v1 = (uint8_t)sub_142bf4660(((struct s_140e77940_0 *)(((char *)((void *)a1)) + 32)));
    if (v1 == 2) {
        v2 = a2->f0xc_64;
        *(uint32_u *)&local_30[8] = a2->f0x14_32;
        v3 = (uint64_t)local_30;
    } else if (v1 != 3) {
        *(uint32_u *)&local_40[8] = a2->f0x8_32;
        v2 = a2->f0x0_64;
        v3 = (uint64_t)local_40;
    } else {
        *(uint32_u *)&local_20[8] = a2->f0x20_32;
        v2 = a2->f0x18_64;
        v3 = (uint64_t)local_20;
    }
    *(uint64_u *)v3 = v2;
    a1->f0xd0_32 = (uint32_t)sub_1442e0190(a1->f0xd8_32, ((void *)(v3)));
    return;
}

int32_t sub_1442e0190(float a1, void *a2)
{
    if (!(a1 > 2.0f)) {
        if (a1 > 1.0f) {
            a2 = ((char *)(a2)) + 4;
        }
    } else {
        a2 = ((char *)(a2)) + 8;
    }
    return *(uint32_u *)a2;
}

int32_t sub_1442e01c0(struct s_1442e01c0_0 *a1)
{
    sub_1442e0080(((struct s_140214df0_32 *)(a1->f0x10_64)));
    return 0;
}

int8_t sub_1442e01e0(struct s_1442e01e0_0 *a1)
{
    struct s_1442e01e0_32 *v1;
    void *v2, *v5;
    struct s_1442e01e0_33 *v3;
    uint32_t v4;
    uint64_t v6, v7;
    struct s_1442e01e0_34 *v8;
    struct s_1442e01e0_35 *v9;
    uint128_t v10;
    uint8_t v11;
    uint8_t local_58[16];

    v1 = (struct s_1442e01e0_32 *)a1->f0x10_64;
    v2 = (void *)sub_144db7a60(v1);
    if (__builtin_expect(!!(((v1 == NULL) | (v2 == NULL)) == 0), 0)) {
        v3 = (struct s_1442e01e0_33 *)v1->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b8;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_140ceb220_39 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 == NULL) goto continue_b7;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   == 0) goto continue_b7;
                v9 = (struct s_1442e01e0_35 *)a1->f0x8_64;
                ((uint64_t (*)(FD_ANYARGS))sub_1442e0b80)(a1, v8,   &v10);
                a1->f0x34_32 = v10;
                if ((uint8_t)sub_144e2c670(0xe5d684a4) != 0) {
                    v8->f0xec_32 = v10;
                }
                sub_1442e0c30(a1, local_58, v2, v10, v9->f0x10_32);
                sub_1442e0f00(a1, local_58);
                return 1;
            continue_b7:
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b8:
            v3 = (struct s_1442e01e0_33 *)v3->f0x28_64;
        } while (v3 != NULL);
        v11 = 0;
    } else {
        v11 = 0;
    }
    return v11;
}

float sub_1442e02e0(struct s_1442e02e0_0 *a1, uint32_t a2)
{
    int32_t v1;
    float v2, v3;

    v1 = ((uint64_t)(a2 != 1) << 1) - 1;
    v2 = (float)(int32_t)a1->f0xd0_32 * (float)v1 * a1->f0xdc_f32;
    v3 = v2 * as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1442e0c10)(a1->f0xfc_8, (uint8_t)v1));
    return v3;
}

uint128_t sub_1442e0330(struct s_1442e0330_0 *a1, uint32_t a2)
{
    uint128_t xmm1;
    uint128_t v1, v2;

    if (a1->f0xcc_32 == a2) {
        return 0;
    }
    v1 = insert128(xmm1, as_u32((float)(int32_t)a1->f0xd0_32 * a1->f0xdc_f32), 0, 32);
    if (a2 == 2) {
        return v1;
    }
    if (a2 != 1) {
        v2 = 0;
    } else {
        v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return v2;
}

void sub_1442e0370(struct class_1465cc8d0 *a1, struct s_1442e0370_1 *a2)
{
    struct s_1442e0370_32 *v1;
    uint32_t v2, v3;
    struct s_1442e0370_33 *v4;
    uint128_t v5, v7;
    float v6;

    v1 = (struct s_1442e0370_32 *)a1->f0x8_64;
    v2 = v1->f0x10_32;
    if (__builtin_expect(!!(v2 == 3), 1)) {
        a1->f0x30_64 = 0;
        return;
    }
    if (v2 == 0) {
        a1->f0x30_64 = 0;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e2c670(0xe5d684a4) == 0), 0)) {
        if ((a2->f0xfc_8 & 0x20) == 0) {
            v3 = 0x3f000000;
        } else {
            v3 = 0;
        }
        a1->f0x30_32 = v3;
        a1->f0x34_32 = v3;
        v4 = (struct s_1442e0370_33 *)sub_14523f890(((void *)(a1->f0x10_64)));
        v5 = a1->f0x30_32;
    } else {
        a1->f0x30_32 = 0;
        v6 = a2->f0xec_f32;
        if (v6 >= 0.0f) {
            v7 = (uint128_t)as_u32(v6);
        } else {
            v7 = sub_1442e0c10(a2->f0xfc_8);
        }
        a1->f0x34_32 = v7;
        v4 = (struct s_1442e0370_33 *)sub_14523f890(((void *)(a1->f0x10_64)));
        v5 = a1->f0x34_32;
    }
    sub_14042fa70(((struct class_14633aab0 *)(v4->f0x50_64)), v1->f0x38_32, v5); return;
}

void sub_1442e0430(struct class_1465cc8d0 *a1)
{
    struct s_1442e0430_32 *v1;
    uint32_t v2, v5;
    void *v3, *v6;
    struct s_1442e0430_34 *v4;
    uint64_t v7, v8, v11, v13, v15;
    struct s_1442e0430_35 *v9;
    uint128_t v10, v12, v14;
    uint8_t local_d8[12];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_1442e0430_32 *)sub_14523f890(((void *)(a1->f0x10_64)));
    v2 = *(uint32_u *)(a1->f0x8_64 + 16);
    if (v2 == 0) {
        return;
    }
    if (v2 != 3) {
        v3 = (void *)(a1->f0x10_64 + 32);
        for (;;) {
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)v3));
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b8;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((struct s_1442c0f30_35 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                if (v9 == NULL) goto continue_b7;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x29432610)   != 0) {
                    a1->f0x38_32 = (v9->f0xfc_8 & 0x20) == 0 ? (uint32_t)0xd97c4c50 : 0x1c2b5199;
                    *(ptr_u *)local_d8 = (void *)sub_1442e0640;
                    *(uint32_u *)&local_d8[8] = 0;
                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), a1, 0, local_d8, 16);
                    v10 = *(uint128_u *)local_c8;
                    *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
                    v11 = *(uint64_u *)&local_c8[24];
                    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_c8[16];
                    *(uint64_u *)&local_68[24] = v11;
                    *(uint128_u *)local_68 = v10;
                    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 72)), 0x1c2b5199, local_68, 1);
                    *(uint32_u *)&local_d8[8] = 0;
                    *(ptr_u *)local_d8 = (void *)sub_1442e0640;
                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), a1, 0, local_d8, 16);
                    *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
                    v12 = *(uint128_u *)local_c8;
                    v13 = *(uint64_u *)&local_c8[24];
                    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_c8[16];
                    *(uint64_u *)&local_88[24] = v13;
                    *(uint128_u *)local_88 = v12;
                    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 96)), 0xd97c4c50, local_88, 1);
                    goto break_1442e05a9;
                }
            continue_b7:
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b8:
            v3 = ((char *)((void *)v4)) + 40;
        }
    }
break_1442e05a9:
    *(ptr_u *)local_d8 = (void *)sub_1442e0760;
    *(uint32_u *)&local_d8[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), a1, 0, local_d8, 16);
    *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
    v14 = *(uint128_u *)local_c8;
    v15 = *(uint64_u *)&local_c8[24];
    *(uint64_u *)&local_a8[24] = v15;
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_c8[16];
    *(uint128_u *)local_a8 = v14;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 120)), 0x537edc54, local_a8, 1);
    return;
}

uint64_t sub_1442e0640(struct s_1442e0640_0 *a1, void *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v8, v9;
    struct s_144db7a60_0 *v3;
    void *v4, *v7;
    struct s_1442e0640_32 *v5;
    struct s_1442e0640_33 *v10;
    uint128_t v11, v12;
    float v13, v14;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)a2;
    if (a1->f0x38_32 == v1) {
        return v1;
    }
    a1->f0x38_32 = v1;
    v2 = sub_144e2c670(0xe5d684a4);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v3 = (struct s_144db7a60_0 *)a1->f0x10_64;
    local_48 = *(uint128_t *)(((char *)(sub_144db7a60(v3))) + 112);
    sub_144dc3790(&local_48, &local_68);
    v4 = ((char *)((void *)v3)) + 32;
    for (;;) {
        v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)v4));
        v6 = v5->f0xc_32;
        if (v6 == 0) goto continue_b8;
        v7 = (void *)v5->f0x10_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v7)) + v9)));
            if (v10 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x29432610)   != 0) {
                local_58 = local_68;
                ((void (*)(FD_ANYARGS))sub_1442c1270)(v10, &local_58, 0,   &v11);
                a1->f0x3c_32 = v11;
                v2 = ((uint64_t (*)(FD_ANYARGS))sub_1442e0b80)(a1, v10, 0,   &v12);
                v13 = as_f32((uint32_t)v12) * 4.0f;
                v14 = f32_round_trunc(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v13) * 0.25f;
                a1->f0x30_f32 = v14;
                v10->f0xe4_f32 = v14;
                return v2;
            }
        continue_b7:
            v9 = v9 + 8;
        } while (v8 != v9);
    continue_b8:
        v4 = ((char *)((void *)v5)) + 40;
    }
}

__regs_t sub_1442e0760(struct s_1442e0760_0 *a1)
{
    uint128_t xmm0;
    uint128_t xmm3;
    struct s_1442e0760_32 *v1;
    struct s_1442e0760_33 *v2;
    struct s_1442e0760_35 *v3;
    struct s_1442e0760_34 *v4;
    uint32_t v5;
    void *v6;
    uint64_t v7, v8, v9, v10, v14;
    uint128_t v11, v12, v13;
    struct s_14049c360_0 *v15;
    float v16, v17, v18, v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1442e0760_32 *)a1->f0x10_64;
    v2 = (struct s_1442e0760_33 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v3 = NULL;
    } else {
        v4 = (struct s_1442e0760_34 *)v1->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v3 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                    if (v3 != NULL) {
                        v9 = VCALL(v3, 0)(v3, 0x29432610,   &xmm0);
                        if ((uint8_t)v9 != 0) {
                            xmm3 = __clobbered_xmm3;
                            goto break_b11;
                        }
                        xmm3 = __clobbered_xmm3;
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v4 = (struct s_1442e0760_34 *)v4->f0x28_64;
            if (v4 == NULL) {
                v3 = NULL;
                break;
            }
        }
    }
break_b11:
    v10 = a1->f0x8_64 + 16;
    if (*(uint32_u *)v10 != 0) {
        local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v11 = *(uint128_t *)(((char *)((void *)v3)) + 160);
        v12 = local_58;
        local_88 = *(uint128_t *)(((char *)((void *)v3)) + 176);
        local_78 = v11;
        local_98 = v12;
        v13 = sub_142bf31b0(&local_78, &local_88, &local_98);
        xmm0 = sub_14283ac40();
        if (!(as_f32((uint32_t)xmm0) >= as_f32((uint32_t)v13))) {
            xmm3 = __clobbered_xmm3;
        } else {
            v14 = ((uint64_t (*)(FD_ANYARGS))sub_141d5eb60)(v2, *(uint32_u *)&g_149aa3178,   &xmm0);
            if ((uint8_t)v14 != 0) {
                ((int32_t (*)(FD_ANYARGS))sub_1442e0970)(v2, 35, 2, *(uint32_u *)&g_149aa317c,   &xmm0);
                v2 = (struct s_1442e0760_33 *)sub_144d9f7c0(v2->f0x9c_32);
                if (v2 == NULL) {
                    return __regs(  (uint64_t)v2,   xmm0);
                }
                v15 = ((struct s_14014bcc0_33 *)(*(ptr_u *)(((char *)((void *)v2)) + 0x6e68)));
                if (v15 == NULL) {
                    return __regs(  (uint64_t)v2,   xmm0);
                }
                return __tailcall(sub_14049c360(v15, 0x1a53e8e4));
            }
            xmm3 = __clobbered_xmm3;
        }
    }
    v2 = (struct s_1442e0760_33 *)sub_144e2c670(0xe5d684a4);
    if ((uint8_t)(uint64_t)v2 != 0) {
        sub_1442e0b70(((struct s_140052c00_37 *)(a1)), v3);
        v16 = (float)(int32_t)v3->f0xd0_32;
        v17 = v3->f0xdc_f32;
        if (*(uint32_u *)v10 == 1) {
            v18 = v17 * v16;
        } else {
            v18 = f32_fma(-v17, v16, -0.0f);
        }
        return __tailcall(sub_1442e0110(a1, v3, v18 + a1->f0x3c_f32));
    }
    if (v3 != NULL && *(uint32_u *)v10 == 3) {
        v19 = (float)(int32_t)v3->f0xd0_32;
        a1->f0x3c_f32 = f32_fma(-v19, v3->f0xdc_f32, a1->f0x3c_f32);
        xmm0 = insert128(xmm3, as_u32(v19), 0, 32);
    }
    return __regs(  (uint64_t)v2,   xmm0);
}

int32_t sub_1442e0970(struct s_1442e0970_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint128_t v1, v4;
    struct s_144e43940_1 *v2;
    uint64_t v3, v5, v6, v11;
    uint32_t v7;
    struct s_1442e0970_34 *v8;
    struct class_14665a2a0 *v9;
    struct class_146714550 *v10;
    uint8_t local_a0[32];
    uint8_t local_78[60];

    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    *(uint64_u *)&local_a0[24] = *(uint64_u *)&g_14ab767b0;
    v1 = *(uint128_u *)&g_14ab767a0;
    *(uint128_t *)&local_a0[8] = v1;
    v2 = (struct s_144e43940_1 *)a1->f0x38_64;
    if (v2 == NULL) {
        *(uint64_u *)local_a0 = 0xffffffff00000000;
    } else {
        sub_144e43930(v2, ((struct s_14016a100_0 *)(local_a0)));
    }
    v3 = *(uint64_u *)local_a0;
    v4 = *(uint128_t *)&local_a0[8];
    *(ptr_u *)local_78 = local_78;
    *(uint32_u *)&local_78[8] = a2;
    *(uint32_u *)&local_78[24] = 0;
    *(uint8_t *)&local_78[28] = 0;
    *(uint64_u *)&local_78[16] = v3;
    v5 = *(uint64_u *)&local_a0[24];
    *(uint128_u *)&local_78[32] = v4;
    *(uint64_u *)&local_78[48] = v5;
    *(uint32_u *)&local_78[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
    v6 = sub_140332520(a1, ((struct s_1403315c0_1 *)(local_78)));
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    v7 = a1->f0x9c_32;
    v8 = (struct s_1442e0970_34 *)sub_1450f21c0(v7);
    if (v8 == NULL) {
        return v6;
    }
    if ((uint8_t)sub_144ead4e0(v8->f0x8_64, ((void *)(v8->f0x28_64))) != 0) {
        return v6;
    }
    if ((uint8_t)sub_14506d5a0(v7) == 0) {
        return v6;
    }
    if (a3 != 1) {
        v9 = (struct class_14665a2a0 *)sub_1417dfec0(500, 0xffffffff, a4);
    } else {
        v9 = (struct class_14665a2a0 *)sub_1446310d0(100, 0xffffffff, -1.0f, 0);
    }
    v10 = (struct class_146714550 *)sub_140871a00();
    if (v10 == NULL) {
        v11 = a1->f0x9c_32;
        v10 = NULL;
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v10))->ctor();
        v10->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v10->f0x10_32 = 344;
        v10->f0xa0_16 = 0;
        v11 = a1->f0x9c_32;
        v10->f0xa8_64 = (uint64_t)v9;
    }
    sub_140871790(v11, v10);
    return v6;
}

void sub_1442e0b70(struct s_1442e0b70_0 *a1, struct s_1442e0b70_1 *a2)
{
    a1->f0x30_32 = 0;
    a2->f0xe4_32 = 0;
    return;
}

uint64_t sub_1442e0b80(struct s_1442e0b80_0 *a1, void *a2)
{
    struct s_1442e0b80_32 *v1;
    struct s_1442e0b80_33 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v6;

    if (a2 != NULL) {
        return sub_1442d8510(((struct s_1402018a0_1 *)(sub_143644890(((void *)(a1->f0x10_64))))));
    }
    v1 = (struct s_1442e0b80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442e0b80_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b9;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            if (v7 != NULL) {
                v1 = (struct s_1442e0b80_32 *)VCALL(v7, 0)(v7, 0x29432610);
                if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
                    return sub_1442d8510(((struct s_1402018a0_1 *)(sub_143644890(((void *)(a1->f0x10_64))))));
                }
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b9:
        v2 = (struct s_1442e0b80_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return (uint64_t)v1;
}

float sub_1442e0c10(uint8_t a1)
{
    if ((a1 & 0x20) == 0) {
        return 0.5f;
    }
    return 0.0f;
}

void sub_1442e0c30(struct s_1442e0c30_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    struct s_1442e0c30_32 *v1;
    struct s_1442e0c30_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1442e0c30_34 *v7;
    float v8, v9, v14, v15, v16, v17, v18;
    uint128_t v10, v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1442e0c30_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = (struct s_1442e0c30_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442e0c30_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x29432610)   == 0) goto continue_b6;
            if (a5 > 3) {
                v8 = 1.0f;
            } else {
                v8 = *(float_u *)(g_1461636c0 + ((uint64_t)a5 << 2));
            }
            v9 = v8 * (float)(int32_t)v7->f0xd0_32 * v7->f0xdc_f32;
            local_c8 = *(uint128_t *)(((char *)(a3)) + 112);
            sub_144dc3790(&local_c8, &local_b8);
            v10 = *(uint128_t *)(((char *)((void *)v7)) + 176);
            v11 = *(uint128_t *)(((char *)((void *)v7)) + 160);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v12, v12, 1, 3), v_fneg32x4(v10)), local_b8);
            sub_1442daa50(&local_d8);
            v14 = *(float_u *)&g_1491ad6c4;
            v15 = *(float_u *)&g_1491ad6c0;
            v16 = v7->f0x38_f32;
            v17 = f32_fma(v9, as_f32((uint32_t)a4) - a1->f0x30_f32, a1->f0x3c_f32);
            v18 = v14 + v15;
            if (__builtin_expect(!!(!(v18 > v16)), 1)) {
                v19 = (uint128_t)as_u32(v15);
            } else {
                v19 = (uint128_t)as_u32(v16 - v18);
            }
            v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < v18), (uint128_t)as_u32(v16), (uint128_t)as_u32(v16 - v14));
            v21 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
            v26 = v_shuffle32x4(v_fmul32x4(v13, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v26, 0, 0, 2, 4, 6), v_shuffle32x4(v26, 0, 1, 3, 5, 7));
            v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v30 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(0, v28, 0, 2, 4, 6), v_shuffle32x4(0, v28, 1, 3, 5, 7)), local_d8);
            v31 = (uint32_t)v30;
            v32 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v17 < as_f32((uint32_t)v19)), 0, 32), v19, insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), v17)), 0, 32))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))));
            v33 = v_fmuladd32x4(v11, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v7)) + 144), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 128), v10)));
            v34 = v_shuffle32x4(v33, v10, 0, 1, 2, 7);
            v35 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29), v34));
            v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
            v37 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v10, v_shuffle32x4(v36, v36, 0, 0, 0, 0)), 0, 1, 2, 7);
            v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fmuladd32x4(v25, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v37));
            return;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442e0c30_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    *(uint128_t *)a2 = 0;
    return;
}

void sub_1442e0f00(struct s_1442e0f00_0 *a1, void *a2)
{
    struct s_1442e0f00_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v24, v25, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104;
    struct s_1442e0f00_33 *v4;
    uint64_t v12, v15, v21, v22;
    uint8_t v13;
    uint32_t v14, v16, v19, v26;
    void *v17, *v20, *v23, *v103;
    struct s_1442e0f00_35 *v18;
    struct s_1442e0f00_37 *v27;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[48];

    v1 = (struct s_1442e0f00_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef4c;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_168 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_168, &local_178);
    v4 = (struct s_1442e0f00_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = rcpps(v3);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v3, v5, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5, v_fneg32x4(v5)), v_fsub32x4(local_178, *(uint128_u *)a2));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    *(uint128_t *)(((char *)((void *)v4)) + 1568) = v_select32x4(v_fcmp_olt32x4(u128(0x46ad720046ad7200, 0x46ad720046ad7200), v9), v_fmul32x4(v11, u128(0x4315000043150000, 0x4315000043150000)), v_select32x4(v_fcmp_olt32x4(v9, 0), v_fmul32x4(v11, 0), v6));
    if ((int8_t)v4->f0x234_8 <= -1) {
        v12 = v4->f0x8_64 & 0xfffffffffffffff0;
        v13 = *(uint8_t *)(v12 + 48);
        if ((uint8_t)sub_144dd12a0(v13, *(uint32_u *)(v12 + 156), local_158) != 0) {
            v14 = *(uint32_u *)local_158;
            v15 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v13 << 3)) + 16) + ((uint64_t)(v14 >> 5) << 2);
            v16 = atomic_or32(v15, (uint32_t)1 << ((uint8_t)v14 & 0x1f));
        }
    }
    v17 = (void *)(a1->f0x10_64 + 32);
    for (;;) {
        v18 = ((struct s_14004cb50_0 *)(*(ptr_u *)v17));
        v19 = v18->f0xc_32;
        if (v19 == 0) goto continue_b11;
        v20 = (void *)v18->f0x10_64;
        v21 = (uint64_t)v19 << 3;
        v22 = 0;
        do {
            v23 = *(ptr_u *)(((char *)(v20)) + v22);
            if (v23 == NULL) goto continue_b10;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 0))(v23, 0x29432610)   == 0) goto continue_b10;
            v24 = *(uint128_t *)(((char *)(v23)) + 160);
            v25 = *(uint128_u *)(((char *)(v23)) + 144) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)local_118 = *(uint128_u *)(((char *)(v23)) + 128) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_118[16] = v25;
            *(uint128_t *)&local_118[32] = v24;
            sub_1442e1620(((struct s_140214df0_32 *)(a1->f0x10_64)), ((struct s_140118050_0 *)(local_118)), v3);
            v26 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
            v27 = (struct s_1442e0f00_37 *)sub_144efd450(v26);
            if (v27 == NULL || v27->f0x14c_8 == 0) {
                return;
            }
            sub_142bf3230(((struct s_140e77940_0 *)(((char *)(v23)) + 32)), local_158);
            v28 = *(uint128_t *)local_158;
            v29 = *(uint128_t *)&local_158[16];
            v30 = *(uint128_t *)&local_158[32];
            v31 = *(uint32_u *)&local_158[20];
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
            v34 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v30, 0, 5, 2, 3);
            v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 4);
            v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
            v37 = v_fadd32x4(v36, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
            v38 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v36), v37, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v39 = rsqrtps(v38);
            v40 = v_shuffle32x4(v_shuffle32x4(v29, v30, 4, 5, 2, 3), v28, 2, 0, 5, 4);
            v41 = v_fadd32x4(v40, v35);
            v42 = v_fsub32x4(v40, v35);
            v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v44 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
            v45 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
            v46 = (uint32_t)v43;
            v47 = *(uint32_u *)local_158;
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = *(uint32_u *)&local_158[40];
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = (uint32_t)v_fcmp_olt32x4(0, v37);
            v52 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v38, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v50) & v_fcmp_olt32x4(v48, v50), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v48, v32), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v45, v45, 1, 2), v38, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v38, 4, 1, 2, 3)))));
            v53 = v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)v4)) + 1584));
            v54 = v_fmul32x4(v53, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v55 = v_ftosi_rtz32x4(v_fadd32x4(v54, (v54 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v56 = v_sitof32x4(v55);
            v57 = v_fmuladd32x4(v56, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v56, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v53, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v58 = v_fmul32x4(v57, v57);
            v59 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v60 = v_fmuladd32x4(v_fmul32x4(v57, v58), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
            v61 = v55 & u128(0x100000001, 0x100000001);
            v62 = v_select32x4(v_eq32x4(v61, 0), v60, v59);
            v63 = v_select32x4(v_sub32x4(0, v61), v60, v59);
            v64 = v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
            v65 = v_select32x4(v_eq32x4(v_sub32x4(v55, v_eq32x4(v57, v57)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
            v66 = (uint32_t)v64;
            v67 = (uint32_t)v65;
            v68 = v_shuffle32x4(v64, v65, 2, 2, 6, 6);
            v69 = v_shuffle32x4(v65, v64, 2, 2, 6, 6);
            v70 = (uint32_t)v52;
            v71 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v68, v68, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v64, v65, 1, 1, 5, 5), v_shuffle32x4(v67, v67, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v65, v64, 1, 1, 5, 5)), v_shuffle32x4(v69, v69, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v72 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
            v73 = v_shuffle32x4(v72, v71, 0, 5, 2, 7);
            v74 = v_shuffle32x4(v72, v71, 4, 1, 2, 7);
            v75 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
            v76 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6)), v_shuffle32x4(v74, v74, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v71, v72, 1, 2), v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v71, v_shuffle32x4(v52, v52, 3, 3, 7, 7)))))));
            v77 = v_shuffle32x4(v75, v52, 0, 5, 2, 7);
            v78 = (uint32_t)v76;
            v79 = v_shuffle32x4(v75, v52, 4, 1, 2, 7);
            v80 = v27->f0x60_32;
            v81 = v27->f0x6c_32;
            v82 = v_fmuladd32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_shuffle32x4(v79, v79, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_shuffle64x2(v52, v75, 1, 2), v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v76, v76, 3, 3, 7, 7), v52))));
            v83 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
            v84 = v_shuffle32x4(v83, v82, 0, 5, 2, 7);
            v85 = v27->f0x64_32;
            v86 = v_shuffle32x4(v83, v82, 4, 1, 2, 7);
            v87 = v27->f0x68_32;
            v88 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v86, v86, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle64x2(v82, v83, 1, 2), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v84, v84, 3, 2, 5, 4), v_fmul32x4(v82, v_shuffle32x4(v81, v81, 0, 0, 0, 0)))));
            v89 = v_fmul32x4(v88, v88);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = rsqrtps(v91);
            v93 = *(uint128_t *)&local_158[48];
            v94 = v_fmul32x4(v88, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92));
            v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v96 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v95, v95, 1, 3)), 0x4200000042000000, v_fneg32x4(v93)), *(uint128_u *)a2);
            v97 = v_shuffle32x4(v_fmul32x4(v96, v28), 0, 0, 1, 2, 7);
            v98 = v_shuffle32x4(v_fmul32x4(v96, v29), 0, 0, 1, 2, 7);
            v99 = v_shuffle32x4(v_fmul32x4(v96, v30), 0, 0, 1, 2, 7);
            v100 = v_fadd32x4(v_shuffle32x4(v99, v98, 0, 2, 4, 6), v_shuffle32x4(v99, v98, 1, 3, 5, 7));
            v101 = v_fadd32x4(v_shuffle32x4(v97, v98, 0, 2, 4, 6), v_shuffle32x4(v97, v98, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v101, v100, 0, 2, 4, 6), v_shuffle32x4(v101, v100, 1, 3, 5, 7));
            v103 = ((char *)((void *)v27)) + 80;
            v104 = *(uint128_t *)&v27->f0x60_32;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v102, *(uint128_u *)v103)) & 7) != 0) {
                *(uint128_t *)v103 = v102;
                v27->f0x154_8 = v27->f0x154_8 | 2;
            }
            if ((v_fcmp_une32x4(v104, v94) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint128_t *)&v27->f0x60_32 = v94;
                v27->f0x154_8 = v27->f0x154_8 | 2;
            }
            sub_144f1b5f0(((struct class_1462e6510 *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))), 0);
            return;
        continue_b10:
            v22 = v22 + 8;
        } while (v21 != v22);
    continue_b11:
        v17 = ((char *)((void *)v18)) + 40;
    }
}

int8_t sub_1442e1620(struct s_144db7a60_0 *a1, struct s_1442e1620_1 *a2, float a3)
{
    struct s_1442e1620_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v82, v83;
    uint64_t v81;

    v1 = (struct s_1442e1620_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v6 = a2->f0x28_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v1->f0x68_32;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
        v12 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
        v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
        v16 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
        v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
        v18 = v_fadd32x4(v15, v17);
        v19 = v_fsub32x4(v15, v17);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v21 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
        v22 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
        v23 = (uint32_t)v20;
        v24 = a2->f0x0_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = a2->f0x14_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v29 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v30 = (uint32_t)v_fcmp_olt32x4(0, v12);
        v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v7) & v_fcmp_olt32x4(v25, v7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v13, 4, 1, 2, 3), v_shuffle32x4(v23, v23, 0, 0, 0, 0)))));
        v32 = *(uint128_t *)&v1->f0x40_32;
        v33 = v_shuffle32x4(v28, v_shuffle32x4(v32, v29, 0, 5, 2, 3), 4, 5, 2, 3);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
        v35 = v_fadd32x4(v34, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
        v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = (uint32_t)v_fcmp_olt32x4(0, v35);
        v38 = rsqrtps(v36);
        v39 = v_shuffle32x4(v_shuffle32x4(v29, v28, 4, 5, 2, 3), v32, 2, 0, 5, 4);
        v40 = v_shuffle32x4(v_shuffle32x4(v32, v29, 4, 5, 2, 3), v28, 0, 5, 2, 3);
        v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
        v42 = v_fadd32x4(v39, v41);
        v43 = v_fsub32x4(v39, v41);
        v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v45 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
        v46 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
        v47 = (uint32_t)v44;
        v48 = v1->f0x40_32;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = v1->f0x54_32;
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v43, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v49, v9) & v_fcmp_olt32x4(v51, v9), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v49, v51), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v46, v46, 1, 2), v36, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
        v53 = (uint32_t)v52;
        v54 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = v_shuffle32x4(v54, v31, 0, 5, 2, 7);
        v56 = v_shuffle32x4(v54, v31, 4, 1, 2, 7);
        v57 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v31, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v31))))), u128(0xbfb504f3bfb504f3, 0xbfb504f3bfb504f3));
        v58 = v_fmul32x4(v57, v57);
        v59 = v_shuffle32x4(v57, v57, 3, 3, 7, 7);
        v60 = v_fmuladd32x4(v59, v_shuffle32x4(v57, v57, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 1, 5, 5), v_shuffle32x4(v57, v57, 2, 2, 4, 4)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v61 = (uint32_t)v58;
        v62 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v60, v60)));
        v63 = rsqrtps(v62);
        v64 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v60, v60, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v65 = v_shuffle32x4(0, v64, 4, 1, 2, 3);
        v66 = v_select32x4(v65, v59, v_shuffle32x4(v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v58, v58, 1, 1, 6, 7)), v_shuffle32x4(v61, v61, 0, 0, 0, 0)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62), 0, 5, 2, 3));
        v67 = v_select32x4(v65, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v60);
        v68 = rcpps(v66);
        v69 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
        v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68), v67);
        v71 = rcpps(v70);
        v72 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v73 = v_select32x4(v72, v_fmuladd32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v70);
        v74 = v_fmul32x4(v73, v73);
        v75 = v_fmul32x4(v74, v74);
        v76 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v73, v72 & ((v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v77 = (uint128_t)as_u32(a3);
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = rcpps(v78);
        v80 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v79, v78, u128(0xbf800000bf800000, 0xbf800000bf800000)), v79, v_fneg32x4(v79)), u128(0xbe800000be800000, 0xbe800000be800000)), v_shuffle32x4(v_fmul32x4(~v64 & u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(v_fcmp_oeq32x4(v66, v69), v_select32x4(v_fcmp_olt32x4(0, v67), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v66, v69), v_fadd32x4(v76, v_select32x4(v_fcmp_olt32x4(v67, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v76))), 0, 4, 5, 2, 3));
        v81 = sub_144e63d10(v1->f0x9c_32);
        if (v81 != 0) {
            *(uint128_t *)(v81 + 1584) = v80;
        }
        v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v2 = 0.01f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
    }
    return v2;
}

void class_1465cc8d0::ctor_2()
{
    this->vt = ((struct class_1465cc8d0_vtbl *)((void *)&g_1465cc8d0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 120)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 96)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 72)));
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
