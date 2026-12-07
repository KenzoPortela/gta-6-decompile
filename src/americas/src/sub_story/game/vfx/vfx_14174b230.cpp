#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14174b230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140069930.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/network/network_1412c5d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141750620.h"
#include "americas/src/sub_story/game/audio/audio_141876d10.h"
#include "americas/src/sub_story/game/audio/audio_144cbe070.h"
#include "americas/src/sub_story/game/audio/audio_144cbe090.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd020.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa1d0.h"
#include "americas/src/sub_story/game/task/ai_144faa1e0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/audio/audio_145464d30.h"

uint64_t class_146720e30::vf8(struct class_146696f80 *a2)
{
    struct s_14174b230_32 *v1;
    struct s_14174b230_33 *v2;
    uint32_t v3, v18, v22;
    struct s_14174b230_34 *v4;
    struct s_14174b230_35 *v5;
    struct s_14174b230_36 *v6;
    struct s_14174b230_37 *v7;
    struct s_14174b230_38 *v8;
    uint8_t v9, v11, v13, v15, v16, v17, v19, v20, v21;
    struct s_14174b230_39 *v10;
    uint64_t v12, v14;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_14174b230_32 *)this->f0x40_64;
    if (__builtin_expect(!!((uint8_t)sub_144ee2e60(v1, 0) != 0), 0)) {
        if ((uint8_t)sub_14529a9c0(v1->f0x5b4_32, 0) != 0) {
            return this->vt->vf14(this, 0);
        }
    }
    v2 = (struct s_14174b230_33 *)this->f0x620_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_14174b230_34 *)((void * (*)(FD_ANYARGS))sub_144eda820)(v3, 0);
    local_50 = (uint64_t)v4;
    v5 = (struct s_14174b230_35 *)((void * (*)(FD_ANYARGS))sub_1450f21c0)(v3, 0);
    v6 = (struct s_14174b230_36 *)((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v3, 0);
    v7 = (struct s_14174b230_37 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v3, 0);
    local_48 = (uint64_t)v7;
    v8 = (struct s_14174b230_38 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v3, 0);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v9 = 0;
    } else {
        v10 = (struct s_14174b230_39 *)v5->f0x28_64;
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            v9 = 0;
        } else {
            v9 = v10->f0x156_8 == 1;
        }
    }
    if (v8 == NULL) {
        v11 = 0;
    } else {
        v11 = (uint8_t)sub_144f14c70(v8->f0x14_32, 2);
    }
    v12 = sub_14527f5c0(v2, 0, 0, 0);
    v13 = 8;
    if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
        if (*(uint8_t *)&g_14abbe094 == 1) {
            v14 = sub_145464d30(v3);
            v13 = ((uint8_t)v14 ^ 1) << 3;
        }
    }
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v15 = 0;
    } else {
        v15 = (v6->f0xe45_8 & 4) >> 2;
    }
    v16 = this->f0x74a_8;
    this->f0x74a_8 = (uint8_t)(v9 == 0 ? (uint32_t)(uint8_t)((v11 << 4) + 1) : 17) | ((uint8_t)v12 << 2) | (v16 & 0xaa) | (uint8_t)((uint8_t)((v16 & 0x10) == 0) != v9 ? (uint32_t)(uint8_t)((((v16 & 4) >> 2) ^ (uint8_t)v12) << 6) : 64);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v17 = 0;
    } else {
        v18 = v4->f0x10_32 >> 26;
        v17 = (uint8_t)v18 & 4;
    }
    v19 = (this->f0x74b_8 & 0xfb) | v17;
    this->f0x74b_8 = v19;
    v20 = (v19 & 0xf7) | (uint8_t)((uint8_t)sub_144dd11b0(v2->f0x9c_32) == 0 ? 0 : (v15 != 0 ? 0 : (uint32_t)v13));
    this->f0x74b_8 = v20;
    if (v7 == NULL) {
        v21 = 0;
    } else {
        v22 = v7->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v22 & 0x20) == 0 || v7->f0x898_64 == 0), 1)) {
            v21 = ((v7->f0x8e8_64 != 0) & (uint8_t)(v22 >> 11)) << 5;
        } else {
            v21 = 32;
        }
    }
    this->f0x74b_8 = (v20 & 0xdf) | v21;
    sub_14174bb40(this, a2);
    sub_14174b4e0(this);
    sub_14174bf30(this, a2);
    sub_14174dcb0(this, a2);
    sub_14174d320(this, a2);
    sub_14174c870(this, a2);
    sub_14174b860(this, a2);
    sub_14174c340(this);
    return sub_14174b670(this);
}

void sub_14174b4e0(struct class_146720e30 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_14174b4e0_33 *v3;
    struct s_14174b4e0_35 *v4;
    uint8_t v5, v9;
    uint32_t v6, v10;
    struct s_14174b4e0_34 *v7;
    struct s_14174b4e0_38 *v8;

    a1->f0x74c_8 = a1->f0x74c_8 & 0xfe;
    v1 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(a1->f0x620_64 + 156))));
    if (v1 == 0) {
        *(uint128_u *)&a1->f0x638_64 = 0;
    } else {
        v2 = (void *)(v1 + 5136);
        v3 = (struct s_14174b4e0_33 *)sub_14174b620(((struct s_1404ae1e0_32 *)(v2)), 1);
        a1->f0x638_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v4 = (struct s_14174b4e0_35 *)v3->f0x20_64;
            if (v4 == NULL) {
                v4 = (struct s_14174b4e0_35 *)v3->f0x70_64;
            }
            if (v4 != NULL) {
                v5 = (uint8_t)(*(uint32_u *)(*(uint64_u *)(v4->f0x28_64 + 16) + 860) >> 9) & 1;
                if (a1->f0x748_8 != v5) {
                    a1->f0x748_8 = v5;
                    a1->f0x74a_8 = a1->f0x74a_8 | 0x80;
                }
                v6 = v4->f0x20_32;
                if (a1->f0x73c_32 != v6) {
                    a1->f0x73c_32 = v6;
                    a1->f0x74c_8 = a1->f0x74c_8 | 1;
                }
            }
        }
        v7 = (struct s_14174b4e0_34 *)sub_14174b620(((struct s_1404ae1e0_32 *)(v2)), 0);
        a1->f0x640_64 = (uint64_t)v7;
        if (v7 == NULL) {
            return;
        }
        v8 = (struct s_14174b4e0_38 *)v7->f0x20_64;
        if (v8 == NULL) {
            v8 = (struct s_14174b4e0_38 *)v7->f0x70_64;
        }
        if (v8 == NULL) {
            return;
        }
        v9 = (uint8_t)(*(uint32_u *)(*(uint64_u *)(v8->f0x28_64 + 16) + 860) >> 9) & 1;
        if (a1->f0x749_8 != v9) {
            a1->f0x749_8 = v9;
            a1->f0x74a_8 = a1->f0x74a_8 | 0x80;
        }
        v10 = v8->f0x20_32;
        if (a1->f0x740_32 != v10) {
            a1->f0x740_32 = v10;
            a1->f0x74c_8 = a1->f0x74c_8 | 1;
        }
    }
    return;
}

void *sub_14174b620(struct s_14174b620_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x80_16 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x78_64 + (v1 << 3));
            if ((uint32_t)sub_144edd020(v2) == a2) {
                return v2;
            }
            v1 = v1 + 1;
        } while (v1 < a1->f0x80_16);
    }
    return NULL;
}

int32_t sub_14174b670(struct class_146720e30 *a1)
{
    uint8_t v1;
    uint128_t v2, v7;
    uint32_t v3, v4, v5, v6, v12, v13;
    float v8, v10, v11, v14, v17, v18;
    uint64_t v9, v15, v16;

    v1 = a1->f0x74b_8;
    if ((v1 & 0x10) != 0) {
        v2 = 0x447a0000;
    } else {
        v2 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    }
    v3 = a1->f0x658_32;
    if (__builtin_expect(!!((v1 & 2) == 0), 0)) {
        a1->f0x5e0_32 = v3;
        v4 = a1->f0x65c_32;
        a1->f0x610_32 = v4;
        v5 = v4;
    } else {
        v6 = a1->f0x5e0_32;
        v7 = (uint128_t)as_u32(f32_max_x86(a1->f0xf8_f32, 0.01f) * as_f32((uint32_t)v2));
        if (v3 != v6) {
            v8 = a1->f0x660_f32;
            if (((v3 != 3) & (v6 != 3)) == 0) {
                a1->f0x746_8 = !f32_lessgreater(v8, 0.0f) & !f32_unordered(v8, 0.0f);
            }
            v9 = sub_14174bf10(a1, 0);
            if (__builtin_expect(!!((uint8_t)sub_144cbe070(a1, 0) != (uint8_t)v9), 0)) {
                v7 = 0x447a0000;
            }
            v10 = as_f32((uint32_t)v7) + v8;
            v11 = as_f32((uint32_t)(~insert128(v7, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32)));
            a1->f0x660_f32 = v11;
            if (v11 >= 1.0f) {
                a1->f0x5e0_32 = v3;
                a1->f0x660_32 = 0;
                a1->f0x746_8 = 0;
            }
        }
        v12 = a1->f0x610_32;
        v13 = a1->f0x65c_32;
        if (v13 == v12) {
            v5 = v12;
            a1->f0x74b_8 = v1 | 2;
            return v5;
        }
        v14 = a1->f0x664_f32;
        if (((v13 != 3) & (v12 != 3)) == 0) {
            a1->f0x747_8 = !f32_lessgreater(v14, 0.0f) & !f32_unordered(v14, 0.0f);
        }
        v15 = sub_14174bf10(a1, 1);
        v16 = sub_144cbe070(a1, 1);
        v5 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ (uint8_t)v15);
        if ((uint8_t)v16 != (uint8_t)v15) {
            v7 = 0x447a0000;
        }
        v17 = as_f32((uint32_t)v7) + v14;
        v18 = as_f32((uint32_t)(~insert128(v7, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32)));
        a1->f0x664_f32 = v18;
        if (v18 >= 1.0f) {
            a1->f0x610_32 = v13;
            a1->f0x664_32 = 0;
            a1->f0x747_8 = 0;
        }
    }
    a1->f0x74b_8 = v1 | 2;
    return v5;
}

void sub_14174b860(struct class_146720e30 *a1, struct s_144f64640_0 *a2)
{
    struct s_144ee2e80_0 *v1;
    void *v2;
    struct s_14174b860_32 *v3;
    struct s_14174b860_33 *v4;
    struct s_14174b860_34 *v5;
    struct s_14174b860_35 *v6;
    uint32_t v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v26, v27;
    struct s_1453d8fb0_0 *v23;
    struct s_14174b860_36 *v24;
    struct s_14174b860_37 *v25;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (struct s_14174b860_32 *)sub_144ee2e80(v1, v2, 14);
    v4 = (struct s_14174b860_33 *)sub_144ee2e80(v1, v2, 15);
    v5 = (struct s_14174b860_34 *)sub_144ee2e80(v1, v2, 16);
    v6 = (struct s_14174b860_35 *)sub_144ee2e80(v1, v2, 17);
    if (__builtin_expect(!!(a1->f0x745_8 == 255), 1)) {
        v7 = 0;
    } else {
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 432);
        v9 = v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0));
        v10 = v_eq32x4(v9, v9);
        if ((~(v9 & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v8, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v10) == 0) {
            v11 = *(uint128_t *)(((char *)((void *)a1)) + 464);
            if ((~(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v11, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v10) == 0 && (v12 = *(uint128_t *)(((char *)((void *)a1)) + 400), v13 = v_fadd32x4(v12, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)), (~(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v13)) & v_eq32x4(v13, v13)) == 0) && (v14 = *(uint128_t *)(((char *)((void *)a1)) + 416), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v14, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0)) {
                v15 = *(uint128_t *)(((char *)((void *)a1)) + 640);
                v16 = v_fcmp_ole32x4(0, v_fadd32x4(v15, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
                v17 = v_eq32x4(v16, v16);
                if ((~(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v16) & v17) == 0) {
                    v18 = *(uint128_t *)(((char *)((void *)a1)) + 656);
                    if ((~(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v18, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v17) == 0) {
                        v19 = *(uint128_t *)(((char *)((void *)a1)) + 672);
                        v20 = v_fcmp_ole32x4(0, v_fadd32x4(v19, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
                        v21 = v_eq32x4(v20, v20);
                        if ((~(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v20) & v21) == 0 && (v22 = *(uint128_t *)(((char *)((void *)a1)) + 688), (~(v_fcmp_ole32x4(v_fadd32x4(v22, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v22, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v21) == 0)) {
                            v7 = 0;
                            goto L_b9;
                        }
                    }
                }
            }
        }
        v23 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
        v24 = (struct s_14174b860_36 *)sub_1453d8fb0(v23, 12);
        v25 = (struct s_14174b860_37 *)sub_1453d8fb0(v23, 13);
        sub_144f64580(a2, v24->f0x20_32, local_68);
        sub_144f64580(a2, v25->f0x20_32, local_88);
        v26 = *(uint128_t *)&local_68[16];
        v3->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)v3)) + 48) = v26;
        v27 = *(uint128_t *)&local_88[16];
        v4->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)v4)) + 48) = v27;
        *(v256_u *)(((char *)((void *)v5)) + 32) = *(v256_u *)local_68;
        *(v256_u *)(((char *)((void *)v6)) + 32) = *(v256_u *)local_88;
        v7 = 0x3f800000;
    }
L_b9:
    v3->f0x5c_32 = v7;
    v4->f0x5c_32 = v7;
    v5->f0x5c_32 = v7;
    v6->f0x5c_32 = v7;
    return;
}

void sub_14174bb40(struct class_146720e30 *a1, struct s_14174bb40_1 *a2)
{
    struct s_144faa1e0_1 *v1;
    uint64_t v2, v42;
    v256_t v3, v4, v10, v11;
    void *v5, *v6, *v8;
    int8_t v7;
    struct s_14174bb40_34 *v9;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint8_t local_108[80];
    uint8_t local_b8[64];

    v1 = (struct s_144faa1e0_1 *)sub_1452f95c0(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[16] = 0x3f80000000000000;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    *(uint128_t *)&local_108[48] = 0;
    if (__builtin_expect(!!((a1->f0x74b_8 & 8) != 0), 0)) {
        if ((uint8_t)sub_144faa1d0(v1, local_108, 1) == 0) {
            v2 = a2->f0x10_64;
        } else {
            v2 = (uint64_t)local_108;
        }
    } else {
        v2 = a2->f0x10_64;
    }
    v3 = *(v256_u *)v2;
    v4 = *(v256_u *)(v2 + 32);
    v5 = ((char *)((void *)a1)) + 1056;
    *(v256_u *)v5 = v4;
    v6 = ((char *)((void *)a1)) + 1024;
    *(v256_u *)v6 = v3;
    v7 = a1->f0x74b_8;
    a1->f0x74b_8 = v7 & 0x7f;
    if (__builtin_expect(!!((uint8_t)sub_14174bee0(a1) == 0), 1)) {
        return;
    }
    v8 = *(ptr_u *)(a1->f0x40_64 + 168);
    if (v8 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 10))(v8, trunc128_256(v4))   != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 11))(v8)   != 0) {
                v9 = (struct s_14174bb40_34 *)sub_144de6230(*(uint32_u *)(a1->f0x620_64 + 156));
                if (v9 == NULL || (a1->f0x74b_8 & 8) == 0) {
                    return;
                }
                v10 = *(v256_u *)(((char *)((void *)v9)) + 64);
                *(v256_u *)&local_108[32] = *(v256_u *)(((char *)((void *)v9)) + 96);
                *(v256_u *)local_108 = v10;
                if ((uint8_t)sub_144dd11b0(v9->f0x9c_32) != 0) {
                    if (((uint32_t)28 >> (v9->f0x30_32 & 0x1f)) & 1) {
                        *(uint64_u *)local_b8 = 0x3f800000;
                        *(uint64_u *)&local_b8[8] = 0;
                        *(uint64_u *)&local_b8[24] = 0;
                        *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_b8[32] = 0;
                        *(uint64_u *)&local_b8[40] = 0x3f800000;
                        *(uint128_t *)&local_b8[48] = 0;
                        if ((uint8_t)sub_144faa1d0(v9, local_b8, 1) != 0) {
                            v11 = *(v256_u *)local_b8;
                            *(v256_u *)&local_108[32] = *(v256_u *)&local_b8[32];
                            *(v256_u *)local_108 = v11;
                        }
                    }
                }
                v12 = *(uint128_t *)&local_108[48];
                v13 = *(uint128_t *)(((char *)((void *)a1)) + 1072);
                *(uint128_t *)&local_108[64] = v_sub16x8(v12, v13);
                v14 = v_shuffle32x4(v_fsub32x4(v12, v13), *(uint128_u *)&local_108[64], 0, 1, 2, 7);
                v15 = *(uint128_t *)v6;
                v16 = *(uint128_t *)(((char *)((void *)a1)) + 1040);
                v17 = *(uint128_t *)v5;
                v18 = *(uint32_u *)&local_108[8];
                v19 = *(uint32_u *)&local_108[40];
                v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v14);
                v22 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
                v23 = v_shuffle32x4(v_fmul32x4(v17, v21), 0, 0, 1, 2, 7);
                v24 = v_shuffle32x4(v15, v17, 0, 4, 1, 5);
                v25 = v_shuffle32x4(v_fmul32x4(v21, v15), 0, 0, 1, 2, 7);
                v26 = v_shuffle32x4(v_fmul32x4(v21, v16), 0, 0, 1, 2, 7);
                v27 = v_shuffle32x4(v_shuffle32x4(v15, v17, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v28 = v_shuffle32x4(v24, v22, 0, 4, 1, 5);
                v29 = v_shuffle32x4(v24, v22, 2, 6, 3, 7);
                v30 = *(uint32_u *)local_108;
                v31 = *(uint32_u *)&local_108[4];
                v32 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
                v33 = *(uint32_u *)&local_108[16];
                v34 = *(uint32_u *)&local_108[20];
                v35 = *(uint32_u *)&local_108[24];
                v36 = *(uint32_u *)&local_108[32];
                v37 = *(uint32_u *)&local_108[36];
                *(uint128_t *)(((char *)((void *)a1)) + 1088) = v_fmuladd32x4(v27, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28)));
                v38 = v_fadd32x4(v_shuffle32x4(v23, v26, 0, 2, 4, 6), v_shuffle32x4(v23, v26, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v32, v38, 0, 2, 4, 6), v_shuffle32x4(v32, v38, 1, 3, 5, 7));
                v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v41 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40), v39));
                v42 = v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
                *(uint128_t *)(((char *)((void *)a1)) + 1136) = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), ((uint128_t)v42 << 64) | v42, 0, 1, 2, 4);
                *(uint128_t *)(((char *)((void *)a1)) + 1104) = v_shuffle32x4(v_fmuladd32x4(v27, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
                *(uint128_t *)(((char *)((void *)a1)) + 1120) = v_shuffle32x4(v_fmuladd32x4(v27, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
                a1->f0x74b_8 = a1->f0x74b_8 | 0x80;
                return;
            }
        }
    }
    if (v7 <= -1) {
        a1->f0x74b_8 = a1->f0x74b_8 | 0x80;
    }
    return;
}

