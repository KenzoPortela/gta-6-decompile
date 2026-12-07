#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/peds/peds_140e789c0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/audio/audio_141353760.h"
#include "americas/src/sub_story/game/peds/peds_141353ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/renderer/renderer_14140a460.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/audio/audio_1419ee520.h"
#include "americas/src/sub_story/game/peds/peds_141bef960.h"
#include "americas/src/sub_story/game/stats/stats_141f7b960.h"
#include "americas/src/sub_story/game/audio/audio_141fcce00.h"
#include "americas/src/sub_story/game/physics/physics_141fcd0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf45b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4660.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6860.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf68f0.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/peds/peds_1442c1320.h"
#include "americas/src/sub_story/game/peds/peds_1442c6db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/physics/physics_14556f630.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145775570.h"

void class_1465d7b50__vf1(uint64_t a1, struct s_1442c1e50_1 *a2)
{
    struct s_1442c1e50_32 *v1;
    struct s_1442c1e50_33 *v2;
    struct s_1442c1e50_34 *v3;
    uint32_t v4, v11;
    void *v5, *v12;
    uint64_t v6, v7, v13, v14;
    struct s_1442c1e50_35 *v8;
    struct s_1442c1e50_36 *v9;
    struct s_1442c1e50_37 *v10;

    v1 = (struct s_1442c1e50_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442c1e50_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1442c1e50_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x8d3c5cab)   != 0) {
                            sub_1442c1f40(((struct s_140ea2340_32 *)(v8))); return;
                        }
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442c1e50_34 *)v3->f0x28_64;
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                return;
            }
        }
    }
    v9 = (struct s_1442c1e50_36 *)v1->f0x10_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1442c1e50_37 *)v9->f0x20_64;
    do {
        v11 = v10->f0xc_32;
        if (v11 == 0) goto continue_b17;
        v12 = (void *)v10->f0x10_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        do {
            v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v12)) + v14)));
            if (v8 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x8d3c5cab)   != 0) {
                    sub_1442c1f40(((struct s_140ea2340_32 *)(v8))); return;
                }
            }
            v14 = v14 + 8;
        } while (v13 != v14);
    continue_b17:
        v10 = (struct s_1442c1e50_37 *)v10->f0x28_64;
    } while (v10 != NULL);
    return;
}

struct class_14659e650 *class_1465d7b50__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cccd70));
}

void sub_1442c1f40(struct s_1442c1f40_0 *a1)
{
    struct s_140d61400_0 *v1;
    uint32_t v2, v6, v10, v12;
    uint128_t v3, v5, v7, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24;
    uint8_t v4;
    uint64_t v8;
    struct s_1442c2930_0 *v9, *v13;
    int32_t v11;
    float v23;
    uint128_t local_168;
    uint8_t local_158[20];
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

    if ((a1->f0x60_8 & 8) == 0) {
        return;
    }
    v1 = (struct s_140d61400_0 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v1 == NULL) {
        return;
    }
    sub_1442c22a0(a1);
    v2 = (uint32_t)sub_1442c23e0(a1);
    if (v2 != 0x8451f94f) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
            v4 = a1->f0x60_8;
            if ((v4 & 4) == 0) {
                local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_b8, &local_a8);
                v5 = v_fsub32x4(v3, local_a8);
                *(uint128_t *)local_158 = 0;
                *(uint32_u *)&local_158[16] = 0;
                sub_141353ae0(local_158, v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
                v6 = *(uint32_u *)&local_158[16];
                local_c8 = *(uint128_t *)local_158;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v6, 1,   &v7);
                a1->f0x58_32 = v7;
                a1->f0x60_8 = v4 | 4;
            }
        }
        if (v2 != 0xcadd9676) {
            a1->f0x30_8 = 0;
            v8 = v2;
            sub_1442c2970(a1, v8); return;
        }
        v9 = (struct s_1442c2930_0 *)a1->f0x20_64;
        if ((uint32_t)sub_1442c2930(v9) != 0) {
            a1->f0x30_8 = 0;
            v8 = v2;
            sub_1442c2970(a1, v8); return;
        }
        if ((uint32_t)sub_1442c2950(v9) == 2) {
            a1->f0x30_8 = 0;
            v8 = v2;
            sub_1442c2970(a1, v8); return;
        }
        if (a1->f0x30_8 == 0) {
            a1->f0x28_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x2c_32 = 1000;
            a1->f0x30_8 = 1;
            return;
        }
        if (a1->f0x31_8 == 0) {
            v10 = a1->f0x28_32;
            v11 = *(uint32_u *)&g_14abbef40;
        } else {
            v12 = *(uint32_u *)&g_14abbef40;
            a1->f0x28_32 = v12;
            a1->f0x31_8 = 0;
            v10 = v12;
            v11 = v12;
        }
        if ((int32_t)(v10 + a1->f0x2c_32) <= v11) {
            a1->f0x30_8 = 0;
            v8 = 0xcadd9676;
            sub_1442c2970(a1, v8); return;
        }
        return;
    }
    if ((uint8_t)sub_1442c2560(a1, v1) == 0) {
        a1->f0x30_8 = 0;
        v8 = v2;
        sub_1442c2970(a1, v8); return;
    }
    *(uint128_t *)local_158 = 0;
    if ((uint8_t)sub_1442c25e0(a1, ((struct s_1400044d0_16 *)(local_158))) == 0) {
        if (__builtin_expect(!!((a1->f0x60_8 & 1) == 0), 0)) {
            a1->f0x30_8 = 0;
            v8 = v2;
            sub_1442c2970(a1, v8); return;
        }
        local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_d8, &local_98);
        v13 = (struct s_1442c2930_0 *)a1->f0x20_64;
        v14 = local_98;
        v15 = *(uint128_t *)(((char *)((void *)v13)) + 160);
        v16 = *(uint128_t *)(((char *)((void *)v13)) + 176);
        local_f8 = v16;
        local_e8 = v15;
        local_108 = v14;
        v17 = sub_142bf31b0(&local_e8, &local_f8, &local_108);
        v18 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        local_128 = v15;
        local_118 = v18;
        local_138 = v14;
        v19 = sub_142bf45b0(&local_118, &local_128, &local_138);
        ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v1,   &v20);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v17) > as_f32((uint32_t)v19))), 0)) {
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v16);
            v23 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
        } else {
            v23 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
        }
        v24 = (uint128_t)as_u32(v23 + as_f32((uint32_t)v20));
        local_168 = v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), 4, 5, 2, 3);
        sub_1442c2910(a1, &local_168, 1);
    } else {
        a1->f0x48_32 = *(uint32_u *)&local_158[8];
    }
    a1->f0x30_8 = 0;
    v8 = v2;
    sub_1442c2970(a1, v8); return;
}

void sub_1442c22a0(struct s_1442c22a0_0 *a1)
{
    struct s_1400d0320_1 *v1;
    void *v2, *v3, *v6;
    uint128_t v4, v7, v8, v9;
    float v5, v10, v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1400d0320_1 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    v2 = (void *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if (v1 != NULL) {
        v3 = ((char *)(v2)) + 32;
        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v1,   &v4);
        v5 = as_f32((uint32_t)v4) * 0.5f;
        v6 = ((char *)((void *)v1)) + 112;
        local_48 = *(uint128_t *)v6;
        sub_144dc3790(&local_48, &local_78);
        if ((uint8_t)sub_142bf68f0(v3, ((struct s_140014c20_0 *)(&local_68)), v1, ((uint64_t)(&local_78)), v5, 0x40800000, 1, 1) != 0) {
            local_58 = *(uint128_t *)v6;
            sub_144dc3790(&local_58, &local_78);
            v7 = v_fsub32x4(local_78, local_68);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            a1->f0x54_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
            return;
        }
    }
    a1->f0x54_32 = 0x7f7fffff;
    return;
}

int32_t sub_1442c23e0(struct s_1442c23e0_0 *a1)
{
    struct s_140b74770_0 *v1;
    struct s_1442c23e0_32 *v2;
    uint64_t v3;
    int32_t v4;
    uint32_t v5;
    uint32_t local_2c;

    v1 = (struct s_140b74770_0 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v1 == NULL) {
        return 0x8451f94f;
    }
    v2 = (struct s_1442c23e0_32 *)a1->f0x20_64;
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1442c47b0(v2->f0xc8_32) != 0), 0)) {
            return 0x8451f94f;
        }
    }
    v3 = sub_1442c2930(v2);
    if (__builtin_expect(!!((uint32_t)v3 == 0), 1)) {
        v4 = a1->f0x50_32;
        if (v4 < 0) {
            v3 = sub_1442c48f0(((struct s_1442c47c0_35 *)(v2)));
        } else {
            v3 = sub_1442c47c0(((struct s_14014f820_33 *)(v2)), (uint32_t)v4);
        }
        v2 = (struct s_1442c23e0_32 *)a1->f0x20_64;
    }
    if (v2 != NULL) {
        if ((uint8_t)sub_1442c4910(((struct s_1442c4910_0 *)(v2)), (uint32_t)v3) != 0) {
            return 0x8451f94f;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 64))) & 7) != 0) {
        a1->f0x58_32 = 0;
        a1->f0x60_8 = a1->f0x60_8 & 0xfb;
    }
    local_2c = 0;
    if ((uint8_t)sub_1442c4db0(((struct s_1400f3720_60 *)(a1->f0x20_64)), v1, (uint32_t)v3) != 0) {
        return 0xcadd9676;
    }
    if ((uint8_t)sub_1442c4e00(a1, v1, (uint32_t)v3, __noarg) != 0) {
        return 0xcadd9676;
    }
    if ((uint8_t)sub_1442c4f80(a1, v1, (uint32_t)v3, a1->f0x54_32) != 0) {
        return 0xeee0a2b6;
    }
    if ((uint8_t)sub_1442c50d0(a1, v1, (uint32_t)v3, a1->f0x54_32) == 0) {
        if ((uint8_t)sub_1442c51d0(a1, (uint32_t)v3) != 0) {
            v5 = 0x4c5dd09a;
        } else if ((uint8_t)sub_1442c5220(a1, v1, (uint32_t)v3, &local_2c) == 0) {
            v5 = 0x8451f94f;
        } else {
            a1->f0x58_32 = local_2c;
            a1->f0x60_8 = a1->f0x60_8 | 4;
            v5 = 0x71de4c68;
        }
    } else {
        v5 = a1->f0x54_f32 > 2.0f ? (uint32_t)0x111e3fa4 : 0xeee0a2b6;
    }
    return v5;
}

