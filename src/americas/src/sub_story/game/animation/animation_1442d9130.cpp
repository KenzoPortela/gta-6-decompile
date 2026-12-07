#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1442d9130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/peds/peds_140c7e5c0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/network/network_141b666b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf68f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7360.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/peds/peds_1442d3d10.h"
#include "americas/src/sub_story/game/camera/camera_1442d7cd0.h"
#include "americas/src/sub_story/game/network/network_1442d8fc0.h"
#include "americas/src/sub_story/game/animation/animation_1442daa50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"

uint64_t class_1465cc600::vf4()
{
    struct s_1442d9130_32 *v1;
    struct s_1442d9130_35 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1442d9130_36 *v7;

    sub_140bdc940(this);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), this, *(uint32_u *)&g_149aa06d0);
    v1 = (struct s_1442d9130_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_1442d9b50(this, ((char *)((void *)this)) + 48);
        return sub_1442d9d80(this);
    }
    v2 = (struct s_1442d9130_35 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442d9130_36 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x29432610)   != 0), 0)) {
                v7->f0xfd_8 = (v7->f0xfd_8 & 0xfd) | ((*(uint8_t *)(this->f0x8_64 + 41) ^ 1) << 1);
                sub_1442d9b50(this, ((char *)((void *)this)) + 48);
                return sub_1442d9d80(this);
            }
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442d9130_35 *)v2->f0x28_64;
    } while (v2 != NULL);
    sub_1442d9b50(this, ((char *)((void *)this)) + 48);
    return sub_1442d9d80(this);
}

int8_t class_1465cc600::vf5()
{
    struct s_1442d9200_32 *v1;
    struct s_1442d9200_33 *v2;
    struct s_1442d9200_34 *v3;
    int32_t v4, v7, v14, v17, v20, v26, v28;
    uint64_t v5, v9, v10, v12;
    struct s_1442d9200_35 *v6;
    void *v8;
    struct s_1442d9200_36 *v11;
    uint128_t v13, v15, v16, v18, v19, v24, v25;
    uint8_t v21, v27;
    float v22, v23;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1442d9200_32 *)this->f0x8_64;
    if (v1->f0x29_8 != 1) {
        return 0;
    }
    v2 = (struct s_1442d9200_33 *)this->f0x10_64;
    v3 = (struct s_1442d9200_34 *)sub_144db7a60(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144dd11b0(v4) == 0), 1)) {
        return 0;
    }
    v5 = sub_144e63d10(v4);
    if (__builtin_expect(!!(((v2 == NULL) | (v5 == 0)) != 0), 0)) {
        return 0;
    }
    v6 = (struct s_1442d9200_35 *)v2->f0x20_64;
    local_f0 = v5;
    for (;;) {
        v7 = v6->f0xc_32;
        if (v7 != 0) {
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                if (v11 == NULL) goto continue_b11;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x29432610)   == 0) goto continue_b11;
                v12 = ((uint64_t (*)(FD_ANYARGS))sub_1442d8510)(sub_14523f890(((void *)(this->f0x10_64))),   &v13);
                v14 = *(uint32_u *)&g_14abbef4c;
                if (__builtin_expect(!!(v1->f0x11_8 == 1), 1)) {
                    v16 = this->f0x38_32;
                    v15 = v1->f0x14_32;
                    v17 = v1->f0x18_32;
                    v18 = sub_1442d9560(v16, v13, this->f0x3c_32, v15, v17, v14);
                    v19 = v_shuffle32x4(v_shuffle32x4(v18, sub_1442d9560(v16, v13, this->f0x40_32, v15, v17, v14), 0, 4, -1, -1), v18, 0, 1, -1, 4);
                    v20 = movemask32x4(v_fcmp_oeq32x4(v19, 0));
                    v21 = ~(uint8_t)v20;
                    if (__builtin_expect(!!((v21 & 7) == 0), 0)) {
                        v22 = as_f32(v17);
                    } else {
                        local_c8 = v19;
                        local_b8 = 0;
                        v12 = sub_143cac6a0(((struct class_14653e240 *)(local_f0)), v14, &local_b8, &local_c8, 0, 0);
                        v22 = as_f32(v1->f0x18_32);
                        v15 = v1->f0x14_32;
                        v16 = this->f0x38_32;
                    }
                    v23 = v22 + as_f32((uint32_t)v15);
                    if (v23 > as_f32((uint32_t)v16) && as_f32((uint32_t)v13) >= v23) {
                        sub_1442d9620(this, v3, ((struct s_1442d9620_2 *)(v11)));
                    }
                }
                if (v1->f0x28_8 == 1) {
                    v24 = (uint32_t)sub_1442d9560(this->f0x38_32, v13, this->f0x4c_32, v1->f0x2c_32, v1->f0x30_32, v14);
                    v25 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), u128(0x3f800000, 0x0));
                    v26 = movemask32x4(v_fcmp_oeq32x4(v25, 0));
                    v27 = ~(uint8_t)v26;
                    if ((v27 & 7) == 0) {
                    } else {
                        v28 = *(uint32_u *)&g_14abbef4c;
                        local_e8 = 0;
                        local_d8 = v25;
                        sub_143cac6a0(((struct class_14653e240 *)(local_f0)), v28, &local_d8, &local_e8, 0, 1);
                    }
                }
                this->f0x38_32 = v13;
                return 1;
            continue_b11:
                v10 = v10 + 8;
            } while (v9 != v10);
        }
        v6 = (struct s_1442d9200_35 *)v6->f0x28_64;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            return 0;
        }
    }
}