int8_t sub_14174bee0(struct class_146720e30 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_14174bf10(a1, 1) != 0), 0)) {
        return 1;
    }
    return sub_14174bf10(a1, 0);
}

int8_t sub_14174bf10(struct class_146720e30 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 2) + 1624);
    return (v1 == 4) | (v1 == 1);
}

void sub_14174bf30(struct class_146720e30 *a1, struct s_144f64b10_0 *a2)
{
    void *v1, *v3, *v5, *v8, *v9, *v11, *v13, *v17, *v20, *v23, *v24, *v28, *v30, *v33, *v34;
    uint16_t v2, v4, v18, v29;
    uint64_t v6, v16, v21, v26, v27, v31, v36, v37;
    uint8_t v7, v10, v14, v22, v32;
    uint32_t v12, v15;
    struct s_140069930_1 *v19;
    struct s_140069930_0 *v25;
    struct s_140069930_0 *v35;
    uint64_t local_48;

    if (__builtin_expect(!!((a1->f0x74a_8 & 2) == 0), 0)) {
        v1 = ((char *)((void *)a1)) + 1152;
        v2 = (uint16_t)sub_141879040(a1, 0);
        sub_144f64ac0(a2, v2, v1);
        v3 = ((char *)((void *)a1)) + 1184;
        v4 = (uint16_t)sub_141879040(a1, 1);
        sub_144f64ac0(a2, v4, v3);
        v5 = (void *)sub_1452f95c0(((struct s_1400cb560_0 *)(a1->f0x40_64)));
        v6 = VCALL(v5, 36)(v5);
        v7 = *(uint8_t *)(v6 + *(uint8_t *)&g_14abc3ab0 + 192);
        if (v7 != 255) {
            v8 = *(ptr_u *)(v6 + ((uint64_t)v7 << 3) + 16);
            if (v8 != NULL) {
                v9 = ((char *)(v8)) + 168;
                v10 = (uint8_t)sub_141879070(a1, 0);
                v11 = ((char *)((void *)a1)) + 1168;
                v12 = v10 != 0 ? (uint32_t)0x83c1537c : 0x3331f5d7;
                v13 = ((char *)((void *)a1)) + ((uint32_t)v10 << 6);
                sub_140069930(((struct s_140038110_0 *)(((char *)(v13)) + 1680)), ((struct s_140034e90_1 *)(v9)), 0xd1e00769, v12, ((uint64_t)(v1)));
                sub_140069930(((struct s_140038110_0 *)(((char *)(v13)) + 1696)), ((struct s_140034e90_1 *)(v9)), 0xf5c3a5b6, v12, ((uint64_t)(v11)));
                v14 = (uint8_t)sub_141879070(a1, 1);
                v15 = v14 != 0 ? (uint32_t)0x7d177861 : 0x81d2d8be;
                v16 = ((uint32_t)v14 << 6) + (uint64_t)a1;
                sub_140069930(((struct s_140038110_0 *)(v16 + 1712)), ((struct s_140034e90_1 *)(v9)), 0xd1e00769, v15, ((uint64_t)(v3)));
                sub_140069930(((struct s_140038110_0 *)(v16 + 1728)), ((struct s_140034e90_1 *)(v9)), 0xf5c3a5b6, v15, ((uint64_t)(((char *)((void *)a1)) + 1200)));
            }
        }
        a1->f0x74a_8 = a1->f0x74a_8 | 2;
    } else {
        if ((uint8_t)sub_1412c5d80(a1, 0) != 0) {
            v17 = ((char *)((void *)a1)) + 1152;
            if (__builtin_expect(!!((a1->f0x90_8 & 4) == 0), 0)) {
                v18 = (uint16_t)sub_141879040(a1, 0);
                sub_144f64ac0(a2, v18, v17);
                v19 = NULL;
            } else {
                v20 = (void *)((void * (*)(FD_ANYARGS))sub_1452f95c0)(a1->f0x40_64, 0);
                v21 = VCALL(v20, 36)(v20);
                v22 = *(uint8_t *)(v21 + *(uint8_t *)&g_14abc3ab0 + 192);
                if (v22 == 255) {
                    v19 = NULL;
                } else {
                    v23 = *(ptr_u *)(v21 + ((uint64_t)v22 << 3) + 16);
                    if (__builtin_expect(!!(v23 == NULL), 0)) {
                        v19 = NULL;
                    } else {
                        v24 = ((char *)((void *)a1)) + 1168;
                        v19 = ((struct s_140034e90_1 *)(((char *)(v23)) + 168));
                        if ((uint8_t)sub_141879070(a1, 0) == 0) {
                            v25 = ((struct s_140038110_0 *)(((char *)((void *)a1)) + 1696));
                            sub_140069930(((struct s_140038110_0 *)(((char *)((void *)a1)) + 1680)), v19, 0xd1e00769, 0x3331f5d7, ((uint64_t)(v17)));
                            local_48 = (uint64_t)v24;
                            v26 = 0xf5c3a5b6;
                            v27 = 0x3331f5d7;
                        } else {
                            v25 = ((struct s_140038110_0 *)(((char *)((void *)a1)) + 1760));
                            sub_140069930(((struct s_140038110_0 *)(((char *)((void *)a1)) + 1744)), v19, 0xd1e00769, 0x83c1537c, ((uint64_t)(v17)));
                            local_48 = (uint64_t)v24;
                            v26 = 0xf5c3a5b6;
                            v27 = 0x83c1537c;
                        }
                        sub_140069930(v25, v19, v26, v27, local_48);
                    }
                }
            }
        } else {
            v19 = NULL;
        }
        if ((uint8_t)sub_1412c5d80(a1, 1) == 0) {
            return;
        }
        v28 = ((char *)((void *)a1)) + 1184;
        if (__builtin_expect(!!((a1->f0x90_8 & 8) == 0), 0)) {
            v29 = (uint16_t)sub_141879040(a1, 1);
            sub_144f64ac0(a2, v29, v28); return;
        }
        if (__builtin_expect(!!(v19 == NULL), 1)) {
            v30 = (void *)((void * (*)(FD_ANYARGS))sub_1452f95c0)(a1->f0x40_64, 1);
            v31 = VCALL(v30, 36)(v30);
            v32 = *(uint8_t *)(v31 + *(uint8_t *)&g_14abc3ab0 + 192);
            if (v32 == 255) {
                return;
            }
            v33 = *(ptr_u *)(v31 + ((uint64_t)v32 << 3) + 16);
            if (v33 == NULL) {
                return;
            }
            v19 = ((struct s_140034e90_1 *)(((char *)(v33)) + 168));
        }
        v34 = ((char *)((void *)a1)) + 1200;
        if ((uint8_t)sub_141879070(a1, 1) != 0) {
            v35 = ((struct s_140038110_0 *)(((char *)((void *)a1)) + 1792));
            sub_140069930(((struct s_140038110_0 *)(((char *)((void *)a1)) + 1776)), v19, 0xd1e00769, 0x7d177861, ((uint64_t)(v28)));
            local_48 = (uint64_t)v34;
            v36 = 0xf5c3a5b6;
            v37 = 0x7d177861;
        } else {
            v35 = ((struct s_140038110_0 *)(((char *)((void *)a1)) + 1728));
            sub_140069930(((struct s_140038110_0 *)(((char *)((void *)a1)) + 1712)), v19, 0xd1e00769, 0x81d2d8be, ((uint64_t)(v28)));
            local_48 = (uint64_t)v34;
            v36 = 0xf5c3a5b6;
            v37 = 0x81d2d8be;
        }
        sub_140069930(v35, v19, v36, v37, local_48);
    }
    return;
}

void sub_14174c340(struct class_146720e30 *a1)
{
    uint8_t v1;
    struct s_14174c340_32 *v2;
    void *v3, *v8, *v11, *v14, *v17, *v22, *v27, *v32, *v40;
    struct s_14174c340_33 *v4, *v10, *v16, *v21, *v26, *v31;
    uint128_t v5, v9, v15, v20, v25, v30, v35;
    float v6, v7, v12, v13, v18, v19, v23, v24, v28, v29, v33, v34, v36, v37;
    uint64_t v38, v39;

    if (__builtin_expect(!!(a1->f0x745_8 == 255), 1)) {
        return;
    }
    v1 = a1->f0x74a_8;
    if ((v1 & 0x40) == 0) {
        return;
    }
    v2 = (struct s_14174c340_32 *)a1->f0x630_64;
    if (v2 != NULL) {
        if (__builtin_expect(!!((v1 & 4) != 0), 0)) {
            v3 = (void *)sub_144cbe090(a1);
            v2 = (struct s_14174c340_32 *)a1->f0x630_64;
        } else {
            v3 = (void *)&g_146720e00;
        }
        v4 = (struct s_14174c340_33 *)v2->f0x20_64;
        v5 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)v3);
        v4->f0x10_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 1, 0, 6, 7) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0xc0490fdb, 0xc0490fdb)), u128(0x40490fdb00000000, 0x40490fdb00000000));
        v6 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)), 0.017453292f), 3.1241395f);
        v4->f0x20_f32 = v6;
        sub_145067ea0(v4);
        v7 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v5, v5, 3, 3, 7, 7)), 0.017453292f), 3.1241395f);
        v4->f0x2c_f32 = v7;
        sub_145067ea0(v4);
        v4->f0x38_f32 = v6;
        sub_145067ea0(v4);
        v4->f0x44_f32 = v7;
        sub_145067ea0(v4);
        v8 = ((char *)(v3)) + 16;
        v9 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)v8);
        v10 = ((struct s_1401a1530_0 *)(*(ptr_u *)(a1->f0x630_64 + 32)));
        v11 = ((char *)((void *)v10)) + 144;
        v10->f0xa0_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v9, v9, 1, 0, 6, 7) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0xc0490fdb, 0xc0490fdb)), u128(0x40490fdb00000000, 0x40490fdb00000000));
        v12 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)), 0.017453292f), 3.1241395f);
        v10->f0xb0_f32 = v12;
        sub_145067ea0(((struct s_1401a1530_0 *)(v11)));
        v13 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v9, v9, 3, 3, 7, 7)), 0.017453292f), 3.1241395f);
        v10->f0xbc_f32 = v13;
        sub_145067ea0(((struct s_1401a1530_0 *)(v11)));
        v10->f0xc8_f32 = v12;
        sub_145067ea0(((struct s_1401a1530_0 *)(v11)));
        v10->f0xd4_f32 = v13;
        sub_145067ea0(((struct s_1401a1530_0 *)(v11)));
        v14 = ((char *)(v3)) + 32;
        v15 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)v14);
        v16 = ((struct s_1401a1530_0 *)(*(ptr_u *)(a1->f0x630_64 + 32)));
        v17 = ((char *)((void *)v16)) + 288;
        v16->f0x130_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v15, v15, 1, 0, 6, 7) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0xc0490fdb, 0xc0490fdb)), u128(0x40490fdb00000000, 0x40490fdb00000000));
        v18 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)), 0.017453292f), 3.1241395f);
        v16->f0x140_f32 = v18;
        sub_145067ea0(((struct s_1401a1530_0 *)(v17)));
        v19 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v15, v15, 3, 3, 7, 7)), 0.017453292f), 3.1241395f);
        v16->f0x14c_f32 = v19;
        sub_145067ea0(((struct s_1401a1530_0 *)(v17)));
        v16->f0x158_f32 = v18;
        sub_145067ea0(((struct s_1401a1530_0 *)(v17)));
        v16->f0x164_f32 = v19;
        sub_145067ea0(((struct s_1401a1530_0 *)(v17)));
        v20 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)v3);
        v21 = ((struct s_1401a1530_0 *)(*(ptr_u *)(a1->f0x630_64 + 32)));
        v22 = ((char *)((void *)v21)) + 432;
        v21->f0x1c0_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v20, u128(0xc0490fdb, 0xc0490fdb)), u128(0x40490fdb00000000, 0x40490fdb00000000));
        v23 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2)), 0.017453292f), 3.1241395f);
        v21->f0x1d0_f32 = v23;
        sub_145067ea0(((struct s_1401a1530_0 *)(v22)));
        v24 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v20, v20, 3, 3, 7, 7)), 0.017453292f), 3.1241395f);
        v21->f0x1dc_f32 = v24;
        sub_145067ea0(((struct s_1401a1530_0 *)(v22)));
        v21->f0x1e8_f32 = v23;
        sub_145067ea0(((struct s_1401a1530_0 *)(v22)));
        v21->f0x1f4_f32 = v24;
        sub_145067ea0(((struct s_1401a1530_0 *)(v22)));
        v25 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)v8);
        v26 = ((struct s_1401a1530_0 *)(*(ptr_u *)(a1->f0x630_64 + 32)));
        v27 = ((char *)((void *)v26)) + 576;
        v26->f0x250_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v25, u128(0xc0490fdb, 0xc0490fdb)), u128(0x40490fdb00000000, 0x40490fdb00000000));
        v28 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)), 0.017453292f), 3.1241395f);
        v26->f0x260_f32 = v28;
        sub_145067ea0(((struct s_1401a1530_0 *)(v27)));
        v29 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v25, v25, 3, 3, 7, 7)), 0.017453292f), 3.1241395f);
        v26->f0x26c_f32 = v29;
        sub_145067ea0(((struct s_1401a1530_0 *)(v27)));
        v26->f0x278_f32 = v28;
        sub_145067ea0(((struct s_1401a1530_0 *)(v27)));
        v26->f0x284_f32 = v29;
        sub_145067ea0(((struct s_1401a1530_0 *)(v27)));
        v30 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)v14);
        v31 = ((struct s_1401a1530_0 *)(*(ptr_u *)(a1->f0x630_64 + 32)));
        v32 = ((char *)((void *)v31)) + 720;
        v31->f0x2e0_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v30, u128(0xc0490fdb, 0xc0490fdb)), u128(0x40490fdb00000000, 0x40490fdb00000000));
        v33 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2)), 0.017453292f), 3.1241395f);
        v31->f0x2f0_f32 = v33;
        sub_145067ea0(((struct s_1401a1530_0 *)(v32)));
        v34 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v30, v30, 3, 3, 7, 7)), 0.017453292f), 3.1241395f);
        v31->f0x2fc_f32 = v34;
        sub_145067ea0(((struct s_1401a1530_0 *)(v32)));
        v31->f0x308_f32 = v33;
        sub_145067ea0(((struct s_1401a1530_0 *)(v32)));
        v31->f0x314_f32 = v34;
        sub_145067ea0(((struct s_1401a1530_0 *)(v32)));
    }
    if (a1->f0x628_64 == 0) {
        a1->f0x74a_8 = a1->f0x74a_8 & 0xbf;
        return;
    }
    if (a1->f0x744_8 == 0) {
        a1->f0x74a_8 = a1->f0x74a_8 & 0xbf;
        return;
    }
    if ((a1->f0x74a_8 & 0x10) == 0) {
        v35 = u128(0x3f32b8c23f32b8c2, 0x3e32b8c2be32b8c2);
    } else {
        v35 = u128(0x3f060a923f060a92, 0x3d0efa35bd0efa35);
    }
    v36 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2)), 0.017453292f), 3.1241395f);
    v37 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v35, v35, 3, 3, 7, 7)), 0.017453292f), 3.1241395f);
    v38 = 0;
    v39 = 0;
    do {
        v40 = (void *)(*(uint64_u *)(a1->f0x628_64 + 32) + v38);
        *(uint64_u *)(((char *)(v40)) + 16) = v_fmin_x86_32x4(v_fmax_x86_32x4(v35, 0xc0490fdb), 0x40490fdb00000000);
        *(float_u *)(((char *)(v40)) + 32) = v36;
        sub_145067ea0(((struct s_1401a1530_0 *)(v40)));
        *(float_u *)(((char *)(v40)) + 44) = v37;
        sub_145067ea0(((struct s_1401a1530_0 *)(v40)));
        *(float_u *)(((char *)(v40)) + 56) = v36;
        sub_145067ea0(((struct s_1401a1530_0 *)(v40)));
        *(float_u *)(((char *)(v40)) + 68) = v37;
        sub_145067ea0(((struct s_1401a1530_0 *)(v40)));
        v39 = v39 + 1;
        v38 = v38 + 144;
    } while (v39 < a1->f0x744_8);
    a1->f0x74a_8 = a1->f0x74a_8 & 0xbf;
    return;
}