int8_t sub_1442c2560(void *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = *(uint128_t *)(((char *)(a1)) + 64);
    v2 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    if ((~(uint8_t)v2 & 7) != 0) {
        local_38 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_38, local_28);
        v3 = 0.2f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_28[8] - as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_1442c25e0(struct s_1442c25e0_0 *a1, struct s_1442c25e0_1 *a2)
{
    struct s_1442c25e0_32 *v1;
    struct s_1442c25e0_33 *v2;
    uint64_t v3, v27;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v23, v24, v26;
    void *v17, *v22;
    uint32_t v18;
    bool v21;
    float v25;
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[20];

    *(uint128_t *)a2 = 0;
    v1 = (struct s_1442c25e0_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442c25e0_33 *)a1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144e2c880(((void *)(v3))))), local_88, 1);
        v5 = *(uint128_t *)(((char *)((void *)v2)) + 144);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000))), v14, v_fneg32x4(v14)), v10), u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)local_88), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.66f) {
            return 0;
        }
    }
    v17 = ((char *)((void *)v2)) + 32;
    local_a8 = v4;
    sub_1442c3470(&local_a8, ((struct s_140030e90_1 *)(local_88)), v1, v3);
    v18 = *(uint32_u *)&local_88[16];
    local_b8 = *(uint128_t *)local_88;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v18, 1,   &v19);
    sub_1442c3560(((struct s_140051d40_34 *)(a1->f0x8_64)), ((void *)(a1->f0x20_64)), &local_e8, v19);
    ((void (*)(FD_ANYARGS))sub_142bf6860)(v17, &local_e8, v1, 3.0f, 0,   &v20);
    v21 = f32_unordered(as_f32((uint32_t)v20), 3.4028235e38f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v20), 3.4028235e38f) && !v21), 1)) {
        return 0;
    }
    v22 = ((char *)((void *)v1)) + 112;
    local_c8 = *(uint128_t *)v22;
    sub_144dc3790(&local_c8, local_f8);
    ((void (*)(FD_ANYARGS))sub_142bf6860)(v17, local_f8, v1, 3.0f, 1,   &v23);
    if (f32_lessgreater(as_f32((uint32_t)v23), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v23), 3.4028235e38f)) {
        if (1.0f > as_f32((uint32_t)(insert128(v20, as_u32(as_f32((uint32_t)v20) - as_f32((uint32_t)v23)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return 0;
        }
    }
    v24 = sub_141353760(v1);
    local_d8 = *(uint128_t *)v22;
    sub_144dc3790(&local_d8, local_f8);
    if (3.0f >= as_f32((uint32_t)v20)) {
        return 0;
    }
    if (as_f32((uint32_t)v24) + as_f32((uint32_t)v20) > v2->f0x78_f32) {
        return 0;
    }
    v25 = *(float_u *)&local_f8[8] - as_f32((uint32_t)v20);
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000))), v25) > 2.5f) {
        return 0;
    }
    v26 = (uint32_t)v20;
    local_98 = v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), local_e8, 4, 5, 2, 3);
    v27 = sub_1442c3620(a1, ((struct s_1400044d0_16 *)(&local_98)));
    if ((uint8_t)v27 != 0) {
        *(uint128_t *)a2 = local_e8;
        a2->f0x8_f32 = f32_fma(as_f32((uint32_t)v24), 0.5f, as_f32((uint32_t)v20));
        return 1;
    }
    return 0;
}

void sub_1442c2910(struct s_1442c2910_0 *a1, void *a2, uint8_t a3)
{
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)a2;
    a1->f0x60_8 = (a3 << 4) | a1->f0x60_8 | 1;
    return;
}

int32_t sub_1442c2930(struct s_1442c2930_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1442c3440(((struct s_140051d40_34 *)(a1->f0x8_64)));
}

int32_t sub_1442c2950(struct s_1442c2950_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1442c3410(((struct s_140051d40_34 *)(a1->f0x8_64)));
}

void sub_1442c2970(struct s_1442c2970_0 *a1, uint32_t a2)
{
    struct s_1442c2970_32 *v1;
    uint64_t v2;
    struct s_1400b25e0_0 *v3;
    uint8_t local_38[12];
    uint128_t local_28;

    if (a1->f0x34_32 == a2) {
        return;
    }
    v1 = (struct s_1442c2970_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v2)));
    }
    if (a2 != 0x8451f94f) {
        *(uint32_u *)local_38 = a2;
        sub_1404b8950(v3, 0x378f86aaf, local_38, 0x8000);
        local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_28, local_38);
        a1->f0x5c_32 = *(uint32_u *)&local_38[8];
        a1->f0x60_8 = a1->f0x60_8 & 0xf7;
    } else {
        sub_1400b25e0(v3, 0x378f86aaf);
        a1->f0x60_8 = a1->f0x60_8 | 8;
    }
    a1->f0x34_32 = a2;
    sub_1442c2a30(a1); return;
}

void sub_1442c2a30(struct s_1442c2a30_0 *a1)
{
    struct s_1442c2a30_32 *v1;
    struct s_1442c2a30_33 *v2, *v16;
    uint32_t v3, v8, v9, v17, v37;
    uint64_t v4, v38;
    struct s_1442c2a30_34 *v5;
    uint8_t v6;
    struct s_1442c2a30_35 *v7;
    uint128_t v10, v11, v12, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36;
    float v13;
    bool v18;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[92];

    v1 = (struct s_1442c2a30_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442c2a30_33 *)a1->f0x20_64;
    if (v2 == NULL || (v2->f0xfc_8 & 8) == 0) {
        v3 = v1->f0x9c_32;
        v4 = ((uint64_t)(sub_144d9f7c0(v3)));
        if (v4 == 0) {
            return;
        }
        v5 = (struct s_1442c2a30_34 *)sub_144dd79f0(v3);
        if (v5 == NULL) {
            v6 = 0;
            v7 = NULL;
        } else {
            v7 = (struct s_1442c2a30_35 *)v5->f0x11e8_64;
            if (v7 == NULL) {
                v6 = 0;
                v7 = NULL;
            } else {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
                v6 = (uint8_t)sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]);
            }
        }
        v8 = (uint32_t)sub_1454198e0(((struct s_140341340_1 *)(sub_144edcaf0(((void *)(v4))))), v1);
        if (v6 == 0) {
            v9 = v8;
        } else {
            v10 = *(uint128_t *)(((char *)((void *)v7)) + 9104);
            local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_118, &local_f8);
            v11 = v_fsub32x4(local_f8, v10);
            v12 = v_fmul32x4(v11, v11);
            v13 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 3, 3, 7, 7));
            v14 = (uint128_t)as_u32(v13 * v13);
            v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v9 = (v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? 0 : (v13 >= as_f32((uint32_t)(v_shuffle64x2(v11, v11, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) ? 0 : v8);
        }
        v16 = (struct s_1442c2a30_33 *)a1->f0x20_64;
        if (((v9 == 0) | (v16 == NULL)) == 0) {
            v17 = a1->f0x34_32;
            v18 = v17 == 0x4c5dd09a;
            if (v18 || v17 == 0xeee0a2b6) {
                v19 = *(uint128_t *)(((char *)((void *)v16)) + 144);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v29 = *(uint32_u *)(g_14615eac0 + ((uint64_t)v18 << 2));
                v30 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), v_shuffle32x4(v29, v29, 0, 0, 0, 0));
                *(uint128_t *)local_e8 = v30;
                if (v17 != 0x4c5dd09a) {
                    v31 = *(uint128_t *)(((char *)((void *)v16)) + 176);
                    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
                } else {
                    v33 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                }
                ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v1, 192,   &v34);
                v35 = (uint32_t)v34;
                local_108 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v30, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v33));
                ((__regs_t (*)(FD_ANYARGS))sub_1442c2da0)(a1->f0x8_64, &local_108, local_e8,   &v36);
                if (*(float_u *)&g_1491ad6b4 > as_f32((uint32_t)v36)) {
                    v37 = 0;
                } else {
                    v37 = *(float_u *)&g_1491ad6b8 > as_f32((uint32_t)v36) ? (uint32_t)(v6 ^ 1) : v9;
                }
                v9 = v37;
            }
        }
        if (v9 > 3) {
            v38 = 0xbc29e48;
        } else {
            v38 = *(uint32_u *)(g_1465d99c0 + ((uint64_t)v9 << 2));
        }
        sub_1442c2d40(v1, 0x4d4cd970, v38);
    } else {
        sub_1442c2d40(v1, 0x4d4cd970, 0x74e3d185);
        v9 = 3;
    }
    a1->f0x38_32 = v9;
    return;
}

void sub_1442c2d40(struct s_1442c2d40_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = a3;
    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            sub_1404b8950(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), (uint64_t)a2 | 0x300000000, &local_c, 0x8000);
        }
    }
    return;
}

__regs_t sub_1442c2da0(struct s_144ecff10_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    float v10, v11;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[37];
    uint8_t local_1d8[120];
    uint8_t local_158[286];

    v1 = ((uint64_t)(sub_144ecff10(a1)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint64_u *)local_158 = 0;
        *(uint128_t *)&local_158[16] = 0;
        *(uint128_u *)&local_158[26] = 0;
        *(uint8_t *)&local_158[47] = 0;
        *(uint128_t *)local_208 = 0;
        *(uint64_u *)&local_208[16] = 0;
        *(uint64_u *)&local_208[24] = 0x20ffffffff;
        *(uint32_u *)&local_208[32] = 0;
        *(uint8_t *)&local_208[36] = 0;
        *(uint64_u *)&local_158[64] = 0x3f800000;
        *(uint64_u *)&local_158[72] = 0;
        *(uint64_u *)&local_158[80] = 0x3f80000000000000;
        *(uint64_u *)&local_158[88] = 0;
        *(uint64_u *)&local_158[96] = 0;
        *(uint64_u *)&local_158[104] = 0x3f800000;
        *(uint128_t *)&local_158[112] = 0;
        *(uint64_u *)&local_158[128] = 0x3f800000;
        *(uint64_u *)&local_158[136] = 0;
        *(uint64_u *)&local_158[152] = 0;
        *(uint64_u *)&local_158[144] = 0x3f80000000000000;
        *(uint64_u *)&local_158[160] = 0;
        *(uint128_t *)&local_158[176] = 0;
        *(uint64_u *)&local_158[168] = 0x3f800000;
        *(uint64_u *)&local_158[192] = 0x3f800000;
        *(uint64_u *)&local_158[200] = 0;
        *(uint64_u *)&local_158[216] = 0;
        *(uint64_u *)&local_158[208] = 0x3f80000000000000;
        *(uint64_u *)&local_158[224] = 0;
        *(uint64_u *)&local_158[232] = 0x3f800000;
        *(uint128_t *)&local_158[240] = 0;
        *(uint8_t *)&local_158[256] = 0;
        *(uint128_u *)&local_158[260] = 0;
        *(uint32_u *)&local_158[276] = 0;
        *(uint32_u *)&local_158[280] = 8;
        *(uint16_u *)&local_158[284] = 0;
        *(uint8_t *)&local_158[46] = 11;
        v3 = *(uint128_t *)a2;
        local_238 = *(uint128_t *)a3;
        local_228 = v3;
        sub_1442c2fe0(a1, &local_228, &local_238, ((struct s_1442c2fe0_3 *)(local_208)), ((uint64_t)(local_158)));
        sub_140ab4810(local_158, ((struct s_14031f560_33 *)(local_1d8)));
        v4 = *(uint128_t *)a2;
        v5 = *(uint128_t *)a3;
        *(uint64_u *)&local_1d8[24] = 0x2004003e84;
        *(uint64_u *)&local_1d8[32] = 0;
        *(uint8_t *)&local_1d8[40] = 0;
        *(uint128_t *)&local_1d8[48] = v4;
        *(uint128_t *)&local_1d8[64] = v4;
        *(uint128_t *)&local_1d8[80] = v5;
        *(uint64_u *)&local_1d8[96] = 0x3e4ccccd00000000;
        *(uint64_u *)&local_1d8[104] = 0xbf8000003dcccccd;
        *(uint64_u *)&local_1d8[112] = 0x4cbebc20ccbebc20;
        sub_1419ee520(((uint64_t)(&local_218)), ((struct s_1419ee520_1 *)(local_1d8)));
        v6 = local_218;
        v7 = v_fcmp_oeq32x4(v6, 0);
        if ((~(uint8_t)movemask32x4(v7) & 7) != 0) {
            v8 = v_fsub32x4(*(uint128_t *)a2, v6);
            v9 = v_fmul32x4(v8, v8);
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            v7 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
            v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & v7;
        } else {
            v2 = 0x7f7fffff;
        }
        ((void (*)(FD_ANYARGS))sub_144e510e0)(local_208, v7,   &v1);
    }
    return __regs(  v1,   v2);
}

