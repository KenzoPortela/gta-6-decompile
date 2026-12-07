#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143482600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/camera/camera_141c93750.h"
#include "americas/src/sub_story/game/peds/peds_1431bac20.h"
#include "americas/src/sub_story/game/peds/peds_14347cbe0.h"
#include "americas/src/sub_story/game/peds/peds_14347e290.h"
#include "americas/src/sub_story/game/peds/peds_143482410.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/camera/camera_1440e44e0.h"
#include "americas/src/sub_story/game/camera/camera_1440e4670.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

uint64_t class_1464106a0::vf27(int32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143482d40(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_143482880(this);
        }
        if (a3 == 1) {
            return sub_14347d380(((struct class_1462e6510 *)(this->f0x10_64)));
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1464106a0::vf28()
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_143482670_33 *v4;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    if (v2 == 0) {
        v3 = 1;
    } else if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(v2 + 8144))) == 0) {
        v3 = 1;
    } else {
        v4 = (struct s_143482670_33 *)sub_144fa1860(v1);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v4->f0xe59_8 = v4->f0xe59_8 | 2;
            v3 = 0;
        }
    }
    return v3;
}

uint64_t class_1464106a0::vf31()
{
    uint64_t v1, v2;
    struct s_1400b25e0_0 *v3;
    void *v4;
    uint8_t local_68[25];

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    v1 = this->f0x10_64 + 156;
    v2 = sub_144e6ea40(*(uint32_u *)v1);
    if (v2 != 0) {
        v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v2)));
        *(uint8_t *)local_68 = 0;
        sub_140264ac0(v3, 0x65befbed, local_68, 0x8000);
        sub_140d7dd50(v3, 0x7b3cdd6b);
        sub_140d7dd50(v3, 0x249cb3bb);
        sub_140d7dd50(v3, 0x9e6927bd);
        sub_1400b25e0(v3, 0x8dd32740);
        sub_1400b25e0(v3, 0x1c8971fd);
    }
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    this->f0x210_32 = 0xbf800000;
    this->f0x214_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 624) = v256(0, 0, 0, 0);
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x3f00000000000000;
    *(uint8_t *)&local_68[24] = 2;
    sub_144e2d0f0(local_68, 0.0f);
    *(uint128_t *)(((char *)((void *)this)) + 656) = *(uint128_t *)local_68;
    this->f0x2a0_64 = *(uint64_u *)&local_68[16];
    this->f0x2a8_8 = *(uint8_t *)&local_68[24];
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x3f00000000000000;
    *(uint8_t *)&local_68[24] = 2;
    sub_144e2d0f0(local_68, 0.0f);
    *(uint128_t *)(((char *)((void *)this)) + 688) = *(uint128_t *)local_68;
    this->f0x2c0_64 = *(uint64_u *)&local_68[16];
    this->f0x2c8_8 = *(uint8_t *)&local_68[24];
    this->f0x2d0_8 = 0;
    v4 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)v1))) + 8144);
    sub_140bd3520(((struct s_140030170_0 *)(v4)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140a00ca0)(((struct s_140030170_0 *)(v4)))));
}