void sub_14174c870(struct class_146720e30 *a1, struct s_144f64b10_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v17, v18, v23, v24, v26, v27,
        v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v60, v62, v63, v64, v65, v66, v67, v68, v69;
    struct s_14174c870_32 *v11;
    uint8_t v16;
    uint64_t v19, v22;
    void *v20, *v59, *v61;
    uint32_t v21, v34;
    uint16_t v25;
    struct s_14174c870_33 *v52;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];

    if ((a1->f0x90_8 & 0xc) == 0) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 640);
        v2 = v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0);
        v3 = v_eq32x4(v2, v2);
        if ((~(v2 & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v3) == 0 && (v4 = *(uint128_t *)(((char *)((void *)a1)) + 656), (~(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v3) == 0)) {
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 672);
            v6 = v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0);
            v7 = v_eq32x4(v6, v6);
            if ((~(v6 & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v7) == 0) {
                v8 = *(uint128_t *)(((char *)((void *)a1)) + 688);
                if ((~(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v7) == 0) {
                    return;
                }
            }
        }
    }
    sub_14174d010(a1);
    v9 = *(uint32_u *)&g_146df5b80;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = (struct s_14174c870_32 *)a1->f0x40_64;
    v12 = sub_145027180(v11);
    v13 = rcpps(v10);
    v14 = (uint32_t)v12;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = 1;
    v17 = (uint32_t)(int8_t)(a1->f0x74b_8 << 3);
    v18 = v_select32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), u128(0x447a0000447a0000, 0x447a0000447a0000), v_select32x4(v_fcmp_oeq32x4(v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000)), v15, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v15)));
    v19 = sub_145146ef0(((void *)(v11->f0x8_64)), 0x6a1c40bb, 0, 1);
    v20 = ((char *)((void *)a1)) + 640;
    local_118 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v21 = 4;
    v22 = 0;
    for (;;) {
        if (v19 != 0 || (a1->f0x90_32 & v21) == 0) {
            v23 = 0;
            v24 = 0;
        } else {
            v25 = *(uint16_u *)(((char *)((void *)a1)) + (v22 << 1) + 1812);
            if (v25 == 0xffff) {
                v23 = 0;
                v24 = 0;
            } else {
                local_108 = v18;
                v26 = local_118;
                sub_144f64ac0(a2, v25, local_f8);
                v27 = *(uint128_t *)local_f8;
                v28 = *(uint128_t *)&local_f8[16];
                v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = rsqrtps(v31);
                v33 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v27);
                if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)a1)) + v22 + 1864) != 1), 0)) {
                    v34 = v28;
                    v35 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                } else {
                    v36 = v_fmuladd32x4(u128(0xbf3504f300000000, 0x3f3504f3), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), u128(0x3f3504f380000000, 0xbf3504f380000000)));
                    v37 = v_fadd32x4(v36, v36);
                    v38 = v_fmuladd32x4(u128(0xbf3504f300000000, 0x3f3504f3), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), u128(0x3f3504f380000000, 0xbf3504f380000000)));
                    v39 = v_fadd32x4(v38, v38);
                    v34 = v_fadd32x4(v_fmuladd32x4(v39, u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v28), v_fmuladd32x4(u128(0xbf3504f300000000, 0x3f3504f3), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), u128(0x3f3504f380000000, 0xbf3504f380000000))));
                    v35 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                    v33 = v_fadd32x4(v_fmuladd32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v37, v33), v_fmuladd32x4(u128(0xbf3504f300000000, 0x3f3504f3), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), u128(0x3f3504f380000000, 0xbf3504f380000000))));
                }
                v23 = v26 & v_shuffle32x4((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0);
                if ((~(v_fcmp_ole32x4(v_fadd32x4(u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717), v23), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v23, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v35) != 0) {
                    v40 = *(uint32_u *)&local_f8[12];
                    v41 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v42 = v41 & local_118;
                    v43 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42);
                    v44 = v_fmul32x4(v41, v41);
                    v45 = v_fmuladd32x4(v_fmul32x4(v44, v44), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v46 = rsqrtps(v43);
                    v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v43);
                    v48 = v_select32x4(v41, v_fmuladd32x4(v_fneg32x4(v45), v47, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v45, v47));
                    v49 = v_shuffle32x4(v_fmul32x4(v33, u128(0x80000000, 0xbf80000080000000)), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v48, v48);
                    v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v24 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), 0), v50 ^ u128(0x8000000080000000, 0x8000000080000000), v50);
                } else {
                    v24 = 0;
                }
                v18 = local_108;
            }
        }
        v52 = ((struct s_14174c870_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v22 << 3) + 1608)));
        if (v52 == NULL) {
            v53 = u128(0x40c000003f000000, 0x4099999a40a00000);
            v54 = u128(0x40c00000, 0x3fc0000040000000);
            v55 = u128(0x3fb3333340000000, 0x40c0000040c00000);
            v56 = u128(0x3fb33333, 0x4040000040c00000);
        } else {
            v53 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v52->f0x1c_32, (uint128_t)v52->f0x4_32, 0, 4, 2, 3), (uint128_t)v52->f0x34_32, 0, 1, 4, 3), (uint128_t)v52->f0x24_32, 0, 1, 2, 4);
            v54 = v_shuffle32x4(v_shuffle32x4((uint128_t)v52->f0xc_32, (uint128_t)v52->f0x14_32, 0, 4, -1, -1), (uint128_t)v52->f0x2c_32, 0, 1, 4, -1);
            v55 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v52->f0x18_32, (uint128_t)v52->f0x0_32, 0, 4, 2, 3), (uint128_t)v52->f0x30_32, 0, 1, 4, 3), (uint128_t)v52->f0x20_32, 0, 1, 2, 4);
            v56 = v_shuffle32x4(v_shuffle32x4((uint128_t)v52->f0x8_32, (uint128_t)v52->f0x10_32, 0, 4, -1, -1), (uint128_t)v52->f0x28_32, 0, 1, 4, -1);
        }
        v57 = (uint32_t)v23;
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        v59 = ((char *)(v20)) + (v22 << 5);
        v60 = *(uint128_t *)v59;
        v61 = ((char *)(v59)) + 16;
        v62 = *(uint128_t *)v61;
        v63 = v_select32x4(v_fcmp_ole32x4(v60, v58), v55, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
        v64 = v_select32x4(v_fcmp_oeq32x4(0, v23), v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v63), v63);
        v65 = v_fmuladd32x4(v64, v18, v60);
        v66 = pshufb(v24, u128(0x8080808003020100, 0x302010003020100));
        *(uint128_t *)v59 = v_select32x4((v_fcmp_olt32x4(v65, v58) & v_fcmp_olt32x4(v64, 0)) | v_fcmp_oeq32x4(0, v64) | (v_fcmp_olt32x4(0, v64) & v_fcmp_olt32x4(v58, v65)), v58, v65);
        v67 = v_select32x4(v_fcmp_ole32x4(v62, v66), v56, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
        v68 = v_select32x4(v_fcmp_oeq32x4(0, v24), v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v67), v67);
        v69 = v_fmuladd32x4(v68, v18, v62);
        *(uint128_t *)v61 = v_select32x4((v_fcmp_olt32x4(v69, v66) & v_fcmp_olt32x4(v68, 0)) | v_fcmp_oeq32x4(0, v68) | (v_fcmp_olt32x4(v66, v69) & v_fcmp_olt32x4(0, v68)), v66, v69);
        *(uint32_u *)(((char *)((void *)a1)) + (v22 << 2) + 864) = v24;
        if (__builtin_expect(!!((v16 & 1) == 0), 1)) {
            return;
        }
        v21 = 8;
        v22 = 1;
        v16 = 0;
    }
}

void sub_14174d010(struct class_146720e30 *a1)
{
    uint128_t v1, v8, v9, v10, v16, v17, v18;
    struct s_14174d010_32 *v2;
    struct s_14174d010_33 *v3;
    struct s_14174d010_34 *v4;
    struct s_14174d010_35 *v5;
    void *v6, *v7, *v15;
    struct s_14174d010_36 *v11;
    struct s_14174d010_37 *v12;
    struct s_14174d010_38 *v13;
    struct s_14174d010_39 *v14;

    if ((a1->f0x74b_8 & 0x10) != 0) {
        v1 = 0x447a0000;
    } else {
        v1 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    }
    v2 = (struct s_14174d010_32 *)a1->f0x638_64;
    if (v2 != NULL) {
        v3 = (struct s_14174d010_33 *)sub_1450976f0(((struct s_1401ee830_0 *)(v2->f0x20_64)), ((struct s_1401ee830_0 *)(v2->f0x70_64)));
        if (v3 != NULL) {
            v4 = (struct s_14174d010_34 *)v3->f0xb8_64;
            if (v4 != NULL) {
                a1->f0x648_64 = sub_14174d230(v4->f0x10_64, a1->f0x17e_8);
            }
        }
    }
    v5 = (struct s_14174d010_35 *)a1->f0x648_64;
    if (__builtin_expect(!!(v5 == NULL || a1->f0x745_8 > 3), 0)) {
        a1->f0x3d0_64 = 0x3f8000003f800000;
        a1->f0x3dc_64 = 0x3f8000003f800000;
    } else {
        v6 = ((char *)((void *)a1)) + 976;
        if (__builtin_expect(!!(!((a1->f0x92_8 & 8) != 0)), 1)) {
            v7 = ((char *)((void *)v5)) + 96;
            v8 = 0x3f800000;
            v9 = 0x3f800000;
        } else {
            v7 = ((char *)((void *)v5)) + 92;
            v8 = v5->f0x50_32;
            v9 = v5->f0x54_32;
        }
        v10 = *(uint32_u *)v7;
        sub_14174d250(((struct s_14001b8c0_0 *)(v6)), v8, v10, v1);
        sub_14174d250(((struct s_14001b8c0_0 *)(((char *)((void *)a1)) + 988)), v9, v10, v1);
    }
    v11 = (struct s_14174d010_36 *)a1->f0x640_64;
    if (v11 != NULL) {
        v12 = (struct s_14174d010_37 *)sub_1450976f0(((struct s_1401ee830_0 *)(v11->f0x20_64)), ((struct s_1401ee830_0 *)(v11->f0x70_64)));
        if (v12 != NULL) {
            v13 = (struct s_14174d010_38 *)v12->f0xb8_64;
            if (v13 != NULL) {
                a1->f0x650_64 = sub_14174d230(v13->f0x10_64, a1->f0x17f_8);
            }
        }
    }
    v14 = (struct s_14174d010_39 *)a1->f0x650_64;
    if (v14 == NULL || a1->f0x745_8 > 3) {
        a1->f0x3e8_64 = 0x3f8000003f800000;
        a1->f0x3f4_64 = 0x3f8000003f800000;
        return;
    }
    if (__builtin_expect(!!(!((a1->f0x92_8 & 0x10) != 0)), 1)) {
        v15 = ((char *)((void *)v14)) + 96;
        v16 = 0x3f800000;
        v17 = 0x3f800000;
    } else {
        v15 = ((char *)((void *)v14)) + 92;
        v16 = v14->f0x50_32;
        v17 = v14->f0x54_32;
    }
    v18 = *(uint32_u *)v15;
    sub_14174d250(((struct s_14001b8c0_0 *)(((char *)((void *)a1)) + 1000)), v16, v18, v1);
    sub_14174d250(((struct s_14001b8c0_0 *)(((char *)((void *)a1)) + 1012)), v17, v18, v1); return;
}

uint64_t sub_14174d230(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 - 1;
    return (v1 < 5 ? (uint64_t)v1 * 100 + 112 : 12) + a1;
}

void sub_14174d250(struct s_14174d250_0 *a1, float a2, uint128_t a3, uint128_t a4)
{
    float v1, v5, v6;
    bool v2, v4;
    uint128_t v3;

    v1 = a1->f0x4_f32;
    v2 = f32_unordered(v1, a2);
    if (__builtin_expect(!!(f32_lessgreater(v1, a2) || v2), 0)) {
        v3 = sub_14187aa30(a1);
        a1->f0x0_32 = v3;
        a1->f0x4_f32 = a2;
        a1->f0x8_32 = 0;
        v1 = a2;
    } else {
        v3 = a1->f0x0_32;
    }
    v4 = f32_unordered(as_f32((uint32_t)v3), v1);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v3), v1) || v4), 0)) {
        v5 = a1->f0x8_f32;
        if (1.0f > v5) {
            v6 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)a3)), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), as_f32((uint32_t)a4), v5);
            a1->f0x8_32 = ~insert128(a4, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
        }
    }
    return;
}