void sub_1442c2fe0(struct s_144ecff10_0 *a1, void *a2, void *a3, struct s_1442c2fe0_3 *a4, uint64_t a5)
{
    uint128_t v1, v3;
    struct s_1400d0320_1 *v2;
    struct s_1442c2fe0_32 *v4, *v18, *v25, *v27;
    uint64_t v5, v6, v7, v8, v9, v10, v12, v19, v20, v21, v22, v24, v28;
    uint32_t v11;
    v256_t v13, v14, v15;
    void *v16, *v17, *v26;
    uint16_t v23;
    uint128_t local_e98;
    uint128_t local_e88;
    uint8_t local_e78[40];
    uint8_t local_e50[1133];
    uint8_t local_9d8[272];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1400d0320_1 *)sub_144ecff10(a1);
    v3 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)a3, v1);
    sub_144e71130(a4->f0x18_32);
    a4->f0x1e_16 = 0;
    a4->f0x20_32 = 0;
    v4 = (struct s_1442c2fe0_32 *)a4->f0x0_64;
    if (v4 != NULL) {
        memset(v4, 0, (uint32_t)a4->f0x1c_16 << 6);
        if (a4->f0x1c_16 != 0) {
            v5 = 0;
            v6 = 42;
            do {
                v5 = v5 + 1;
                v7 = a4->f0x0_64 + v6;
                *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                *(uint8_t *)v7 = 0;
                *(uint16_u *)(v7 - 2) = 0xffff;
                v6 = v6 + 64;
            } while (v5 < a4->f0x1c_16);
        }
    }
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_14086ba80(((struct s_140095710_0 *)(local_e78)));
    if (*(uint8_t *)(*(uint64_u *)local_e78 + 30) != 3) {
        v8 = (uint64_t)local_8c8;
        v9 = (uint64_t)local_e78;
        v10 = 1456;
    } else {
        v11 = *(uint32_u *)&local_e78[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_e78;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v11 != 0) {
            v12 = (uint64_t)v11 << 2;
            if (v11 >= 257) {
                *(uint32_u *)&local_8c8[32] = v11;
            }
            memcpy(local_8a0, local_e50, v12);
            *(uint32_u *)&local_8c8[36] = v11;
        }
        v13 = *(v256_u *)&local_e50[1024];
        v14 = *(v256_u *)&local_e50[1056];
        v15 = *(v256_u *)&local_e50[1088];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_e50[1101];
        *(v256_u *)&local_8a0[1088] = v15;
        *(v256_u *)&local_8a0[1056] = v14;
        *(v256_u *)&local_8a0[1024] = v13;
        v8 = (uint64_t)local_428;
        v9 = (uint64_t)local_9d8;
        v10 = 272;
    }
    memcpy(((void *)(v8)), ((void *)(v9)), v10);
    v16 = (void *)a5;
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_8a0[1104] = 0x800200;
    *(uint64_u *)&local_8a0[1096] = 0x2004003e84;
    *(uint8_t *)&local_8a0[1124] = 14;
    sub_144f64030(((struct s_140095710_0 *)(local_8c8)), v2, 1);
    *(uint64_u *)&local_8a0[1112] = 0x40000;
    *(uint128_t *)local_e78 = v1;
    *(uint128_t *)&local_e78[16] = v3;
    v17 = (void *)sub_144febb80(local_8c8);
    local_e98 = 0;
    local_e88 = u128(0x80000000c0400000, 0x8000000080000000);
    sub_14086bb70(v17, local_e78, &local_e88, &local_e98);
    *(ptr_u *)&local_428[376] = a4;
    if (__builtin_expect(!!(a4->f0x20_32 == 3), 0)) {
        sub_144e71130(a4->f0x18_32);
        a4->f0x1e_16 = 0;
        a4->f0x20_32 = 0;
        v18 = (struct s_1442c2fe0_32 *)a4->f0x0_64;
        if (v18 == NULL) goto L_b22;
        memset(v18, 0, (uint32_t)a4->f0x1c_16 << 6);
        if (a4->f0x1c_16 != 0) {
            v19 = 0;
            v20 = 42;
            do {
                v19 = v19 + 1;
                v21 = a4->f0x0_64 + v20;
                *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                *(uint8_t *)v21 = 0;
                *(uint16_u *)(v21 - 2) = 0xffff;
                v20 = v20 + 64;
            } while (v19 < a4->f0x1c_16);
        }
    }
    v22 = a4->f0x0_64;
    if (__builtin_expect(!!(v22 == 0), 0)) {
    L_b22:
        sub_144ec6720();
        v23 = a4->f0x1c_16;
        v24 = (uint32_t)v23 << 6;
        v25 = (struct s_1442c2fe0_32 *)sub_144f97130(v24);
        if (v23 != 0 && v25 != NULL) {
            v26 = ((char *)((void *)v25)) + v24;
            v27 = v25;
            do {
                *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v27->f0x20_64 = 0xffffffff00000000;
                v27->f0x28_16 = 0xffff;
                v27 = ((struct s_1400dd220_37 *)(((char *)((void *)v27)) + 64));
            } while (v27 != v26);
        }
        a4->f0x0_64 = (uint64_t)v25;
        sub_144ec6670();
        a4->f0x24_8 = 1;
        v22 = a4->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v22)), a4->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = a4;
    *(uint64_u *)v16 = *(uint64_u *)&local_428[376];
    memcpy(((char *)(v16)) + 16, v17, 272);
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v28 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v28 && v28 != 0), 1)) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

int32_t sub_1442c3410(struct s_144ecff10_0 *a1)
{
    struct s_1442c3410_32 *v1;
    uint32_t v2;
    struct s_1442c3410_33 *v3;

    v1 = (struct s_1442c3410_32 *)sub_144ecff10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1442c3410_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x6ec0_32;
        }
    }
    return v2;
}

int32_t sub_1442c3440(struct s_144ecff10_0 *a1)
{
    struct s_1442c3440_32 *v1;
    uint32_t v2;
    struct s_1442c3440_33 *v3;

    v1 = (struct s_1442c3440_32 *)sub_144ecff10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1442c3440_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x6ec4_32;
        }
    }
    return v2;
}

void sub_1442c3470(void *a1, struct s_1442c3470_1 *a2, struct s_1442c3470_2 *a3, uint64_t a4)
{
    uint128_t v1, v2;
    struct s_1442c3470_32 *v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        local_58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v2 = v_fsub32x4(v1, local_48);
        *(uint128_t *)a2 = 0;
        a2->f0x10_64 = 0x3f00000000000000;
        a2->f0x18_8 = 2;
        sub_141353ae0(a2, v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3)); return;
    }
    if (a4 == 0) {
        a4 = ((uint64_t)(sub_144d9f7c0(a3->f0x9c_32)));
        if (a4 == 0) {
            *(uint128_t *)a2 = 0;
            a2->f0x10_64 = 0x3f00000000000000;
            a2->f0x18_8 = 2;
            return;
        }
    }
    v3 = (struct s_1442c3470_32 *)sub_144e2c880(((void *)(a4)));
    *(uint128_t *)a2 = *(uint128_t *)v3;
    a2->f0x10_64 = v3->f0x10_64;
    a2->f0x18_8 = v3->f0x18_8;
    return;
}

void sub_1442c3560(struct s_144ecff10_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144ecff10(a1)));
    if (v1 == 0) {
        *(uint128_t *)a3 = 0;
    } else {
        v2 = cosf(a4);
        v3 = as_u128(sinf(a4)) ^ u128(0x8000000080000000, 0x8000000080000000);
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_48);
        v4 = local_48;
        local_78 = v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, -1, -1), v3, 0, 1, -1, 4);
        local_68 = v4;
        sub_1442c3fb0(a2, a3, &local_68, &local_78);
    }
    return;
}