uint64_t class_1465cc600::vf6()
{
    struct s_1442d94c0_32 *v1;
    struct s_1442d94c0_35 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1442d94c0_36 *v7;

    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149aa06d0);
    v1 = (struct s_1442d94c0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442d94c0_35 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442d9130_36 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            v1 = (struct s_1442d94c0_32 *)VCALL(v7, 0)(v7, 0x29432610);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
                v7->f0xfd_8 = v7->f0xfd_8 & 0xfd;
                return (uint64_t)v1;
            }
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442d94c0_35 *)v2->f0x28_64;
    } while (v2 != NULL);
    return (uint64_t)v1;
}

float sub_1442d9560(uint128_t a1, uint128_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3;
    uint8_t v4, v5, v6, v7;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = v2 + as_f32((uint32_t)a4);
    if (__builtin_expect(!!(v3 > as_f32((uint32_t)a1)), 0)) {
        if (as_f32((uint32_t)a2) >= v3) {
            v4 = !(as_f32((uint32_t)a2) > v3);
            v5 = !(as_f32((uint32_t)a4) > as_f32((uint32_t)a2));
            goto L_b4;
        }
    }
    v6 = !(as_f32((uint32_t)a4) > as_f32((uint32_t)a2));
    v7 = !(as_f32((uint32_t)a2) > v3);
    if ((((v6 & v7) | (uint8_t)((uint32_t)v_fcmp_olt32x4(a1, a4) & (uint32_t)v_fcmp_ole32x4(a4, a2))) & 1) == 0) {
        return 0.0f;
    }
    v4 = v7;
    v5 = v6;
L_b4:
    if (v4 == 0) {
        a2 = (uint128_t)as_u32(v3);
    }
    if (v5 == 0) {
        a2 = a4;
    }
    return (as_f32((uint32_t)a2) - as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < as_f32((uint32_t)a4)), 0, 32), a4, (uint128_t)as_u32(f32_min_x86(v3, as_f32((uint32_t)a1)))))) * a3 / (v1 * v2);
}