int32_t sub_143482880(struct class_1464106a0 *a1)
{
    void *v1, *v7, *v9, *v27, *v34, *v36;
    struct s_143482880_32 *v2;
    uint32_t v3, v8, v24, v25, v26, v30, v32;
    uint128_t v4, v5, v6, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v37;
    float v12, v13;
    bool v23;
    uint64_t v28, v31;
    uint8_t v29, v35;
    struct s_14017c310_0 *v33;
    uint64_t local_f0;
    uint8_t local_e8[25];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v1 = ((char *)((void *)a1)) + 560;
    local_88 = *(uint128_t *)v1;
    v2 = (struct s_143482880_32 *)a1->f0x10_64;
    if ((uint8_t)sub_143483ed0(v2, &local_88) == 0) {
        v3 = 1;
    } else {
        sub_143483340(a1, &local_98);
        v4 = local_98;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 1e-6f)) {
            return 1;
        }
        v7 = ((char *)((void *)v2)) + 112;
        local_a8 = *(uint128_t *)v7;
        v8 = v2->f0x9c_32;
        sub_143483fb0(local_e8, &local_a8, v8);
        v9 = ((char *)((void *)a1)) + 544;
        *(uint128_t *)v9 = *(uint128_t *)local_e8;
        local_b8 = *(uint128_t *)v7;
        sub_144dc3790(&local_b8, local_e8);
        *(uint128_t *)(((char *)((void *)a1)) + 592) = *(uint128_t *)local_e8;
        v10 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v9);
        v11 = v_fmul32x4(v10, v10);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
        a1->f0x260_32 = v14;
        if (!(as_f32((uint32_t)v14) > 1e-6f)) {
            return 1;
        }
        v15 = v_shuffle64x2(v10, v10, 1, 2);
        a1->f0x264_32 = 0;
        a1->f0x268_32 = v15;
        v16 = sub_1434846f0(v2, v14, v15, a1->f0x2d0_8);
        v17 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v10);
        v22 = asinf(v_shuffle64x2(v21, v21, 1, 2));
        v23 = a1->f0x2d0_8 != 0;
        if (v23) {
            v24 = a1->f0x270_32;
        } else {
            v24 = v16;
        }
        v25 = a1->f0x278_32;
        a1->f0x26c_32 = v24;
        a1->f0x270_32 = v16;
        if (__builtin_expect(!!(!v23), 0)) {
            v25 = v22;
        }
        a1->f0x274_32 = v25;
        a1->f0x278_32 = v22;
        a1->f0x27c_32 = 0;
        a1->f0x288_32 = *(uint32_u *)&g_14abbef40;
        v26 = *(uint32_u *)(((char *)(sub_144d9f7c0(v2->f0x9c_32))) + 5280);
        a1->f0x28c_32 = v26;
        *(uint128_t *)local_e8 = 0;
        *(uint64_u *)&local_e8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_e8[24] = 2;
        local_c8 = v21;
        sub_1452444e0(local_e8, &local_c8);
        v27 = ((char *)((void *)a1)) + 656;
        *(uint128_t *)v27 = *(uint128_t *)local_e8;
        v28 = *(uint64_u *)&local_e8[16];
        a1->f0x2a0_64 = v28;
        v29 = *(uint8_t *)&local_e8[24];
        a1->f0x2a8_8 = v29;
        *(uint128_t *)(((char *)((void *)a1)) + 688) = *(uint128_t *)v27;
        a1->f0x2c0_64 = v28;
        a1->f0x2c8_8 = v29;
        sub_143483700(((struct s_140341340_1 *)(local_e8)), v26);
        v30 = v2->f0x9c_32;
        a1->f0x108_64 = *(uint64_u *)local_e8;
        a1->f0x110_64 = *(uint64_u *)&local_e8[8];
        v31 = sub_144e6ea40(v30);
        if (v31 == 0) {
            v32 = v30;
        } else {
            local_f0 = (uint64_t)v1;
            v33 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v31)));
            *(uint8_t *)local_e8 = 1;
            sub_140264ac0(v33, 0x65befbed, local_e8, 0x8000);
            if (a1->f0x2d0_8 == 1) {
                *(uint8_t *)local_e8 = 1;
                sub_140264ac0(v33, 0xc4494905, local_e8, 0x8000);
            }
            sub_14017c310(v33, 0x1c8971fd, ((char *)((void *)a1)) + 620, 0x8000);
            sub_14017c310(v33, 0x8dd32740, ((char *)((void *)a1)) + 616, 0x8000);
            sub_14017c310(v33, 0x86ded148, ((char *)((void *)a1)) + 628, 0x8000);
            sub_1404b52b0(v33, 0x7b3cdd6b, v9, 0x8000);
            v34 = (void *)local_f0;
            sub_1404b52b0(v33, 0x249cb3bb, v34, 0x8000);
            v35 = a1->f0x214_8;
            *(uint128_t *)local_e8 = *(uint128_t *)((v35 & 1) != 0 ? ((v35 & 2) != 0 ? (uint64_t)v34 : (uint64_t)a1 + 576) : (uint64_t)a1 + 512);
            sub_1404b52b0(v33, 0x9e6927bd, local_e8, 0x8000);
            v32 = v2->f0x9c_32;
        }
        v36 = (void *)(((char *)(sub_144d9f7c0(v32))) + 8144);
        sub_140bd3520(((struct s_140030170_0 *)(v36)));
        sub_140a00ca0(((struct s_140030170_0 *)(v36)));
        ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(((char *)(sub_144fa1050(v2->f0x9c_32))) + 8),   &v37);
        a1->f0x280_32 = v37;
        a1->f0x284_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v37)), u128(0xc002a974c002a974, 0xc002a974c002a974), u128(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd));
        v3 = 0;
    }
    return v3;
}