int32_t sub_1442c3620(struct s_1442c3620_0 *a1, struct s_1442c3620_1 *a2)
{
    struct s_1400d0320_1 *v1;
    struct s_1442c3620_32 *v2;
    uint64_t v3, v7, v17, v18, v19, v20, v22, v28, v30, v42;
    uint128_t v4, v5, v14, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint32_t v6, v31;
    v256_t v8, v9, v10, v11, v12, v13;
    void *v15, *v16, *v24, *v27;
    uint16_t v21, v26;
    struct s_1442c3620_35 *v23, *v25;
    float v29;
    uint32_t local_1160;
    uint32_t local_115c;
    uint128_t local_1158;
    uint128_t local_1148;
    uint128_t local_1138;
    uint128_t local_1128;
    uint8_t local_1118[40];
    uint8_t local_10f0[8];
    uint8_t local_10e8[2032];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    __chkstk();
    v1 = (struct s_1400d0320_1 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1442c3620_32 *)a1->f0x20_64;
        if (v2 == NULL) {
            v3 = 4;
        } else {
            v3 = sub_141fcce00(v2->f0x20_32, v1) | 4;
        }
        local_115c = 0x3e800000;
        local_1160 = 0x3fe66666;
        sub_145775570(v1, &local_115c, &local_1160);
        v4 = local_1160;
        *(uint32_u *)&local_448[368] = 0;
        v5 = *(uint128_t *)a2;
        *(uint128_u *)&local_448[376] = 0;
        *(ptr_u *)&local_448[392] = local_2b8;
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_2b8[568] = 0;
        sub_1405ca410(((struct s_14010a590_0 *)(local_1118)));
        if (*(uint8_t *)(*(uint64_u *)local_1118 + 30) != 3) {
            memcpy(local_8e8, local_1118, 1280);
        } else {
            v6 = *(uint32_u *)&local_1118[36];
            *(v256_u *)local_8e8 = *(v256_u *)local_1118;
            *(uint64_u *)&local_8e8[32] = 256;
            if (v6 != 0) {
                v7 = (uint64_t)v6 << 2;
                if (v6 >= 257) {
                    *(uint32_u *)&local_8e8[32] = v6;
                }
                memcpy(local_8c0, local_10f0, v7);
                *(uint32_u *)&local_8e8[36] = v6;
            }
            v8 = *(v256_u *)&local_10e8[1016];
            v9 = *(v256_u *)&local_10e8[1093];
            v10 = *(v256_u *)&local_10e8[1080];
            *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_10e8[1048];
            v11 = *(v256_u *)&local_10e8[1136];
            *(v256_u *)&local_8c0[1101] = v9;
            *(v256_u *)&local_8c0[1088] = v10;
            *(v256_u *)&local_8c0[1024] = v8;
            v12 = *(v256_u *)&local_10e8[1168];
            *(v256_u *)local_448 = v11;
            v13 = *(v256_u *)&local_10e8[1200];
            *(v256_u *)&local_448[32] = v12;
            *(v256_u *)&local_448[64] = v13;
        }
        v14 = local_115c;
        *(ptr_u *)local_8e8 = local_448;
        v15 = (void *)sub_144febb80(local_8e8);
        *(uint128_t *)local_1118 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), u128(0x3f800000, 0x0), v5);
        local_1158 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        *(uint128_t *)&local_1118[16] = v5;
        sub_1453159b0(v15, local_1118, &local_1158);
        sub_144f64030(((struct s_140095710_0 *)(local_8e8)), v1, 0);
        *(uint64_u *)&local_8c0[1104] = 2560;
        *(uint64_u *)&local_8c0[1096] = v3;
        *(ptr_u *)local_1118 = local_10e8;
        *(uint128_u *)&local_1118[8] = 0;
        *(uint64_u *)&local_1118[24] = 0x20ffffffff;
        *(uint32_u *)&local_1118[32] = 0;
        *(uint8_t *)&local_1118[36] = 0;
        *(uint64_u *)&local_8c0[1112] = 0x20000d1e00;
        *(ptr_u *)&local_448[376] = local_1118;
        *(v256_u *)&local_10e8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_10e8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[40] = 0xffff;
        *(v256_u *)&local_10e8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[104] = 0xffff;
        *(v256_u *)&local_10e8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[168] = 0xffff;
        *(v256_u *)&local_10e8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[232] = 0xffff;
        *(v256_u *)&local_10e8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[296] = 0xffff;
        *(v256_u *)&local_10e8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[360] = 0xffff;
        *(v256_u *)&local_10e8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[424] = 0xffff;
        *(v256_u *)&local_10e8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[488] = 0xffff;
        *(v256_u *)&local_10e8[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[544] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[552] = 0xffff;
        *(v256_u *)&local_10e8[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[608] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[616] = 0xffff;
        *(v256_u *)&local_10e8[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[672] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[680] = 0xffff;
        *(v256_u *)&local_10e8[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[736] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[744] = 0xffff;
        *(v256_u *)&local_10e8[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[800] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[808] = 0xffff;
        *(v256_u *)&local_10e8[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[864] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[872] = 0xffff;
        *(v256_u *)&local_10e8[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[928] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[936] = 0xffff;
        *(v256_u *)&local_10e8[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[992] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1000] = 0xffff;
        *(v256_u *)&local_10e8[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1064] = 0xffff;
        *(v256_u *)&local_10e8[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1128] = 0xffff;
        *(v256_u *)&local_10e8[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1192] = 0xffff;
        *(v256_u *)&local_10e8[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1256] = 0xffff;
        *(v256_u *)&local_10e8[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1320] = 0xffff;
        *(v256_u *)&local_10e8[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1384] = 0xffff;
        *(v256_u *)&local_10e8[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1448] = 0xffff;
        *(v256_u *)&local_10e8[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1512] = 0xffff;
        *(v256_u *)&local_10e8[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1576] = 0xffff;
        *(v256_u *)&local_10e8[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1640] = 0xffff;
        *(v256_u *)&local_10e8[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1704] = 0xffff;
        *(v256_u *)&local_10e8[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1768] = 0xffff;
        *(v256_u *)&local_10e8[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1832] = 0xffff;
        *(v256_u *)&local_10e8[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1896] = 0xffff;
        *(v256_u *)&local_10e8[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[1960] = 0xffff;
        *(v256_u *)&local_10e8[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10e8[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_10e8[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_10e8[2024] = 0xffff;
        if (__builtin_expect(!!(*(uint32_u *)&local_1118[32] == 3), 0)) {
            sub_144e71130(*(uint32_u *)&local_1118[24]);
            *(uint16_u *)&local_1118[30] = 0;
            *(uint32_u *)&local_1118[32] = 0;
            v16 = *(ptr_u *)local_1118;
            if (v16 == NULL) goto L_b30;
            memset(v16, 0, (uint32_t)*(uint16_u *)&local_1118[28] << 6);
            if (*(uint16_u *)&local_1118[28] != 0) {
                v17 = 0;
                v18 = 42;
                do {
                    v17 = v17 + 1;
                    v19 = *(uint64_u *)local_1118 + v18;
                    *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v19 = 0;
                    *(uint16_u *)(v19 - 2) = 0xffff;
                    v18 = v18 + 64;
                } while (v17 < *(uint16_u *)&local_1118[28]);
            }
        }
        v20 = *(uint64_u *)local_1118;
        if (__builtin_expect(!!(v20 == 0), 0)) {
        L_b30:
            sub_144ec6720();
            v21 = *(uint16_u *)&local_1118[28];
            v22 = (uint32_t)v21 << 6;
            v23 = (struct s_1442c3620_35 *)sub_144f97130(v22);
            if (__builtin_expect(!!(v21 != 0 && v23 != NULL), 1)) {
                v24 = ((char *)((void *)v23)) + v22;
                v25 = v23;
                do {
                    *(v256_u *)(((char *)((void *)v25)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v25 = v256(0, 0, 0, 0);
                    v25->f0x20_64 = 0xffffffff00000000;
                    v25->f0x28_16 = 0xffff;
                    v25 = ((struct s_1400dd220_37 *)(((char *)((void *)v25)) + 64));
                } while (v25 != v24);
            }
            *(ptr_u *)local_1118 = v23;
            sub_144ec6670();
            *(uint8_t *)&local_1118[36] = 1;
            v20 = *(uint64_u *)local_1118;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v20)), *(uint16_u *)&local_1118[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_1118;
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) != 0) {
            v26 = *(uint16_u *)&local_1118[30];
            if (v26 != 0) {
                v27 = *(ptr_u *)local_1118;
                v28 = (uint32_t)v26 << 6;
                v29 = f32_fma(as_f32(local_1160), 0.1f, a2->f0x8_f32);
                v30 = 0;
                do {
                    if (*(float_u *)(((char *)(v27)) + v30 + 8) > v29) {
                        v31 = 0;
                        goto L_b20;
                    }
                    v30 = v30 + 64;
                } while (v28 != v30);
            }
        }
        ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v1,   &v32);
        v33 = *(uint128_t *)a2;
        v34 = (uint32_t)v32;
        local_1158 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), u128(0x3f800000, 0x0), v33);
        local_1148 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_1148, &local_1138);
        v35 = (uint64_t)v_fsub32x4(v33, local_1138);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        local_1128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
        ((__regs_t (*)(FD_ANYARGS))sub_1442c2da0)(a1->f0x8_64, &local_1158, &local_1128,   &v40);
        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v1,   &v41);
        v31 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v41) > as_f32((uint32_t)v40));
    L_b20:
        sub_144e510e0(((struct class_1463708a0 *)(local_1118)));
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_448[388] = 0;
        v42 = *(uint64_u *)&local_448[392];
        if (__builtin_expect(!!((uint64_t)local_2b8 != v42 && v42 != 0), 1)) {
            sub_144d9c130(v42);
        }
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_448[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    } else {
        v31 = 0;
    }
    return v31;
}

void sub_1442c3fb0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90;
    float v22;
    uint64_t v40;
    uint32_t v55, v69;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[80];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a4;
        v3 = *(uint128_t *)(((char *)(a1)) + 160);
        v4 = *(uint32_u *)&g_1491ad694;
        *(uint128_t *)&local_158[48] = *(uint32_u *)&g_1491ad690;
        v5 = *(uint128_t *)&g_1491ad690;
        v6 = v_fmul32x4(v5, v5);
        v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_fmul32x4(v3, u128(0x3eb333333eb33333, 0x3eb333333eb33333)), *(uint128_u *)a3);
        v12 = *(uint128_t *)(((char *)(a1)) + 112);
        local_f8 = *(uint128_t *)(((char *)(a1)) + 176);
        local_e8 = v12;
        sub_140e78780(&local_e8, &local_f8, &local_d8, v_shuffle64x2(v11, v11, 1, 2));
        v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v14 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v2);
        *(uint128_t *)local_158 = 0;
        v15 = *(uint128_t *)(((char *)(a1)) + 144);
        v16 = *(uint128_t *)(((char *)(a1)) + 128);
        v17 = v_fmul32x4(v14, v14);
        v18 = v_fadd32x4(v14, v11);
        v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = rsqrtps(v20);
        local_168 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v14);
        local_108 = v15;
        v22 = as_f32((uint32_t)sub_140e786c0(&local_108)) + -1.5707964f;
        *(uint128_t *)&local_158[32] = v4;
        *(uint128_t *)&local_158[64] = v16;
        v23 = (uint128_t)as_u32(v22 * 0.63661975f);
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_ftosi_rtz32x4(v_fadd32x4(v24, (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v26 = v_sitof32x4(v25);
        v27 = v25 & u128(0x100000001, 0x100000001);
        v28 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0)));
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
        v31 = local_d8;
        v32 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v_select32x4(v_eq32x4(v27, 0), v30, v32);
        v34 = v_select32x4(v_sub32x4(0, v27), v30, v32);
        v35 = v_fmuladd32x4(v3, v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v15, v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000))));
        v36 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
        v37 = v_shuffle32x4(v35, 0, 0, 1, 2, 7);
        *(uint128_t *)&local_158[16] = v37;
        v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v39 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38), v31));
        v40 = v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
        v41 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        local_178 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), ((uint128_t)v40 << 64) | v40, 0, 1, 2, 4);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v_fmul32x4(v37, v_shuffle32x4(v4, v4, 0, 0, 0, 0)), v31);
        v46 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
        v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v51 = *(uint32_u *)&local_158[48];
        v52 = v_fmul32x4(v_fmul32x4(v16, v_shuffle32x4(v51, v51, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
        v53 = v_fadd32x4(v52, v45);
        v54 = v_fadd32x4(v52, v31);
        v55 = v_shuffle32x4(v53, v53, 1, 1, 3, 3);
        if ((uint8_t)sub_1442c46d0(v11, v47, v18, v36, (uint32_t)v54, (uint32_t)(v54 >> 32), (uint32_t)v53, v55, ((uint64_t)(local_158))) != 0) {
            v56 = *(uint128_t *)local_158;
            v57 = v_fsub32x4(v56, v11);
            v58 = v_fmul32x4(v57, v57);
            v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            v61 = rsqrtps(v60);
            v62 = v_fmul32x4(v_fmul32x4(v57, local_168), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > 0.0f && (v63 = local_178, v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v65 = v_shuffle32x4(v_fmul32x4(v_fadd32x4((uint128_t)(uint64_t)v56, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v64, v64, 1, 3)), 0x4200000042000000, v_fneg32x4(v63))), *(uint128_u *)&local_158[16]), 0, 0, 1, 2, 7), v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), as_f32((uint32_t)*(uint128_t *)&local_158[32]) + 0.05f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)) & 0x7fffffff))) {
                v1 = v_shuffle32x4(v56, v11, 0, 1, 6, 6);
                *(uint128_t *)a2 = v1;
                return;
            }
        }
        v67 = v_fsub32x4(v31, v52);
        v68 = v_fsub32x4(v45, v52);
        v69 = v_shuffle32x4(v68, v68, 1, 1, 3, 3);
        if ((uint8_t)sub_1442c46d0(v11, v47, v18, v36, (uint32_t)v67, (uint32_t)(v67 >> 32), (uint32_t)v68, v69, ((uint64_t)(local_158))) != 0) {
            v56 = *(uint128_t *)local_158;
            v70 = v_fsub32x4(v56, v11);
            v71 = v_fmul32x4(v70, v70);
            v72 = (uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
            v74 = rsqrtps(v73);
            v75 = v_fmul32x4(v_fmul32x4(v70, local_168), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) > 0.0f && (v76 = local_178, v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v78 = v_shuffle32x4(v_fmul32x4(v_fadd32x4((uint128_t)(uint64_t)v56, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v77, v77, 1, 3)), 0x4200000042000000, v_fneg32x4(v76))), *(uint128_u *)&local_158[16]), 0, 0, 1, 2, 7), v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)), as_f32((uint32_t)*(uint128_t *)&local_158[32]) + 0.05f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)) & 0x7fffffff))) {
                v1 = v_shuffle32x4(v56, v11, 0, 1, 6, 6);
                *(uint128_t *)a2 = v1;
                return;
            }
        }
        if ((uint8_t)sub_1442c46d0(v11, v47, v18, v36, (uint32_t)v68, v69, (uint32_t)v53, v55, ((uint64_t)(local_158))) == 0) {
            v1 = 0;
        } else {
            v80 = *(uint128_t *)local_158;
            v81 = v_fsub32x4(v80, v11);
            v82 = v_fmul32x4(v81, v81);
            v83 = (uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
            v85 = rsqrtps(v84);
            v86 = v_fmul32x4(v_fmul32x4(v81, local_168), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))) > 0.0f) || (v87 = local_178, v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v89 = v_shuffle32x4(v_fmul32x4(v_fadd32x4((uint128_t)(uint64_t)v80, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v88, v88, 1, 3)), 0x4200000042000000, v_fneg32x4(v87))), *(uint128_u *)&local_158[64]), 0, 0, 1, 2, 7), v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)), !(as_f32((uint32_t)*(uint128_t *)&local_158[48]) + 0.05f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)) & 0x7fffffff)))), 0)) {
                v1 = 0;
            } else {
                v1 = v_shuffle32x4(v80, v11, 0, 1, 6, 6);
            }
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}