void sub_1442d9620(struct class_1465cc600 *a1, struct s_1442d9620_1 *a2, struct s_1442d9620_2 *a3)
{
    struct s_1442d9960_3 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    struct s_1442d9620_32 *v27;
    uint8_t v28;
    uint32_t v29;
    uint64_t v30, v31, v32, v33;
    uint8_t local_118[16];
    uint8_t local_108[12];
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    v1 = (struct s_1442d9960_3 *)sub_1442d8600(((struct s_140054850_0 *)(local_f8)), ((struct s_1401bcff0_0 *)(sub_14523f8e0(((void *)(a1->f0x10_64))))));
    if (v1 != NULL) {
        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a2,   &v2);
        ((uint64_t (*)(FD_ANYARGS))sub_1442d8510)(sub_14523f890(((void *)(a1->f0x10_64))),   &v3);
        sub_1442d9960(&local_88, ((struct class_1462e6510 *)(a2)), ((struct s_140c7e5c0_0 *)(local_f8)), v1, (uint32_t)v3);
        sub_1442d9960(&local_98, ((struct class_1462e6510 *)(a2)), ((struct s_140c7e5c0_0 *)(local_f8)), v1, 0x3f800000);
        ((void (*)(FD_ANYARGS))sub_140ab8630)(a2->f0x9c_32,   &v4);
        v5 = (uint32_t)v4;
        v6 = v_fmul32x4(v_fsub32x4(local_98, local_88), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
        local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v7 = *(uint128_t *)(((char *)((void *)a3)) + 144);
        v8 = *(uint128_t *)(((char *)((void *)a3)) + 128);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = (uint32_t)v2;
        v19 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000))), v17, v_fneg32x4(v17)), v13), u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = (uint32_t)v6;
        *(uint128_t *)local_118 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v19, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v8), v_shuffle32x4(v24, v24, 0, 0, 0, 0), local_a8)));
        *(uint64_u *)local_118 = a3->f0x70_64;
        v25 = v_fmuladd32x4(v19, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)local_118);
        *(uint128_t *)local_118 = v25;
        ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a2,   &v26);
        v27 = (struct s_1442d9620_32 *)sub_140b961d0(a3->f0x20_32);
        if (v27 == NULL) {
            v28 = 0;
        } else {
            v29 = v27->f0x30_32;
            v28 = ((uint32_t)28 >> (v29 & 0x1f)) & 1;
        }
        if ((uint8_t)sub_142bf68f0(((char *)((void *)a3)) + 32, ((struct s_140014c20_0 *)(local_108)), a2, ((uint64_t)(local_118)), as_f32((uint32_t)v2) * 0.5f, 0x40800000, 0, v28) != 0) {
            a1->f0x4c_f32 = as_f32((uint32_t)v26) + *(float_u *)&local_108[8] - as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2));
        }
    }
    v30 = *(uint64_u *)&local_f8[56];
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    v31 = *(uint64_u *)&local_f8[40];
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    v32 = *(uint64_u *)&local_f8[24];
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    v33 = *(uint64_u *)&local_f8[8];
    if (v33 == 0) {
        return;
    }
    sub_144d9c130(v33); return;
}

void sub_1442d9960(void *a1, struct class_1462e6510 *a2, struct s_14190bc80_2 *a3, struct s_1442d9960_3 *a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint64_t v3, v6;
    struct s_1442d9960_33 *v4;
    struct s_1442d9960_34 *v5;
    void *v7, *v9;
    struct s_1442d9960_35 *v8;
    uint8_t local_348[40];
    uint8_t local_320[72];
    uint64_t local_2d8;
    uint8_t local_2c8[64];
    uint8_t local_288[144];
    uint8_t local_1f8[152];

    if (a4 == NULL) {
        *(uint128_t *)a1 = 0;
    } else {
        ((struct class_14667eea0 *)((struct class_14667eea0 *)local_1f8))->ctor();
        *(v256_u *)&local_2c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
        sub_140878bb0(((struct class_14667eea0 *)(local_1f8)), a4, local_2c8);
        sub_14190bc80(((struct s_1400016d0_33 *)(a2)), ((struct class_14667eea0 *)(local_1f8)), a3);
        v1 = *(uint32_u *)&local_1f8[124];
        v2 = (uint32_t)sub_141256390(v1, ((void *)(*(uint64_u *)&local_1f8[144])));
        if (v1 <= v2) {
            v3 = 0xffffffff;
        } else {
            v3 = *(uint16_u *)(*(uint64_u *)&local_1f8[128] + ((int64_t)(int32_t)v2 << 1));
        }
        if (VCALL(a4, 37)(a4, v3)   == 0) {
            *(uint128_t *)a1 = 0;
        } else {
            sub_1402a3840(((struct class_14667eea0 *)(local_1f8)), a5, 1, 0);
            v4 = ((struct s_1442d9960_33 *)(*(ptr_u *)(((char *)(class_1462e6510__vf36(a2))) + 128)));
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_1442d9960_34 *)v4->f0x40_64;
            }
            v6 = v5->f0x14_32;
            v7 = ((char *)((void *)v5)) + 24;
            sub_144f92480(((struct s_140075a70_38 *)(local_320)));
            local_2d8 = 0;
            sub_14521d290(((struct s_140075a70_38 *)(local_320)), &local_2d8, 12);
            sub_1403706f0(((struct s_140075a70_38 *)(local_320)), 0x7e58c0a0, 0, 2);
            sub_14521d3d0(((struct s_140034e90_1 *)(local_2c8)), ((struct s_140075a70_38 *)(local_320)), local_288, 144, 1);
            ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_348))->ctor(local_2c8, 1);
            sub_145250f70(((struct class_14667eea0 *)(local_1f8)), ((struct class_14668b450 *)(local_348)), v7, v6);
            v8 = ((struct s_140006000_32 *)(*(ptr_u *)&local_2c8[8]));
            *(uint128_t *)a1 = 0;
            v9 = *(ptr_u *)local_2c8;
            sub_1401cfec0(v9, ((void *)(v8->f0x0_64)), v8->f0x30_32, 0x7e58c0a0, 0, ((uint64_t)(a1)));
            ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_348))->dtor();
            sub_144e3f350(((struct s_140034e90_1 *)(local_2c8)));
            sub_14521d280(((struct s_140b0ad20_0 *)(local_320)));
        }
        ((struct class_146209118 *)((struct class_146209118 *)local_1f8))->ctor_6();
    }
    return;
}