void sub_143482d40(struct class_1464106a0 *a1)
{
    struct s_143482d40_32 *v1;
    void *v2, *v3, *v14, *v27;
    uint128_t v4, v5, v9, v10, v11, v12, v13, v16, v18, v21, v23, v30, v34;
    float v6, v7, v19, v20, v22, v24, v25, v28, v31, v32, v33;
    uint32_t v8, v15, v17;
    struct s_143482d40_33 *v26;
    struct s_144e2d5a0_0 *v29;
    uint64_t v35, v37;
    struct s_14017c310_0 *v36;
    struct s_1404b8950_0 *v38;
    uint8_t local_118[20];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[25];

    v1 = (struct s_143482d40_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)v1)) + 112;
    local_a8 = *(uint128_t *)v2;
    sub_144dc3790(&local_a8, local_118);
    v3 = ((char *)((void *)a1)) + 592;
    v4 = v_fsub32x4(*(uint128_t *)local_118, *(uint128_u *)v3);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    a1->f0x264_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6)) + a1->f0x264_f32;
    v8 = a1->f0x27c_32;
    a1->f0x27c_32 = (uint32_t)sub_1434831c0(a1, v8);
    sub_143483340(a1, &local_f8);
    sub_143623f80(v1, 1, __noarg);
    if ((uint8_t)sub_143483540(a1, v8, &local_f8) == 0) {
        v9 = local_f8;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (as_f32((uint32_t)v12) > 1e-6f) {
            v13 = rsqrtps(v12);
            *(uint128_t *)local_118 = 0;
            *(uint32_u *)&local_118[16] = 0;
            local_b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
            sub_1452444e0(local_118, &local_b8);
            v14 = ((char *)((void *)a1)) + 688;
            local_c8 = *(uint128_t *)v14;
            v15 = a1->f0x2c0_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v15, 1,   &v16);
            v17 = *(uint32_u *)&local_118[16];
            local_d8 = *(uint128_t *)local_118;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v17, 1,   &v18);
            v19 = as_f32((uint32_t)v18) - as_f32((uint32_t)v16);
            v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v21 = fmodf(v20 + v19, 6.2831855f);
            v22 = as_f32((uint32_t)v21) - v20;
            *(uint128_t *)local_98 = 0;
            *(uint64_u *)&local_98[16] = 0x3f00000000000000;
            *(uint8_t *)&local_98[24] = 2;
            v23 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
            v24 = *(float_u *)&g_14abbef4c;
            v25 = f32_fma(-v24, 3.1415927f, -0.0f);
            sub_144e2d0f0(local_98, as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < v25), 0, 32), insert128(0x40490fdb, as_u32(v25), 0, 32), insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f * v24, as_f32((uint32_t)v23))), 0, 32))) + as_f32((uint32_t)v16));
            *(uint128_t *)v14 = *(uint128_t *)local_98;
            a1->f0x2c0_64 = *(uint64_u *)&local_98[16];
            a1->f0x2c8_8 = *(uint8_t *)&local_98[24];
        }
        v26 = (struct s_143482d40_33 *)sub_144d9f7c0(v1->f0x9c_32);
        v27 = ((char *)((void *)a1)) + 688;
        sub_144e2c700(v26, ((struct s_144e2c710_1 *)(v27)));
        sub_144e2dd40(v26, ((struct s_144e2c710_1 *)(v27)));
        v28 = v26->f0x14a0_f32;
        v29 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v26);
        v30 = sub_144e2d5a0(v29, ((struct s_1400016d0_33 *)(v26->f0x8_64 & 0xfffffffffffffff0)), local_118, 0, 0);
        v31 = *(float_u *)&g_14abbef4c;
        v32 = as_f32((uint32_t)v30) - v28;
        v33 = f32_fma(-v31, 14.0f, -0.0f);
        v34 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v32 < v33), 0, 32), (uint128_t)as_u32(v33), (uint128_t)as_u32(f32_min_x86(v31 * 14.0f, v32)));
        sub_143483700(((struct s_140341340_1 *)(local_118)), insert128(v34, as_u32(as_f32((uint32_t)v34) + v28), 0, 32));
        a1->f0x108_64 = *(uint64_u *)local_118;
        a1->f0x110_64 = *(uint64_u *)&local_118[8];
        sub_143483750(a1, local_118);
        *(uint128_t *)(((char *)((void *)a1)) + 560) = *(uint128_t *)local_118;
        local_e8 = *(uint128_t *)v2;
        sub_144dc3790(&local_e8, local_118);
        *(uint128_t *)v3 = *(uint128_t *)local_118;
        if (a1->f0x2d0_8 == 1) {
            v35 = sub_144e6ea40(v1->f0x9c_32);
            if (v35 != 0) {
                v36 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v35)));
                *(uint32_u *)local_118 = (uint32_t)sub_143483840(a1);
                sub_14017c310(v36, 0x1c8971fd, local_118, 0x8000);
                *(uint32_u *)local_118 = (uint32_t)sub_143483880(a1);
                sub_14017c310(v36, 0x86ded148, local_118, 0x8000);
            }
        }
    } else {
        v37 = sub_144e6ea40(v1->f0x9c_32);
        if (v37 != 0) {
            v38 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v37)));
            *(uint32_u *)local_118 = *(uint32_u *)&g_14abbef40;
            sub_1404b8950(v38, 0x74e44ddf, local_118, 0x8000);
            *(uint32_u *)local_118 = *(uint32_u *)&g_14abbef40;
            sub_1404b8950(v38, 0x51044a38, local_118, 0x8000);
        }
    }
    return;
}