int8_t sub_1442c46d0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9;
    float v6;

    v1 = (void *)a9;
    v2 = a5;
    v3 = a6;
    v4 = v_fsub32x4(v_shuffle32x4(a4, v2, 0, 4, 2, 3), v_shuffle32x4(a2, (uint128_t)a7, 0, 4, 2, 3));
    v5 = v_fsub32x4(v_shuffle32x4((uint128_t)a8, a1, 0, 4, 2, 3), v_shuffle32x4(v3, a3, 0, 4, 2, 3));
    v6 = as_f32((uint32_t)v_fmuladd32x4(v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3), v_fneg32x4(v_fmul32x4(v4, v_shuffle32x4(v4, v4, 1, 1, 3, 3)))));
    if (v6 != 0.0f) {
        v7 = v_fmuladd32x4(v_shuffle32x4(v4, v5, 5, 1, -1, -1), v_shuffle32x4(a2, v3, 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4(v4, v5, 0, 4, -1, -1), v_shuffle32x4(a1, v2, 0, 4, 2, 3)));
        v8 = v_fmuladd32x4(v5, v7, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 1, 0, 6, 7), v4)));
        v9 = (uint128_t)as_u32(1.0f / v6);
        *(uint128_t *)v1 = v_fmul32x4(v_shuffle32x4(v8, v8, 1, 0, 5, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    }
    return v6 != 0.0f;
}

int8_t sub_1442c47b0(uint32_t a1)
{
    return a1 != 0x8451f94f;
}

int32_t sub_1442c47c0(struct s_1442c47c0_0 *a1, int32_t a2)
{
    uint32_t v1, v3, v4, v7;
    struct s_1442c47c0_32 *v2;
    void *v5;
    uint64_t v6, v12;
    struct s_1442c47c0_33 *v8;
    struct s_1442c47c0_34 *v9;
    struct s_1442c47c0_35 *v10;
    struct s_144ecff10_0 *v11;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    if (a2 < 0) {
        return 0;
    }
    v1 = *(uint32_u *)(g_149a9f9f0 + (uint64_t)(uint32_t)a2 * 20);
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    if (a1 == NULL) {
        v7 = 0;
    } else {
        v7 = a1->f0x2c_32;
    }
    local_48 = 0;
    v8 = (struct s_1442c47c0_33 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v5)) + v6 + 156));
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_1442c47c0_34 *)v8->f0x6e70_64;
    if (v9 != NULL) {
        *(uint32_u *)local_40 = v7;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_30[8] = (void *)sub_14556f630;
        *(ptr_u *)&local_40[8] = &local_48;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_144ecfc10(v9->f0x14_32, ((void *)(v9->f0x18_64)), ((struct s_144ecfc10_2 *)(local_30)));
        v10 = (struct s_1442c47c0_35 *)local_48;
        if (v10 != NULL) {
            v11 = (struct s_144ecff10_0 *)v10->f0x8_64;
            v12 = sub_1442c3440(v11);
            if ((uint32_t)v12 != 0) {
                return v12;
            }
            return sub_1442c6db0(v11, v10->f0x2c_32);
        }
    }
    return 0;
}

int32_t sub_1442c48f0(struct s_1442c48f0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1442c6db0(((struct s_140051d40_34 *)(a1->f0x8_64)), a1->f0x2c_32);
}

int32_t sub_1442c4910(struct s_1442c4910_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_144ecff10_0 *v1;
    struct s_1442c4910_32 *v2;
    uint32_t v3, v5, v6, v22, v23, v25, v26;
    uint64_t v4, v20, v28, v39;
    float v7, v10, v11, v12, v37, v38, v43, v47;
    uint128_t v8, v9, v34, v35, v36, v46;
    void *v13, *v21, *v27;
    struct s_1442c4910_34 *v14;
    struct s_1442c4910_35 *v15;
    struct s_1442c4910_36 *v16;
    struct s_1442c4910_37 *v17;
    struct s_1442c4910_38 *v18;
    struct s_1442c4910_39 *v19;
    struct s_1442c4910_40 *v24;
    bool v29, v45;
    uint8_t v30;
    struct s_1442c4910_41 *v31;
    struct s_1442c4910_42 *v32;
    struct s_1442c4910_43 *v33;
    struct s_1442c4910_44 *v40;
    int32_t v41, v42, v44;
    uint64_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_144ecff10_0 *)a1->f0x8_64;
    v2 = (struct s_1442c4910_32 *)sub_144ecff10(v1);
    v3 = v2->f0x9c_32;
    v4 = sub_145269790(v3);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    v6 = *(uint32_u *)(((char *)(sub_144ecff10(v1))) + 156);
    if ((uint8_t)sub_1451540e0(v6, 1) != 0) {
        return v5;
    }
    local_d8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_d8, local_128);
    v7 = *(float_u *)&local_128[8];
    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v2,   &v8);
    ((struct s_141bef960_16 * (*)(FD_ANYARGS))sub_141bef960)(v2,   &v9);
    v10 = as_f32((uint32_t)v9) + v7;
    v11 = v7 - as_f32((uint32_t)v8);
    if (a1->f0xf8_f32 >= 0.0f) {
        v12 = as_f32((uint32_t)sub_1442c6d30(a1));
        if (!(v12 > v11) || !(v10 > v12)) {
            if (a2 == 1 || (a2 == 2 && (a1->f0xfc_8 & 1) == 0)) {
                return v5;
            }
        }
    }
    if ((uint8_t)sub_144da28f0(v3) != 0) {
        v13 = (void *)sub_144f3a1d0(v3);
        if (v13 != NULL) {
            v14 = (struct s_1442c4910_34 *)sub_144f3a100(v13, 0, 0);
            if (v14 != NULL) {
                v15 = (struct s_1442c4910_35 *)v14->f0x28_64;
                if (v15 != NULL && v15->f0x4_32 == 9) {
                    return v5;
                }
                v16 = (struct s_1442c4910_36 *)v14->f0x10_64;
                if (v16 != NULL && v16->f0x4_32 == 9) {
                    if ((uint8_t)sub_1450aae20(v14->f0xc4_32) != 0) {
                        return v5;
                    }
                    v17 = (struct s_1442c4910_37 *)sub_144d9f7c0(v2->f0x9c_32);
                    if (v17 != NULL) {
                        v18 = (struct s_1442c4910_38 *)v17->f0x1eb0_64;
                        if (v18 != NULL && v18->f0x100_32 == 0xe6dcf84c) {
                            return v5;
                        }
                    }
                }
            }
        }
        v19 = (struct s_1442c4910_39 *)sub_144d9f7c0(v2->f0x9c_32);
        if (v19 != NULL && v19->f0x6ecc_8 != 0) {
            return v5;
        }
    }
    if (a2 == 0) {
        return 0;
    }
    *(ptr_u *)&local_128[40] = ((char *)((void *)a1)) + 32;
    v20 = 0;
    v21 = (void *)&g_149a9fa00;
    do {
        if (v20 == a1->f0xd4_32) goto continue_b24;
        v22 = *(uint32_u *)(((char *)(v21)) - 12);
        if (v22 == 0 || *(uint32_u *)(((char *)(v21)) - 8) == -1 || a1->f0x2c_32 != v22) goto continue_b24;
        v23 = *(uint32_u *)(((char *)(v21)) - 16);
        if (v23 == 0x1ffff) goto continue_b24;
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v25 = v23 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        if ((~v26 & v24->f0x30_32) != 0 || (v26 & 0x7fe0000) != (v23 & 0xfffe0000)) goto continue_b24;
        v27 = (void *)v24->f0x0_64;
        if (v27 == NULL) goto continue_b24;
        v28 = v25 * v24->f0x8_32;
        v29 = a2 != 1;
        if (__builtin_expect(!!(v29), 0)) {
            if (a2 != 2) goto continue_b24;
            local_e8 = *(uint128_t *)(((char *)(v27)) + v28 + 112);
            sub_144dc3790(&local_e8, local_138);
            v30 = v7 > *(float_u *)&local_138[8];
        } else {
            local_f8 = *(uint128_t *)(((char *)(v27)) + v28 + 112);
            sub_144dc3790(&local_f8, local_128);
            v30 = 1;
            if (!(*(float_u *)&local_128[8] > v7)) goto continue_b24;
        }
        if (v30 == 0 || 2 - (uint32_t)*(uint8_t *)v21 == a2) goto continue_b24;
        local_140 = 0;
        v31 = (struct s_1442c4910_41 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v27)) + v28 + 156));
        if (v31 == NULL) goto continue_b24;
        v32 = (struct s_1442c4910_42 *)v31->f0x6e70_64;
        if (v32 == NULL) goto continue_b24;
        *(uint32_u *)local_138 = v22;
        *(ptr_u *)&local_138[8] = &local_140;
        *(ptr_u *)local_128 = local_138;
        *(ptr_u *)&local_128[8] = (void *)sub_142bf3040;
        *(ptr_u *)&local_128[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_128[24] = (void *)sub_140004380;
        sub_144ecfc10(v32->f0x14_32, ((void *)(v32->f0x18_64)), ((struct s_144ecfc10_2 *)(local_128)));
        v33 = (struct s_1442c4910_43 *)local_140;
        if (v33 == NULL) goto continue_b24;
        if ((uint8_t)sub_1442c47b0(v33->f0xc8_32) == 0) goto continue_b24;
        if (v29) {
            v34 = *(uint128_t *)(((char *)((void *)a1)) + 176);
            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v36 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
            v37 = as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2));
        } else {
            v37 = a1->f0x78_f32;
        }
        v38 = a1->f0xdc_f32;
        v39 = sub_142bf4660(((struct s_140e77940_0 *)(*(uint64_u *)&local_128[40])));
        v40 = (struct s_1442c4910_44 *)sub_143a471f0((uint8_t)v39);
        v41 = v40->f0x0_32;
        v42 = v40->f0x4_32;
        v43 = v38 * 4.0f;
        v44 = v42 > v41 ? v42 : v41;
        v45 = a2 == 1;
        if (v45) {
            v46 = insert128(v9, as_u32(v10 + v43), 0, 32);
        } else {
            v46 = (uint128_t)as_u32(v11 - v43);
        }
        if (v45) {
            v47 = v38 * (float)v44;
        } else {
            v47 = v40->f0x8_f32;
        }
        if (__builtin_expect(!!(v47 > as_f32((uint32_t)(insert128(v46, as_u32(as_f32((uint32_t)v46) - v37), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 1)) {
            return v5;
        }
    continue_b24:
        v20 = v20 + 1;
        v21 = ((char *)(v21)) + 20;
    } while (v20 != 32);
    return 0;
}

int8_t sub_1442c4db0(struct s_1442c6cf0_0 *a1, struct s_1442c4db0_1 *a2, uint32_t a3)
{
    struct s_1442c4db0_32 *v1;
    uint128_t v2;
    uint8_t v3;

    if ((a3 & 0xfffffffd) == 0) {
        v1 = (struct s_1442c4db0_32 *)sub_144dd1230(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_1442c6cf0(a1, a3);
            v3 = 1;
            if (v1->f0x44_f32 > as_f32((uint32_t)v2)) {
                return v3;
            }
        }
    }
    return 0;
}

int8_t sub_1442c4e00(struct s_1442c4e00_0 *a1, struct s_140b74770_0 *a2, uint32_t a3, uint64_t a4)
{
    uint128_t xmm3;
    void *v1, *v3;
    uint128_t v2, v6, v8, v9, v12;
    uint64_t v4;
    struct s_1442c4e00_32 *v5;
    float v7, v10, v11;
    uint32_t local_9c;
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];

    if (a3 == 2) {
        v1 = ((char *)((void *)a2)) + 112;
        local_78 = *(uint128_t *)v1;
        sub_144dc3790(&local_78, local_98);
        local_9c = 0x800000;
        ((uint64_t (*)(FD_ANYARGS))sub_140e789c0)(a2, local_98, &local_9c, (a4 & 0xffffffffffffff00) | 1, 0, 1,   &v2);
        v3 = (void *)a1->f0x20_64;
        if (v3 != NULL) {
            v4 = sub_142bf4660(((struct s_140e77940_0 *)(((char *)(v3)) + 32)));
            v5 = (struct s_1442c4e00_32 *)sub_143a471f0((uint8_t)v4);
            v6 = *(uint128_t *)(((char *)(v3)) + 176);
            v7 = v5->f0x10_f32;
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
            v10 = f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)), as_f32(local_9c));
            local_88 = *(uint128_t *)v1;
            sub_144dc3790(&local_88, local_68);
            v11 = f32_max_x86(*(float_u *)&local_68[8] - as_f32((uint32_t)xmm3), v10);
            if (!(*(float_u *)&local_98[8] - v11 > v7)) {
                v12 = sub_140f0b590(a2, 0, 0);
                return (as_f32(local_9c) >= v11) & (uint8_t)(v_fcmp_olt32x4(0, v2) & v_fcmp_olt32x4(v12, v2));
            }
        }
    }
    return 0;
}