void sub_1442d9b50(struct class_1465cc600 *a1, void *a2)
{
    struct s_1442d9b50_32 *v1;
    struct s_1442d9b50_33 *v2;
    uint32_t v3, v9, v11;
    void *v4;
    uint64_t v5, v6;
    struct s_1442d9b50_34 *v7;
    struct s_1442d9b50_35 *v8;
    struct s_1442d9b50_36 *v10;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];

    v1 = (struct s_1442d9b50_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442d9b50_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442d9b50_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x8d3c5cab)   == 0) goto continue_b6;
            v8 = (struct s_1442d9b50_35 *)v7->f0x20_64;
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                return;
            }
            v9 = v7->f0x34_32;
            if (v9 == 0x8451f94f) {
                return;
            }
            v10 = (struct s_1442d9b50_36 *)sub_140b961d0(v8->f0x20_32);
            if (v10 == NULL) {
                return;
            }
            if (!(((uint32_t)28 >> (v10->f0x30_32 & 0x1f)) & 1) || v9 == 0x111e3fa4) {
                return;
            }
            if (v9 == 0x71de4c68 || v9 == 0x4c5dd09a) {
                v11 = 0xbf000000;
                v12 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            } else {
                v13 = *(uint128_t *)(((char *)((void *)v8)) + 176);
                v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v11 = 0x3f000000;
                v12 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
            }
            v15 = *(uint128_t *)(((char *)((void *)v8)) + 144);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0), v12);
            *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_88[32] = 0xffffffff00000000;
            *(uint16_u *)&local_88[40] = 0xffff;
            local_98 = v_fadd32x4(v25, u128(0xbf800000, 0x0));
            local_a8 = v_fadd32x4(v25, u128(0x3f800000, 0x0));
            if ((uint8_t)sub_1442d3d10(((struct class_1462f7170 *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))), ((uint64_t)(&local_a8)), &local_98, 0.1f, ((uint64_t)(local_88)), 2) == 0) {
                return;
            }
            *(uint64_u *)a2 = *(uint64_u *)&local_88[32];
            return;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442d9b50_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