void sub_14174d320(struct class_146720e30 *a1, struct s_144f64b10_0 *a2)
{
    uint32_t v1;
    void *v2, *v27, *v54;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v49, v51, v52, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v77,
        v79, v80;
    uint16_t v26, v29, v53, v55, v57, v81, v82, v83, v84;
    float v28, v45, v46, v47, v48, v50, v56, v73, v74, v75, v76, v78;
    uint128_t local_68;

    v1 = a1->f0x90_32;
    v2 = ((char *)((void *)a1)) + 400;
    if (__builtin_expect(!!((v1 & 0xc0c) == 0), 0)) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 432);
        v4 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v3, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
        v5 = v_eq32x4(v4, v4);
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v4) & v5) == 0 && (v6 = *(uint128_t *)(((char *)((void *)a1)) + 464), (~(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v6, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v5) == 0)) {
            v7 = *(uint128_t *)(((char *)((void *)a1)) + 448);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v7, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0 && (v8 = *(uint128_t *)(((char *)((void *)a1)) + 480), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0)) {
                v9 = *(uint128_t *)(((char *)((void *)a1)) + 496);
                v10 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v9, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
                v11 = v_eq32x4(v10, v10);
                if ((~(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v10) & v11) == 0 && (v12 = *(uint128_t *)(((char *)((void *)a1)) + 528), (~(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v12, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v11) == 0) && (v13 = *(uint128_t *)(((char *)((void *)a1)) + 512), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v13, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) && (v14 = *(uint128_t *)(((char *)((void *)a1)) + 544), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v14, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) && (v15 = *(uint128_t *)(((char *)((void *)a1)) + 560), v16 = v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)), (~(v16 & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v15, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v_eq32x4(v16, v16)) == 0) && (v17 = *(uint128_t *)(((char *)((void *)a1)) + 576), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v17, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) && (v18 = *(uint128_t *)(((char *)((void *)a1)) + 592), v19 = v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)), (~(v19 & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v18, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v_eq32x4(v19, v19)) == 0) && (v20 = *(uint128_t *)(((char *)((void *)a1)) + 608), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v20, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) && (v21 = *(uint128_t *)v2, v22 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v21, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))), (~(v_fcmp_ole32x4(v_fadd32x4(v21, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v22) & v_eq32x4(v22, v22)) == 0) && (v23 = *(uint128_t *)(((char *)((void *)a1)) + 416), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v23, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0)) {
                    v24 = a1->f0x368_64;
                    v25 = v_shuffle32x4(v24, v24, 0, 1, 4, 4);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v25, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v25, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 3) == 0) {
                        a1->f0x74b_8 = a1->f0x74b_8 & 0xfe;
                        return;
                    }
                }
            }
        }
    }
    if ((v1 & 0x404) != 0) {
        v26 = a1->f0x720_16;
        v27 = ((char *)((void *)a1)) + 432;
        if (v26 == 0xffff) {
            *(v256_u *)v27 = *(v256_u *)&g_14614f7a0;
        } else {
            sub_144f64ac0(a2, v26, v27);
        }
        if (a1->f0x748_8 != 1) {
            v28 = 0.0f;
        } else {
            v29 = a1->f0x728_16;
            if (v29 == 0xffff) {
                v28 = 0.0f;
            } else {
                sub_144daa460(a2, &local_68, v29);
                v30 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_68);
                v31 = v_fmul32x4(v30, v30);
                v32 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
                v33 = v_fmuladd32x4(v30, v32, v_fmul32x4(v_shuffle32x4(v30, v30, 1, 0, 4, 4), v_shuffle32x4(v30, v30, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v34 = (uint32_t)v30;
                v35 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v33, v33)));
                v36 = rsqrtps(v35);
                v37 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v33, v33, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v38 = v_shuffle32x4(0, v37, 4, 1, 2, 3);
                v39 = v_select32x4(v38, v32, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v31, v_shuffle32x4(v31, v31, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35), 0, 5, 2, 3));
                v40 = v_select32x4(v38, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33);
                v41 = rcpps(v39);
                v42 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v40);
                v43 = rcpps(v42);
                v44 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v45 = as_f32((uint32_t)v_select32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000)), v43, v_fneg32x4(v43)), v42));
                v46 = v45 * v45;
                v47 = v46 * v46;
                v48 = f32_fma(v47 * v47 * v45, f32_fma(v46, f32_fma(v46, f32_fma(v46, f32_fma(v46, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v46 * v45, f32_fma(v46, f32_fma(v46, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v44 & (((uint32_t)v42 & 0x80000000) | 0x3fc90fdb)) + v45));
                v49 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v40)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v48 + as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v48), 0, 32)));
                if (((uint8_t)v37 & 1) != 0) {
                    v50 = 2.0f;
                } else {
                    v50 = 1.0f;
                }
                v51 = (uint128_t)as_u32(as_f32((uint32_t)v49) * v50);
                v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                v28 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v52), -1.5707964f), 1.5707964f);
            }
        }
        a1->f0x368_32 = as_u32(v28);
    }
    v53 = a1->f0x724_16;
    v54 = ((char *)((void *)a1)) + 496;
    if (v53 == 0xffff) {
        *(v256_u *)v54 = *(v256_u *)&g_14614f7a0;
    } else {
        sub_144f64ac0(a2, v53, v54);
    }
    if (((uint32_t)a1->f0x90_16 & 0x808) != 0) {
        v55 = a1->f0x722_16;
        if (v55 == 0xffff) {
            *(v256_u *)(((char *)((void *)a1)) + 464) = *(v256_u *)&g_14614f7a0;
        } else {
            sub_144f64ac0(a2, v55, ((char *)((void *)a1)) + 464);
        }
        if (a1->f0x749_8 != 1) {
            v56 = 0.0f;
        } else {
            v57 = a1->f0x72a_16;
            if (v57 == 0xffff) {
                v56 = 0.0f;
            } else {
                sub_144daa460(a2, &local_68, v57);
                v58 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_68);
                v59 = v_fmul32x4(v58, v58);
                v60 = v_shuffle32x4(v58, v58, 3, 3, 7, 7);
                v61 = v_fmuladd32x4(v58, v60, v_fmul32x4(v_shuffle32x4(v58, v58, 1, 0, 4, 4), v_shuffle32x4(v58, v58, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v62 = (uint32_t)v58;
                v63 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v61, v61)));
                v64 = rsqrtps(v63);
                v65 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v61, v61, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v66 = v_shuffle32x4(0, v65, 4, 1, 2, 3);
                v67 = v_select32x4(v66, v60, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v59, v_shuffle32x4(v59, v59, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63), 0, 5, 2, 3));
                v68 = v_select32x4(v66, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v61);
                v69 = rcpps(v67);
                v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v68);
                v71 = rcpps(v70);
                v72 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v73 = as_f32((uint32_t)v_select32x4(v72, v_fmuladd32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v70));
                v74 = v73 * v73;
                v75 = v74 * v74;
                v76 = f32_fma(v75 * v75 * v73, f32_fma(v74, f32_fma(v74, f32_fma(v74, f32_fma(v74, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v74 * v73, f32_fma(v74, f32_fma(v74, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v72 & (((uint32_t)v70 & 0x80000000) | 0x3fc90fdb)) + v73));
                v77 = v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v68)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v76 + as_f32((uint32_t)v_select32x4(insert128(v68, (uint32_t)-(int32_t)(as_f32((uint32_t)v68) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v76), 0, 32)));
                if (((uint8_t)v65 & 1) != 0) {
                    v78 = 2.0f;
                } else {
                    v78 = 1.0f;
                }
                v79 = (uint128_t)as_u32(as_f32((uint32_t)v77) * v78);
                v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                v56 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v80), -1.5707964f), 1.5707964f);
            }
        }
        a1->f0x36c_32 = as_u32(v56);
    }
    v81 = a1->f0x726_16;
    if (v81 == 0xffff) {
        *(v256_u *)(((char *)((void *)a1)) + 528) = *(v256_u *)&g_14614f7a0;
    } else {
        sub_144f64ac0(a2, v81, ((char *)((void *)a1)) + 528);
    }
    v82 = a1->f0x72e_16;
    if (v82 == 0xffff) {
        *(v256_u *)(((char *)((void *)a1)) + 560) = *(v256_u *)&g_14614f7a0;
    } else {
        sub_144f64ac0(a2, v82, ((char *)((void *)a1)) + 560);
    }
    v83 = a1->f0x730_16;
    if (v83 == 0xffff) {
        *(v256_u *)(((char *)((void *)a1)) + 592) = *(v256_u *)&g_14614f7a0;
    } else {
        sub_144f64ac0(a2, v83, ((char *)((void *)a1)) + 592);
    }
    v84 = a1->f0x732_16;
    if (v84 == 0xffff) {
        *(v256_u *)v2 = *(v256_u *)&g_14614f7a0;
    } else {
        sub_144f64ac0(a2, v84, v2);
    }
    a1->f0x74b_8 = a1->f0x74b_8 | 1;
    return;
}