int32_t sub_1442c4f80(struct s_1442c4f80_0 *a1, struct s_1442c4f80_1 *a2, uint32_t a3, uint128_t a4)
{
    uint64_t rdi;
    struct s_1442c4f80_32 *v1;
    uint32_t v2;
    uint128_t v3, v4;
    uint32_t local_7c;
    uint8_t local_78[12];
    uint128_t local_68;

    v1 = (struct s_1442c4f80_32 *)sub_144ef6280(a2->f0x9c_32);
    if (v1 == NULL) {
        if (__builtin_expect(!!(a3 != 2), 0)) {
            return 0;
        }
    } else {
        if ((v1->f0x8f_8 & 2) != 0) {
            return 0;
        }
        if (a3 != 2) {
            return 0;
        }
        if ((v1->f0x118_32 & 0x2000000) != 0) {
            return 0;
        }
        rdi = 0;
    }
    if (a1->f0x20_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1442c6bc0(a1, a4) == 0) {
        return 0;
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (*(float_u *)(a1->f0x20_64 + 248) >= 0.0f) {
        return v2;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, local_78);
    local_7c = 0x800000;
    ((uint64_t (*)(FD_ANYARGS))sub_140e789c0)(a2, local_78, &local_7c, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 1,   &v3);
    v4 = sub_140f0b590(a2, 0, 0);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > 0.0f) || !(as_f32((uint32_t)v3) > as_f32((uint32_t)v4))), 1)) {
        return v2;
    }
    if (!(as_f32(local_7c) >= *(float_u *)&local_78[8] - as_f32((uint32_t)a4))) {
        return v2;
    }
    return 0;
}

int8_t sub_1442c50d0(struct s_1442c50d0_0 *a1, struct s_1442c50d0_1 *a2, uint32_t a3, uint128_t a4)
{
    struct s_1442c50d0_32 *v1;
    void *v2;
    uint128_t v3, v4;
    uint64_t v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1442c50d0_32 *)sub_144ef6280(a2->f0x9c_32);
    if (v1 == NULL) {
        if (a3 != 2) {
            return 0;
        }
    } else {
        if ((v1->f0x8f_8 & 2) != 0) {
            return 0;
        }
        if (a3 != 2) {
            return 0;
        }
        if ((v1->f0x118_32 & 0x2000000) != 0) {
            return 0;
        }
        v1 = NULL;
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v3 = local_38;
    v4 = *(uint128_t *)(((char *)(v2)) + 160);
    local_68 = *(uint128_t *)(((char *)(v2)) + 176);
    local_58 = v4;
    local_78 = v3;
    if (1.0f >= f32_max_x86(as_f32((uint32_t)sub_142bf31b0(&local_58, &local_68, &local_78)), 0.0f)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v5 = sub_1442c6bc0(a1, a4);
    return v5;
}

int8_t sub_1442c51d0(struct s_1442c51d0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    if (a2 != 1) {
        return 0;
    }
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 252) & 8) == 0) {
        if ((*(uint8_t *)(((char *)(v1)) + 48) & 1) != 0) {
            if ((uint8_t)sub_1442c5290(a1) != 0) {
                v2 = sub_1442c60f0(((struct s_140051d40_34 *)(a1->f0x8_64)), ((void *)(a1->f0x20_64)));
                return (uint8_t)v2 ^ 1;
            }
        }
    }
    return 0;
}

int32_t sub_1442c5220(struct s_1442c5220_0 *a1, struct s_1442c3470_2 *a2, uint32_t a3, void *a4)
{
    void *v1;

    if ((uint8_t)sub_1442c2560(a1, a2) != 0) {
        return sub_1442c5300(a1, a2, a4);
    }
    if (a3 != 1) {
        return 0;
    }
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL && (*(uint8_t *)(((char *)(v1)) + 252) & 8) == 0 && (*(uint8_t *)(((char *)(v1)) + 48) & 1) == 0) {
        if ((uint8_t)sub_1442c5290(a1) != 0) {
            return sub_1442c5300(a1, a2, a4);
        }
    }
    return 0;
}

int32_t sub_1442c5290(struct s_1442c5290_0 *a1)
{
    struct s_1442c6070_0 *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4, v6;
    uint128_t local_38;

    v1 = (struct s_1442c6070_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_142bf4660(((struct s_140e77940_0 *)(((char *)((void *)v1)) + 32)));
        v4 = ((uint64_t)(sub_143a471f0((uint8_t)v3)));
        v5 = (struct s_1442c6070_0 *)a1->f0x20_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            local_38 = *(uint128_t *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 112);
            v6 = (uint32_t)sub_1442c6070(v5, &local_38);
        }
        v2 = (v6 & 0xffffffffffffff00) | (uint8_t)((int32_t)v6 <= *(int32_u *)(v4 + ((uint64_t)(a1->f0x60_32 & 2) << 1)));
    }
    return v2;
}

int8_t sub_1442c5300(struct s_1442c5300_0 *a1, struct s_1442c3470_2 *a2, void *a3)
{
    struct s_1442c5300_32 *v1;
    uint32_t v2, v18;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v29, v31;
    uint64_t v6;
    float v28, v30, v32;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[20];

    v1 = (struct s_1442c5300_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    sub_1442c3470(&local_a8, ((struct s_140030e90_1 *)(local_98)), a2, 0);
    v2 = *(uint32_u *)&local_98[16];
    local_b8 = *(uint128_t *)local_98;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v2, 1,   &v3);
    sub_144fb81a0(((struct s_140030e40_0 *)(local_98)), &local_c8, 1);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 144);
    v5 = local_c8;
    sub_1442c3560(((struct s_140051d40_34 *)(a1->f0x8_64)), ((void *)(a1->f0x20_64)), &local_c8, v3);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_c8)) & 7) != 0), 0)) {
        v6 = sub_1442c56c0(a1, &local_c8);
        if ((uint8_t)v6 != 0) {
            v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = (uint64_t)v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), v5), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.0f) {
                v18 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3) + 3.1415927f), v3, insert128(v3, as_u32(as_f32((uint32_t)v3) + 6.2831855f), 0, 32)), insert128(v3, as_u32(as_f32((uint32_t)v3) + -6.2831855f), 0, 32));
                *(uint32_u *)a3 = v18;
                return 1;
            }
        }
    }
    v19 = atan2f(v1->f0x84_32, v1->f0x94_32);
    sub_144fb81a0(((struct s_140030e40_0 *)(local_98)), &local_d8, 1);
    v20 = *(uint128_t *)(((char *)((void *)v1)) + 128);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v20, local_d8), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24)), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb));
    v28 = as_f32((uint32_t)v19) - as_f32((uint32_t)v27);
    v29 = v27 & u128(0x8000000080000000, 0x8000000080000000);
    v30 = as_f32((uint32_t)v29) + v28;
    v31 = insert128(v29, as_u32(v30), 0, 32);
    sub_1442c3560(((struct s_140051d40_34 *)(a1->f0x8_64)), ((void *)(a1->f0x20_64)), &local_d8, v30);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_d8)) & 7) != 0) {
        v6 = sub_1442c56c0(a1, &local_d8);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            v18 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v31) + 3.1415927f), v31, insert128(v31, as_u32(as_f32((uint32_t)v31) + 6.2831855f), 0, 32)), insert128(v31, as_u32(as_f32((uint32_t)v31) + -6.2831855f), 0, 32));
            *(uint32_u *)a3 = v18;
            return 1;
        }
    }
    sub_1442c3560(((struct s_140051d40_34 *)(a1->f0x8_64)), ((void *)(a1->f0x20_64)), &local_d8, v19);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_d8)) & 7) != 0) {
        v6 = sub_1442c56c0(a1, &local_d8);
        if ((uint8_t)v6 != 0) {
            v31 = v19;
            v18 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v31) + 3.1415927f), v31, insert128(v31, as_u32(as_f32((uint32_t)v31) + 6.2831855f), 0, 32)), insert128(v31, as_u32(as_f32((uint32_t)v31) + -6.2831855f), 0, 32));
            *(uint32_u *)a3 = v18;
            return 1;
        }
    }
    v32 = f32_fma(as_f32((uint32_t)v27), 2.0f, v28);
    v31 = insert128(v19, as_u32(v32), 0, 32);
    sub_1442c3560(((struct s_140051d40_34 *)(a1->f0x8_64)), ((void *)(a1->f0x20_64)), &local_d8, v32);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_d8)) & 7) != 0), 1)) {
        v6 = sub_1442c56c0(a1, &local_d8);
        if ((uint8_t)v6 != 0) {
            v18 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v31) + 3.1415927f), v31, insert128(v31, as_u32(as_f32((uint32_t)v31) + 6.2831855f), 0, 32)), insert128(v31, as_u32(as_f32((uint32_t)v31) + -6.2831855f), 0, 32));
            *(uint32_u *)a3 = v18;
            return 1;
        }
    }
    return 0;
}