uint64_t sub_1442d9d80(struct class_1465cc600 *a1)
{
    struct s_1442d9d80_32 *v1, *v9;
    struct class_1462e6510 *v2;
    struct s_1442d9d80_33 *v3, *v10;
    uint32_t v4, v11;
    void *v5, *v8, *v12, *v16;
    uint64_t v6, v7, v13, v14;
    struct s_1442d9d80_34 *v15;
    uint128_t v17;

    v1 = (struct s_1442d9d80_32 *)a1->f0x10_64;
    v2 = (struct class_1462e6510 *)sub_144db7a60(v1);
    if (v1 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1442d9d80_33 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(((char *)(v5)) + v7);
            if (v8 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) break;
            }
            v7 = v7 + 8;
            if (v6 == v7) goto continue_b7;
        }
    L_b9:
        v9 = (struct s_1442d9d80_32 *)a1->f0x10_64;
        if (v9 == NULL) {
            return (uint64_t)v9;
        }
        v10 = (struct s_1442d9d80_33 *)v9->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b16;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v15 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                if (v15 == NULL) goto continue_b15;
                v9 = (struct s_1442d9d80_32 *)VCALL(v15, 0)(v15, 0x8d3c5cab);
                if ((uint8_t)(uint64_t)v9 == 0) goto continue_b15;
                if (v2 == NULL || v8 == NULL) {
                    return (uint64_t)v9;
                }
                v16 = (void *)a1->f0x8_64;
                a1->f0x3c_32 = (uint32_t)sub_1442d9ed0(v16, v2, v8);
                a1->f0x40_32 = (uint32_t)sub_1442d9f90(*(uint8_t *)(((char *)(v16)) + 17), v2);
                ((uint128_t (*)(FD_ANYARGS))sub_1442da250)(*(uint8_t *)(((char *)(v16)) + 28), a1->f0x10_64, v2, v8, v15,   &v17);
                a1->f0x44_32 = v17;
                v2 = (struct class_1462e6510 *)sub_1442da4b0(a1, v2, v8, ((struct s_1400668b0_32 *)(v15)));
                if ((uint8_t)(uint64_t)v2 != 0) {
                    return (uint64_t)v2;
                }
                a1->f0x4c_32 = a1->f0x48_32;
                return (uint64_t)v2;
            continue_b15:
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b16:
            v10 = (struct s_1442d9d80_33 *)v10->f0x28_64;
            if (__builtin_expect(!!(v10 == NULL), 1)) {
                return (uint64_t)v9;
            }
        }
    continue_b7:
        v3 = (struct s_1442d9d80_33 *)v3->f0x28_64;
        if (v3 == NULL) {
            v8 = NULL;
            goto L_b9;
        }
    }
}

float sub_1442d9ed0(void *a1, struct class_1462e6510 *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;

    if (*(uint8_t *)(((char *)(a1)) + 17) != 1) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        v8 = acosf(v_shuffle64x2(v7, v7, 1, 2));
        v1 = as_u32(as_f32((uint32_t)v8) + -1.5707964f);
        if ((uint8_t)sub_142bf7360(((struct s_140e77940_0 *)(((char *)(a3)) + 32))) != 0 && *(uint8_t *)(((char *)(a1)) + 16) == 1) {
            v1 = as_u32(f32_fma(*(float_u *)&g_1491ad5e8, 0.017453292f, as_f32((uint32_t)v8) + -3.1415927f));
        }
    }
    return as_f32(v1);
}