float sub_1434831c0(struct class_1464106a0 *a1, float a2)
{
    float v1, v2, v4, v6, v8, v9, v11, v14;
    uint128_t v3, v5, v7, v10, v12, v13, v15;
    uint32_t v16;

    v1 = a1->f0x284_f32 - a1->f0x280_f32;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5)), v5, insert128(v5, as_u32(as_f32((uint32_t)v5) + 6.2831855f), 0, 32)));
    if (__builtin_expect(!!(v6 != 0.0f), 1)) {
        ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(((char *)(sub_144fa1050(*(uint32_u *)(a1->f0x10_64 + 156)))) + 8),   &v7);
        v8 = a1->f0x284_f32 - as_f32((uint32_t)v7);
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v10 = fmodf(v9 + v8, 6.2831855f);
        v11 = as_f32((uint32_t)v10) - v9;
        v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 6.2831855f), 0, 32));
        v14 = as_f32((uint32_t)v13) / v6;
        v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v14)), 0, 32));
        v16 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) <= 0.0f), 0, 32), v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < a2), 0, 32), 0x3f800000, v15), v15);
    } else {
        v16 = 0x3f800000;
    }
    return as_f32(v16);
}

void sub_143483340(struct class_1464106a0 *a1, void *a2)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    struct s_143483340_32 *v2;
    float v3;

    if (a1->f0x10_64 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_143483340_32 *)sub_14347e290(((struct s_1409622f0_0 *)(a1)));
        if (v2 == NULL) {
            v3 = 0.0f;
            v4 = 0;
        } else if ((v2->f0xd0_32 & 0x7ff) != 14) {
            v3 = 0.0f;
            v4 = 0;
        } else {
            v3 = v2->f0x368_f32;
            v4 = v2->f0x494_32;
        }
        v5 = v_shuffle32x4(v4, v4, -1, 4, -1, -1);
        v6 = (uint128_t)as_u32(v3 * 0.63661975f);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
        v10 = v_sitof32x4(v9);
        v11 = v9 & u128(0x100000001, 0x100000001);
        v12 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v15 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_select32x4(v_eq32x4(v11, 0), v14, v15);
        v17 = v_select32x4(v_sub32x4(0, v11), v14, v15);
        v18 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
        v19 = v_fmul32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
        v20 = v_shuffle32x4(v18, v18, 1, 0, 7, 7);
        v21 = v_fadd32x4(v19, v20);
        v1 = v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 0, 6, 5), v_fsub32x4(v20, v19), 5, 1, -1, 3);
        v22 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (0.0025000002f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
            v1 = 0;
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}

int8_t sub_143483540(struct class_1464106a0 *a1, uint128_t a2, void *a3)
{
    int8_t v1;
    int32_t v2;
    uint128_t v3, v4;
    v256_t v5, v6;
    uint8_t local_a8[80];
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_143483910(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v1 = 1;
    L_b13:
        return v1;
    }
    v2 = a1->f0x27c_32;
    v3 = *(uint128_t *)a3;
    local_48 = v3;
    if ((uint8_t)sub_143483980(v2, &local_48) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        return 1;
    }
    local_58 = v3;
    if ((uint8_t)sub_1434839c0(a1, &local_58) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        return 1;
    }
    if ((uint8_t)sub_143483af0(a1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        return 1;
    }
    if ((uint8_t)sub_143483c30(a1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        return 1;
    }
    if ((uint8_t)sub_143483ca0(a1) == 0) {
        if ((uint8_t)sub_1440e0920(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            if ((uint8_t)sub_143483db0(a1) == 0) {
                if ((uint8_t)sub_143483de0(a1->f0x27c_32, a2) == 0) {
                    return 0;
                }
            }
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_a8[64] = 0xbf800000;
            *(uint8_t *)&local_a8[68] = 0;
            if ((uint8_t)sub_143483e00(a1, local_a8) != 0) {
                a1->f0x278_32 = (uint32_t)sub_143483880(a1);
                v4 = sub_143483840(a1);
                a1->f0x270_32 = v4;
                v5 = *(v256_u *)local_a8;
                v6 = *(v256_u *)&local_a8[32];
                *(v256_u *)(((char *)((void *)a1)) + 512) = *(v256_u *)&local_a8[48];
                *(v256_u *)(((char *)((void *)a1)) + 496) = v6;
                *(v256_u *)(((char *)((void *)a1)) + 464) = v5;
                *(uint128_t *)(((char *)((void *)a1)) + 576) = *(uint128_t *)&local_a8[32];
                *(uint128_t *)(((char *)((void *)a1)) + 560) = *(uint128_t *)&local_a8[16];
                a1->f0x2d0_8 = 1;
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                v1 = 1;
                goto L_b13;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    return 1;
}

void sub_143483700(struct s_143483700_0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = *(float_u *)&g_148765408;
    v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v1), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14876540c, as_f32((uint32_t)a2))));
    a1->f0x0_32 = v2;
    a1->f0x8_64 = 0x500000000;
    sub_1409c7a60(a1, v2);
    a1->f0x4_32 = 0x3f000000;
    return;
}

void sub_143483750(struct class_1464106a0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    float v13;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x1e8_32;
    v3 = *(uint128_t *)(((char *)(v1)) + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v9 = v_fmul32x4(v8, v8);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = a1->f0x260_f32 - a1->f0x264_f32;
    local_68 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_68, &local_58);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), local_58), 4, 5, 2, 3);
    return;
}