void sub_14174dcb0(struct class_146720e30 *a1, struct s_14174dcb0_1 *a2)
{
    uint64_t r13;
    uint128_t v1, v4, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30, v32, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v72, v73, v74, v75, v76, v84, v85, v86, v87, v88, v89, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261,
        v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277,
        v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293,
        v294, v295, v296, v297, v298, v299, v300, v301, v303, v304, v305, v306, v307, v308, v309, v310,
        v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326,
        v327, v328, v329, v330, v334, v335, v336, v337, v338, v339, v340, v341, v343, v344, v345, v346,
        v347, v348, v349, v350, v351, v352, v353, v354, v356, v357, v358, v359, v360, v362, v363, v364,
        v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380,
        v381, v382, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v403, v406, v407,
        v408, v411, v413, v420, v421, v422, v423, v424, v425, v426;
    uint64_t v2, v68, v69, v331;
    float v3, v302, v404, v405, v409, v410, v412, v414, v415, v416, v427, v428, v429;
    void *v5, *v10, *v11, *v12, *v29, *v31, *v33, *v36, *v78, *v82, *v83, *v91, *v332, *v333, *v342, *v355,
        *v383, *v419;
    uint32_t v70, v71, v81, v90, v361;
    struct s_1453d8fb0_0 *v77;
    uint8_t v79, v402;
    struct s_14174dcb0_33 *v80;
    struct s_14174dcb0_40 *v174;
    struct s_14174dcb0_34 *v203;
    struct s_14174dcb0_35 *v384;
    struct s_14174dcb0_41 *v385;
    struct s_14174dcb0_36 *v386;
    struct s_14174dcb0_43 *v387;
    struct s_14174dcb0_37 *v388;
    struct s_14174dcb0_45 *v400;
    struct s_14174dcb0_32 *v401;
    struct s_14174dcb0_38 *v417;
    struct s_14174dcb0_39 *v418;
    uint32_t local_434;
    uint64_t local_430;
    uint32_t local_424;
    uint64_t local_420;
    uint128_t local_418;
    uint64_t local_408;
    uint8_t local_3fc[84];
    uint8_t local_3a8[32];
    uint8_t local_388[496];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    if ((a1->f0x74b_8 & 0x10) != 0) {
        v1 = 0x447a0000;
    } else {
        v1 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    }
    v2 = ((uint64_t)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 1)));
    v3 = as_f32((uint32_t)v1) * a1->f0xf0_f32;
    local_408 = v2;
    *(uint128_t *)&local_388[448] = v1;
    *(uint128_t *)&local_388[480] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v4 = (uint128_t)as_u32(as_f32((uint32_t)v1) * a1->f0xf4_f32);
    *(uint128_t *)&local_388[464] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    sub_14174f9c0(a1, a2, local_128);
    v5 = (void *)a1->f0x620_64;
    v6 = *(uint32_u *)&local_128[8];
    v7 = *(uint32_u *)&local_128[24];
    v8 = *(uint32_u *)&local_128[40];
    v9 = *(uint32_u *)&local_128[56];
    v10 = ((char *)((void *)a1)) + 1216;
    v11 = ((char *)((void *)a1)) + 736;
    v12 = ((char *)((void *)a1)) + 704;
    v13 = *(uint128_t *)(((char *)(v5)) + 112);
    v14 = *(uint128_t *)(((char *)(v5)) + 64);
    v15 = *(uint128_t *)(((char *)(v5)) + 80);
    v16 = *(uint128_t *)(((char *)(v5)) + 96);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = *(uint32_u *)&local_128[4];
    v19 = *(uint32_u *)local_128;
    v20 = *(uint32_u *)&local_128[16];
    v21 = v_fmuladd32x4(v16, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v14)));
    v22 = *(uint32_u *)&local_128[20];
    v23 = *(uint32_u *)&local_128[32];
    v24 = v_fmuladd32x4(v16, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v14)));
    v25 = *(uint32_u *)&local_128[36];
    v26 = *(uint32_u *)&local_128[48];
    v27 = v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v14)));
    v28 = *(uint32_u *)&local_128[52];
    v29 = ((char *)((void *)a1)) + 1072;
    v30 = *(uint128_t *)v29;
    v31 = ((char *)((void *)a1)) + 1024;
    v32 = *(uint128_t *)v31;
    v33 = ((char *)((void *)a1)) + 1056;
    v34 = *(uint128_t *)v33;
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v36 = ((char *)((void *)a1)) + 1040;
    v37 = *(uint128_t *)v36;
    v38 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v39 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v40 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v41 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v42 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v35, v35, 1, 3), v_fneg32x4(v30)), v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v13)))));
    v43 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v44 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    local_418 = u128(0x8000000080000000, 0x8000000080000000);
    v45 = v_fmuladd32x4(v_fneg32x4(v41), v44, v_fmul32x4(v40, v43));
    v46 = v_fmuladd32x4(v_fneg32x4(v39), v40, v_fmul32x4(v38, v41));
    v47 = v_fmuladd32x4(v_fneg32x4(v43), v38, v_fmul32x4(v39, v44));
    v48 = v_shuffle32x4(v_fmul32x4(v45, v34), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rcpps(v50);
    v52 = v_shuffle32x4(v47, 0, 0, 4, 1, 5);
    v53 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51) & v_fcmp_une32x4(v50 ^ u128(0x8000000080000000, 0x8000000080000000), v50);
    v54 = v_shuffle32x4(v46, v45, 0, 4, 1, 5);
    v55 = v_fmul32x4(v53, v_shuffle32x4(v54, v52, 0, 4, 1, 5));
    v56 = v_fmul32x4(v53, v_shuffle32x4(v54, v52, 2, 6, 3, 7));
    v57 = (uint32_t)v21;
    v58 = (uint32_t)v24;
    v59 = (uint32_t)v27;
    v60 = (uint32_t)v42;
    v61 = v_fmul32x4(v53, v_shuffle32x4(v_shuffle32x4(v46, v45, 2, 6, 3, 7), v_shuffle32x4(v47, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v62 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v37, v_shuffle32x4(v34, v37, 3, 0, 7, 4), 3, 3, 4, 6));
    v63 = rcpps(v62);
    v64 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63);
    v65 = v_fmul32x4(v64, v_fmuladd32x4(v61, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v55, v_shuffle32x4(v59, v59, 0, 0, 0, 0)))));
    v66 = v_fmul32x4(v64, v_fmuladd32x4(v61, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v55, v_shuffle32x4(v58, v58, 0, 0, 0, 0)))));
    v67 = v_fmul32x4(v_fmuladd32x4(v61, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v55, v_shuffle32x4(v57, v57, 0, 0, 0, 0)))), v64);
    *(uint128_t *)local_128 = v67;
    *(uint128_t *)&local_128[16] = v66;
    *(uint128_t *)&local_128[32] = v65;
    *(uint128_t *)&local_128[48] = v_fmul32x4(v_fmuladd32x4(v61, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v55))), v64);
    *(uint128_t *)&local_388[416] = v67;
    *(uint128_t *)&local_3fc[4] = v66;
    *(uint128_t *)&local_388[432] = v65;
    v68 = sub_1412c5d80(a1, 0);
    local_424 = 0;
    v69 = 0;
    v70 = (r13 & 0xffffffffffffff00) | 1;
    v71 = 256;
    for (;;) {
        if (((uint8_t)v68 & 1) == 0) {
            v72 = u128(0x3f80000000000000, 0x0);
            v73 = u128(0x3f80000000000000, 0x0);
            v74 = 0;
            v75 = 0;
            v76 = 0;
        } else {
            v77 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
            *(ptr_u *)&local_3fc[44] = v11;
            v78 = ((char *)((void *)a1)) + v69;
            v79 = *(uint8_t *)(((char *)(v78)) + 380);
            local_434 = v70;
            local_420 = (uint64_t)v12;
            v80 = (struct s_14174dcb0_33 *)sub_1453d8fb0(v77, (uint16_t)((uint32_t)v69 | 6));
            v81 = v80->f0x20_32;
            local_430 = (uint64_t)a2;
            v82 = ((char *)(v10)) + (v69 << 7);
            v83 = ((char *)(v82)) + 96;
            sub_144f64580(a2, v81, v83);
            v84 = *(uint128_t *)v83;
            v85 = *(uint32_u *)(((char *)(v82)) + 108);
            v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
            v87 = *(uint32_u *)v83;
            v88 = *(uint32_u *)(((char *)(v82)) + 100);
            v89 = *(uint32_u *)(((char *)(v82)) + 104);
            v90 = local_424;
            v91 = ((char *)((void *)a1)) + (v69 << 5);
            v92 = *(uint128_t *)(((char *)(v91)) + 1168);
            v93 = *(uint128_t *)(((char *)(v91)) + 1152);
            v94 = v_fadd32x4(v92, *(uint128_u *)(((char *)(v82)) + 112));
            *(uint64_u *)local_388 = 0x3f800000;
            *(uint64_u *)&local_388[8] = 0;
            *(uint64_u *)&local_388[16] = 0x3f80000000000000;
            *(uint64_u *)&local_388[24] = 0;
            *(uint64_u *)&local_388[32] = 0;
            *(uint64_u *)&local_388[40] = 0x3f800000;
            *(uint128_t *)&local_388[48] = 0;
            *(uint64_u *)&local_388[64] = 0x3f800000;
            *(uint64_u *)&local_388[72] = 0;
            *(uint64_u *)&local_388[80] = 0x3f80000000000000;
            *(uint64_u *)&local_388[88] = 0;
            *(uint64_u *)&local_388[96] = 0;
            *(uint64_u *)&local_388[104] = 0x3f800000;
            *(uint128_t *)&local_388[112] = 0;
            *(uint64_u *)&local_388[128] = 0x3f800000;
            *(uint64_u *)&local_388[136] = 0;
            *(uint64_u *)&local_388[144] = 0x3f80000000000000;
            *(uint64_u *)&local_388[152] = 0;
            *(uint64_u *)&local_388[160] = 0;
            *(uint64_u *)&local_388[168] = 0x3f800000;
            *(uint128_t *)&local_388[176] = 0;
            *(uint64_u *)&local_388[192] = 0x3f800000;
            *(uint64_u *)&local_388[200] = 0;
            *(uint64_u *)&local_388[208] = 0x3f80000000000000;
            *(uint64_u *)&local_388[216] = 0;
            *(uint64_u *)&local_388[224] = 0;
            *(uint64_u *)&local_388[232] = 0x3f800000;
            *(uint128_t *)&local_388[240] = 0;
            *(uint64_u *)&local_388[256] = 0;
            sub_14174fad0(a1, v90, ((struct s_14174fad0_2 *)(local_388)));
            v95 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
            v96 = v_fneg32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7));
            v97 = v_fmuladd32x4(v96, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v95, v_shuffle32x4(v92, v92, 2, 0, 5, 7)));
            v98 = v_fadd32x4(v97, v97);
            v99 = v93 ^ local_418;
            v100 = v_shuffle32x4(v99, v93, 0, 5, 2, 7);
            v101 = v_shuffle32x4(v99, v93, 4, 1, 2, 7);
            v102 = v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v101, v101, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle64x2(v93, v99, 1, 2), v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 3, 2, 5, 4), v_fmul32x4(v93, v86))));
            v103 = v_fadd32x4(v102, v102);
            v104 = v_shuffle32x4(v102, v102, 3, 3, 7, 7);
            v105 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
            v106 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
            v107 = v_shuffle32x4(v103, v103, 1, 2, 4, 7);
            v108 = v_shuffle32x4(v103, v103, 2, 0, 5, 7);
            v109 = v_fmuladd32x4(v106, v103, v_fmul32x4(v107, v104));
            v110 = v_fmuladd32x4(v_fneg32x4(v104), v108, v_fmul32x4(v105, v103));
            v111 = v_fmuladd32x4(v_fneg32x4(v108), v106, v_fneg32x4(v_fmuladd32x4(v105, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v112 = v_shuffle32x4(v110, v_shuffle32x4(v111, v109, 0, 5, 2, 3), 4, 5, 2, 3);
            v113 = *(uint128_t *)&local_388[240];
            v114 = v_shuffle32x4(v109, v_shuffle32x4(v110, v111, 0, 5, 2, 3), 4, 5, 2, 3);
            v115 = v_shuffle32x4(v111, v_shuffle32x4(v109, v110, 0, 5, 2, 3), 4, 5, 2, 3);
            if (v79 == 3) {
                v113 = v_shuffle32x4(v113, *(uint128_u *)&local_388[176], 0, 1, 6, 3);
                *(uint128_t *)&local_388[240] = v113;
            }
            v116 = *(uint128_t *)local_388;
            v117 = *(uint128_t *)&local_388[16];
            v118 = *(uint128_t *)&local_388[32];
            v119 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
            v120 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
            v121 = v_shuffle32x4(v116, v116, 2, 0, 5, 7);
            v122 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
            v123 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
            v124 = v_shuffle32x4(v118, v118, 2, 0, 5, 7);
            v125 = v_fmuladd32x4(v_fneg32x4(v122), v121, v_fmul32x4(v119, v120));
            v126 = v_fmuladd32x4(v_fneg32x4(v119), v124, v_fmul32x4(v123, v121));
            v127 = v_fmuladd32x4(v_fneg32x4(v123), v120, v_fmul32x4(v124, v122));
            v128 = v_shuffle32x4(v_fmul32x4(v125, v118), 0, 0, 1, 2, 7);
            v129 = v_shuffle32x4(v126, 0, 0, 4, 1, 5);
            v130 = *(uint32_u *)&local_388[56];
            v131 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v133 = rcpps(v132);
            v134 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v133, v132, u128(0xbf800000bf800000, 0xbf800000bf800000))), v133, v133);
            v135 = v_shuffle32x4(v127, v125, 0, 4, 1, 5);
            v136 = *(uint32_u *)&local_388[52];
            v137 = v_shuffle32x4(v_shuffle32x4(v127, v125, 2, 6, 3, 7), v_shuffle32x4(v126, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v138 = v_shuffle32x4(v135, v129, 0, 4, 1, 5);
            v139 = v_shuffle32x4(v135, v129, 2, 6, 3, 7);
            v140 = *(uint32_u *)&local_388[48];
            v141 = v_fmul32x4(v138, v134);
            v142 = v_fmul32x4(v139, v134);
            v143 = v_fmul32x4(v137, v134);
            v144 = *(uint32_u *)&local_388[212];
            v145 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v137), v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v139, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v138)))), v134);
            v146 = (uint32_t)v141;
            *(uint128_t *)&local_388[384] = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
            v147 = *(uint32_u *)&local_388[192];
            v148 = v_fmuladd32x4(v115, v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v112)));
            v149 = (uint32_t)v142;
            v150 = (uint32_t)v143;
            *(uint128_t *)&local_388[320] = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
            v151 = (uint32_t)v145;
            v152 = *(uint32_u *)&local_388[196];
            v153 = *(uint32_u *)&local_388[228];
            v154 = v_fmuladd32x4(v115, v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v112)));
            v155 = *(uint32_u *)&local_388[232];
            *(uint128_t *)&local_388[400] = v_shuffle32x4(v153, v153, 0, 0, 0, 0);
            *(uint128_t *)&local_388[352] = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
            v156 = v_fmuladd32x4(v115, v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v112)));
            v157 = *(uint32_u *)&local_388[216];
            v158 = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
            v159 = *(uint32_u *)&local_388[208];
            v160 = *(uint32_u *)&local_388[224];
            v161 = v_fmuladd32x4(v115, v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_fmuladd32x4(v112, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v86, v98, v94), v_fmuladd32x4(v96, v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v95))))));
            v162 = *(uint32_u *)&local_388[200];
            *(uint128_t *)&local_388[368] = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
            *(uint128_t *)&local_388[336] = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
            if (v79 == 5) {
                v163 = *(uint32_u *)&local_388[176];
                v164 = *(uint32_u *)&local_388[180];
                *(uint128_t *)&local_3fc[20] = v158;
                v165 = *(uint128_t *)&local_3fc[4];
                v166 = *(uint32_u *)&local_388[184];
                v167 = v165 ^ local_418;
                v168 = v_fmuladd32x4(v156, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v154, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmuladd32x4(v148, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v161)));
                sub_144db6f00(((struct class_146696f80 *)(local_430)), &local_138, v80->f0x18_32);
                v169 = v_fmul32x4(v165, local_138);
                *(uint32_u *)local_3fc = 0;
                local_168 = v167;
                local_158 = v168;
                v170 = v_shuffle32x4(v169, 0, 0, 1, 2, 7);
                v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                local_178 = v_shuffle32x4(v165, v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7)), 0, 1, 2, 7);
                if ((uint8_t)sub_1450e7a40(&local_158, &local_168, ((struct s_140004550_0 *)(&local_178)), local_3fc, 0) != 0) {
                    v172 = *(uint32_u *)local_3fc;
                    v173 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0)), *(uint128_u *)&local_3fc[4], v168);
                } else {
                    v173 = v_fsub32x4(v168, *(uint128_u *)&local_3fc[4]);
                }
                if (*(uint8_t *)(((char *)(v78)) + 1864) != 1 || a1->f0x670_f32 > 0.0f) {
                    v174 = (struct s_14174dcb0_40 *)local_408;
                    sub_144f64580(((struct class_146696f80 *)(local_430)), *(uint32_u *)(((char *)((void *)v174)) + ((uint64_t)((uint32_t)v174->f0x10_16 - 1) << 2) + 24), local_3a8);
                    v175 = v_fsub32x4(v173, *(uint128_u *)&local_3a8[16]);
                    v176 = *(uint128_t *)local_3a8;
                    v177 = v_shuffle32x4(v176 ^ local_418, v176, 0, 1, 2, 7);
                    v178 = v_shuffle32x4(v177, v177, 1, 2, 4, 7);
                    v179 = v_fneg32x4(v_shuffle32x4(v177, v177, 2, 0, 5, 7));
                    v180 = v_fmuladd32x4(v179, v_shuffle32x4(v175, v175, 1, 2, 4, 7), v_fmul32x4(v178, v_shuffle32x4(v175, v175, 2, 0, 5, 7)));
                    v181 = v_fadd32x4(v180, v180);
                    v182 = *(uint32_u *)&local_3a8[12];
                    v183 = v_fadd32x4(v_fmuladd32x4(v181, v_shuffle32x4(v182, v182, 0, 0, 0, 0), v175), v_fmuladd32x4(v179, v_shuffle32x4(v181, v181, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v181, v181, 2, 0, 5, 7), v178)));
                } else {
                    sub_144db6f00(((struct class_146696f80 *)(local_430)), &local_148, v80->f0x18_32);
                    v183 = v_fsub32x4(v173, local_148);
                }
                v184 = v_shuffle32x4(v148, v148, 1, 2, 4, 7);
                v185 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
                *(uint128_t *)(((char *)(v82)) + 16) = v183;
                v186 = v_shuffle32x4(v148, v148, 2, 0, 5, 7);
                v187 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
                v188 = v_shuffle32x4(v156, v156, 2, 0, 5, 7);
                v189 = v_shuffle32x4(v156, v156, 1, 2, 4, 7);
                a2 = (struct s_14174dcb0_1 *)local_430;
                v70 = local_434;
                v190 = v_fmuladd32x4(v_fneg32x4(v187), v186, v_fmul32x4(v184, v185));
                v191 = v_fmuladd32x4(v_fneg32x4(v189), v185, v_fmul32x4(v187, v188));
                v158 = *(uint128_t *)&local_3fc[20];
                v192 = v_fmuladd32x4(v_fneg32x4(v184), v188, v_fmul32x4(v189, v186));
                v193 = v_shuffle32x4(v_fmul32x4(v156, v190), 0, 0, 1, 2, 7);
                v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                v196 = rcpps(v195);
                v197 = v_shuffle32x4(v192, 0, 0, 4, 1, 5);
                v198 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v196, v195, u128(0xbf800000bf800000, 0xbf800000bf800000)), v196, v_fneg32x4(v196)), v_fsub32x4(v161, v173));
                v199 = v_shuffle32x4(v191, v190, 0, 4, 1, 5);
                v200 = (uint32_t)v198;
                *(uint128_t *)(((char *)(v82)) + 32) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v191, v190, 2, 6, 3, 7), v_shuffle32x4(v192, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v198, v198, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v199, v197, 2, 6, 3, 7), v_shuffle32x4(v198, v198, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_shuffle32x4(v199, v197, 0, 4, 1, 5))));
                v12 = (void *)local_420;
            } else {
                if (v79 == 4) {
                    v201 = v_fmuladd32x4(u128(0xbf59999abf59999a, 0xbf59999abf59999a), *(uint128_u *)&local_3fc[4], v161);
                } else {
                    v202 = (uint32_t)v113;
                    v201 = v_fmuladd32x4(v156, v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(v154, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmuladd32x4(v148, v_shuffle32x4(v202, v202, 0, 0, 0, 0), v161)));
                }
                if (*(uint8_t *)(((char *)(v78)) + 1864) != 1 || a1->f0x670_f32 > 0.0f) {
                    v203 = (struct s_14174dcb0_34 *)local_408;
                    a2 = (struct s_14174dcb0_1 *)local_430;
                    sub_144f64580(a2, *(uint32_u *)(((char *)((void *)v203)) + ((uint64_t)((uint32_t)v203->f0x10_16 - 1) << 2) + 24), local_3a8);
                    v204 = v_fsub32x4(v201, *(uint128_u *)&local_3a8[16]);
                    v205 = *(uint128_t *)local_3a8;
                    v206 = v_shuffle32x4(v205 ^ local_418, v205, 0, 1, 2, 7);
                    v207 = v_shuffle32x4(v206, v206, 1, 2, 4, 7);
                    v208 = v_fneg32x4(v_shuffle32x4(v206, v206, 2, 0, 5, 7));
                    v209 = v_fmuladd32x4(v208, v_shuffle32x4(v204, v204, 1, 2, 4, 7), v_fmul32x4(v207, v_shuffle32x4(v204, v204, 2, 0, 5, 7)));
                    v210 = v_fadd32x4(v209, v209);
                    v211 = *(uint32_u *)&local_3a8[12];
                    v212 = v_fadd32x4(v_fmuladd32x4(v210, v_shuffle32x4(v211, v211, 0, 0, 0, 0), v204), v_fmuladd32x4(v208, v_shuffle32x4(v210, v210, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v210, v210, 2, 0, 5, 7), v207)));
                } else {
                    a2 = (struct s_14174dcb0_1 *)local_430;
                    sub_144db6f00(a2, &local_188, v80->f0x18_32);
                    v212 = v_fsub32x4(v201, local_188);
                }
                *(uint128_t *)(((char *)(v82)) + 16) = v212;
                v70 = local_434;
                v12 = (void *)local_420;
            }
            if (__builtin_expect(!!((a1->f0x74a_8 & 0x10) != 0), 0)) {
                v74 = 0;
                v72 = u128(0x3f80000000000000, 0x0);
            } else if ((a1->f0x90_32 & v71) != 0) {
                *(uint128_t *)&local_3fc[20] = v158;
                *(uint128_t *)&local_388[288] = v_shuffle32x4(v162, v162, 0, 0, 0, 0);
                *(uint128_t *)&local_388[304] = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
                v213 = *(uint128_t *)&local_388[432];
                v214 = local_418;
                v215 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), u128(0x3f8000003f800000, 0x3f8000003f800000), v214 ^ u128(0x3f8000003f800000, 0x3f8000003f800000));
                v216 = *(uint128_t *)&local_388[416];
                v217 = v_select32x4(0, u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), v214 ^ u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e));
                *(uint128_t *)&local_388[272] = v215;
                v218 = *(uint128_t *)&local_3fc[4];
                v219 = v_fmuladd32x4(v218, v215, v_fmul32x4(v217, v216));
                v220 = v_fmuladd32x4(v_fneg32x4(v216), v215, v_fmul32x4(v217, v218));
                v221 = v_shuffle32x4(v213, v_shuffle32x4(v219, v220, 0, 5, 2, 3), 4, 5, 2, 3);
                v222 = v_shuffle32x4(v_shuffle32x4(v219, v220, 4, 5, 2, 3), v213, 0, 5, 2, 3);
                v223 = v_shuffle32x4(v222, v222, 1, 2, 4, 4);
                v224 = v_fadd32x4(v_shuffle32x4(v221, v221, 2, 0, 5, 6), v_shuffle32x4(v221, v221, 1, 2, 4, 5));
                v225 = v_fadd32x4(v224, v_shuffle32x4(v221, v221, 0, 1, 6, 4));
                v226 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v221, v224), v225, 0, 1, 2, 7));
                v227 = (uint32_t)v_fcmp_olt32x4(0, v225);
                v228 = rsqrtps(v226);
                v229 = v_shuffle32x4(v220, v220, 1, 1, 5, 5);
                v230 = v_shuffle32x4(v213, v213, 2, 2, 6, 6);
                v231 = v_shuffle32x4(v_shuffle32x4(v220, v213, 4, 5, 2, 3), v219, 2, 0, 5, 4);
                v232 = (uint32_t)v219;
                v233 = v_shuffle32x4(v232, v232, 0, 0, 0, 0);
                v234 = v_fadd32x4(v223, v231);
                v235 = v_fsub32x4(v231, v223);
                v236 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v228, v228), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v228, v228));
                v237 = v_shuffle32x4(v234, v235, 4, 1, 2, 3);
                v238 = v_shuffle32x4(v234, v235, 0, 5, 2, 3);
                v239 = (uint32_t)v236;
                v240 = v_select32x4(v_shuffle32x4(v227, v227, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v236, v236, 3, 3, 7, 7), v_shuffle32x4(v235, v226, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v233, v230) & v_fcmp_olt32x4(v229, v230), v_fmul32x4(v_shuffle32x4(v236, v236, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v234, v235, 1, 0, 6, 6), v226, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v233, v229), v_fmul32x4(v_shuffle32x4(v236, v236, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v238, v238, 1, 2), v226, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v237, v237, 0, 2, 5, 4), v226, 4, 1, 2, 3)))));
                v241 = (uint32_t)v240;
                *(uint128_t *)&local_3fc[52] = v_shuffle32x4(v240, v240, 3, 3, 7, 7);
                *(uint128_t *)&local_3fc[68] = v_shuffle32x4(v240, v240, 1, 1, 5, 5);
                if (v79 != 4) {
                    v242 = v_shuffle32x4(v154, v154, 1, 1, 5, 5);
                    v243 = v_shuffle32x4(v156, v_shuffle32x4(v148, v154, 0, 5, 2, 3), 4, 5, 2, 3);
                    v244 = v_shuffle32x4(v_shuffle32x4(v148, v154, 4, 5, 2, 3), v156, 0, 5, 2, 3);
                    v245 = v_shuffle32x4(v244, v244, 1, 2, 4, 4);
                    v246 = v_fadd32x4(v_shuffle32x4(v243, v243, 2, 0, 5, 6), v_shuffle32x4(v243, v243, 1, 2, 4, 5));
                    v247 = v_fadd32x4(v246, v_shuffle32x4(v243, v243, 0, 1, 6, 4));
                    v248 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v243, v246), v247, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v249 = rsqrtps(v248);
                    v250 = v_shuffle32x4(v_shuffle32x4(v154, v156, 4, 5, 2, 3), v148, 2, 0, 5, 4);
                    v251 = v_fadd32x4(v245, v250);
                    v252 = v_fsub32x4(v250, v245);
                    v253 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v249, v249), v248), u128(0x3f0000003f000000, 0x3f0000003f000000)), v249, v249));
                    v254 = v_shuffle32x4(v251, v252, 4, 1, 2, 3);
                    v255 = v_shuffle32x4(v251, v252, 0, 5, 2, 3);
                    v256 = (uint32_t)v253;
                    v257 = (uint32_t)v148;
                    v258 = v_shuffle32x4(v257, v257, 0, 0, 0, 0);
                    v259 = v_shuffle32x4(v156, v156, 2, 2, 6, 6);
                    v260 = v_select32x4(v_fcmp_olt32x4(v258, v259) & v_fcmp_olt32x4(v242, v259), v_fmul32x4(v_shuffle32x4(v253, v253, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v251, v252, 1, 0, 6, 6), v248, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v258, v242), v_fmul32x4(v_shuffle32x4(v253, v253, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v255, v255, 1, 2), v248, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v256, v256, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v254, v254, 0, 2, 5, 4), v248, 4, 1, 2, 3))));
                    v261 = v_fmul32x4(v_shuffle32x4(v253, v253, 3, 3, 7, 7), v_shuffle32x4(v252, v248, 0, 1, 2, 7));
                } else {
                    v262 = v_fmuladd32x4(v156, *(uint128_t *)&local_388[288], v_fmuladd32x4(v154, *(uint128_t *)&local_388[352], v_fmul32x4(v148, *(uint128_u *)&local_388[320])));
                    v263 = v_fmuladd32x4(v156, *(uint128_t *)&local_3fc[20], v_fmuladd32x4(v154, *(uint128_t *)&local_388[384], v_fmul32x4(v148, *(uint128_u *)&local_388[336])));
                    v264 = v_fmuladd32x4(v156, *(uint128_t *)&local_388[304], v_fmuladd32x4(v154, *(uint128_t *)&local_388[400], v_fmul32x4(v148, *(uint128_u *)&local_388[368])));
                    v265 = *(uint128_t *)&local_388[272];
                    v266 = v_fmuladd32x4(v_fneg32x4(v265), v262, v_fmul32x4(v217, v263));
                    v267 = v_fmuladd32x4(v263, v265, v_fmul32x4(v217, v262));
                    v268 = v_shuffle32x4(v264, v_shuffle32x4(v267, v266, 0, 5, 2, 3), 4, 5, 2, 3);
                    v269 = v_shuffle32x4(v_shuffle32x4(v267, v266, 4, 5, 2, 3), v264, 0, 5, 2, 3);
                    v270 = v_shuffle32x4(v269, v269, 1, 2, 4, 4);
                    v271 = v_fadd32x4(v_shuffle32x4(v268, v268, 2, 0, 5, 6), v_shuffle32x4(v268, v268, 1, 2, 4, 5));
                    v247 = v_fadd32x4(v271, v_shuffle32x4(v268, v268, 0, 1, 6, 4));
                    v272 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v268, v271), v247, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v273 = rsqrtps(v272);
                    v274 = v_shuffle32x4(v266, v266, 1, 1, 5, 5);
                    v275 = v_shuffle32x4(v_shuffle32x4(v266, v264, 4, 5, 2, 3), v267, 2, 0, 5, 4);
                    v276 = (uint32_t)v267;
                    v277 = v_shuffle32x4(v276, v276, 0, 0, 0, 0);
                    v278 = v_fadd32x4(v270, v275);
                    v279 = v_fsub32x4(v275, v270);
                    v280 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v273, v273), v272), u128(0x3f0000003f000000, 0x3f0000003f000000)), v273, v273));
                    v281 = v_shuffle32x4(v278, v279, 4, 1, 2, 3);
                    v282 = v_shuffle32x4(v278, v279, 0, 5, 2, 3);
                    v283 = (uint32_t)v280;
                    v284 = v_shuffle32x4(v264, v264, 2, 2, 6, 6);
                    v260 = v_select32x4(v_fcmp_olt32x4(v274, v284) & v_fcmp_olt32x4(v277, v284), v_fmul32x4(v_shuffle32x4(v280, v280, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v278, v279, 1, 0, 6, 6), v272, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v277, v274), v_fmul32x4(v_shuffle32x4(v280, v280, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v282, v282, 1, 2), v272, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v283, v283, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v281, v281, 0, 2, 5, 4), v272, 4, 1, 2, 3))));
                    v261 = v_fmul32x4(v_shuffle32x4(v280, v280, 3, 3, 7, 7), v_shuffle32x4(v279, v272, 0, 1, 2, 7));
                }
                v285 = (uint32_t)v_fcmp_olt32x4(0, v247);
                v286 = v_select32x4(v_shuffle32x4(v285, v285, 0, 0, 0, 0), v261, v260);
                v287 = v286 ^ local_418;
                v288 = v_shuffle32x4(v287, v286, 0, 5, 2, 7);
                v289 = v_shuffle32x4(v287, v286, 4, 1, 2, 7);
                v72 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v289, v289, 1, 0, 7, 6)), v_shuffle32x4(v240, v240, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v286, v287, 1, 2), *(uint128_t *)&local_3fc[68], v_fmuladd32x4(v_shuffle32x4(v288, v288, 3, 2, 5, 4), v_shuffle32x4(v241, v241, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v286, *(uint128_u *)&local_3fc[52]))))));
                v74 = 0;
                a2 = (struct s_14174dcb0_1 *)local_430;
                v70 = local_434;
                v12 = (void *)local_420;
            } else {
                v290 = v_shuffle32x4(v156, v156, 2, 2, 6, 6);
                v291 = v_shuffle32x4(v154, v154, 2, 2, 6, 6);
                v292 = local_418;
                v293 = rcpps(v290);
                v294 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v290, v293, u128(0xbf800000bf800000, 0xbf800000bf800000))), v293, v293), v291);
                v295 = rcpps(v294);
                v296 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v294 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v297 = v_select32x4(v296, v_fmuladd32x4(v_fmuladd32x4(v294, v295, u128(0xbf800000bf800000, 0xbf800000bf800000)), v295, v_fneg32x4(v295)), v294);
                v298 = v_fmul32x4(v297, v297);
                v299 = v_fmul32x4(v298, v298);
                v300 = v290 ^ v292;
                v301 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v299, v299), v297), v_fmuladd32x4(v298, v_fmuladd32x4(v298, v_fmuladd32x4(v298, v_fmuladd32x4(v298, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v298, v297), v_fmuladd32x4(v298, v_fmuladd32x4(v298, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v296 & ((v294 & v292) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v297)));
                v74 = v_select32x4(v_fcmp_oeq32x4(v290, v300), v_select32x4(v_fcmp_olt32x4(0, v291), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v290, v300), v_fadd32x4(v301, v_select32x4(v_fcmp_olt32x4(v291, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v301));
                v72 = u128(0x3f80000000000000, 0x0);
            }
            v73 = *(uint128_t *)(((char *)((void *)a1)) + 128);
            v11 = *(ptr_u *)&local_3fc[44];
            v302 = 0.017453292f * *(float_u *)(((char *)((void *)a1)) + (v69 << 2) + 364);
            v76 = *(uint128_t *)(((char *)((void *)a1)) + (v69 << 4) + 208);
            if ((int8_t)a1->f0x74b_8 < 0) {
                v303 = local_418;
                v304 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
                v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
                v307 = rsqrtps(v306);
                v308 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v306) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v307, v307), v306), u128(0x3f0000003f000000, 0x3f0000003f000000)), v307, v307), v73);
                v309 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v73, v73, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v310 = v309 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v311 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v310);
                v312 = rsqrtps(v311);
                v313 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v312, v312), v311), u128(0x3f0000003f000000, 0x3f0000003f000000)), v312, v312), v311) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v311);
                v314 = v_fmul32x4(v309, v309);
                v315 = v_fmuladd32x4(v_fmul32x4(v314, v314), v_fmuladd32x4(v310, v_fmuladd32x4(v310, v_fmuladd32x4(v310, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v310, v_fmuladd32x4(v310, v_fmuladd32x4(v310, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v316 = v_select32x4(v309, v_fmuladd32x4(v_fneg32x4(v315), v313, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v313, v315));
                v317 = (uint32_t)v308;
                v318 = v_fmul32x4(v316, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v319 = (v303 & v318) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v320 = v_ftosi_rtz32x4(v_fadd32x4(v319, v318));
                v321 = v_sitof32x4(v320);
                v322 = v_fmuladd32x4(v321, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v321, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v316));
                v323 = v_fmul32x4(v322, v322);
                v324 = v_fmuladd32x4(v323, v_fmuladd32x4(v323, v_fmuladd32x4(v323, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v325 = v320 & u128(0x100000001, 0x100000001);
                v326 = v_fmuladd32x4(v_fmul32x4(v322, v323), v_fmuladd32x4(v323, v_fmuladd32x4(v323, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v322);
                v327 = v_select32x4(v_eq32x4(v325, 0), v326, v324);
                v328 = v_select32x4(v_sub32x4(0, v325), v326, v324);
                v73 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v320 & u128(0x200000002, 0x200000002), 0), v327, v327 ^ v303), v_fmuladd32x4(v_shuffle32x4(v308, v308, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 1120), v_fmuladd32x4(v_shuffle32x4(v308, v308, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 1104), v_fmul32x4(v_shuffle32x4(v317, v317, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 1088))))), v_select32x4(v_eq32x4(v_sub32x4(v320, v_eq32x4(v319, v319)) & u128(0x200000002, 0x200000002), 0), v328, v303 ^ v328), 0, 1, 2, 7);
            }
            v75 = v_shuffle32x4((uint128_t)as_u32(v302), (uint128_t)as_u32(v302), 0, 0, 0, 0);
        }
        v329 = local_418;
        v330 = *(uint128_t *)&local_388[464];
        v331 = v69 << 4;
        v332 = ((char *)(v10)) + (v69 << 7);
        v333 = ((char *)(v332)) + 64;
        v334 = *(uint128_t *)v333;
        v335 = v_fmul32x4(v334, v72);
        v336 = v_fadd32x4(v_shuffle32x4(v335, v335, 0, 2, 4, 6), v_shuffle32x4(v335, v335, 1, 3, 5, 7));
        v337 = v_fmuladd32x4(v330, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v336, v336, 0, 2, 4, 6), v_shuffle32x4(v336, v336, 1, 3, 5, 7)), 0), v329 ^ v72, v72), v334), v334);
        v338 = v_fmul32x4(v337, v337);
        v339 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
        v340 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
        v341 = rsqrtps(v340);
        *(uint128_t *)v333 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v341, v341), v340), u128(0x3f0000003f000000, 0x3f0000003f000000)), v341, v341), v337);
        v342 = ((char *)(v332)) + 80;
        v343 = *(uint128_t *)v342;
        v344 = v_fmul32x4(v343, v73);
        v345 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
        v346 = v_fmuladd32x4(v330, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7)), 0), v329 ^ v73, v73), v343), v343);
        v347 = v_fmul32x4(v346, v346);
        v348 = v_fadd32x4(v_shuffle32x4(v347, v347, 0, 2, 4, 6), v_shuffle32x4(v347, v347, 1, 3, 5, 7));
        v349 = v_fadd32x4(v_shuffle32x4(v348, v348, 0, 2, 4, 6), v_shuffle32x4(v348, v348, 1, 3, 5, 7));
        v350 = rsqrtps(v349);
        *(uint128_t *)v342 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v350, v350), v349), u128(0x3f0000003f000000, 0x3f0000003f000000)), v350, v350), v346);
        v351 = *(uint32_u *)v332;
        v352 = v_shuffle32x4(v351, v351, 0, 0, 0, 0);
        v353 = *(uint32_u *)(((char *)(v332)) + 4);
        v354 = v_shuffle32x4(v353, v353, 0, 0, 0, 0);
        *(uint128_t *)v332 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v330, v_fsub32x4(v74, v352), v352), *(uint128_u *)v332, 0, 1, 6, 7), v_fmuladd32x4(v330, v_fsub32x4(v75, v354), v354), 0, 5, 2, 3);
        v355 = ((char *)(v332)) + 48;
        v356 = *(uint128_t *)v355;
        *(uint128_t *)v355 = v_fmuladd32x4(v_fsub32x4(v76, v356), *(uint128_u *)&local_388[480], v356);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v11)) + v331))) & 7) == 0), 0)) {
            v357 = *(uint128_t *)v33;
            v358 = *(uint128_t *)v36;
            v359 = *(uint128_t *)v29;
            v360 = *(uint128_t *)v31;
            v361 = local_424;
            v362 = v_shuffle32x4(v358, v358, 2, 0, 5, 7);
            v363 = v_shuffle32x4(v357, v357, 2, 0, 5, 7);
            v364 = v_shuffle32x4(v357, v357, 1, 2, 4, 7);
            v365 = v_shuffle32x4(v358, v358, 1, 2, 4, 7);
            v366 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v358, v_shuffle32x4(v357, v358, 3, 0, 7, 4), 3, 3, 4, 6));
            v367 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v359, v359, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v368 = v_shuffle32x4(v360, v360, 1, 2, 4, 7);
            v369 = v_shuffle32x4(v360, v360, 2, 0, 5, 7);
            v370 = v_fmuladd32x4(v_fneg32x4(v365), v369, v_fmul32x4(v368, v362));
            v371 = v_fmuladd32x4(v_fneg32x4(v368), v363, v_fmul32x4(v364, v369));
            v372 = v_fmuladd32x4(v_fneg32x4(v364), v362, v_fmul32x4(v363, v365));
            v373 = v_shuffle32x4(v_fmul32x4(v370, v357), 0, 0, 1, 2, 7);
            v374 = v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7));
            v375 = v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7));
            v376 = rcpps(v375);
            v377 = v_shuffle32x4(v371, 0, 0, 4, 1, 5);
            v378 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v367, v367, 1, 3), 0x4200000042000000, v359), *(uint128_u *)(((char *)((void *)a1)) + 112)), v_fmuladd32x4(v_fmuladd32x4(v376, v375, u128(0xbf800000bf800000, 0xbf800000bf800000)), v376, v_fneg32x4(v376)));
            v379 = v_shuffle32x4(v372, v370, 0, 4, 1, 5);
            v380 = (uint32_t)v378;
            v381 = rcpps(v366);
            local_198 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v372, v370, 2, 6, 3, 7), v_shuffle32x4(v371, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v378, v378, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v379, v377, 2, 6, 3, 7), v_shuffle32x4(v378, v378, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v380, v380, 0, 0, 0, 0), v_shuffle32x4(v379, v377, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v381, v366, u128(0xbf800000bf800000, 0xbf800000bf800000)), v381, v_fneg32x4(v381)));
            sub_141878d50(a1, a2, v361, &local_198);
        }
        *(uint128_t *)(((char *)(v12)) + v331) = 0;
        if (((uint8_t)v70 & 1) != 0) goto continue_14174e8d8;
        if ((a1->f0x74a_8 & 8) != 0 || (a1->f0x74b_8 & 4) != 0) {
            v382 = 0x3f800000;
        } else if ((uint8_t)sub_14174bee0(a1) != 0) {
            v382 = 0x3f800000;
        } else {
            v383 = *(ptr_u *)(a1->f0x40_64 + 192);
            if (v383 == NULL) {
                v382 = 0x3f800000;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v383, 10))(v383)   == 0) {
                v382 = 0x3f800000;
            } else {
                v384 = (struct s_14174dcb0_35 *)a1->f0x638_64;
                if (__builtin_expect(!!(v384 != NULL), 0)) {
                    if ((uint8_t)sub_1412c5d80(a1, 0) != 0) {
                        v385 = (struct s_14174dcb0_41 *)sub_1450976f0(((struct s_1401ee830_0 *)(v384->f0x20_64)), ((struct s_1401ee830_0 *)(v384->f0x70_64)));
                        if (v385 != NULL && (*(uint8_t *)(v385->f0x10_64 + 850) & 0x20) != 0) goto L_14174f981;
                    }
                }
                v386 = (struct s_14174dcb0_36 *)a1->f0x640_64;
                if (__builtin_expect(!!(v386 != NULL), 0)) {
                    if ((uint8_t)sub_1412c5d80(a1, 1) != 0) {
                        v387 = (struct s_14174dcb0_43 *)sub_1450976f0(((struct s_1401ee830_0 *)(v386->f0x20_64)), ((struct s_1401ee830_0 *)(v386->f0x70_64)));
                        if (v387 != NULL && (*(uint8_t *)(v387->f0x10_64 + 850) & 0x20) != 0) goto L_14174f981;
                    }
                }
                v388 = (struct s_14174dcb0_37 *)local_408;
                sub_141750500(a2, *(uint32_u *)(((char *)((void *)v388)) + ((uint64_t)((uint32_t)v388->f0x10_16 - 2) << 2) + 24), local_388);
                v389 = *(uint32_u *)&local_388[12];
                v390 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 112), *(uint128_u *)&local_388[16]);
                v391 = v_shuffle32x4(v_fmul32x4(v390, v390), 0, 0, 1, 2, 7);
                v392 = v_fadd32x4(v_shuffle32x4(v391, v391, 0, 2, 4, 6), v_shuffle32x4(v391, v391, 1, 3, 5, 7));
                v393 = *(uint128_t *)local_388;
                v394 = v_shuffle32x4(v393, v393, 2, 0, 5, 7);
                v395 = v_shuffle32x4(v393, v393, 1, 2, 4, 7);
                v396 = v_fmuladd32x4(v394, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v395, u128(0x3f800000, 0x0)));
                v397 = v_fadd32x4(v396, v396);
                v398 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v392, v392, 0, 2, 4, 6), v_shuffle32x4(v392, v392, 1, 3, 5, 7))), v390), v_fadd32x4(v_fmuladd32x4(v397, v_shuffle32x4(v389, v389, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v394), v_shuffle32x4(v397, v397, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v397, v397, 2, 0, 5, 7), v395)))), 0, 0, 1, 2, 7);
                v399 = v_fadd32x4(v_shuffle32x4(v398, v398, 0, 2, 4, 6), v_shuffle32x4(v398, v398, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v399, v399, 0, 2, 4, 6), v_shuffle32x4(v399, v399, 1, 3, 5, 7)), u128(0x3db851ec3db851ec, 0x3db851ec3db851ec)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v382 = 0x3f800000;
                    goto L_b25;
                L_14174f981:
                    v400 = (struct s_14174dcb0_45 *)local_408;
                    sub_141750500(a2, *(uint32_u *)(((char *)((void *)v400)) + ((uint64_t)((uint32_t)v400->f0x10_16 - 2) << 2) + 24), local_388);
                }
                if ((a1->f0x74a_8 & 0x20) == 0) {
                    v382 = 0;
                } else {
                    v382 = *(uint32_u *)&g_14abbced4;
                }
            }
        }
    L_b25:
        v401 = (struct s_14174dcb0_32 *)a1->f0x40_64;
        v402 = v401->f0x5c4_32;
        if ((v402 & 4) == 0) {
            v403 = 0x3f800000;
        } else {
            v404 = 1.0f - v401->f0x5d0_f32;
            v403 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v404 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v404)), 0, 32);
        }
        if (__builtin_expect(!!((v402 & 8) != 0), 0)) {
            v405 = 1.0f - v401->f0x5d4_f32;
            v406 = *(uint32_u *)&g_14abbcedc;
            v407 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v405 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v405)), 0, 32);
            v408 = v406;
        } else {
            v409 = *(float_u *)&g_14abbced0;
            v406 = (uint128_t)as_u32(v409 * 0.5f);
            v407 = v382;
            v408 = (uint128_t)as_u32(v409);
        }
        if ((v402 & 0x10) != 0) {
            v410 = 1.0f - v401->f0x5d8_f32;
            v406 = *(uint32_u *)&g_14abbcedc;
            v408 = v406;
            v382 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v410 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v410)), 0, 32);
        }
        v411 = a1->f0x67c_64;
        v412 = as_f32((uint32_t)*(uint128_t *)&local_388[448]);
        v413 = v_fmul32x4(v_shuffle32x4(*(uint128_u *)&g_14abbced8, v_select32x4(insert128(v407, (uint32_t)-(int32_t)(as_f32((uint32_t)v407) != 1.0f), 0, 32), v408, v406), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v412), (uint128_t)as_u32(v412), 0, 0, 0, 0));
        a1->f0x67c_64 = v_fmuladd32x4(v_fcmp_uge32x4(v413, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v413), v_fsub32x4(v_shuffle32x4(v403, v407, 0, 4, 2, 3), v411), v411);
        v414 = a1->f0x684_f32;
        v415 = as_f32((uint32_t)v_select32x4(insert128(v382, (uint32_t)-(int32_t)(as_f32((uint32_t)v382) != 1.0f), 0, 32), v408, v406)) * v412;
        a1->f0x684_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v415 < 0.0f) & as_u32(f32_min_x86(1.0f, v415))), as_f32((uint32_t)v382) - v414, v414);
        v416 = a1->f0x688_f32;
        if (__builtin_expect(!!(v416 == 0.0f), 0)) {
            v417 = (struct s_14174dcb0_38 *)sub_144e15690(((void *)(a2->f0x8_64)));
            v418 = (struct s_14174dcb0_39 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 6);
            v419 = (void *)v417->f0x38_64;
            v420 = *(uint128_t *)(((char *)(v419)) + ((int64_t)(int32_t)v418->f0x20_32 << 6) + 48);
            v421 = *(uint128_t *)(((char *)(v419)) + ((int64_t)(int32_t)v418->f0x1c_32 << 6) + 48);
            v422 = v_shuffle32x4(v_fmul32x4(v420, v420), 0, 0, 1, 2, 7);
            v423 = v_shuffle32x4(v_fmul32x4(v421, v421), 0, 0, 1, 2, 7);
            v424 = v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7));
            v425 = v_fadd32x4(v_shuffle32x4(v423, v423, 0, 2, 4, 6), v_shuffle32x4(v423, v423, 1, 3, 5, 7));
            v426 = v_fadd32x4(v_shuffle32x4(v425, v425, 0, 2, 4, 6), v_shuffle32x4(v425, v425, 1, 3, 5, 7));
            v427 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v424, v424, 0, 2, 4, 6), v_shuffle32x4(v424, v424, 1, 3, 5, 7)));
            v428 = as_f32(rsqrtss(as_u32(v427)));
            v429 = as_f32(rsqrtss((uint32_t)v426));
            a1->f0x688_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v426)), 0, 32) & insert128(v426, as_u32(f32_fma(f32_fma(-0.5f, v429 * v429 * as_f32((uint32_t)v426), 0.5f), v429, v429) * as_f32((uint32_t)v426)), 0, 32))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v427) & as_u32(f32_fma(f32_fma(-0.5f, v428 * v428 * v427, 0.5f), v428, v428) * v427));
        }
        if (__builtin_expect(!!((a1->f0x74c_8 & 1) != 0), 0)) {
            a1->f0x74a_8 = a1->f0x74a_8 | 0x40;
        }
        return;
    continue_14174e8d8:
        local_424 = 1;
        v68 = sub_1412c5d80(a1, 1);
        v69 = 1;
        v70 = 0;
        v71 = 512;
    }
}