int32_t sub_1442c56c0(struct s_1442c56c0_0 *a1, void *a2)
{
    uint64_t v1, v24, v25, v27, v37, v38, v39, v40, v42, v48, v51;
    void *v2, *v4, *v35, *v36, *v44;
    bool v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v34;
    struct s_1400d0320_1 *v23;
    uint32_t v26, v46, v47;
    v256_t v28, v29, v30, v31, v32, v33;
    uint16_t v41;
    struct s_1442c56c0_37 *v43, *v45;
    struct s_1413ab740_1 *v49;
    struct s_1442c3620_0 *v50;
    uint64_t local_1160;
    uint8_t local_1158[12];
    uint128_t local_1148;
    uint128_t local_1138;
    uint128_t local_1128;
    uint128_t local_1118;
    uint8_t local_1108[40];
    uint8_t local_10e0[8];
    uint8_t local_10d8[2032];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    __chkstk();
    v1 = a1->f0x20_64;
    v2 = (void *)(v1 + 32);
    v3 = v1 == 0;
    v4 = (void *)(v3 ? v1 : (uint64_t)v2);
    if (v3) {
        return 0;
    }
    v5 = *(uint128_t *)(v1 + 144);
    v6 = *(uint128_t *)a2;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
    v12 = (uint64_t)v11;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fsub32x4(v6, *(uint128_u *)(v1 + 112));
    v18 = v_fmul32x4(v17, v17);
    v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v11), v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
        return 0;
    }
    local_1160 = (uint64_t)a1;
    v23 = (struct s_1400d0320_1 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v23 == NULL) {
        return 0;
    }
    v24 = sub_141fcce00(*(uint32_u *)v2, v23);
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    v25 = v24 | 0x2004;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_1108)));
    if (*(uint8_t *)(*(uint64_u *)local_1108 + 30) != 3) {
        memcpy(local_8d8, local_1108, 1264);
    } else {
        v26 = *(uint32_u *)&local_1108[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_1108;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v26 != 0) {
            v27 = (uint64_t)v26 << 2;
            if (v26 >= 257) {
                *(uint32_u *)&local_8d8[32] = v26;
            }
            memcpy(local_8b0, local_10e0, v27);
            *(uint32_u *)&local_8d8[36] = v26;
        }
        v28 = *(v256_u *)&local_10d8[1016];
        v29 = *(v256_u *)&local_10d8[1093];
        v30 = *(v256_u *)&local_10d8[1080];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_10d8[1048];
        v31 = *(v256_u *)&local_10d8[1136];
        *(v256_u *)&local_8b0[1101] = v29;
        *(v256_u *)&local_8b0[1088] = v30;
        *(v256_u *)&local_8b0[1024] = v28;
        v32 = *(v256_u *)&local_10d8[1168];
        *(v256_u *)local_438 = v31;
        v33 = *(v256_u *)&local_10d8[1184];
        *(v256_u *)&local_438[32] = v32;
        *(v256_u *)&local_438[48] = v33;
    }
    v34 = *(uint128_t *)a2;
    *(ptr_u *)local_8d8 = local_438;
    v35 = (void *)sub_144febb80(local_8d8);
    local_1138 = v_fadd32x4(v6, u128(0x80000000c0200000, 0x8000000080000000));
    local_1128 = v34;
    sub_1451ae4b0(v35, &local_1128, &local_1138);
    *(uint64_u *)&local_8b0[1096] = v25;
    sub_144f64030(((struct s_140095710_0 *)(local_8d8)), v23, 0);
    *(uint64_u *)&local_8b0[1104] = 2560;
    *(uint64_u *)&local_8b0[1112] = 0xd0000;
    *(ptr_u *)&local_438[376] = local_1108;
    *(ptr_u *)local_1108 = local_10d8;
    *(uint128_u *)&local_1108[8] = 0;
    *(uint64_u *)&local_1108[24] = 0x20ffffffff;
    *(uint32_u *)&local_1108[32] = 0;
    *(uint8_t *)&local_1108[36] = 0;
    *(v256_u *)&local_10d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10d8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_10d8[40] = 0xffff;
    *(uint64_u *)&local_10d8[32] = 0xffffffff00000000;
    *(v256_u *)&local_10d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[104] = 0xffff;
    *(v256_u *)&local_10d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[168] = 0xffff;
    *(v256_u *)&local_10d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[232] = 0xffff;
    *(v256_u *)&local_10d8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[296] = 0xffff;
    *(v256_u *)&local_10d8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[360] = 0xffff;
    *(v256_u *)&local_10d8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[424] = 0xffff;
    *(v256_u *)&local_10d8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[488] = 0xffff;
    *(v256_u *)&local_10d8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[552] = 0xffff;
    *(v256_u *)&local_10d8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[616] = 0xffff;
    *(v256_u *)&local_10d8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[680] = 0xffff;
    *(v256_u *)&local_10d8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[744] = 0xffff;
    *(v256_u *)&local_10d8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[808] = 0xffff;
    *(v256_u *)&local_10d8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[872] = 0xffff;
    *(v256_u *)&local_10d8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[936] = 0xffff;
    *(v256_u *)&local_10d8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1000] = 0xffff;
    *(v256_u *)&local_10d8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1064] = 0xffff;
    *(v256_u *)&local_10d8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1128] = 0xffff;
    *(v256_u *)&local_10d8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1192] = 0xffff;
    *(v256_u *)&local_10d8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1256] = 0xffff;
    *(v256_u *)&local_10d8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1320] = 0xffff;
    *(v256_u *)&local_10d8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1384] = 0xffff;
    *(v256_u *)&local_10d8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1448] = 0xffff;
    *(v256_u *)&local_10d8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1512] = 0xffff;
    *(v256_u *)&local_10d8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1576] = 0xffff;
    *(v256_u *)&local_10d8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1640] = 0xffff;
    *(v256_u *)&local_10d8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1704] = 0xffff;
    *(v256_u *)&local_10d8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1768] = 0xffff;
    *(v256_u *)&local_10d8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1832] = 0xffff;
    *(v256_u *)&local_10d8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1896] = 0xffff;
    *(v256_u *)&local_10d8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1960] = 0xffff;
    *(v256_u *)&local_10d8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_1108[32] == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_1108[24]);
        *(uint16_u *)&local_1108[30] = 0;
        *(uint32_u *)&local_1108[32] = 0;
        v36 = *(ptr_u *)local_1108;
        if (v36 == NULL) goto L_b32;
        memset(v36, 0, (uint32_t)*(uint16_u *)&local_1108[28] << 6);
        if (*(uint16_u *)&local_1108[28] != 0) {
            v37 = 0;
            v38 = 42;
            do {
                v37 = v37 + 1;
                v39 = *(uint64_u *)local_1108 + v38;
                *(uint64_u *)(v39 - 10) = 0xffffffff00000000;
                *(uint8_t *)v39 = 0;
                *(uint16_u *)(v39 - 2) = 0xffff;
                v38 = v38 + 64;
            } while (v37 < *(uint16_u *)&local_1108[28]);
        }
    }
    v40 = *(uint64_u *)local_1108;
    if (__builtin_expect(!!(v40 == 0), 0)) {
    L_b32:
        sub_144ec6720();
        v41 = *(uint16_u *)&local_1108[28];
        v42 = (uint32_t)v41 << 6;
        v43 = (struct s_1442c56c0_37 *)sub_144f97130(v42);
        if (__builtin_expect(!!(v41 != 0 && v43 != NULL), 1)) {
            v44 = ((char *)((void *)v43)) + v42;
            v45 = v43;
            do {
                *(v256_u *)(((char *)((void *)v45)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v45 = v256(0, 0, 0, 0);
                v45->f0x20_64 = 0xffffffff00000000;
                v45->f0x28_16 = 0xffff;
                v45 = ((struct s_1400dd220_37 *)(((char *)((void *)v45)) + 64));
            } while (v45 != v44);
        }
        *(ptr_u *)local_1108 = v43;
        sub_144ec6670();
        *(uint8_t *)&local_1108[36] = 1;
        v40 = *(uint64_u *)local_1108;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v40)), *(uint16_u *)&local_1108[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_1108;
    if (__builtin_expect(!!((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0) == 0), 0)) {
        v46 = 0;
    } else {
        local_1148 = *(uint128_t *)(((char *)((void *)v23)) + 112);
        sub_144dc3790(&local_1148, local_1158);
        if (0.4f > *(float_u *)&local_1158[8] - *(float_u *)(*(uint64_u *)local_1108 + 8)) {
            v46 = 0;
        } else if ((uint8_t)sub_141f7b960(v23, v25, ((struct s_141caff30_41 *)(local_1108))) == 0) {
            v46 = 0;
        } else {
            v47 = *(uint32_u *)(*(uint64_u *)local_1108 + 32);
            v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v47 << 4);
            if (*(uint16_u *)(v48 + 8) != (uint16_t)(v47 >> 16)) {
                v46 = 0;
            } else {
                v49 = ((struct s_14002cd70_0 *)(*(ptr_u *)v48));
                if (v49 == NULL) {
                    v46 = 0;
                } else {
                    *(uint8_t *)local_1158 = 0;
                    if ((uint8_t)sub_141fcd0e0(v4, ((struct s_1400016d0_33 *)(sub_14540d1f0(v47))), v49, local_1158) == 0) {
                        v46 = 0;
                    } else {
                        v50 = (struct s_1442c3620_0 *)local_1160;
                        local_1118 = *(uint128_t *)*(uint64_u *)local_1108;
                        if ((uint8_t)sub_1442c3620(v50, ((struct s_1400044d0_16 *)(&local_1118))) == 0) {
                            v46 = 0;
                        } else {
                            v46 = 1;
                        }
                    }
                }
            }
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_1108)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v51 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v51 && v51 != 0), 1)) {
        sub_144d9c130(v51);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v46;
}

uint64_t sub_1442c6070(struct s_1442c6070_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, &local_28);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), local_28), *(uint128_u *)(((char *)((void *)a1)) + 160)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return sub_1442c1320(a1->f0x38_32, a1->f0xdc_32, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}