float sub_143483840(struct class_1464106a0 *a1)
{
    uint128_t v1;
    float v2;

    ((uint128_t (*)(FD_ANYARGS))sub_1434838c0)(a1->f0x288_32, a1->f0x2d0_8,   &v1);
    v2 = a1->f0x26c_f32;
    return f32_fma(a1->f0x270_f32 - v2, as_f32((uint32_t)v1), v2);
}

float sub_143483880(struct class_1464106a0 *a1)
{
    uint128_t v1;
    float v2;

    ((uint128_t (*)(FD_ANYARGS))sub_1434838c0)(a1->f0x288_32, a1->f0x2d0_8,   &v1);
    v2 = a1->f0x274_f32;
    return f32_fma(a1->f0x278_f32 - v2, as_f32((uint32_t)v1), v2);
}

uint128_t sub_1434838c0(uint32_t a1, uint8_t a2)
{
    uint128_t xmm1;
    uint128_t v1;
    uint32_t v2;
    float v3;

    if ((a2 & 1) == 0) {
        v1 = 0x3f800000;
    } else {
        v2 = *(uint32_u *)&g_14abbef40 - a1;
        if (v2 > 249) {
            v1 = 0x3f800000;
        } else {
            v3 = (float)v2 * 0.004f;
            v1 = ~insert128(xmm1, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        }
    }
    return v1;
}

int8_t sub_143483910(uint32_t a1)
{
    uint64_t v1, v2, v5;
    uint8_t v3;
    void *v4;
    uint8_t local_28[24];

    v1 = ((uint64_t)(sub_144da6540(a1)));
    v2 = ((uint64_t)(sub_144d9f7c0(a1)));
    if (((v2 == 0) | (v1 == 0)) != 0) {
        v3 = 0;
    } else {
        v4 = (void *)(v1 + 4416);
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144e2c880(((void *)(v2))))), local_28, 1);
        v5 = sub_141c93750(v4, ((struct s_140005030_32 *)(local_28)));
        v3 = (uint8_t)v5 != 1;
    }
    return v3;
}

int8_t sub_143483980(float a1, void *a2)
{
    uint128_t v1, v2, v3;

    if (!(a1 > 0.5f)) {
        v1 = *(uint128_t *)a2;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1e-6f);
    }
    return 0;
}

int8_t sub_1434839c0(struct class_1464106a0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7, v9;
    uint32_t v6, v8;
    float v10;
    uint8_t v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[20];

    if (!(a1->f0x27c_f32 > 0.5f)) {
        v1 = *(uint128_t *)a2;
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        local_58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
        sub_1452444e0(local_48, &local_58);
        v6 = *(uint32_u *)&local_48[16];
        local_68 = *(uint128_t *)local_48;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v6, 1,   &v7);
        v8 = a1->f0x2a0_32;
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 656);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v8, 1,   &v9);
        v10 = as_f32((uint32_t)v7) - as_f32((uint32_t)v9);
        v11 = !(2.1991148f >= as_f32((uint32_t)(v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + 3.1415927f), insert128(v7, as_u32(v10), 0, 32), insert128(v7, as_u32(v10 + 6.2831855f), 0, 32)), insert128(v7, as_u32(v10 + -6.2831855f), 0, 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    } else {
        v11 = 0;
    }
    return v11;
}

uint64_t sub_143483af0(struct class_1464106a0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_143483af0_32 *v2;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x214_8 & 2) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_143484630(a1) != 0) {
        v2 = (struct s_143483af0_32 *)a1->f0x10_64;
        local_38 = 0;
        local_48 = 0;
        v3 = sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(v2->f0x9c_32))) + 8), 0x7e92b994, &local_38);
        v4 = sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(v2->f0x9c_32))) + 8), 0xc5ae0503, &local_48);
        if ((uint8_t)v3 == 0 || (uint8_t)v4 == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v5 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v6 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5);
        v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 560), v8), v6), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_38, v8), v6), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_48, v8), v6), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v16 = insert128(v15, as_u32(as_f32((uint32_t)v15) + -0.05f), 0, 32);
        v1 = (uint32_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v16) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v16));
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_143483c30(struct class_1464106a0 *a1)
{
    uint8_t v1, v2;
    struct s_140d61400_0 *v3;
    uint64_t v4, v6;
    uint128_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x214_8;
    if ((((v1 >> 1) | ~v1) & 1) != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140d61400_0 *)a1->f0x10_64;
        v4 = sub_143484480(a1, &local_38);
        v5 = local_38;
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 560);
        local_48 = v5;
        v6 = sub_1440e44e0(v3, &local_48, ((struct s_1400044d0_16 *)(&local_28)), (uint8_t)v4);
        v2 = (uint8_t)v6 ^ 1;
    }
    return v2;
}