float sub_1442d9f90(uint8_t a1, struct class_1462e6510 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36;
    float v9, v19, v20, v21, v22, v23, v24, v25, v26;

    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        return 0.0f;
    }
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1);
    v9 = as_f32((uint32_t)as_u128(acosf(v_shuffle64x2(v8, v8, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000)))) + -1.5707964f;
    v10 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v2);
    v15 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
    v16 = v_shuffle64x2(v14, v14, 1, 2);
    v17 = cosf(v9);
    v18 = sinf(v9);
    v19 = 1.0f - as_f32((uint32_t)v17);
    v20 = as_f32((uint32_t)v14) * v19;
    v21 = as_f32((uint32_t)v16) * as_f32((uint32_t)v18);
    v22 = as_f32((uint32_t)v15) * v20;
    v23 = as_f32((uint32_t)v16) * v20;
    v24 = as_f32((uint32_t)v15) * as_f32((uint32_t)v18);
    v25 = as_f32((uint32_t)v14) * as_f32((uint32_t)v18);
    v26 = v19 * (as_f32((uint32_t)v15) * as_f32((uint32_t)v16));
    v27 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(insert128(v15, as_u32(v22 - v21), 0, 32), insert128(v15, as_u32(f32_fma(v19, as_f32((uint32_t)v15) * as_f32((uint32_t)v15), as_f32((uint32_t)v17))), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v26 + v25), 0, 32), 0, 1, 4, 3), v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(insert128(v14, as_u32(f32_fma(v19, as_f32((uint32_t)v14) * as_f32((uint32_t)v14), as_f32((uint32_t)v17))), 0, 32), insert128(v15, as_u32(v22 + v21), 0, 32), 0, 4, 2, 3), insert128(v16, as_u32(v23 - v24), 0, 32), 0, 1, 4, 3), v_shuffle32x4(v_shuffle32x4(insert128(v16, as_u32(v23 + v24), 0, 32), insert128(0x3f800000, as_u32(v26 - v25), 0, 32), 0, 4, 2, 3), insert128(v16, as_u32(f32_fma(v19, as_f32((uint32_t)v16) * as_f32((uint32_t)v16), as_f32((uint32_t)v17))), 0, 32), 0, 1, 4, 3)));
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmul32x4(v3, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
    v33 = v_shuffle32x4(v_fmul32x4(v29, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_shuffle32x4(v_fmul32x4(v8, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_shuffle32x4(v32, v32, 1, 2, 4, 7)))), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    return atan2f(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
}

uint128_t sub_1442da250(uint8_t a1, void *a2, struct class_1462e6510 *a3, void *a4, uint64_t a5)
{
    struct s_1442d9960_3 *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18;
    void *v3;
    struct s_1442da250_32 *v4;
    float v12, v13, v19, v20, v21;
    uint64_t v22, v23, v24, v25;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1 & 1) == 0) {
        return 0;
    }
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    v1 = (struct s_1442d9960_3 *)sub_1442d8600(((struct s_140054850_0 *)(local_a8)), ((struct s_1401bcff0_0 *)(sub_1406d1f40(a2))));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a3)) + 112;
        v4 = (struct s_1442da250_32 *)a5;
        local_58 = *(uint128_t *)v3;
        sub_144dc3790(&local_58, &local_b8);
        if (v4->f0x34_32 != 0x4c5dd09a) {
            sub_1442daa50(local_c8);
            v5 = *(uint128_t *)(((char *)(a4)) + 176);
            v6 = *(uint32_u *)&local_c8[4];
            v7 = *(uint32_u *)&local_c8[8];
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = *(uint32_u *)local_c8;
            v10 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), *(uint128_u *)(((char *)(a4)) + 160), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 144), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 128), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v5))))), local_b8);
            v11 = v_fmul32x4(v10, v10);
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
        } else {
            sub_1442d9960(local_c8, a3, ((struct s_140c7e5c0_0 *)(local_a8)), v1, 0);
            v14 = *(uint128_t *)local_c8;
            v15 = v_fmul32x4(v14, v14);
            local_68 = *(uint128_t *)v3;
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            sub_144dc3790(&local_68, &local_48);
            v17 = v_fsub32x4(local_48, *(uint128_u *)(((char *)(a4)) + 112));
            v18 = v_fmul32x4(v17, v17);
            v19 = as_f32(rsqrtss((uint32_t)v16));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v21 = as_f32(rsqrtss(as_u32(v20)));
            v2 = (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v16), 0.5f), v19, v19) * as_f32((uint32_t)v16)), 0, 32))) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * v20, 0.5f), v21, v21) * v20))));
        }
    }
    v22 = *(uint64_u *)&local_a8[56];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    v23 = *(uint64_u *)&local_a8[40];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    v24 = *(uint64_u *)&local_a8[24];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    v25 = *(uint64_u *)&local_a8[8];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    return v2;
}