int32_t sub_1442c60f0(struct s_144ecff10_0 *a1, void *a2)
{
    struct s_1442c60f0_32 *v1;
    void *v2, *v17, *v25, *v27, *v29, *v35, *v49, *v65;
    uint64_t v3, v5, v8, v10, v18, v19, v20, v21, v23, v50, v66, v67, v68, v70, v72, v73;
    uint32_t v4, v7, v9, v71;
    struct s_1442c60f0_33 *v6;
    v256_t v11, v12, v13, v14, v15, v16;
    uint16_t v22;
    struct s_1442c60f0_36 *v24, *v26;
    uint128_t v28, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v69;
    uint8_t local_1199;
    uint8_t local_1198[16];
    uint128_t local_1188;
    uint128_t local_1178;
    uint128_t local_1168;
    uint8_t local_1158[32];
    uint8_t local_1138[40];
    uint8_t local_1110[8];
    uint8_t local_1108[2032];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    __chkstk();
    v1 = (struct s_1442c60f0_32 *)sub_144ecff10(a1);
    v2 = ((char *)(a2)) + 32;
    v3 = a2 != NULL ? (uint64_t)v2 : (uint64_t)a2;
    if (a2 == NULL) {
        v4 = 0;
    } else {
        v5 = sub_141fcce00(*(uint32_u *)v2, v1);
        v6 = (struct s_1442c60f0_33 *)sub_140b961d0(*(uint32_u *)v2);
        *(ptr_u *)local_1198 = v1;
        if (v6 == NULL || v6->f0x30_8 != 2) {
            v7 = 1;
        } else {
            *(ptr_u *)&local_1198[8] = v6;
            v7 = 2;
        }
        v8 = v5 | 4;
        *(uint32_u *)&local_468[368] = 0;
        *(uint128_u *)&local_468[376] = 0;
        *(ptr_u *)&local_468[392] = local_2d8;
        *(uint32_u *)&local_468[384] = 6;
        *(uint64_u *)&local_2d8[48] = 128;
        *(uint32_u *)&local_2d8[568] = 0;
        sub_1405ca410(((struct s_14010a590_0 *)(local_1138)));
        if (*(uint8_t *)(*(uint64_u *)local_1138 + 30) != 3) {
            memcpy(local_908, local_1138, 1280);
        } else {
            v9 = *(uint32_u *)&local_1138[36];
            *(v256_u *)local_908 = *(v256_u *)local_1138;
            *(uint64_u *)&local_908[32] = 256;
            if (v9 != 0) {
                v10 = (uint64_t)v9 << 2;
                if (v9 >= 257) {
                    *(uint32_u *)&local_908[32] = v9;
                }
                memcpy(local_8e0, local_1110, v10);
                *(uint32_u *)&local_908[36] = v9;
            }
            v11 = *(v256_u *)&local_1108[1016];
            v12 = *(v256_u *)&local_1108[1093];
            v13 = *(v256_u *)&local_1108[1080];
            *(v256_u *)&local_8e0[1056] = *(v256_u *)&local_1108[1048];
            v14 = *(v256_u *)&local_1108[1136];
            *(v256_u *)&local_8e0[1101] = v12;
            *(v256_u *)&local_8e0[1088] = v13;
            *(v256_u *)&local_8e0[1024] = v11;
            v15 = *(v256_u *)&local_1108[1168];
            *(v256_u *)local_468 = v14;
            v16 = *(v256_u *)&local_1108[1200];
            *(v256_u *)&local_468[32] = v15;
            *(v256_u *)&local_468[64] = v16;
        }
        *(ptr_u *)local_908 = local_468;
        *(uint64_u *)&local_8e0[1096] = v8;
        sub_1451ae770(((struct s_140095710_0 *)(local_908)), local_1198, v7, 0);
        *(uint64_u *)&local_8e0[1104] = 2560;
        *(uint64_u *)&local_8e0[1112] = 0xd0000;
        *(ptr_u *)&local_468[376] = local_1138;
        *(ptr_u *)local_1138 = local_1108;
        *(uint128_u *)&local_1138[8] = 0;
        *(uint64_u *)&local_1138[24] = 0x20ffffffff;
        *(uint32_u *)&local_1138[32] = 0;
        *(uint8_t *)&local_1138[36] = 0;
        *(v256_u *)&local_1108[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1108 = v256(0, 0, 0, 0);
        *(uint16_u *)&local_1108[40] = 0xffff;
        *(uint64_u *)&local_1108[32] = 0xffffffff00000000;
        *(v256_u *)&local_1108[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[96] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[104] = 0xffff;
        *(v256_u *)&local_1108[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[160] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[168] = 0xffff;
        *(v256_u *)&local_1108[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[224] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[232] = 0xffff;
        *(v256_u *)&local_1108[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[288] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[296] = 0xffff;
        *(v256_u *)&local_1108[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[352] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[360] = 0xffff;
        *(v256_u *)&local_1108[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[416] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[424] = 0xffff;
        *(v256_u *)&local_1108[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[480] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[488] = 0xffff;
        *(v256_u *)&local_1108[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[544] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[552] = 0xffff;
        *(v256_u *)&local_1108[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[608] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[616] = 0xffff;
        *(v256_u *)&local_1108[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[672] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[680] = 0xffff;
        *(v256_u *)&local_1108[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[736] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[744] = 0xffff;
        *(v256_u *)&local_1108[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[800] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[808] = 0xffff;
        *(v256_u *)&local_1108[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[864] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[872] = 0xffff;
        *(v256_u *)&local_1108[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[928] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[936] = 0xffff;
        *(v256_u *)&local_1108[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[992] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1000] = 0xffff;
        *(v256_u *)&local_1108[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1064] = 0xffff;
        *(v256_u *)&local_1108[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1128] = 0xffff;
        *(v256_u *)&local_1108[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1192] = 0xffff;
        *(v256_u *)&local_1108[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1256] = 0xffff;
        *(v256_u *)&local_1108[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1320] = 0xffff;
        *(v256_u *)&local_1108[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1384] = 0xffff;
        *(v256_u *)&local_1108[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1448] = 0xffff;
        *(v256_u *)&local_1108[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1512] = 0xffff;
        *(v256_u *)&local_1108[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1576] = 0xffff;
        *(v256_u *)&local_1108[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1640] = 0xffff;
        *(v256_u *)&local_1108[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1704] = 0xffff;
        *(v256_u *)&local_1108[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1768] = 0xffff;
        *(v256_u *)&local_1108[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1832] = 0xffff;
        *(v256_u *)&local_1108[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1896] = 0xffff;
        *(v256_u *)&local_1108[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[1960] = 0xffff;
        *(v256_u *)&local_1108[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1108[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1108[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_1108[2024] = 0xffff;
        if (__builtin_expect(!!(*(uint32_u *)&local_1138[32] == 3), 0)) {
            sub_144e71130(*(uint32_u *)&local_1138[24]);
            *(uint16_u *)&local_1138[30] = 0;
            *(uint32_u *)&local_1138[32] = 0;
            v17 = *(ptr_u *)local_1138;
            if (v17 == NULL) goto L_b33;
            memset(v17, 0, (uint32_t)*(uint16_u *)&local_1138[28] << 6);
            if (*(uint16_u *)&local_1138[28] != 0) {
                v18 = 0;
                v19 = 42;
                do {
                    v18 = v18 + 1;
                    v20 = *(uint64_u *)local_1138 + v19;
                    *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v20 = 0;
                    *(uint16_u *)(v20 - 2) = 0xffff;
                    v19 = v19 + 64;
                } while (v18 < *(uint16_u *)&local_1138[28]);
            }
        }
        v21 = *(uint64_u *)local_1138;
        if (__builtin_expect(!!(v21 == 0), 0)) {
        L_b33:
            sub_144ec6720();
            v22 = *(uint16_u *)&local_1138[28];
            v23 = (uint32_t)v22 << 6;
            v24 = (struct s_1442c60f0_36 *)sub_144f97130(v23);
            if (__builtin_expect(!!(v22 != 0 && v24 != NULL), 1)) {
                v25 = ((char *)((void *)v24)) + v23;
                v26 = v24;
                do {
                    *(v256_u *)(((char *)((void *)v26)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v26 = v256(0, 0, 0, 0);
                    v26->f0x20_64 = 0xffffffff00000000;
                    v26->f0x28_16 = 0xffff;
                    v26 = ((struct s_1400dd220_37 *)(((char *)((void *)v26)) + 64));
                } while (v26 != v25);
            }
            *(ptr_u *)local_1138 = v24;
            sub_144ec6670();
            *(uint8_t *)&local_1138[36] = 1;
            v21 = *(uint64_u *)local_1138;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_908)), ((void *)(v21)), *(uint16_u *)&local_1138[28], 0);
        *(ptr_u *)(*(uint64_u *)local_908 + 16) = local_1138;
        v27 = (void *)(v3 + 112);
        v28 = *(uint128_t *)v27;
        v29 = (void *)(v3 + 80);
        v30 = *(uint128_t *)v29;
        v31 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        local_1178 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_1178, &local_1168);
        v35 = (void *)(v3 + 128);
        v36 = *(uint128_t *)v35;
        v37 = v_fsub32x4(*(uint128_t *)v29, local_1168);
        v38 = v_fmul32x4(v37, v37);
        v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = rsqrtps(v40);
        v42 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v28), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40), v30);
        v43 = *(uint32_u *)&g_1491ad6a4;
        v44 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = *(uint32_u *)&g_1491ad6a0;
        v49 = (void *)sub_144febb80(local_908);
        *(uint128_t *)local_1158 = v42;
        local_1188 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        *(uint128_t *)&local_1158[16] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000))), v47, v_fneg32x4(v47)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v36), v42);
        sub_1453159b0(v49, local_1158, &local_1188);
        v50 = sub_1400d0610(((struct s_140095710_0 *)(local_908)), 0);
        local_1199 = v50;
        if ((uint8_t)v50 == 0) {
            v51 = *(uint128_t *)v27;
            v52 = *(uint32_u *)&g_1491ad6ac;
            v53 = v_fmuladd32x4(*(uint128_t *)v35, v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)v29);
            v54 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = rsqrtps(v56);
            v58 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v51);
            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v60 = *(uint32_u *)&g_1491ad6a8;
            v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            v64 = v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v58)), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v53);
            sub_144e71130(*(uint32_u *)&local_1138[24]);
            *(uint16_u *)&local_1138[30] = 0;
            *(uint32_u *)&local_1138[32] = 0;
            v65 = *(ptr_u *)local_1138;
            if (v65 != NULL) {
                memset(v65, 0, (uint32_t)*(uint16_u *)&local_1138[28] << 6);
                if (*(uint16_u *)&local_1138[28] != 0) {
                    v66 = 0;
                    v67 = 42;
                    do {
                        v66 = v66 + 1;
                        v68 = *(uint64_u *)local_1138 + v67;
                        *(uint64_u *)(v68 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v68 = 0;
                        *(uint16_u *)(v68 - 2) = 0xffff;
                        v67 = v67 + 64;
                    } while (v66 < *(uint16_u *)&local_1138[28]);
                }
            }
            v69 = *(uint32_u *)&g_1491ad6b0;
            *(uint128_t *)local_1158 = v53;
            *(uint128_t *)&local_1158[16] = v64;
            local_1188 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
            sub_1453159b0(v49, local_1158, &local_1188);
            v70 = sub_1400d0610(((struct s_140095710_0 *)(local_908)), 0);
            v71 = v70;
            local_1199 = v70;
            v4 = v71;
        } else {
            v71 = v50;
            v4 = (v3 & 0xffffffffffffff00) | 1;
        }
        v72 = sub_144e6ea40(v1->f0x9c_32);
        if (v72 != 0) {
            sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v72))))), 0x3deb28232, &local_1199, 4);
            v4 = v71;
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_1138)));
        *(uint64_u *)&local_2d8[48] = 128;
        *(uint32_u *)&local_468[388] = 0;
        v73 = *(uint64_u *)&local_468[392];
        if (__builtin_expect(!!((uint64_t)local_2d8 != v73 && v73 != 0), 1)) {
            sub_144d9c130(v73);
        }
        *(uint32_u *)&local_468[384] = 6;
        *(uint64_u *)&local_468[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_908)));
    }
    return v4;
}

int8_t sub_1442c6bc0(struct s_1442c6bc0_0 *a1, float a2)
{
    uint64_t v1, v3, v4, v6;
    struct s_1442c6bc0_32 *v2, *v5;
    float v7, v8, v9;
    uint128_t v10, v11;
    uint8_t v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)))));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1442c6bc0_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_142bf4660(((struct s_140e77940_0 *)(((char *)((void *)v2)) + 32)));
    v4 = ((uint64_t)(sub_143a471f0((uint8_t)v3)));
    v5 = (struct s_1442c6bc0_32 *)a1->f0x20_64;
    if (v5 == NULL) {
        v6 = 8;
    } else if ((v5->f0xfc_8 & 8) != 0) {
        v6 = 12;
    } else {
        v6 = 8;
    }
    v7 = *(float_u *)(v4 + v6);
    local_48 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_48, &local_88);
    v8 = v5->f0xf8_f32;
    if (v8 >= 0.0f) {
        if ((v5->f0xfc_8 & 1) != 0) {
            v9 = f32_min_x86(v8, 3.4028235e38f);
            v10 = local_88;
            v11 = *(uint128_t *)(((char *)((void *)v2)) + 160);
            local_68 = *(uint128_t *)(((char *)((void *)v2)) + 176);
            local_58 = v11;
            local_78 = v10;
            if (v7 >= as_f32((uint32_t)((uint128_t)as_u32(v9 - f32_max_x86(as_f32((uint32_t)sub_142bf31b0(&local_58, &local_68, &local_78)), 0.0f)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return 1;
            }
        }
    } else {
        v12 = 1;
        if (v7 >= a2) {
            return v12;
        }
    }
    return 0;
}

float sub_1442c6cf0(struct s_1442c6cf0_0 *a1, uint32_t a2)
{
    if (a2 != 2) {
        return 0.85f;
    }
    if (a1 == NULL) {
        return 0.5f;
    }
    return *(float_u *)(g_146178c48 + ((uint64_t)((a1->f0xfc_8 & 8) == 0) << 2));
}

float sub_1442c6d30(struct s_1442c6d30_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v1);
    return f32_fma(as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)), a1->f0xf8_f32, as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)));
}