uint64_t sub_143483ca0(struct class_1464106a0 *a1)
{
    struct s_143483ca0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8;
    uint32_t v3;
    uint64_t v9;
    uint128_t local_38;
    uint128_t local_28;

    if (!(a1->f0x27c_f32 >= 0.5f)) {
        v1 = (struct s_143483ca0_32 *)a1->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(((char *)(sub_144fa1050(v1->f0x9c_32))) + 8),   &v2);
        if (!(as_f32((uint32_t)v2) >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a1->f0x284_f32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb))))) {
            v3 = v1->f0x9c_32;
            local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_143484360(&local_28, &local_38, v3);
            v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 496), local_28);
            v5 = v_fmul32x4(v4, v4);
            v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = rsqrtps(v7);
            v9 = (uint32_t)(v_fcmp_ugt32x4(0x3e99999a, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7)) & v_fcmp_ugt32x4(0x3d4ccccd, v_shuffle64x2(v4, v4, 1, 2)));
            return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
        }
    }
    v9 = 0;
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
}

uint64_t sub_143483db0(struct class_1464106a0 *a1)
{
    uint64_t v1;

    v1 = sub_143484430(a1);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & !(a1->f0x260_f32 + 0.1f >= a1->f0x264_f32));
}

uint64_t sub_143483de0(uint128_t a1, uint128_t a2)
{
    int32_t v1;

    v1 = v_fcmp_uge32x4(a1, 0x3f800000) | v_fcmp_ugt32x4(a2, a1);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_143483e00(struct class_1464106a0 *a1, void *a2)
{
    struct s_143483e00_32 *v1;
    struct s_143483e00_33 *v2;
    struct s_143483e00_34 *v3;
    void *v4;
    uint64_t v5;
    v256_t v6, v7;
    uint8_t local_88[80];
    uint128_t local_38;

    v1 = (struct s_143483e00_32 *)a1->f0x10_64;
    v2 = (struct s_143483e00_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143483e00_34 *)v2->f0x1710_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x30_64;
    if ((uint8_t)sub_140df3550(v4) == 0) {
        return 0;
    }
    sub_1440e4670(v4, ((struct s_14019c630_33 *)(local_88)));
    if ((*(uint8_t *)&local_88[68] & 2) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_88[16])) & 7) != 0) {
            local_38 = *(uint128_t *)&local_88[16];
            v5 = sub_143483ed0(v1, &local_38);
            if ((uint8_t)v5 != 0) {
                v6 = *(v256_u *)local_88;
                v7 = *(v256_u *)&local_88[32];
                *(v256_u *)(((char *)(a2)) + 48) = *(v256_u *)&local_88[48];
                *(v256_u *)(((char *)(a2)) + 32) = v7;
                *(v256_u *)a2 = v6;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_143483ed0(struct s_143483ed0_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3;
    float v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_140bc2050(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_143483fb0(&local_38, &local_48, v1);
    v2 = v_fsub32x4(*(uint128_t *)a2, local_38);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4));
    if (!(1e-6f >= v6)) {
        if (v6 > as_f32((uint32_t)sub_143483fd0(a1)) + 0.05f) {
            if ((uint8_t)sub_1401e84d0(a1, 0) == 0) {
                return 0;
            }
            a2 = NULL;
        }
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_143483fb0(void *a1, void *a2, uint32_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_143484360(a1, &local_18, a3);
    return;
}

float sub_143483fd0(struct s_143483fd0_0 *a1)
{
    int64_t v1, v3, v4, v5;
    uint128_t v2, v7, v9, v10, v11, v12, v13, v16, v17, v22;
    uint32_t v6;
    float v8, v14, v15, v18, v19, v20, v21;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((uint64_t)(((char *)(sub_144fa1050(a1->f0x9c_32))) + 8));
    ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)v1,   &v2);
    v3 = sub_143484170(v2);
    local_78 = 0;
    v4 = sub_1434841a0(&local_78, a1, (uint8_t)v3);
    local_88 = 0;
    v5 = sub_140aaa700(*(uint64_u *)v1, (uint8_t)v3 != 0 ? (uint32_t)0xafce3373 : 0x3ec3bb37, &local_88);
    if ((uint8_t)v4 == 0 || (uint8_t)v5 == 0) {
        v6 = 0;
    } else {
        v7 = sub_143484240(a1->f0x9c_32);
        v8 = as_f32((uint32_t)v7) * 1.5f;
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = local_78;
        v12 = v_fadd32x4(v11, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v10, v10, 1, 3)), 0x4200000042000000, v_fneg32x4(v9)));
        v13 = v_fmul32x4(v12, v12);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v16 = v_fsub32x4(v11, local_88);
        v17 = v_fmul32x4(v16, v16);
        v18 = f32_min_x86(v8, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14)));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        v21 = f32_max_x86(0.0f, v8 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19)));
        ((uint128_t (*)(FD_ANYARGS))sub_1434842f0)(a1->f0x9c_32,   &v22);
        v6 = as_u32(f32_min_x86(v8, f32_fma(0.5f, v21, v18)) + as_f32((uint32_t)v22));
    }
    return as_f32(v6);
}