int32_t sub_1442da4b0(struct class_1465cc600 *a1, struct class_1462e6510 *a2, void *a3, struct s_1442da4b0_3 *a4)
{
    uint64_t rbx;
    void *v1, *v4, *v55;
    uint32_t v2, v58;
    struct s_1442d9960_3 *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    float v25, v31;
    struct s_1442da4b0_32 *v56;
    uint8_t v57;
    uint64_t v59, v60, v61, v62, v63;
    uint64_t local_1b0;
    uint8_t local_1a8[16];
    uint8_t local_198[12];
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (void *)a1->f0x8_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)(((char *)(v1)) + 40) != 1) {
        return v2;
    }
    if (*(uint8_t *)(((char *)(v1)) + 41) != 0) {
        return v2;
    }
    *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    v3 = (struct s_1442d9960_3 *)sub_1442d8600(((struct s_140054850_0 *)(local_188)), ((struct s_1401bcff0_0 *)(sub_14523f8e0(((void *)(a1->f0x10_64))))));
    if (v3 == NULL) {
        v2 = 0;
    } else {
        v4 = (void *)a1->f0x10_64;
        local_1b0 = (uint64_t)a3 + 32;
        ((uint64_t (*)(FD_ANYARGS))sub_1442d8510)(sub_14523f890(v4),   &v5);
        sub_1442d9960(&local_d8, a2, ((struct s_140c7e5c0_0 *)(local_188)), v3, (uint32_t)v5);
        sub_1442d9960(&local_e8, a2, ((struct s_140c7e5c0_0 *)(local_188)), v3, 0x3f800000);
        v6 = v_fsub32x4(local_e8, local_d8);
        a1->f0x48_32 = (uint32_t)(v6 >> 64);
        local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_108, local_f8);
        v7 = *(uint128_t *)(((char *)(a3)) + 144);
        v8 = *(uint128_t *)(((char *)(a3)) + 128);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
        v19 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16);
        v20 = v_select32x4(v19, v_fmul32x4(v18, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x8000000080000000, 0x8000000080000000));
        v21 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = *(float_u *)&local_f8[8];
        v26 = (uint32_t)v6;
        *(uint128_t *)local_1a8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v20, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v8), v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)local_f8)));
        if (a4->f0x34_32 != 0x4c5dd09a) {
            v27 = *(uint128_t *)(((char *)(a3)) + 176);
            v28 = v_fmul32x4(v18, v13);
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v27);
            v20 = v19 & v28;
        } else {
            v30 = *(uint128_t *)(((char *)(a3)) + 112);
            v28 = v_fmul32x4(v18, v13);
        }
        *(uint64_u *)local_1a8 = v30;
        local_118 = v8;
        v31 = as_f32((uint32_t)sub_140e78720(&local_118));
        v32 = (uint128_t)as_u32(v31 * 0.5f);
        v33 = (uint128_t)as_u32(v31 * 0.31830987f);
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v36 = v_ftosi_rtz32x4(v_fadd32x4(v34, v35));
        v37 = v_sitof32x4(v36);
        v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
        v39 = v_fmul32x4(v38, v38);
        v40 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
        v41 = v36 & u128(0x100000001, 0x100000001);
        v42 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v43 = v_select32x4(v_eq32x4(v41, 0), v40, v42);
        v44 = v_select32x4(v_sub32x4(0, v41), v40, v42);
        v45 = v_select32x4(v_eq32x4(v_sub32x4(v36, v_eq32x4(v35, v35)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
        v46 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), v19 & v28), v45, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        v48 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
        v49 = v_fmuladd32x4(v48, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v47, 0x3f800000));
        v50 = v_fadd32x4(v49, v49);
        v51 = *(uint128_t *)local_1a8;
        local_138 = v30;
        local_128 = v51;
        local_148 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v50, v_shuffle32x4(v45, v45, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v47))), u128(0x40a0000040a00000, 0x40a0000040a00000), v30);
        sub_141b666b0(local_1a8, &local_128, &local_138, &local_148);
        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a2,   &v52);
        v53 = (uint128_t)as_u32(as_f32((uint32_t)v52) + 0.1f);
        *(uint128_t *)local_1a8 = v_fmuladd32x4(v20, v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)local_1a8);
        ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a2,   &v54);
        v55 = (void *)local_1b0;
        v56 = (struct s_1442da4b0_32 *)sub_140b961d0(*(uint32_u *)v55);
        if (v56 == NULL) {
            v57 = 0;
        } else {
            v58 = v56->f0x30_32;
            v57 = ((uint32_t)28 >> (v58 & 0x1f)) & 1;
        }
        v59 = sub_142bf68f0(v55, ((struct s_140014c20_0 *)(local_198)), ((struct s_1400016d0_33 *)(a2)), ((uint64_t)(local_1a8)), as_f32((uint32_t)v52) * 0.5f, 0x40800000, 0, v57);
        v2 = v59;
        if ((uint8_t)v59 != 0) {
            a1->f0x4c_f32 = as_f32((uint32_t)v54) + *(float_u *)&local_198[8] - v25;
        }
    }
    v60 = *(uint64_u *)&local_188[56];
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    v61 = *(uint64_u *)&local_188[40];
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    v62 = *(uint64_u *)&local_188[24];
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    v63 = *(uint64_u *)&local_188[8];
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    return v2;
}