int8_t class_146401a10::vf10()
{
    return this->f0x330_8 & 1;
}

void sub_14174f9c0(struct class_146720e30 *a1, struct s_144f64640_0 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t v11;
    int64_t v12;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    if (__builtin_expect(!!((v_fcmp_une32x4(v1, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v2 = v_fadd32x4(v1, v1);
        v3 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v4 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
        v5 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v8 = v_fmuladd32x4(v5, v2, v_fmul32x4(v6, v4));
        v9 = v_fmuladd32x4(v_fneg32x4(v4), v7, v_fmul32x4(v3, v2));
        v10 = v_fmuladd32x4(v_fneg32x4(v7), v5, v_fneg32x4(v_fmuladd32x4(v3, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a3 = v_shuffle32x4(v9, v_shuffle32x4(v10, v8, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v8, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a3)) + 32) = v_shuffle32x4(v10, v_shuffle32x4(v8, v9, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a3)) + 48) = 0;
        return;
    }
    v11 = a1->f0x182_8;
    if (v11 != 1) {
        if (v11 != 2) {
            v12 = a1->f0x72c_16;
            sub_145281cc0(a2, v12, a3); return;
        }
        v12 = a1->f0x738_16;
    } else {
        v12 = a1->f0x736_16;
    }
    if ((uint32_t)v12 == 0xffff) {
        v12 = a1->f0x72c_16;
    }
    sub_145281cc0(a2, v12, a3); return;
}

void sub_14174fad0(struct class_146720e30 *a1, uint32_t a2, struct s_14174fad0_2 *a3)
{
    uint64_t v1, v2, v77, v145, v182;
    void *v3, *v5, *v35, *v36, *v37, *v67, *v68, *v69, *v70, *v144, *v146, *v149, *v169, *v170, *v171,
        *v172, *v181, *v183, *v186, *v206, *v207, *v208, *v209;
    struct s_1401d89d0_1 *v4;
    struct s_14174fad0_32 *v6;
    struct s_14174fad0_33 *v7;
    struct s_14174fad0_34 *v8;
    int32_t v9, v12, v43, v44, v78, v142, v178, v179, v180;
    struct s_14174fad0_36 *v10, *v79;
    struct s_14174fad0_37 *v11;
    struct s_14174fad0_38 *v13;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v38, v39, v40, v41, v42, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v71, v72, v73, v74, v75, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v94, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v147, v148, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v173, v174, v175, v176, v177, v184, v185, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v210, v211, v212, v213, v214;
    struct s_14174fad0_39 *v45;
    bool v76;
    struct s_14174fad0_40 *v91;
    struct s_14174fad0_41 *v92;
    struct s_14174fad0_42 *v93;
    uint32_t v95, v97, v143;
    uint8_t local_138[64];
    uint8_t local_f8[64];

    v1 = a2;
    v2 = (uint64_t)a1 + (v1 << 3) + 1592;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    if (sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)(v3)) + 128)), v4) == 0) {
        return;
    }
    v5 = *(ptr_u *)v2;
    v6 = (struct s_14174fad0_32 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)(v5)) + 128)), ((struct s_1400016d0_33 *)(*(uint64_u *)v5)));
    v7 = (struct s_14174fad0_33 *)sub_144eaa5a0(v6->f0x9c_32);
    v8 = (struct s_14174fad0_34 *)class_1462e6510__vf21((struct class_1462e6510 *)v6);
    if (__builtin_expect(!!(v7 == NULL || v8 == NULL), 0)) {
        return;
    }
    a3->f0x100_64 = (uint64_t)v6;
    v9 = v8->f0x1d0_32;
    if (__builtin_expect(!!(v9 < 1), 0)) {
        v10 = (struct s_14174fad0_36 *)(((uint64_t)(uint32_t)-v9 << 6) + v8->f0x1a0_64);
    } else {
        v10 = ((struct s_1401ec2b0_35 *)(*(ptr_u *)(v8->f0x18_64 + 48)));
    }
    v11 = ((struct s_140cea5b0_0 *)(*(ptr_u *)v2));
    v12 = v11->f0xbc_32;
    if (__builtin_expect(!!(v12 >= 0 && v12 < (int32_t)v8->f0x1d4_32), 1)) {
        if (__builtin_expect(!!(v12 < v9), 0)) {
            v13 = (struct s_14174fad0_38 *)(((int64_t)v12 << 6) + *(uint64_u *)(v8->f0x18_64 + 48));
        } else {
            v13 = (struct s_14174fad0_38 *)(((int64_t)(v12 - v9) << 6) + v8->f0x1a0_64);
        }
        v14 = *(uint128_t *)v13;
        v15 = *(uint128_t *)&v13->f0x20_32;
        v16 = *(uint128_t *)&v13->f0x10_32;
        v17 = v13->f0x20_32;
        v18 = v13->f0x4_32;
        v19 = v13->f0x14_32;
        v20 = v13->f0x24_32;
        v21 = v13->f0x8_32;
        v22 = v13->f0x18_32;
        v23 = v13->f0x28_32;
        v24 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
        v26 = v13->f0x34_32;
        v27 = v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v28 = v13->f0x30_32;
        v29 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
        v30 = v_shuffle32x4(v24, v25, 2, 6, 3, 7);
        v31 = v13->f0x38_32;
        v32 = v13->f0x0_32;
        v33 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v30, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v28, v28, 0, 0, 0, 0)))));
        v34 = v13->f0x10_32;
        *(uint128_t *)a3 = v29;
        v35 = ((char *)((void *)a3)) + 16;
        *(uint128_t *)v35 = v30;
        v36 = ((char *)((void *)a3)) + 32;
        *(uint128_t *)v36 = v27;
        v37 = ((char *)((void *)a3)) + 48;
        *(uint128_t *)v37 = v33;
        v38 = *(uint128_t *)v10;
        v39 = *(uint128_t *)(((char *)((void *)v10)) + 16);
        v40 = *(uint128_t *)(((char *)((void *)v10)) + 32);
        v41 = (uint32_t)v33;
        v42 = v_fmuladd32x4(v38, v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)&v10->f0x30_32);
        *(uint128_t *)a3 = v_fmuladd32x4(v40, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
        *(uint128_t *)v35 = v_fmuladd32x4(v40, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
        *(uint128_t *)v36 = v_fmuladd32x4(v40, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v38)));
        *(uint128_t *)v37 = v_fmuladd32x4(v40, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v42));
    }
    v43 = v11->f0xc0_32;
    if (v43 >= 0 && v43 < (int32_t)v8->f0x1d4_32) {
        v44 = v8->f0x1d0_32;
        if (__builtin_expect(!!(v43 < v44), 0)) {
            v45 = (struct s_14174fad0_39 *)(((int64_t)v43 << 6) + *(uint64_u *)(v8->f0x18_64 + 48));
        } else {
            v45 = (struct s_14174fad0_39 *)(((int64_t)(v43 - v44) << 6) + v8->f0x1a0_64);
        }
        v46 = *(uint128_t *)v45;
        v47 = *(uint128_t *)&v45->f0x20_32;
        v48 = *(uint128_t *)&v45->f0x10_32;
        v49 = v45->f0x20_32;
        v50 = v45->f0x4_32;
        v51 = v45->f0x14_32;
        v52 = v45->f0x24_32;
        v53 = v45->f0x8_32;
        v54 = v45->f0x18_32;
        v55 = v45->f0x28_32;
        v56 = v_shuffle32x4(v46, v47, 0, 4, 1, 5);
        v57 = v_shuffle32x4(v48, 0, 0, 4, 1, 5);
        v58 = v45->f0x34_32;
        v59 = v_shuffle32x4(v_shuffle32x4(v46, v47, 2, 6, 3, 7), v_shuffle32x4(v48, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v60 = v45->f0x30_32;
        v61 = v_shuffle32x4(v56, v57, 0, 4, 1, 5);
        v62 = v_shuffle32x4(v56, v57, 2, 6, 3, 7);
        v63 = v45->f0x38_32;
        v64 = v45->f0x0_32;
        v65 = v_fmuladd32x4(v_fneg32x4(v59), v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v62, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v61, v_shuffle32x4(v60, v60, 0, 0, 0, 0)))));
        v66 = v45->f0x10_32;
        v67 = ((char *)((void *)a3)) + 64;
        *(uint128_t *)v67 = v61;
        v68 = ((char *)((void *)a3)) + 80;
        *(uint128_t *)v68 = v62;
        v69 = ((char *)((void *)a3)) + 96;
        *(uint128_t *)v69 = v59;
        v70 = ((char *)((void *)a3)) + 112;
        *(uint128_t *)v70 = v65;
        v71 = *(uint128_t *)v10;
        v72 = *(uint128_t *)(((char *)((void *)v10)) + 16);
        v73 = *(uint128_t *)(((char *)((void *)v10)) + 32);
        v74 = (uint32_t)v65;
        v75 = v_fmuladd32x4(v71, v_shuffle32x4(v74, v74, 0, 0, 0, 0), *(uint128_u *)&v10->f0x30_32);
        *(uint128_t *)v67 = v_fmuladd32x4(v73, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v71, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
        *(uint128_t *)v68 = v_fmuladd32x4(v73, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v71, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
        *(uint128_t *)v69 = v_fmuladd32x4(v73, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v71)));
        *(uint128_t *)v70 = v_fmuladd32x4(v73, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v72, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v75));
    }
    v76 = *(uint8_t *)(((char *)((void *)a1)) + v1 + 380) == 4;
    v77 = sub_1405fb4b0(((void *)(v7->f0x340_64)), v76 ? (uint32_t)0x8e692ed8 : 0x6c72b226);
    if (__builtin_expect(!!((uint32_t)v77 == -1), 0)) {
        if (__builtin_expect(!!((int32_t)v8->f0x1d4_32 >= 1), 1)) {
            v78 = v8->f0x1d0_32;
            if (__builtin_expect(!!(v78 < 1), 0)) {
                v79 = (struct s_14174fad0_36 *)(((uint64_t)(uint32_t)-v78 << 6) + v8->f0x1a0_64);
            } else {
                v79 = ((struct s_1401ec2b0_35 *)(*(ptr_u *)(v8->f0x18_64 + 48)));
            }
            v80 = *(uint128_t *)v79;
            v81 = *(uint128_t *)(((char *)((void *)v79)) + 32);
            v82 = *(uint128_t *)(((char *)((void *)v79)) + 16);
            v83 = v_shuffle32x4(v80, v81, 0, 4, 1, 5);
            v84 = v_shuffle32x4(v82, 0, 0, 4, 1, 5);
            v85 = v79->f0x34_32;
            v86 = v_shuffle32x4(v83, v84, 0, 4, 1, 5);
            v87 = v_shuffle32x4(v83, v84, 2, 6, 3, 7);
            v88 = v79->f0x30_32;
            v89 = v79->f0x38_32;
            v90 = v_shuffle32x4(v_shuffle32x4(v80, v81, 2, 6, 3, 7), v_shuffle32x4(v82, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            *(uint128_t *)(((char *)((void *)a3)) + 192) = v86;
            *(uint128_t *)(((char *)((void *)a3)) + 208) = v87;
            *(uint128_t *)(((char *)((void *)a3)) + 224) = v90;
            *(uint128_t *)(((char *)((void *)a3)) + 240) = v_fmuladd32x4(v_fneg32x4(v90), v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v87, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v86, v_shuffle32x4(v88, v88, 0, 0, 0, 0)))));
            v91 = (struct s_14174fad0_40 *)v7->f0x28_64;
            if (__builtin_expect(!!(v91 != NULL), 0)) {
                v92 = (struct s_14174fad0_41 *)v91->f0x28_64;
                if (v92 != NULL) {
                    v93 = (struct s_14174fad0_42 *)v92->f0x10_64;
                    if ((v93->f0x352_8 & 0x20) != 0) {
                        v94 = u128(0xbf59999abccccccd, 0xbf59999a);
                        *(uint128_t *)(((char *)((void *)a3)) + 240) = v94;
                    } else {
                        v95 = v93->f0x348_32 & 0x410;
                        if (v95 != 16) {
                            if (v95 != 1040) {
                                v96 = u128(0xbe99999abccccccd, 0xbe99999a);
                                *(uint128_t *)(((char *)((void *)a3)) + 240) = v96;
                            } else {
                                v97 = v93->f0x2c_32;
                                if (__builtin_expect(!!(v97 == 0x33431399), 0)) {
                                    v98 = u128(0xbecf5c29bccccccd, 0xbecf5c29);
                                    *(uint128_t *)(((char *)((void *)a3)) + 240) = v98;
                                } else if (v97 == 0x39d5c192) {
                                    v99 = u128(0xbe8f5c29bccccccd, 0xbe8f5c29);
                                    *(uint128_t *)(((char *)((void *)a3)) + 240) = v99;
                                } else {
                                    v100 = u128(0xbe99999abccccccd, 0xbe99999a);
                                    *(uint128_t *)(((char *)((void *)a3)) + 240) = v100;
                                }
                            }
                        } else {
                            v101 = u128(0xbecccccdbccccccd, 0xbecccccd);
                            *(uint128_t *)(((char *)((void *)a3)) + 240) = v101;
                        }
                    }
                }
            }
        }
    } else if (v76) {
        sub_144ec0a70(v8, 0, local_f8);
        sub_144ec0a70(v8, (uint32_t)v77, local_138);
        v102 = *(uint128_t *)&local_f8[16];
        v103 = *(uint128_t *)local_f8;
        v104 = *(uint128_t *)&local_f8[32];
        v105 = *(uint32_u *)&local_138[40];
        v106 = v_fsub32x4(*(uint128_t *)&local_138[48], *(uint128_u *)&local_f8[48]);
        v107 = v_shuffle32x4(v103, v103, 1, 2, 4, 7);
        v108 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
        v109 = v_shuffle32x4(v103, v103, 2, 0, 5, 7);
        v110 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
        v111 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
        v112 = v_shuffle32x4(v104, v104, 2, 0, 5, 7);
        v113 = v_fmuladd32x4(v_fneg32x4(v110), v109, v_fmul32x4(v107, v108));
        v114 = v_fmuladd32x4(v_fneg32x4(v107), v112, v_fmul32x4(v111, v109));
        v115 = v_fmuladd32x4(v_fneg32x4(v111), v108, v_fmul32x4(v110, v112));
        v116 = v_shuffle32x4(v_fmul32x4(v113, v104), 0, 0, 1, 2, 7);
        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        v119 = rcpps(v118);
        v120 = v_shuffle32x4(v114, 0, 0, 4, 1, 5);
        v121 = v_shuffle32x4(v115, v113, 0, 4, 1, 5);
        v122 = *(uint32_u *)&local_138[4];
        v123 = *(uint32_u *)&local_138[8];
        v124 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v118, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))), v119, v119) & v_fcmp_une32x4(v118, v118 ^ u128(0x8000000080000000, 0x8000000080000000));
        v125 = v_fmul32x4(v124, v_shuffle32x4(v121, v120, 0, 4, 1, 5));
        v126 = v_fmul32x4(v124, v_shuffle32x4(v121, v120, 2, 6, 3, 7));
        v127 = v_fmul32x4(v124, v_shuffle32x4(v_shuffle32x4(v115, v113, 2, 6, 3, 7), v_shuffle32x4(v114, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v128 = *(uint32_u *)local_138;
        v129 = *(uint32_u *)&local_138[16];
        v130 = *(uint32_u *)&local_138[20];
        v131 = *(uint32_u *)&local_138[24];
        v132 = *(uint32_u *)&local_138[32];
        v133 = v_fmuladd32x4(v127, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmuladd32x4(v126, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmul32x4(v125, v_shuffle32x4(v129, v129, 0, 0, 0, 0))));
        v134 = *(uint32_u *)&local_138[36];
        *(uint128_t *)(((char *)((void *)a3)) + 192) = v_fmuladd32x4(v127, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmuladd32x4(v126, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v125, v_shuffle32x4(v128, v128, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)a3)) + 208) = v133;
        v135 = (uint32_t)v106;
        v136 = v_fmuladd32x4(v127, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v126, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v125, v_shuffle32x4(v135, v135, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)a3)) + 224) = v_fmuladd32x4(v127, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v126, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmul32x4(v125, v_shuffle32x4(v132, v132, 0, 0, 0, 0))));
        v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
        v140 = rsqrtps(v139);
        v141 = v_fmuladd32x4(v_fneg32x4(v133), v_fmax_x86_32x4(v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v139), v_fmuladd32x4(v139, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v140, v_fneg32x4(v140)), u128(0x3f59999a3f59999a, 0x3f59999a3f59999a)), u128(0x3f59999a3f59999a, 0x3f59999a3f59999a)), 0), v136);
        *(uint128_t *)(((char *)((void *)a3)) + 240) = v141;
    } else {
        v142 = v8->f0x1d0_32;
        v143 = (uint32_t)v77 - v142;
        if ((int32_t)v77 < v142) {
            v144 = (void *)(v8->f0x18_64 + 48);
        } else {
            v144 = ((char *)((void *)v8)) + 416;
            v77 = v143;
        }
        v145 = *(uint64_u *)v144 + ((int64_t)(int32_t)v77 << 6);
        v146 = (void *)(v145 + 16);
        v147 = *(uint128_t *)v146;
        v148 = *(uint128_t *)v145;
        v149 = (void *)(v145 + 32);
        v150 = *(uint128_t *)v149;
        v151 = *(uint32_u *)v149;
        v152 = *(uint32_u *)(v145 + 4);
        v153 = *(uint32_u *)(v145 + 20);
        v154 = *(uint32_u *)(v145 + 36);
        v155 = *(uint32_u *)(v145 + 8);
        v156 = *(uint32_u *)(v145 + 24);
        v157 = *(uint32_u *)(v145 + 40);
        v158 = v_shuffle32x4(v148, v150, 0, 4, 1, 5);
        v159 = v_shuffle32x4(v147, 0, 0, 4, 1, 5);
        v160 = *(uint32_u *)(v145 + 52);
        v161 = v_shuffle32x4(v_shuffle32x4(v148, v150, 2, 6, 3, 7), v_shuffle32x4(v147, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v162 = *(uint32_u *)(v145 + 48);
        v163 = v_shuffle32x4(v158, v159, 0, 4, 1, 5);
        v164 = v_shuffle32x4(v158, v159, 2, 6, 3, 7);
        v165 = *(uint32_u *)(v145 + 56);
        v166 = *(uint32_u *)v145;
        v167 = v_fmuladd32x4(v_fneg32x4(v161), v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v164, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmul32x4(v163, v_shuffle32x4(v162, v162, 0, 0, 0, 0)))));
        v168 = *(uint32_u *)v146;
        v169 = ((char *)((void *)a3)) + 192;
        *(uint128_t *)v169 = v163;
        v170 = ((char *)((void *)a3)) + 208;
        *(uint128_t *)v170 = v164;
        v171 = ((char *)((void *)a3)) + 224;
        *(uint128_t *)v171 = v161;
        v172 = ((char *)((void *)a3)) + 240;
        *(uint128_t *)v172 = v167;
        v173 = *(uint128_t *)v10;
        v174 = *(uint128_t *)(((char *)((void *)v10)) + 16);
        v175 = *(uint128_t *)(((char *)((void *)v10)) + 32);
        v176 = (uint32_t)v167;
        v177 = v_fmuladd32x4(v173, v_shuffle32x4(v176, v176, 0, 0, 0, 0), *(uint128_u *)&v10->f0x30_32);
        *(uint128_t *)v169 = v_fmuladd32x4(v175, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmuladd32x4(v174, v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_fmul32x4(v173, v_shuffle32x4(v166, v166, 0, 0, 0, 0))));
        *(uint128_t *)v170 = v_fmuladd32x4(v175, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmuladd32x4(v174, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fmul32x4(v173, v_shuffle32x4(v152, v152, 0, 0, 0, 0))));
        *(uint128_t *)v171 = v_fmuladd32x4(v175, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fmuladd32x4(v174, v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v173)));
        *(uint128_t *)v172 = v_fmuladd32x4(v175, v_shuffle32x4(v167, v167, 2, 2, 6, 6), v_fmuladd32x4(v174, v_shuffle32x4(v167, v167, 1, 1, 5, 5), v177));
    }
    v178 = (uint32_t)sub_14125b720(v7, 0xffffffff);
    if (v178 == -1) {
        return;
    }
    v179 = v8->f0x1d0_32;
    v180 = v178 - v179;
    if (__builtin_expect(!!(v178 < v179), 0)) {
        v181 = (void *)(v8->f0x18_64 + 48);
        v180 = v178;
    } else {
        v181 = ((char *)((void *)v8)) + 416;
    }
    v182 = *(uint64_u *)v181 + ((int64_t)v180 << 6);
    v183 = (void *)(v182 + 16);
    v184 = *(uint128_t *)v183;
    v185 = *(uint128_t *)v182;
    v186 = (void *)(v182 + 32);
    v187 = *(uint128_t *)v186;
    v188 = *(uint32_u *)v186;
    v189 = *(uint32_u *)(v182 + 4);
    v190 = *(uint32_u *)(v182 + 20);
    v191 = *(uint32_u *)(v182 + 36);
    v192 = *(uint32_u *)(v182 + 8);
    v193 = *(uint32_u *)(v182 + 24);
    v194 = *(uint32_u *)(v182 + 40);
    v195 = v_shuffle32x4(v185, v187, 0, 4, 1, 5);
    v196 = v_shuffle32x4(v184, 0, 0, 4, 1, 5);
    v197 = *(uint32_u *)(v182 + 52);
    v198 = v_shuffle32x4(v_shuffle32x4(v185, v187, 2, 6, 3, 7), v_shuffle32x4(v184, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v199 = *(uint32_u *)(v182 + 48);
    v200 = v_shuffle32x4(v195, v196, 0, 4, 1, 5);
    v201 = v_shuffle32x4(v195, v196, 2, 6, 3, 7);
    v202 = *(uint32_u *)(v182 + 56);
    v203 = *(uint32_u *)v182;
    v204 = v_fmuladd32x4(v_fneg32x4(v198), v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v201, v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_fmul32x4(v200, v_shuffle32x4(v199, v199, 0, 0, 0, 0)))));
    v205 = *(uint32_u *)v183;
    v206 = ((char *)((void *)a3)) + 128;
    *(uint128_t *)v206 = v200;
    v207 = ((char *)((void *)a3)) + 144;
    *(uint128_t *)v207 = v201;
    v208 = ((char *)((void *)a3)) + 160;
    *(uint128_t *)v208 = v198;
    v209 = ((char *)((void *)a3)) + 176;
    *(uint128_t *)v209 = v204;
    v210 = *(uint128_t *)v10;
    v211 = *(uint128_t *)(((char *)((void *)v10)) + 16);
    v212 = *(uint128_t *)(((char *)((void *)v10)) + 32);
    v213 = (uint32_t)v204;
    v214 = v_fmuladd32x4(v210, v_shuffle32x4(v213, v213, 0, 0, 0, 0), *(uint128_u *)&v10->f0x30_32);
    *(uint128_t *)v206 = v_fmuladd32x4(v212, v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_fmuladd32x4(v211, v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_fmul32x4(v210, v_shuffle32x4(v203, v203, 0, 0, 0, 0))));
    *(uint128_t *)v207 = v_fmuladd32x4(v212, v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_fmuladd32x4(v211, v_shuffle32x4(v190, v190, 0, 0, 0, 0), v_fmul32x4(v210, v_shuffle32x4(v189, v189, 0, 0, 0, 0))));
    *(uint128_t *)v208 = v_fmuladd32x4(v212, v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmuladd32x4(v211, v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v210)));
    *(uint128_t *)v209 = v_fmuladd32x4(v212, v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_fmuladd32x4(v211, v_shuffle32x4(v204, v204, 1, 1, 5, 5), v214));
    return;
}

void sub_141750500(struct s_141750500_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_98[32];
    uint8_t local_78[48];

    sub_141750620(((struct s_140075a70_33 *)(a1->f0x10_64)), local_78);
    sub_144f64580(a1, a2, local_98);
    v1 = *(uint128_t *)local_78;
    v2 = *(uint32_u *)&local_78[8];
    v3 = v_fmul32x4(*(uint128_t *)&local_78[32], *(uint128_u *)&local_98[16]);
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    v8 = *(uint32_u *)local_78;
    v9 = *(uint32_u *)&local_78[12];
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint32_u *)&local_78[4];
    v12 = v_fadd32x4(v_fmuladd32x4(v10, v7, v_fadd32x4(v3, *(uint128_u *)&local_78[16])), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    v13 = *(uint128_t *)local_98;
    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_shuffle32x4(v14, v13, 0, 5, 2, 7);
    v16 = v_shuffle32x4(v14, v13, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle64x2(v13, v14, 1, 2), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 3, 2, 5, 4), v_fmul32x4(v13, v10))));
    *(uint128_t *)(((char *)(a3)) + 16) = v12;
    return;
}