uint64_t sub_143484170(uint128_t a1)
{
    int32_t v1;

    v1 = v_fcmp_olt32x4(0xbf933333, a1) & v_fcmp_ole32x4(a1, 0x3ffeec83);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1434841a0(void *a1, struct s_1434841a0_1 *a2, uint8_t a3)
{
    struct s_1434841a0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint8_t local_28[16];

    v1 = (struct s_1434841a0_32 *)sub_144fa1050(a2->f0x9c_32);
    *(uint128_t *)local_28 = 0;
    v2 = sub_1400e3ef0(v1->f0x8_64, a3 != 0 ? (uint32_t)0x3ec3bb37 : 0xafce3373, local_28);
    if ((uint8_t)v2 != 0) {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v4 = *(uint32_u *)&local_28[4];
        v5 = *(uint32_u *)&local_28[8];
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = *(uint32_u *)local_28;
        *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64)))));
    }
    return v2;
}

float sub_143484240(uint32_t a1)
{
    struct s_143484240_32 *v1;
    float v2, v3, v4, v6, v8, v9;
    uint32_t v5;
    bool v7;
    uint8_t local_10[8];

    v1 = (struct s_143484240_32 *)sub_144d9f7c0(a1);
    sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(local_10)), ((struct s_140341340_1 *)(((char *)((void *)v1)) + 5264)), v1->f0x1318_32);
    v2 = *(float_u *)&local_10[4];
    v3 = v2 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 2.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x4000000040000000, 0x4000000040000000)));
    v4 = f32_min_x86(1.0f, v3);
    v5 = -(int32_t)(v3 < 0.0f);
    v6 = *(float_u *)&g_1487653dc;
    v7 = 2.0f > v2;
    if (v7) {
        v8 = *(float_u *)&g_1487653d8;
    } else {
        v8 = v6;
    }
    if (v7) {
        v9 = v6;
    } else {
        v9 = *(float_u *)&g_1487653e0;
    }
    return f32_fma(as_f32(~v5 & as_u32(v4)), v9 - v8, v8);
}

uint128_t sub_1434842f0(uint32_t a1)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint64_t local_18;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1))), &local_18);
    v1 = *(uint32_u *)&g_14abbef4c;
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), (uint128_t)local_18);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}

void sub_143484360(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v4, v5;
    struct s_143484360_32 *v2;
    struct s_143484360_33 *v3;
    float v6;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_143484360_32 *)sub_144e63d10(a3);
    v3 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(v2 != NULL ? (uint64_t)v2 + 2344 : (uint64_t)&g_14a9e88e8)));
    local_48 = v1;
    sub_144dc3790(&local_48, local_58);
    v4 = v3->f0x28_32;
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)local_58);
    if (v2 == NULL) {
        *(uint128_t *)a1 = v5;
        return;
    }
    if ((uint8_t)sub_144fc6390(v2) == 0) {
        *(uint128_t *)a1 = v5;
        return;
    }
    v6 = v2->f0x648_f32;
    if (v6 != -1000000.0f) {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v2)) + 1600)), local_58);
        if (__builtin_expect(!!(*(float_u *)&local_58[8] > as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2))), 0)) {
            *(uint128_t *)a1 = *(uint128_t *)local_58;
            return;
        }
    }
    *(uint128_t *)a1 = v5;
    return;
}

uint64_t sub_143484430(struct class_1464106a0 *a1)
{
    uint128_t v1;
    uint32_t v2;

    ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(((char *)(sub_144fa1050(*(uint32_u *)(a1->f0x10_64 + 156)))) + 8),   &v1);
    v2 = v_fcmp_uge32x4(0, v1) ^ v_fcmp_uge32x4(0, (uint128_t)a1->f0x280_32);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_143484480(struct class_1464106a0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    float v4, v5, v6, v8, v9, v10, v22;
    uint32_t v7;
    void *v11;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 496);
    v2 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 464));
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = a1->f0x260_f32;
    v7 = -(int32_t)(0.0f < v6);
    v8 = f32_min_x86(1.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4)) / v6);
    if (!(v6 > 0.0f)) {
        v9 = 0.0f;
    } else {
        v9 = f32_min_x86(1.0f, a1->f0x264_f32 / v6);
    }
    v10 = as_f32(v7 & as_u32(v8));
    if (!(v9 >= v10)) {
        v11 = (void *)a1->f0x10_64;
        v12 = *(uint128_t *)(((char *)(v11)) + 80);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
        v18 = v_fmul32x4(v17, v17);
        v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = rsqrtps(v20);
        v22 = (v10 - v9) * v6;
        local_98 = *(uint128_t *)(((char *)(v11)) + 112);
        sub_144dc3790(&local_98, &local_88);
        *(uint128_t *)a2 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v_fmul32x4(v17, v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0)), local_88), v1, 0, 1, 6, 6);
    }
    return !(v9 >= v10);
}

uint64_t sub_143484630(struct class_1464106a0 *a1)
{
    if ((uint8_t)sub_143484430(a1) == 0) {
        return 0;
    }
    return sub_143484660(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0.0f);
}

uint64_t sub_143484660(struct s_143484660_0 *a1, float a2)
{
    uint128_t v1;
    struct s_143484660_33 *v2;
    float v3;
    uint64_t v4;

    ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(((char *)(sub_144fa1050(a1->f0x9c_32))) + 8),   &v1);
    v2 = (struct s_143484660_33 *)sub_144d9f7c0(a1->f0x9c_32);
    v3 = v2->f0x624c_f32;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v1) > 0.0f) ^ (v3 > 0.0f)), 1)) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f < v3) & 0xc0490fdb) > v3 - a2);
    } else {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return v4;
}

float sub_1434846f0(struct s_1434847b0_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5;
    uint8_t local_59;

    ((void * (*)(FD_ANYARGS))sub_1434847b0)(a1,   &v1);
    v2 = sub_1434847f0(v1, &local_59);
    v3 = sub_143484830(a1, a2, a3, v1, a4, local_59);
    v4 = sub_143484980();
    v5 = sub_143484990(v2);
    return as_f64(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < as_f32((uint32_t)v4)), 0, 32), v4, insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v3))), 0, 32)));
}

void *sub_1434847b0(struct s_1434847b0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(((void * (*)(FD_ANYARGS))sub_1451289a0)(((struct s_140341340_1 *)(((char *)(v1)) + 5264)), a1, 2)));
}

uint128_t sub_1434847f0(float a1, void *a2)
{
    float v1;

    v1 = f32_fma(a1, 0.33333334f, -0.20000002f);
    *(uint8_t *)a2 = a1 > 3.6f;
    return ~insert128(0x3eaaaaab, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
}

uint128_t sub_143484830(struct s_1434849b0_0 *a1, uint128_t a2, float a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v9;
    float v6, v7, v8;

    v1 = a5;
    if (a6 == 0) {
        if (((v1 ^ 1) | !(a3 > 0.0f)) != 0) {
            v2 = a2;
        } else {
            v3 = v_fadd32x4(v_shuffle32x4(a4, insert128(a2, as_u32(as_f32((uint32_t)a2) + as_f32((uint32_t)a2)), 0, 32), 0, 4, 2, 3), 0xbf800000bf19999a);
            v4 = v_select32x4(v_fcmp_olt32x4(v3, 0), u128(0x3f8000003f4ccccc, 0x3f8000003f4ccccc), v_fsub32x4(u128(0x3f8000003f4ccccc, 0x3f8000003f4ccccc), v_shuffle32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3)) * 0.6999999f), 0, 32), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)))), 0, 32), 0, 4, 2, 3)));
            v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
            v2 = insert128(v5, as_u32(f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v5), 1.0f) * as_f32((uint32_t)a2)), 0, 32);
        }
    } else {
        v6 = (as_f32((uint32_t)sub_1434849b0(a1)) - as_f32((uint32_t)a2)) * 0.6666667f;
        v7 = as_f32((uint32_t)a2) - as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
        v2 = insert128(a2, as_u32(v7), 0, 32);
        if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)sub_1434849b0(a1)))) {
            v8 = f32_fma(v7, 2.0f, -2.0f);
            v9 = v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v8), -0.14999998f, 1.0f)), 0, 32));
            v2 = insert128(v9, as_u32(as_f32((uint32_t)v9) * v7), 0, 32);
        }
    }
    return v2;
}

float sub_143484980(void)
{
    return 0.5f;
}

float sub_143484990(float a1)
{
    return f32_max_x86(0.0f, f32_fma(a1, 1.25f, 1.25f));
}

uint128_t sub_1434849b0(struct s_1434849b0_0 *a1)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    uint64_t v2;
    float v8, v9;
    uint128_t local_18;

    ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(((char *)(sub_144fa1050(a1->f0x9c_32))) + 8),   &v1);
    v2 = sub_143484170(v1);
    local_18 = 0;
    if ((uint8_t)sub_1434841a0(&local_18, a1, (uint8_t)v2) == 0) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)), local_18);
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    }
    return v3;
}
