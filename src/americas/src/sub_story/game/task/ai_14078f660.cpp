#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14078f660.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/task/ai_1401346f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/system/system_14040d1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/scene/scene_1406ee160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140792040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/control/control_140be1200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/script/script_14106fa20.h"
#include "americas/src/sub_story/game/script/script_141070520.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/script/script_1453c5c40.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/system/system_145d11e70.h"

int32_t sub_14078f660(struct s_14078fc40_0 *a1)
{
    struct s_14078f660_32 *v1;
    struct s_14078f660_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v29;
    struct s_14078f660_34 *v18;
    void *v19, *v28;
    uint32_t v20;
    uint64_t v21, v30, v31, v32;
    v256_t v22, v23, v24, v25, v26, v27;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint8_t local_ed8[116];
    uint8_t local_e58[64];
    uint8_t local_e18[16];
    uint8_t local_e08[40];
    uint8_t local_de0[1272];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14abbe8c8));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return 0;
    }
    *(uint32_u *)local_ed8 = 0x3fffff;
    *(uint64_u *)&local_ed8[8] = 0;
    *(uint32_u *)&local_ed8[16] = 0;
    *(v256_u *)&local_ed8[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_ed8[64] = 0xffffffffffffffff;
    *(uint64_u *)&local_ed8[72] = 0;
    *(uint8_t *)&local_ed8[80] = 13;
    *(uint32_u *)&local_ed8[100] = 0;
    *(uint128_u *)&local_ed8[84] = 0;
    *(uint64_u *)&local_ed8[108] = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_14078fc40(a1, ((char *)((void *)a1)) + 80, ((char *)((void *)a1)) + 0xe084, ((uint64_t)(local_ed8))) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_14078f660_33 *)sub_144e929d0(*(uint32_u *)local_ed8);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x84_8 & 8) == 0) {
        return 0;
    }
    v3 = *(uint128_t *)&local_ed8[32];
    local_ee8 = v3;
    local_ef8 = *(uint128_t *)(((char *)((void *)v2)) + 32);
    if ((uint8_t)sub_14078fad0(&local_ee8, ((struct s_140006c10_32 *)(&local_ef8)), local_e18) == 0) {
        return 0;
    }
    v4 = *(uint128_t *)&local_ed8[48];
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v7 = v_fmuladd32x4(v6, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v5, 0x3f800000));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    *(uint128_t *)local_e58 = v12;
    *(uint128_t *)&local_e58[16] = v4;
    v13 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v6));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    *(uint128_t *)&local_e58[32] = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    *(uint128_t *)&local_e58[48] = v3;
    v18 = (struct s_14078f660_34 *)sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        sub_140791a80(a1, ((struct s_140791a80_1 *)(local_ed8)));
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v19 = *(ptr_u *)(v18->f0x10_64 + 32);
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_e08)));
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8e8, local_e08, 1312);
    } else {
        v20 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v20 != 0) {
            v21 = (uint64_t)v20 << 2;
            if (v20 >= 257) {
                *(uint32_u *)&local_8e8[32] = v20;
            }
            memcpy(local_8c0, local_de0, v21);
            *(uint32_u *)&local_8e8[36] = v20;
        }
        v22 = *(v256_u *)&local_de0[1056];
        v23 = *(v256_u *)&local_de0[1088];
        v24 = *(v256_u *)&local_de0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_de0[1101];
        *(v256_u *)&local_8c0[1088] = v23;
        *(v256_u *)&local_8c0[1056] = v22;
        v25 = *(v256_u *)&local_de0[1144];
        v26 = *(v256_u *)&local_de0[1176];
        *(v256_u *)&local_8c0[1024] = v24;
        *(v256_u *)local_448 = v25;
        *(v256_u *)&local_448[32] = v26;
        v27 = *(v256_u *)&local_de0[1240];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_de0[1208];
        *(v256_u *)&local_448[96] = v27;
    }
    *(ptr_u *)local_8e8 = local_448;
    v28 = (void *)sub_144febb80(local_8e8);
    v29 = *(uint128_t *)(((char *)(v19)) + 48);
    local_f18 = *(uint128_t *)(((char *)(v19)) + 32);
    local_f08 = v29;
    sub_14010a690(v28, local_e58, &local_f08, &local_f18);
    v30 = *(uint64_u *)local_8e8 + 31;
    *(uint8_t *)v30 = (*(uint8_t *)v30 & 0xe7) | 8;
    *(uint64_u *)&local_8c0[1096] = 64;
    v31 = sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v32 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v32 && v32 != 0), 0)) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    if ((uint8_t)v31 != 0) {
        return 0;
    }
    v2 = (struct s_14078f660_33 *)(uint64_t)(uint32_t)v31;
    sub_140791a80(a1, ((struct s_140791a80_1 *)(local_ed8)));
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_14078fad0(void *a1, struct s_14078fad0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10;
    uint64_t v4;
    float v11, v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint8_t *)a3 = 0;
    if ((uint8_t)sub_1451ed070() == 0) {
        if ((uint8_t)sub_140be1200() == 0) {
            v4 = ((uint64_t)(sub_1450ea1c0()));
            if (v4 == 0) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            v5 = *(uint128_t *)a1;
            local_78 = v_shuffle32x4(v5, v1, 0, 1, 2, 7);
            if ((uint8_t)sub_1453e1030(&local_78) == 0) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            v6 = *(uint128_t *)(v4 + 432);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)));
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            if (__builtin_expect(!!(!(as_f32((uint32_t)sub_141070520(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32), v3)) > 0.02f)), 1)) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
    }
    local_58 = v3;
    local_68 = *(uint128_t *)a1;
    local_88 = u128(0x44fa000044fa0000, 0x44fa000044fa0000);
    if ((uint32_t)sub_140d29130(&local_68, &local_88, &local_58, 0, 0) == 5) {
        return 0;
    }
    a1 = NULL;
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

int32_t sub_14078fc40(struct s_14078fc40_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v6, v8, v18, v31, v32, v35, v43, v45;
    uint64_t v2, v4, v5, v10, v11, v15, v19, v20, v23, v24, v27, v28, v33, v34, v36, v39, v40, v44;
    void *v3, *v12, *v13, *v21, *v22, *v25, *v26, *v37, *v38;
    struct s_14078fc40_32 *v7;
    struct s_14078fc40_33 *v9;
    uint32_t v14;
    int64_t v16, v17;
    struct s_14078fc40_35 *v29;
    uint128_t v30, v42;
    struct s_14078fc40_34 *v41;
    uint8_t local_1c8[100];
    uint8_t local_164[28];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[32];
    uint8_t local_108[80];
    uint8_t local_b8[93];

    *(uint64_u *)&local_128[24] = 20;
    *(uint64_u *)&local_164[12] = a4;
    *(ptr_u *)&local_164[20] = a3;
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x40_64;
        v4 = (uint64_t)v1 << 2;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            if ((uint8_t)sub_144f16110(v6) == 0) goto continue_b8;
            if ((uint8_t)sub_144e92980(v6, 0) != 0) goto continue_b8;
            v7 = (struct s_14078fc40_32 *)sub_144e929d0(v6);
            if (v7 == NULL || (v7->f0x84_8 & 8) == 0) goto continue_b8;
            if ((uint32_t)v2 == 20) {
                v2 = 20;
            } else {
                v8 = v2 + 1;
                *(uint32_u *)&local_128[28] = v8;
                *(uint32_u *)(local_1c8 + ((uint64_t)(uint32_t)v2 << 2) + 192) = v6;
                v2 = v8;
            }
        continue_b8:
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v9 = (struct s_14078fc40_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v9->f0x28_32 != 0), 0)) {
        *(uint32_u *)&local_1c8[84] = 0xffffffff;
    } else {
        *(uint32_u *)&local_1c8[84] = (uint32_t)sub_1452afef0(((void *)(*(uint64_u *)&g_14a9ec8e0)), 2, v9->f0x38_32);
    }
    *(ptr_u *)&local_164[4] = a1;
    if ((uint32_t)v2 > 1) {
        v10 = (uint32_t)v2;
        sub_140790e30(local_108, local_1c8 + (v10 << 2) + 192, v10);
    }
    v11 = *(uint64_u *)&g_146df5b88;
    v12 = *(ptr_u *)&local_164[20];
    v13 = ((char *)(a2)) + 16;
    v14 = *(uint32_u *)(((char *)(v12)) + 4);
    v15 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    v16 = (uint32_t)v15 & 0x7fff;
    v17 = v16 / v14;
    if ((int32_t)v17 != v17) __trap("de");
    v18 = v16 % v14;
    v19 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    *(uint32_u *)&local_1c8[96] = v18 + v14;
    *(uint64_u *)&g_146df5b88 = v19;
    v20 = 0;
    for (;;) {
        v21 = ((char *)(v13)) + (uint64_t)*(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)((int32_t)(((uint8_t)v19 & 0x10) != 0 ? (uint32_t)(v20 + v18) : *(uint32_u *)&local_1c8[96] - (uint32_t)v20) % v14) << 2) + 8) * 112;
        v22 = ((char *)(v21)) + 52;
        if (*(uint16_u *)v22 != 0xffff) {
            v23 = *(uint32_u *)v22;
            local_138 = *(uint128_t *)(((char *)(v21)) + 16);
            sub_1410f62d0(((struct s_1410f62d0_0 *)(local_b8)), 3, &local_138, v23, 0);
            if ((uint8_t)sub_140790070(((struct s_1410f6380_0 *)(local_b8))) != 0) {
                v24 = ((uint64_t)(sub_144e929d0(*(uint32_u *)&local_b8[80])));
                v25 = *(ptr_u *)&local_164[4];
                if (v24 != 0) {
                    v26 = *(ptr_u *)v25;
                    *(uint64_u *)&local_1c8[88] = v24;
                    v27 = VTCALL(v26, 8)(v25, v21, v24);
                    v28 = *(uint64_u *)&local_1c8[88];
                    if ((uint8_t)v27 != 0) {
                        v29 = ((struct s_14078fc40_35 *)(*(ptr_u *)&local_164[12]));
                        VCALL(v25, 9)(v25, ((char *)((void *)v29)) + 16, v21, v28);
                        v30 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v29)) + 32), u128(0x3f800000, 0x0));
                        *(uint32_u *)local_164 = 0;
                        sub_145362750(local_148);
                        v31 = ((uint64_t)local_148 & 0xffffffffffffff00) | 1;
                        *(uint128_t *)local_128 = v30;
                        *(uint128_u *)&local_1c8[32] = 0;
                        if ((uint32_t)sub_144f413e0(local_128, local_164, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, *(uint64_u *)&local_1c8[32], __unset(stack_30), 1, ((uint64_t)(local_148)), 0) != 0) {
                            v29->f0x28_32 = *(uint32_u *)local_164;
                        }
                        v29->f0x0_64 = *(uint64_u *)&local_b8[80];
                        v29->f0x8_64 = *(uint64_u *)&local_b8[72];
                        v29->f0xc1_8 = *(uint8_t *)&local_b8[92] & 1;
                        break;
                    }
                }
            }
        }
        v32 = *(uint32_u *)&local_128[28];
        if (v32 == 0) goto continue_b16;
        v33 = (uint64_t)local_108;
        v34 = (uint64_t)v32 << 2;
        for (;;) {
            v35 = *(uint32_u *)v33;
            *(uint64_u *)&local_1c8[88] = v33;
            v36 = ((uint64_t)(sub_144e929d0(v35)));
            v37 = *(ptr_u *)&local_164[4];
            if (v36 != 0) {
                v38 = *(ptr_u *)v37;
                *(uint64_u *)&local_148[8] = v36;
                v39 = VTCALL(v38, 8)(v37, v21, v36);
                v40 = *(uint64_u *)&local_148[8];
                if ((uint8_t)v39 != 0) {
                    v41 = ((struct s_14078fc40_34 *)(*(ptr_u *)&local_164[12]));
                    VCALL(v37, 9)(v37, ((char *)((void *)v41)) + 16, v21, v40);
                    v42 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v41)) + 32), u128(0x3f800000, 0x0));
                    *(uint32_u *)local_148 = 0;
                    sub_145362750(local_128);
                    v31 = ((uint64_t)local_128 & 0xffffffffffffff00) | 1;
                    *(uint128_t *)local_b8 = v42;
                    *(uint128_u *)&local_1c8[32] = 0;
                    if ((uint32_t)sub_144f413e0(local_b8, local_148, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, *(uint64_u *)&local_1c8[32], __unset(stack_30), 1, ((uint64_t)(local_128)), 0) != 0) {
                        v41->f0x28_32 = *(uint32_u *)local_148;
                    }
                    v41->f0x0_32 = *(uint32_u *)*(uint64_u *)&local_1c8[88];
                    v43 = *(uint32_u *)&local_1c8[84];
                    v41->f0x4_32 = v43;
                    v41->f0x8_64 = 0;
                    v41->f0xc1_8 = 0;
                    return v31;
                }
            }
            v33 = *(uint64_u *)&local_1c8[88] + 4;
            v44 = v34 - 4;
            if (v34 == 4) {
                v12 = *(ptr_u *)&local_164[20];
                break;
            }
            v34 = v44;
        }
    continue_b16:
        v45 = (uint32_t)v20 + 1;
        if (v45 >= *(uint32_u *)(((char *)(v12)) + 4)) {
            v31 = 0;
            break;
        }
        v20 = v45;
    }
    return v31;
}

int32_t sub_140790070(struct s_1410f6380_0 *a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a1f0f60)));
    v1 = sub_1410f6380(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a1f0f60)));
    return v1;
}

int32_t class_146385ef0__vf8(uint64_t a1, struct s_1407900b0_1 *a2, struct s_1407900b0_2 *a3)
{
    uint32_t v1, v7, v10;
    void *v2;
    uint64_t v3, v11;
    struct s_1407900b0_33 *v4;
    struct s_1407900b0_32 *v5;
    uint16_t v6, v13;
    bool v8, v9, v14, v15;
    struct s_1407900b0_34 *v12;

    v1 = a2->f0x30_32;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = NULL;
    } else if ((uint32_t)v3 > 4799) {
        v4 = NULL;
    } else {
        v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) + 3120)));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v6 != 0;
            v9 = v5->f0x48_16 != 0;
            if (v7 >= v6 || (v8 | v9) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_1407900b0_33 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            }
        }
    }
    v10 = a2->f0x34_32;
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff || (uint32_t)v11 > 4799) {
        return 0;
    }
    v12 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v2)) + (v11 << 3) + 3120)));
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x8_16;
    v14 = v13 != 0;
    v15 = v12->f0x48_16 != 0;
    if (v10 >> 16 >= v13) {
        return 0;
    }
    if ((v14 | v15) == 0 || v4 == NULL || v12->f0x0_64 == 0) {
        return 0;
    }
    return (uint32_t)(((v4->f0xd_8 & 2) == 0) | ((a3->f0x405_8 & 1) == 0));
}

struct s_1407901a0_16 *class_146385ef0__vf9(uint64_t a1, void *a2, struct s_1407901a0_2 *a3)
{
    v256_t v1, v3, v4;
    void *v2, *v6;
    uint32_t v5, v11, v14, v19;
    uint64_t v7, v15;
    struct s_144eb5520_1 *v8;
    struct s_1407901a0_32 *v9;
    uint16_t v10, v18;
    uint8_t v12, v13, v24;
    struct s_144eb5520_2 *v16;
    struct s_1407901a0_33 *v17;
    bool v20, v21;
    uint128_t v22, v25, v27;
    struct s_1407901a0_16 *v23;
    float v26;

    v1 = *(v256_u *)a3;
    v2 = ((char *)((void *)a3)) + 32;
    v3 = *(v256_u *)v2;
    v4 = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)(((char *)(a2)) + 80) = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)(((char *)(a2)) + 64) = v4;
    *(v256_u *)(((char *)(a2)) + 32) = v3;
    *(v256_u *)a2 = v1;
    v5 = a3->f0x30_32;
    v6 = *(ptr_u *)&g_14a9e88c0;
    v7 = (uint64_t)v5 & 0xffff;
    if (v7 == 0xffff) {
        v8 = NULL;
    } else if ((uint32_t)v7 > 4799) {
        v8 = NULL;
    } else {
        v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3) + 3120)));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x8_16;
            v11 = v5 >> 16;
            v12 = v10 != 0;
            v13 = v9->f0x48_16 != 0;
            if (v11 >= v10 || (v12 | v13) == 0) {
                v8 = NULL;
            } else {
                v8 = (struct s_144eb5520_1 *)((uint64_t)v11 * 52 + v9->f0x0_64);
            }
        }
    }
    v14 = a3->f0x34_32;
    v15 = (uint64_t)v14 & 0xffff;
    if (v15 == 0xffff) {
        v16 = NULL;
    } else if ((uint32_t)v15 > 4799) {
        v16 = NULL;
    } else {
        v17 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v15 << 3) + 3120)));
        if (v17 == NULL) {
            v16 = NULL;
        } else {
            v18 = v17->f0x8_16;
            v19 = v14 >> 16;
            v20 = v18 != 0;
            v21 = v17->f0x48_16 != 0;
            if (v19 >= v18 || (v20 | v21) == 0) {
                v16 = NULL;
            } else {
                v16 = (struct s_144eb5520_2 *)((uint64_t)v19 * 52 + v17->f0x0_64);
            }
        }
    }
    v22 = *(uint128_u *)v8;
    v23 = (struct s_1407901a0_16 *)sub_144eb5520(v6, v8, v16);
    if (v23 != NULL) {
        if ((v23->f0x14_8 & 0x20) == 0) {
            v24 = v23->f0x1b_8;
            if (((v23->f0x1a_8 == 0) | (v24 == 0)) == 0) {
                v26 = v23->f0x8_f32;
                v25 = *(uint128_t *)v2;
                v27 = (uint128_t)as_u32(f32_fma(v26 + v23->f0xc_f32, 0.5f, v26 * (float)(int32_t)((uint32_t)v24 - 1)));
                v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v22);
            }
        }
    }
    *(uint128_t *)(((char *)(a2)) + 16) = v22;
    return v23;
}

void sub_140790350(void *a1, void *a2, uint64_t a3, struct s_140790350_3 *a4)
{
    uint64_t v1, v4, v6, v12, v30, v47, v64, v73, v75, v76, v84, v85, v86, v96, v104, v115, v124, v141;
    void *v2, *v9, *v11, *v20, *v34, *v36, *v44, *v53, *v54, *v58, *v77, *v87, *v105, *v110, *v117, *v129,
        *v151, *v153, *v158, *v165, *v166, *v176, *v185, *v189, *v194, *v195, *v197, *v203, *v204, *v209;
    uint64_t v3, v5, v8, v10, v23, v29, v31, v32, v33, v35, v48, v55;
    uint32_t v7, v24, v28, v49, v56, v57, v65, v69, v74, v78, v88, v92, v97, v98, v106, v111, v116, v118,
        v125, v130, v134, v135, v142, v146, v167, v175, v177, v186, v187, v188, v190, v191, v192, v193,
        v196, v205;
    struct s_140790350_62 *v13;
    struct s_140790350_63 *v14;
    float v15, v16, v22, v26, v39, v40, v46, v51, v61, v62, v67, v71, v81, v82, v90, v94, v101, v102,
        v108, v113, v121, v122, v127, v132, v138, v139, v144, v148, v152, v155, v160, v162, v170, v171,
        v180, v181, v200, v201, v207;
    bool v17, v27, v41, v52, v63, v68, v72, v83, v91, v95, v103, v109, v114, v123, v128, v133, v140, v145,
        v149, v156, v157, v163, v164, v172, v182, v202, v208;
    uint8_t v18, v42;
    uint32_t v19, v43, v173, v174, v183, v184;
    struct s_140790350_64 *v21;
    struct s_140790350_65 *v25;
    struct s_140790350_66 *v37;
    struct s_140790350_67 *v38;
    struct s_140790350_68 *v45;
    struct s_140790350_69 *v50;
    struct s_140790350_35 *v59;
    struct s_140790350_36 *v60;
    struct s_140790350_37 *v66;
    struct s_140790350_42 *v70;
    struct s_140790350_32 *v79;
    struct s_140790350_33 *v80;
    struct s_140790350_34 *v89;
    struct s_140790350_38 *v93;
    struct s_140790350_39 *v99;
    struct s_140790350_40 *v100;
    struct s_140790350_41 *v107;
    struct s_140790350_43 *v112;
    struct s_140790350_44 *v119;
    struct s_140790350_45 *v120;
    struct s_140790350_46 *v126;
    struct s_140790350_47 *v131;
    struct s_140790350_48 *v136;
    struct s_140790350_49 *v137;
    struct s_140790350_50 *v143;
    struct s_140790350_51 *v147;
    struct s_140790350_52 *v150, *v154;
    struct s_140790350_53 *v159;
    struct s_140790350_54 *v161;
    struct s_140790350_55 *v168;
    struct s_140790350_56 *v169;
    struct s_140790350_57 *v178;
    struct s_140790350_58 *v179;
    struct s_140790350_59 *v198;
    struct s_140790350_60 *v199;
    struct s_140790350_61 *v206;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 129), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if (__builtin_expect(!!((int64_t)a3 < 1), 0)) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = (void *)a4->f0x20_64;
                        v10 = v6;
                        do {
                            v11 = ((char *)(a1)) + (v10 << 3);
                            v12 = *(uint32_u *)(((char *)(v11)) + 8);
                            v13 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v9)) + (v12 << 3))));
                            v14 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)(((char *)(v11)) + 4) << 3))));
                            v15 = v13->f0xe174_f32;
                            v16 = v14->f0xe174_f32;
                            v17 = f32_unordered(v15, v16);
                            if (f32_lessgreater(v15, v16) || v17) {
                                v18 = v16 > v15;
                            } else {
                                v19 = v13->f0xe180_32;
                                v18 = v19 < (int32_t)v14->f0xe180_32;
                            }
                            if (v18 != 0) {
                                v8 = (v10 << 1) + 1;
                            } else {
                                v8 = (v10 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
                            v10 = v8;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v20 = (void *)a4->f0x20_64;
                        v21 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)v7 << 3))));
                        v22 = v21->f0xe174_f32;
                        for (;;) {
                            v23 = (v8 - 1) >> 1;
                            v24 = *(uint32_u *)(((char *)(a1)) + (v23 << 2));
                            v25 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)v24 << 3))));
                            v26 = v25->f0xe174_f32;
                            v27 = f32_unordered(v26, v22);
                            if (!f32_lessgreater(v26, v22) && !v27) {
                                if ((int32_t)v25->f0xe180_32 < (int32_t)v21->f0xe180_32) goto continue_140790ccd;
                                break;
                            }
                            if (!(v22 > v26)) break;
                        continue_140790ccd:
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v24;
                            if (v23 < v3) {
                                v8 = v23;
                                break;
                            }
                            v8 = v23;
                        }
                    }
                    *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v28 = *(uint32_u *)a2;
                    v29 = (uint64_t)a2 - (uint64_t)a1;
                    v30 = v29 >> 2;
                    v31 = v30 - 1;
                    v32 = v31 >> 1;
                    if (v32 < 1) {
                        v33 = 0;
                    } else {
                        v34 = (void *)a4->f0x20_64;
                        v35 = 0;
                        do {
                            v36 = ((char *)(a1)) + (v35 << 3);
                            v37 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)(((char *)(v36)) + 8) << 3))));
                            v38 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)(((char *)(v36)) + 4) << 3))));
                            v39 = v37->f0xe174_f32;
                            v40 = v38->f0xe174_f32;
                            v41 = f32_unordered(v39, v40);
                            if (f32_lessgreater(v39, v40) || v41) {
                                v42 = v40 > v39;
                            } else {
                                v43 = v37->f0xe180_32;
                                v42 = v43 < (int32_t)v38->f0xe180_32;
                            }
                            if (v42 != 0) {
                                v33 = (v35 << 1) + 1;
                            } else {
                                v33 = (v35 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v35 << 2)) = *(uint32_u *)(((char *)(a1)) + (v33 << 2));
                            v35 = v33;
                        } while (v35 < v32);
                    }
                    if (((uint8_t)v29 & 4) == 0 && v33 == v32) {
                        *(uint32_u *)(((char *)(a1)) + (v32 << 2)) = *(uint32_u *)(((char *)(a1)) + (v30 << 2) - 4);
                        v33 = v31;
                    }
                    if (v33 < 1) goto continue_b202;
                    v44 = (void *)a4->f0x20_64;
                    v45 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v44)) + ((uint64_t)v28 << 3))));
                    v46 = v45->f0xe174_f32;
                    for (;;) {
                        v47 = v33 - 1;
                        v48 = v47 >> 1;
                        v49 = *(uint32_u *)(((char *)(a1)) + (v48 << 2));
                        v50 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v44)) + ((uint64_t)v49 << 3))));
                        v51 = v50->f0xe174_f32;
                        v52 = f32_unordered(v51, v46);
                        if (f32_lessgreater(v51, v46) || v52) {
                            if (!(v46 > v51)) break;
                        } else if ((int32_t)v50->f0xe180_32 >= (int32_t)v45->f0xe180_32) break;
                        *(uint32_u *)(((char *)(a1)) + (v33 << 2)) = v49;
                        if (v47 <= 1) {
                            v33 = 0;
                            break;
                        }
                        v33 = v48;
                    }
                continue_b202:
                    *(uint32_u *)(((char *)(a1)) + (v33 << 2)) = v28;
                    if (v29 <= 4) {
                        return;
                    }
                }
            }
            v53 = ((char *)(a1)) + (v3 << 2);
            v54 = ((char *)(a2)) - 4;
            v55 = (int64_t)((uint64_t)v54 - (uint64_t)a1) >> 2;
            if (v55 < 41) {
                v56 = *(uint32_u *)a1;
                v57 = *(uint32_u *)v53;
                v58 = (void *)a4->f0x20_64;
                v59 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v57 << 3))));
                v60 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v56 << 3))));
                v61 = v59->f0xe174_f32;
                v62 = v60->f0xe174_f32;
                v63 = f32_unordered(v61, v62);
                if (f32_lessgreater(v61, v62) || v63) {
                    if (!(v62 > v61)) {
                        v64 = v57;
                        goto L_b15;
                    }
                } else if ((int32_t)v59->f0xe180_32 >= (int32_t)v60->f0xe180_32) {
                    v64 = v57;
                    goto L_b15;
                }
                *(uint32_u *)a1 = v57;
                *(uint32_u *)v53 = v56;
                v64 = *(uint32_u *)v53;
                v59 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + (v64 << 3))));
                v61 = v59->f0xe174_f32;
            L_b15:
                v65 = *(uint32_u *)v54;
                v66 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v65 << 3))));
                v67 = v66->f0xe174_f32;
                v68 = f32_unordered(v67, v61);
                if (f32_lessgreater(v67, v61) || v68) {
                    if (!(v61 > v67)) goto L_b83;
                } else if ((int32_t)v66->f0xe180_32 >= (int32_t)v59->f0xe180_32) goto L_b83;
                *(uint32_u *)v54 = v64;
                *(uint32_u *)v53 = v65;
                v69 = *(uint32_u *)a1;
                v70 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v69 << 3))));
                v71 = v70->f0xe174_f32;
                v72 = f32_unordered(v67, v71);
                if (f32_lessgreater(v67, v71) || v72) {
                    if (!(v71 > v67)) goto L_b83;
                } else if ((int32_t)v66->f0xe180_32 >= (int32_t)v70->f0xe180_32) goto L_b83;
                *(uint32_u *)v53 = v69;
                *(uint32_u *)a1 = v65;
            } else {
                v73 = v55 + 1;
                v74 = *(uint32_u *)a1;
                v75 = v73 >> 3;
                v76 = v75 << 2;
                v77 = ((char *)(a1)) + v76;
                v78 = *(uint32_u *)v77;
                v58 = (void *)a4->f0x20_64;
                v79 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v78 << 3))));
                v80 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v74 << 3))));
                v81 = v79->f0xe174_f32;
                v82 = v80->f0xe174_f32;
                v83 = f32_unordered(v81, v82);
                if (f32_lessgreater(v81, v82) || v83) {
                    if (!(v82 > v81)) {
                        v84 = v78;
                        goto L_b8;
                    }
                } else if ((int32_t)v79->f0xe180_32 >= (int32_t)v80->f0xe180_32) {
                    v84 = v78;
                    goto L_b8;
                }
                *(uint32_u *)v77 = v74;
                *(uint32_u *)a1 = v78;
                v84 = *(uint32_u *)v77;
                v79 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + (v84 << 3))));
                v81 = v79->f0xe174_f32;
            L_b8:
                v85 = v75 << 1;
                v86 = v73 & 0xfffffffffffffff8;
                v87 = ((char *)(a1)) + v86;
                v88 = *(uint32_u *)v87;
                v89 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v88 << 3))));
                v90 = v89->f0xe174_f32;
                v91 = f32_unordered(v90, v81);
                if (f32_lessgreater(v90, v81) || v91) {
                    if (!(v81 > v90)) goto L_140790556;
                } else if ((int32_t)v89->f0xe180_32 >= (int32_t)v79->f0xe180_32) goto L_140790556;
                *(uint32_u *)v87 = v84;
                *(uint32_u *)v77 = v88;
                v92 = *(uint32_u *)a1;
                v93 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v92 << 3))));
                v94 = v93->f0xe174_f32;
                v95 = f32_unordered(v90, v94);
                if (f32_lessgreater(v90, v94) || v95) {
                    if (!(v94 > v90)) goto L_140790556;
                } else if ((int32_t)v89->f0xe180_32 >= (int32_t)v93->f0xe180_32) goto L_140790556;
                *(uint32_u *)v77 = v92;
                *(uint32_u *)a1 = v88;
            L_140790556:
                v96 = -v75;
                v97 = *(uint32_u *)(((char *)(v53)) - v76);
                v98 = *(uint32_u *)v53;
                v99 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v98 << 3))));
                v100 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v97 << 3))));
                v101 = v99->f0xe174_f32;
                v102 = v100->f0xe174_f32;
                v103 = f32_unordered(v101, v102);
                if (f32_lessgreater(v101, v102) || v103) {
                    if (!(v102 > v101)) {
                        v104 = v98;
                        goto L_b30;
                    }
                } else if ((int32_t)v99->f0xe180_32 >= (int32_t)v100->f0xe180_32) {
                    v104 = v98;
                    goto L_b30;
                }
                *(uint32_u *)v53 = v97;
                *(uint32_u *)(((char *)(v53)) + (v96 << 2)) = v98;
                v104 = *(uint32_u *)v53;
                v99 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + (v104 << 3))));
                v101 = v99->f0xe174_f32;
            L_b30:
                v105 = ((char *)(v53)) + v76;
                v106 = *(uint32_u *)v105;
                v107 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v106 << 3))));
                v108 = v107->f0xe174_f32;
                v109 = f32_unordered(v108, v101);
                if (f32_lessgreater(v108, v101) || v109) {
                    if (!(v101 > v108)) goto L_140790695;
                } else if ((int32_t)v107->f0xe180_32 >= (int32_t)v99->f0xe180_32) goto L_140790695;
                *(uint32_u *)v105 = v104;
                *(uint32_u *)v53 = v106;
                v110 = ((char *)(v53)) + (v96 << 2);
                v111 = *(uint32_u *)v110;
                v112 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v111 << 3))));
                v113 = v112->f0xe174_f32;
                v114 = f32_unordered(v108, v113);
                if (f32_lessgreater(v108, v113) || v114) {
                    if (!(v113 > v108)) goto L_140790695;
                } else if ((int32_t)v107->f0xe180_32 >= (int32_t)v112->f0xe180_32) goto L_140790695;
                *(uint32_u *)v53 = v111;
                *(uint32_u *)v110 = v106;
            L_140790695:
                v115 = -v85;
                v116 = *(uint32_u *)(((char *)(v54)) - v86);
                v117 = ((char *)(v54)) + (v96 << 2);
                v118 = *(uint32_u *)v117;
                v119 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v118 << 3))));
                v120 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v116 << 3))));
                v121 = v119->f0xe174_f32;
                v122 = v120->f0xe174_f32;
                v123 = f32_unordered(v121, v122);
                if (f32_lessgreater(v121, v122) || v123) {
                    if (!(v122 > v121)) {
                        v124 = v118;
                        goto L_b51;
                    }
                } else if ((int32_t)v119->f0xe180_32 >= (int32_t)v120->f0xe180_32) {
                    v124 = v118;
                    goto L_b51;
                }
                *(uint32_u *)v117 = v116;
                *(uint32_u *)(((char *)(v54)) + (v115 << 2)) = v118;
                v124 = *(uint32_u *)v117;
                v119 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + (v124 << 3))));
                v121 = v119->f0xe174_f32;
            L_b51:
                v125 = *(uint32_u *)v54;
                v126 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v125 << 3))));
                v127 = v126->f0xe174_f32;
                v128 = f32_unordered(v127, v121);
                if (f32_lessgreater(v127, v121) || v128) {
                    if (!(v121 > v127)) goto L_140790764;
                } else if ((int32_t)v126->f0xe180_32 >= (int32_t)v119->f0xe180_32) goto L_140790764;
                *(uint32_u *)v54 = v124;
                *(uint32_u *)v117 = v125;
                v129 = ((char *)(v54)) + (v115 << 2);
                v130 = *(uint32_u *)v129;
                v131 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v130 << 3))));
                v132 = v131->f0xe174_f32;
                v133 = f32_unordered(v127, v132);
                if (f32_lessgreater(v127, v132) || v133) {
                    if (!(v132 > v127)) goto L_140790764;
                } else if ((int32_t)v126->f0xe180_32 >= (int32_t)v131->f0xe180_32) goto L_140790764;
                *(uint32_u *)v117 = v130;
                *(uint32_u *)v129 = v125;
            L_140790764:
                v134 = *(uint32_u *)v77;
                v135 = *(uint32_u *)v53;
                v136 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v135 << 3))));
                v137 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v134 << 3))));
                v138 = v136->f0xe174_f32;
                v139 = v137->f0xe174_f32;
                v140 = f32_unordered(v138, v139);
                if (f32_lessgreater(v138, v139) || v140) {
                    if (!(v139 > v138)) {
                        v141 = v135;
                        goto L_b65;
                    }
                } else if ((int32_t)v136->f0xe180_32 >= (int32_t)v137->f0xe180_32) {
                    v141 = v135;
                    goto L_b65;
                }
                *(uint32_u *)v53 = v134;
                *(uint32_u *)v77 = v135;
                v141 = *(uint32_u *)v53;
                v136 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + (v141 << 3))));
                v138 = v136->f0xe174_f32;
            L_b65:
                v142 = *(uint32_u *)v117;
                v143 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v142 << 3))));
                v144 = v143->f0xe174_f32;
                v145 = f32_unordered(v144, v138);
                if (f32_lessgreater(v144, v138) || v145) {
                    if (!(v138 > v144)) goto L_b83;
                } else if ((int32_t)v143->f0xe180_32 >= (int32_t)v136->f0xe180_32) goto L_b83;
                *(uint32_u *)v117 = v141;
                *(uint32_u *)v53 = v142;
                v146 = *(uint32_u *)v77;
                v147 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v146 << 3))));
                v148 = v147->f0xe174_f32;
                v149 = f32_unordered(v144, v148);
                if (f32_lessgreater(v144, v148) || v149) {
                    if (!(v148 > v144)) goto L_b83;
                } else if ((int32_t)v143->f0xe180_32 >= (int32_t)v147->f0xe180_32) goto L_b83;
                *(uint32_u *)v53 = v146;
                *(uint32_u *)v77 = v142;
            }
        L_b83:
            v150 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)v53 << 3))));
            v151 = v53;
            v152 = v150->f0xe174_f32;
            for (;;) {
                v153 = ((char *)(v151)) - 4;
                v154 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)v153 << 3))));
                v155 = v154->f0xe174_f32;
                v156 = !f32_lessgreater(v155, v152);
                v157 = f32_unordered(v155, v152);
                if (!f32_lessgreater(v155, v152) && !v157) {
                    v156 = v150->f0xe180_32 == v154->f0xe180_32;
                }
                if (!v156) break;
                if ((uint64_t)v153 <= (uint64_t)a1) {
                    v151 = v153;
                    break;
                }
                v151 = v153;
                v152 = v155;
                v150 = v154;
            }
            v158 = ((char *)(v53)) + 4;
            if ((uint64_t)v158 < (uint64_t)a2) {
                v159 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)v151 << 3))));
                v160 = v159->f0xe174_f32;
                do {
                    v161 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)v158 << 3))));
                    v162 = v161->f0xe174_f32;
                    v163 = !f32_lessgreater(v162, v160);
                    v164 = f32_unordered(v162, v160);
                    if (!f32_lessgreater(v162, v160) && !v164) {
                        v163 = v159->f0xe180_32 == v161->f0xe180_32;
                    }
                    if (!v163) break;
                    v158 = ((char *)(v158)) + 4;
                } while ((uint64_t)v158 < (uint64_t)a2);
            }
            v165 = v158;
            v166 = v151;
            for (;;) {
                if ((uint64_t)v158 < (uint64_t)a2) {
                    v167 = *(uint32_u *)v158;
                    v168 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)v151 << 3))));
                    v169 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v167 << 3))));
                    v170 = v168->f0xe174_f32;
                    v171 = v169->f0xe174_f32;
                    v172 = f32_unordered(v170, v171);
                    if (__builtin_expect(!!(f32_lessgreater(v170, v171) || v172), 0)) {
                        if (v171 > v170) {
                            v158 = ((char *)(v158)) + 4;
                            continue;
                        }
                        if (v170 > v171) goto L_b108;
                    } else {
                        v173 = v168->f0xe180_32;
                        v174 = v169->f0xe180_32;
                        if (__builtin_expect(!!(v173 < v174), 0)) {
                            v158 = ((char *)(v158)) + 4;
                            continue;
                        }
                        if (v173 > v174) goto L_b108;
                    }
                    if (__builtin_expect(!!(v158 == v165), 1)) {
                        v165 = ((char *)(v165)) + 4;
                        v158 = ((char *)(v158)) + 4;
                        continue;
                    }
                    v175 = *(uint32_u *)v165;
                    *(uint32_u *)v165 = v167;
                    *(uint32_u *)v158 = v175;
                    v165 = ((char *)(v165)) + 4;
                    v158 = ((char *)(v158)) + 4;
                    continue;
                }
            L_b108:
                if ((uint64_t)v166 <= (uint64_t)a1) {
                    v176 = v166;
                } else {
                    do {
                        v176 = ((char *)(v166)) - 4;
                        v177 = *(uint32_u *)v176;
                        v178 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)v151 << 3))));
                        v179 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v177 << 3))));
                        v181 = v179->f0xe174_f32;
                        v180 = v178->f0xe174_f32;
                        v182 = f32_unordered(v181, v180);
                        if (f32_lessgreater(v181, v180) || v182) {
                            if (!(v180 > v181)) {
                                if (!(v181 > v180)) goto L_1407909cd;
                                v176 = v166;
                                goto L_b122;
                            }
                        } else {
                            v183 = v179->f0xe180_32;
                            v184 = v178->f0xe180_32;
                            if (v183 >= v184) {
                                if (v183 <= v184) goto L_1407909cd;
                                v176 = v166;
                                goto L_b122;
                            }
                        }
                        goto continue_b118;
                    L_1407909cd:
                        v185 = ((char *)(v151)) - 4;
                        if (v166 == v151) {
                            v151 = v185;
                        } else {
                            v186 = *(uint32_u *)v185;
                            *(uint32_u *)v185 = v177;
                            *(uint32_u *)v176 = v186;
                            v151 = v185;
                        }
                    continue_b118:
                        v166 = v176;
                    } while ((uint64_t)v166 > (uint64_t)a1);
                }
            L_b122:
                if (v158 == a2 && v176 == a1) break;
                if (!(v176 == a1)) {
                    v166 = ((char *)(v176)) - 4;
                    if (v158 == a2) {
                        v189 = ((char *)(v151)) - 4;
                        v190 = *(uint32_u *)v189;
                        if (v176 == v151) {
                            v191 = v190;
                        } else {
                            v192 = *(uint32_u *)v166;
                            *(uint32_u *)v166 = v190;
                            *(uint32_u *)v189 = v192;
                            v191 = v192;
                        }
                        v165 = ((char *)(v165)) - 4;
                        *(uint32_u *)v189 = *(uint32_u *)v165;
                        *(uint32_u *)v165 = v191;
                        v151 = v189;
                    } else {
                        v193 = *(uint32_u *)v158;
                        *(uint32_u *)v158 = *(uint32_u *)v166;
                        *(uint32_u *)v166 = v193;
                        v158 = ((char *)(v158)) + 4;
                    }
                } else {
                    v187 = *(uint32_u *)v151;
                    if (v165 == v158) {
                        v188 = v187;
                    } else {
                        *(uint32_u *)v151 = *(uint32_u *)v165;
                        *(uint32_u *)v165 = v187;
                        v188 = *(uint32_u *)v151;
                    }
                    *(uint32_u *)v151 = *(uint32_u *)v158;
                    *(uint32_u *)v158 = v188;
                    v158 = ((char *)(v158)) + 4;
                    v151 = ((char *)(v151)) + 4;
                    v165 = ((char *)(v165)) + 4;
                    v166 = v176;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v151 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v165))) {
                sub_140790350(a1, v151, a3, a4);
                v2 = a2;
                a1 = v165;
            } else {
                sub_140790350(v165, a2, a3, a4);
                v2 = v151;
                a2 = v151;
                v165 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v165;
    }
    if (a1 == a2) {
        return;
    }
    v194 = ((char *)(a1)) + 4;
    if (v194 == a2) {
        return;
    }
    v195 = a1;
    do {
        v196 = *(uint32_u *)(((char *)(v195)) + 4);
        v197 = (void *)a4->f0x20_64;
        v198 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v197)) + ((uint64_t)v196 << 3))));
        v199 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v197)) + ((uint64_t)*(uint32_u *)a1 << 3))));
        v200 = v198->f0xe174_f32;
        v201 = v199->f0xe174_f32;
        v202 = f32_unordered(v200, v201);
        if (__builtin_expect(!!(f32_lessgreater(v200, v201) || v202), 0)) {
            if (v201 > v200) {
                sub_14503ae80(a1, v194, ((char *)(v195)) + 8);
                v203 = a1;
                goto continue_b144;
            }
            v203 = v194;
        } else {
            if ((int32_t)v198->f0xe180_32 < (int32_t)v199->f0xe180_32) {
                sub_14503ae80(a1, v194, ((char *)(v195)) + 8);
                v203 = a1;
                goto continue_b144;
            }
            v203 = v194;
        }
        for (;;) {
            v204 = ((char *)(v203)) - 4;
            v205 = *(uint32_u *)v204;
            v206 = ((struct s_140790350_32 *)(*(ptr_u *)(((char *)(v197)) + ((uint64_t)v205 << 3))));
            v207 = v206->f0xe174_f32;
            v208 = f32_unordered(v200, v207);
            if (f32_lessgreater(v200, v207) || v208) {
                if (!(v207 > v200)) break;
            } else if ((int32_t)v198->f0xe180_32 >= (int32_t)v206->f0xe180_32) break;
            *(uint32_u *)v203 = v205;
            v203 = v204;
        }
    continue_b144:
        v209 = ((char *)(v194)) + 4;
        *(uint32_u *)v203 = v196;
        v195 = v194;
        v194 = v209;
    } while (v194 != a2);
    return;
}

void sub_140790e30(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v7, v27, v39, v53, v54, v55;
    void *v2, *v10, *v32, *v48, *v49, *v51, *v52, *v56, *v57, *v72, *v87, *v88, *v104, *v119, *v123, *v128,
        *v129, *v137, *v139, *v146;
    int64_t v3, v5, v8, v9, v17, v26, v28, v29, v30, v31, v40, v50;
    uint32_t v6, v18, v25, v41, v58, v60, v73, v75, v89, v91, v103, v105, v107, v120, v121, v122, v124,
        v125, v126, v127, v130, v140;
    struct s_140790e30_72 *v11;
    struct s_140790e30_73 *v12;
    struct s_140790e30_74 *v13;
    int32_t v14, v16, v22, v24, v36, v38, v45, v47, v63, v65, v69, v71, v78, v80, v84, v86, v94, v96,
        v100, v102, v110, v112, v116, v118, v134, v136, v143, v145;
    struct s_140790e30_75 *v15;
    struct s_140790e30_76 *v19;
    struct s_140790e30_77 *v20;
    struct s_140790e30_78 *v21;
    struct s_140790e30_79 *v23;
    struct s_140790e30_80 *v33;
    struct s_140790e30_81 *v34;
    struct s_140790e30_82 *v35;
    struct s_140790e30_83 *v37;
    struct s_140790e30_84 *v42;
    struct s_140790e30_85 *v43;
    struct s_140790e30_86 *v44;
    struct s_140790e30_87 *v46;
    struct s_140790e30_32 *v59;
    struct s_140790e30_33 *v61;
    struct s_140790e30_34 *v62;
    struct s_140790e30_35 *v64;
    struct s_140790e30_36 *v66;
    struct s_140790e30_37 *v67;
    struct s_140790e30_38 *v68;
    struct s_140790e30_39 *v70;
    struct s_140790e30_40 *v74;
    struct s_140790e30_41 *v76;
    struct s_140790e30_42 *v77;
    struct s_140790e30_43 *v79;
    struct s_140790e30_44 *v81;
    struct s_140790e30_45 *v82;
    struct s_140790e30_46 *v83;
    struct s_140790e30_47 *v85;
    struct s_140790e30_48 *v90;
    struct s_140790e30_49 *v92;
    struct s_140790e30_50 *v93;
    struct s_140790e30_51 *v95;
    struct s_140790e30_52 *v97;
    struct s_140790e30_53 *v98;
    struct s_140790e30_54 *v99;
    struct s_140790e30_55 *v101;
    struct s_140790e30_56 *v106;
    struct s_140790e30_57 *v108;
    struct s_140790e30_58 *v109;
    struct s_140790e30_59 *v111;
    struct s_140790e30_60 *v113;
    struct s_140790e30_61 *v114;
    struct s_140790e30_62 *v115;
    struct s_140790e30_63 *v117;
    struct s_140790e30_64 *v131;
    struct s_140790e30_65 *v132;
    struct s_140790e30_66 *v133;
    struct s_140790e30_67 *v135;
    struct s_140790e30_68 *v138;
    struct s_140790e30_69 *v141;
    struct s_140790e30_70 *v142;
    struct s_140790e30_71 *v144;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_60 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            local_68 = (uint64_t)a1;
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    v7 = v3 - 1;
                    if (v3 > v5) {
                        v8 = v7;
                    } else {
                        v9 = v7;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 3);
                            v11 = (struct s_140790e30_72 *)sub_144e929d0(*(uint32_u *)(((char *)(v10)) + 8));
                            v12 = (struct s_140790e30_73 *)sub_144e929d0(*(uint32_u *)(((char *)(v10)) + 4));
                            v13 = (struct s_140790e30_74 *)v11->f0xf8_64;
                            if (v13 == NULL) {
                                v14 = 0;
                            } else {
                                v14 = (int16_t)v13->f0x8d8_16;
                            }
                            v15 = (struct s_140790e30_75 *)v12->f0xf8_64;
                            if (v15 == NULL) {
                                v16 = 0;
                            } else {
                                v16 = (int16_t)v15->f0x8d8_16;
                            }
                            if (v14 < v16) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 < v3) {
                        v17 = v8;
                    } else {
                        do {
                            v17 = (v8 - 1) >> 1;
                            v18 = *(uint32_u *)(((char *)(a1)) + (v17 << 2));
                            v19 = (struct s_140790e30_76 *)sub_144e929d0(v18);
                            v20 = (struct s_140790e30_77 *)sub_144e929d0(v6);
                            v21 = (struct s_140790e30_78 *)v19->f0xf8_64;
                            if (v21 == NULL) {
                                v22 = 0;
                            } else {
                                v22 = (int16_t)v21->f0x8d8_16;
                            }
                            v23 = (struct s_140790e30_79 *)v20->f0xf8_64;
                            if (v23 == NULL) {
                                v24 = 0;
                            } else {
                                v24 = (int16_t)v23->f0x8d8_16;
                            }
                            if (v22 < v24) goto continue_14079153e;
                            v17 = v8;
                            goto continue_b120;
                        continue_14079153e:
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v18;
                            v8 = v17;
                        } while (v8 >= v3);
                    }
                continue_b120:
                    *(uint32_u *)(((char *)(a1)) + (v17 << 2)) = v6;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    v2 = ((char *)(v2)) - 4;
                    v25 = *(uint32_u *)v2;
                    v26 = (uint64_t)v2 - (uint64_t)a1;
                    v27 = v26 >> 2;
                    *(uint32_u *)v2 = *(uint32_u *)a1;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = ((char *)(a1)) + (v31 << 3);
                            v33 = (struct s_140790e30_80 *)sub_144e929d0(*(uint32_u *)(((char *)(v32)) + 8));
                            v34 = (struct s_140790e30_81 *)sub_144e929d0(*(uint32_u *)(((char *)(v32)) + 4));
                            v35 = (struct s_140790e30_82 *)v33->f0xf8_64;
                            if (v35 == NULL) {
                                v36 = 0;
                            } else {
                                v36 = (int16_t)v35->f0x8d8_16;
                            }
                            v37 = (struct s_140790e30_83 *)v34->f0xf8_64;
                            if (v37 == NULL) {
                                v38 = 0;
                            } else {
                                v38 = (int16_t)v37->f0x8d8_16;
                            }
                            if (v36 < v38) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v31 << 2)) = *(uint32_u *)(((char *)(a1)) + (v30 << 2));
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 4) == 0) {
                        if (v30 == v29) {
                            *(uint32_u *)(((char *)(a1)) + (v29 << 2)) = *(uint32_u *)(((char *)(a1)) + (v27 << 2) - 4);
                            v30 = v28;
                        }
                    }
                    if (v30 < 1) goto continue_b147;
                    do {
                        v39 = v30 - 1;
                        v40 = v39 >> 1;
                        v41 = *(uint32_u *)(((char *)(a1)) + (v40 << 2));
                        v42 = (struct s_140790e30_84 *)sub_144e929d0(v41);
                        v43 = (struct s_140790e30_85 *)sub_144e929d0(v25);
                        v44 = (struct s_140790e30_86 *)v42->f0xf8_64;
                        if (v44 == NULL) {
                            v45 = 0;
                        } else {
                            v45 = (int16_t)v44->f0x8d8_16;
                        }
                        v46 = (struct s_140790e30_87 *)v43->f0xf8_64;
                        if (v46 == NULL) {
                            v47 = 0;
                        } else {
                            v47 = (int16_t)v46->f0x8d8_16;
                        }
                        if (v45 >= v47) goto continue_b147;
                        *(uint32_u *)(((char *)(a1)) + (v30 << 2)) = v41;
                        v30 = v40;
                    } while (v39 > 1);
                    v30 = 0;
                continue_b147:
                    *(uint32_u *)(((char *)(a1)) + (v30 << 2)) = v25;
                    if (v26 <= 4) {
                        return;
                    }
                }
            }
            v48 = ((char *)(a1)) + (v3 << 2);
            local_50 = (uint64_t)a2;
            local_48 = a3;
            v49 = ((char *)(v2)) - 4;
            v50 = (int64_t)((uint64_t)v49 - (uint64_t)a1) >> 2;
            if (v50 < 41) {
                v51 = a1;
                v52 = v49;
            } else {
                v53 = v50 + 1;
                local_58 = v3;
                v54 = v53 & 0xfffffffffffffff8;
                v55 = v53 >> 3 << 2;
                v51 = ((char *)(a1)) + v55;
                sub_142e20350(a1, v51, ((char *)(a1)) + v54);
                sub_142e20350(((char *)(v48)) - v55, v48, ((char *)(v48)) + v55);
                v52 = ((char *)(v49)) - v55;
                sub_142e20350(((char *)(v49)) - v54, v52, v49);
            }
            sub_142e20350(v51, v48, v52);
            v56 = v48;
            while ((uint64_t)v56 > (uint64_t)a1) {
                v57 = ((char *)(v56)) - 4;
                v58 = *(uint32_u *)v57;
                v59 = (struct s_140790e30_32 *)sub_144e929d0(v58);
                v60 = *(uint32_u *)v56;
                v61 = (struct s_140790e30_33 *)sub_144e929d0(v60);
                v62 = (struct s_140790e30_34 *)v59->f0xf8_64;
                if (v62 == NULL) {
                    v63 = 0;
                } else {
                    v63 = (int16_t)v62->f0x8d8_16;
                }
                v64 = (struct s_140790e30_35 *)v61->f0xf8_64;
                if (v64 == NULL) {
                    v65 = 0;
                } else {
                    v65 = (int16_t)v64->f0x8d8_16;
                }
                if (v63 < v65) break;
                v66 = (struct s_140790e30_36 *)sub_144e929d0(v60);
                v67 = (struct s_140790e30_37 *)sub_144e929d0(v58);
                v68 = (struct s_140790e30_38 *)v66->f0xf8_64;
                if (__builtin_expect(!!(v68 == NULL), 1)) {
                    v69 = 0;
                } else {
                    v69 = (int16_t)v68->f0x8d8_16;
                }
                v70 = (struct s_140790e30_39 *)v67->f0xf8_64;
                if (v70 == NULL) {
                    v71 = 0;
                } else {
                    v71 = (int16_t)v70->f0x8d8_16;
                }
                if (v69 < v71) break;
                v56 = v57;
            }
            v72 = ((char *)(v48)) + 4;
            while ((uint64_t)v72 < (uint64_t)v2) {
                v73 = *(uint32_u *)v72;
                v74 = (struct s_140790e30_40 *)sub_144e929d0(v73);
                v75 = *(uint32_u *)v56;
                v76 = (struct s_140790e30_41 *)sub_144e929d0(v75);
                v77 = (struct s_140790e30_42 *)v74->f0xf8_64;
                if (v77 == NULL) {
                    v78 = 0;
                } else {
                    v78 = (int16_t)v77->f0x8d8_16;
                }
                v79 = (struct s_140790e30_43 *)v76->f0xf8_64;
                if (v79 == NULL) {
                    v80 = 0;
                } else {
                    v80 = (int16_t)v79->f0x8d8_16;
                }
                if (v78 < v80) break;
                v81 = (struct s_140790e30_44 *)sub_144e929d0(v75);
                v82 = (struct s_140790e30_45 *)sub_144e929d0(v73);
                v83 = (struct s_140790e30_46 *)v81->f0xf8_64;
                if (__builtin_expect(!!(v83 == NULL), 1)) {
                    v84 = 0;
                } else {
                    v84 = (int16_t)v83->f0x8d8_16;
                }
                v85 = (struct s_140790e30_47 *)v82->f0xf8_64;
                if (v85 == NULL) {
                    v86 = 0;
                } else {
                    v86 = (int16_t)v85->f0x8d8_16;
                }
                if (v84 < v86) break;
                v72 = ((char *)(v72)) + 4;
            }
            v87 = v72;
            v88 = v56;
            for (;;) {
                if ((uint64_t)v72 < (uint64_t)v2) {
                    v89 = *(uint32_u *)v56;
                    v90 = (struct s_140790e30_48 *)sub_144e929d0(v89);
                    v91 = *(uint32_u *)v72;
                    v92 = (struct s_140790e30_49 *)sub_144e929d0(v91);
                    v93 = (struct s_140790e30_50 *)v90->f0xf8_64;
                    if (v93 == NULL) {
                        v94 = 0;
                    } else {
                        v94 = (int16_t)v93->f0x8d8_16;
                    }
                    v95 = (struct s_140790e30_51 *)v92->f0xf8_64;
                    if (v95 == NULL) {
                        v96 = 0;
                    } else {
                        v96 = (int16_t)v95->f0x8d8_16;
                    }
                    if (__builtin_expect(!!(v94 >= v96), 1)) {
                        v97 = (struct s_140790e30_52 *)sub_144e929d0(v91);
                        v98 = (struct s_140790e30_53 *)sub_144e929d0(v89);
                        v99 = (struct s_140790e30_54 *)v97->f0xf8_64;
                        if (v99 == NULL) {
                            v100 = 0;
                        } else {
                            v100 = (int16_t)v99->f0x8d8_16;
                        }
                        v101 = (struct s_140790e30_55 *)v98->f0xf8_64;
                        if (v101 == NULL) {
                            v102 = 0;
                        } else {
                            v102 = (int16_t)v101->f0x8d8_16;
                        }
                        if (v100 < v102) goto L_b46;
                        if (v72 != v87) {
                            v103 = *(uint32_u *)v87;
                            *(uint32_u *)v87 = v91;
                            *(uint32_u *)v72 = v103;
                        }
                        v87 = ((char *)(v87)) + 4;
                    }
                    v72 = ((char *)(v72)) + 4;
                    continue;
                }
            L_b46:
                if ((uint64_t)v88 <= (uint64_t)a1) {
                    v104 = v88;
                } else {
                    do {
                        v104 = ((char *)(v88)) - 4;
                        v105 = *(uint32_u *)v104;
                        v106 = (struct s_140790e30_56 *)sub_144e929d0(v105);
                        v107 = *(uint32_u *)v56;
                        v108 = (struct s_140790e30_57 *)sub_144e929d0(v107);
                        v109 = (struct s_140790e30_58 *)v106->f0xf8_64;
                        if (v109 == NULL) {
                            v110 = 0;
                        } else {
                            v110 = (int16_t)v109->f0x8d8_16;
                        }
                        v111 = (struct s_140790e30_59 *)v108->f0xf8_64;
                        if (v111 == NULL) {
                            v112 = 0;
                        } else {
                            v112 = (int16_t)v111->f0x8d8_16;
                        }
                        if (v110 >= v112) {
                            v113 = (struct s_140790e30_60 *)sub_144e929d0(v107);
                            v114 = (struct s_140790e30_61 *)sub_144e929d0(v105);
                            v115 = (struct s_140790e30_62 *)v113->f0xf8_64;
                            if (v115 == NULL) {
                                v116 = 0;
                            } else {
                                v116 = (int16_t)v115->f0x8d8_16;
                            }
                            v117 = (struct s_140790e30_63 *)v114->f0xf8_64;
                            if (v117 == NULL) {
                                v118 = 0;
                            } else {
                                v118 = (int16_t)v117->f0x8d8_16;
                            }
                            if (v116 < v118) {
                                v104 = v88;
                                goto L_b64;
                            }
                            v119 = ((char *)(v56)) - 4;
                            if (v88 == v56) {
                                v56 = v119;
                            } else {
                                v120 = *(uint32_u *)v119;
                                *(uint32_u *)v119 = v105;
                                *(uint32_u *)v104 = v120;
                                v56 = v119;
                            }
                        }
                        v88 = v104;
                    } while ((uint64_t)v88 > (uint64_t)a1);
                }
            L_b64:
                if (v72 == v2 && v104 == a1) break;
                if (v104 == a1) {
                    v121 = *(uint32_u *)v56;
                    if (v87 == v72) {
                        v122 = v121;
                    } else {
                        *(uint32_u *)v56 = *(uint32_u *)v87;
                        *(uint32_u *)v87 = v121;
                        v122 = *(uint32_u *)v56;
                    }
                    *(uint32_u *)v56 = *(uint32_u *)v72;
                    *(uint32_u *)v72 = v122;
                    v72 = ((char *)(v72)) + 4;
                    v56 = ((char *)(v56)) + 4;
                    v87 = ((char *)(v87)) + 4;
                    v88 = v104;
                } else {
                    v88 = ((char *)(v104)) - 4;
                    if (v72 == v2) {
                        v123 = ((char *)(v56)) - 4;
                        v124 = *(uint32_u *)v123;
                        if (v104 == v56) {
                            v125 = v124;
                        } else {
                            v126 = *(uint32_u *)v88;
                            *(uint32_u *)v88 = v124;
                            *(uint32_u *)v123 = v126;
                            v125 = v126;
                        }
                        v87 = ((char *)(v87)) - 4;
                        *(uint32_u *)v123 = *(uint32_u *)v87;
                        *(uint32_u *)v87 = v125;
                        v56 = v123;
                    } else {
                        v127 = *(uint32_u *)v72;
                        *(uint32_u *)v72 = *(uint32_u *)v88;
                        *(uint32_u *)v88 = v127;
                        v72 = ((char *)(v72)) + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v56 - (uint64_t)a1) >= (int64_t)((uint64_t)a2 - (uint64_t)v87)), 0)) {
                sub_140790e30(v87, v2, a3);
                local_60 = (uint64_t)v56;
                a2 = v56;
                v87 = a1;
                v2 = v56;
            } else {
                sub_140790e30(a1, v56, a3);
                a2 = v2;
                a1 = v87;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v87;
        a2 = v2;
    }
    if (a1 == a2) {
        return;
    }
    v128 = ((char *)(a1)) + 4;
    if (v128 == a2) {
        return;
    }
    v129 = a1;
    do {
        v130 = *(uint32_u *)(((char *)(v129)) + 4);
        v131 = (struct s_140790e30_64 *)sub_144e929d0(v130);
        v132 = (struct s_140790e30_65 *)sub_144e929d0(*(uint32_u *)a1);
        v133 = (struct s_140790e30_66 *)v131->f0xf8_64;
        if (v133 == NULL) {
            v134 = 0;
        } else {
            v134 = (int16_t)v133->f0x8d8_16;
        }
        v135 = (struct s_140790e30_67 *)v132->f0xf8_64;
        if (v135 == NULL) {
            v136 = 0;
        } else {
            v136 = (int16_t)v135->f0x8d8_16;
        }
        if (v134 >= v136) {
            v137 = v128;
            for (;;) {
                v138 = (struct s_140790e30_68 *)sub_144e929d0(v130);
                v139 = ((char *)(v137)) - 4;
                v140 = *(uint32_u *)v139;
                v141 = (struct s_140790e30_69 *)sub_144e929d0(v140);
                v142 = (struct s_140790e30_70 *)v138->f0xf8_64;
                if (v142 == NULL) {
                    v143 = 0;
                } else {
                    v143 = (int16_t)v142->f0x8d8_16;
                }
                v144 = (struct s_140790e30_71 *)v141->f0xf8_64;
                if (v144 == NULL) {
                    v145 = 0;
                } else {
                    v145 = (int16_t)v144->f0x8d8_16;
                }
                if (v143 >= v145) break;
                *(uint32_u *)v137 = v140;
                v137 = v139;
            }
        } else {
            sub_140301860(a1, v128, ((char *)(v129)) + 8);
            v137 = a1;
        }
        v146 = ((char *)(v128)) + 4;
        *(uint32_u *)v137 = v130;
        v129 = v128;
        v128 = v146;
    } while (v128 != a2);
    return;
}

uint64_t class_146385f90::vf9(void *a2, void *a3, struct s_140168500_37 *a4)
{
    v256_t v1, v2, v3;
    void *v4, *v13, *v20;
    float v5, v6, v14, v22, v23, v27;
    uint128_t v7, v10, v12, v18, v19, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43;
    uint64_t v8, v9, v11, v15, v16, v17, v24, v25;
    struct s_140791700_32 *v21;

    v1 = *(v256_u *)a3;
    v2 = *(v256_u *)(((char *)(a3)) + 32);
    v3 = *(v256_u *)(((char *)(a3)) + 64);
    *(v256_u *)(((char *)(a2)) + 80) = *(v256_u *)(((char *)(a3)) + 80);
    v4 = ((char *)(a2)) + 32;
    *(v256_u *)v4 = v2;
    *(v256_u *)(((char *)(a2)) + 64) = v3;
    *(v256_u *)a2 = v1;
    v5 = -a4->f0x2c_f32;
    v6 = f32_fma(this->f0xe1c0_f32, 0.5f, v5);
    if (v6 > 0.0f) {
        v7 = *(uint128_t *)(((char *)((void *)this)) + 0xe190);
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        v10 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), 0x3f800000));
        v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        v12 = (uint128_t)as_u32(v6 * 3.051851e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff));
        if (((uint32_t)v11 & 0x7fff) >= 0x3fff) {
            v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v13 = ((char *)(a2)) + 16;
        *(uint128_t *)v13 = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v13);
    }
    v14 = f32_fma(this->f0xe1c4_f32, 0.5f, v5);
    if (v14 > 0.0f) {
        v15 = *(uint64_u *)&g_146df5b88;
        v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        *(uint64_u *)&g_146df5b88 = v17;
        v18 = *(uint128_t *)(((char *)((void *)this)) + 0xe190);
        v19 = (uint128_t)as_u32(v14 * 3.051851e-5f * (float)(int32_t)((uint32_t)v16 & 0x7fff));
        if (((uint32_t)v17 & 0x7fff) >= 0x3fff) {
            v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v20 = ((char *)(a2)) + 16;
        *(uint128_t *)v20 = v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v20);
    }
    v21 = (struct s_140791700_32 *)this->f0x28_64;
    if (v21 != NULL) {
        v21 = (struct s_140791700_32 *)this->f0x10_64;
    }
    v22 = v21->f0x78_f32;
    v23 = v22 * 0.017453292f;
    if (!(0.1f >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f), insert128(0x3c8efa35, as_u32(f32_fma(-v22, 0.017453292f, -0.0f)), 0, 32), (uint128_t)as_u32(v23))))) {
        v24 = *(uint64_u *)&g_146df5b88;
        v21 = (struct s_140791700_32 *)(v24 >> 32);
        v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (uint64_t)v21;
        *(uint64_u *)&g_146df5b88 = v25;
        v26 = *(uint128_t *)v4;
        v27 = f32_fma((float)(int32_t)((uint32_t)v25 & 0x7fff), v22 * 1.0652969e-6f, -v23);
        v28 = (uint128_t)as_u32(v27 * 0.63661975f);
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
        v32 = v_sitof32x4(v31);
        v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0)));
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
        v36 = v31 & u128(0x100000001, 0x100000001);
        v37 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v_select32x4(v_eq32x4(v36, 0), v35, v37);
        v39 = v_select32x4(v_sub32x4(0, v36), v35, v37);
        v40 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
        v41 = v_fmul32x4(v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
        v42 = v_shuffle32x4(v40, v40, 1, 0, 7, 7);
        v43 = v_fadd32x4(v41, v42);
        *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v42, v41), v43, 0, 4, 1, 5), v_shuffle32x4(v26, v43, 2, 1, 5, 7), 2, 1, 4, 6);
    }
    return (uint64_t)v21;
}

void sub_140791a80(struct s_140791a80_0 *a1, struct s_140791a80_1 *a2)
{
    struct s_140791a80_32 *v1;
    uint64_t v2, v4, v8, v9, v20, v28, v36, v37, v39, v40, v43, v45, v46, v47;
    uint32_t v3, v6, v7, v15, v23, v30, v34, v35, v41, v42;
    v256_t v5;
    uint8_t v10, v16, v19, v24, v25, v27, v32;
    void *v11, *v26, *v38;
    struct s_140791a80_34 *v12, *v13, *v18;
    uint16_t v14, v22, v44;
    bool v17;
    struct s_140791a80_35 *v21;
    struct s_140791a80_33 *v29;
    uint128_t v31;
    int32_t v33;
    uint8_t local_8c8[32];
    uint8_t local_8a8[20];
    uint8_t local_880[16];
    uint8_t local_870[24];
    uint8_t local_858[32];
    uint8_t local_838[32];
    uint8_t local_818[32];
    uint8_t local_7f8[112];
    uint8_t local_788[216];
    uint8_t local_6b0[395];
    uint8_t local_508[96];
    uint8_t local_4a8[1106];

    v1 = (struct s_140791a80_32 *)sub_144e929d0(a2->f0x0_32);
    v2 = *(uint64_u *)(a1->f0x10_64 + 96);
    sub_145285ab0(((struct s_145285ab0_0 *)(local_788)));
    *(uint16_u *)&local_4a8[1104] = ((uint64_t)((uint32_t)*(uint8_t *)&local_6b0[81] ^ 1) << 1) + 16;
    *(uint8_t *)&local_788[72] = v2 == 0;
    *(uint8_t *)&local_4a8[949] = a2->f0xc0_8;
    *(uint8_t *)&local_4a8[946] = 1;
    v3 = a2->f0x0_32;
    *(uint32_u *)&local_4a8[848] = v3;
    *(uint64_u *)&local_4a8[852] = 0x50000000a;
    v4 = sub_145288bb0(7);
    *(uint16_u *)&local_4a8[868] = v4;
    v5 = *(v256_u *)(((char *)((void *)a2)) + 160);
    *(v256_u *)&local_4a8[880] = *(v256_u *)(((char *)((void *)a2)) + 128);
    *(v256_u *)&local_4a8[912] = v5;
    *(uint8_t *)&local_4a8[945] = 1;
    v6 = a2->f0x40_32;
    *(uint32_u *)&local_4a8[976] = v6;
    v7 = a2->f0x44_32;
    *(uint32_u *)&local_4a8[980] = v7;
    v8 = (uint64_t)v7 & 0xffff;
    if (__builtin_expect(!!(v8 == 0xffff), 0)) {
        v9 = (v4 & 0xffffffffffff0000) | 0xffff;
        v10 = 0;
    } else {
        v9 = sub_1406ee160(((void *)(*(uint64_u *)&g_14a9e88c0)), v6, v7);
        v10 = (uint16_t)v7 != 0xffff;
    }
    *(uint16_u *)&local_4a8[984] = v9;
    *(uint8_t *)&local_4a8[986] = 0;
    *(uint8_t *)&local_4a8[992] = ((uint16_t)v6 != 0xffff) & v10;
    *(uint32_u *)&local_788[136] = 0;
    if ((uint16_t)v6 != 0xffff) {
        v11 = *(ptr_u *)&g_14a9e88c0;
        v12 = (struct s_140791a80_34 *)((uint64_t)v6 & 0xffff);
        if ((uint64_t)v12 != 0xffff && (uint32_t)(uint64_t)v12 <= 4799) {
            v13 = ((struct s_140791a80_34 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)v12 << 3) + 3120)));
            if (v13 != NULL) {
                v14 = v13->f0x8_16;
                v15 = v6 >> 16;
                v16 = v14 != 0;
                v17 = v13->f0x48_16 != 0;
                if (v15 < v14) {
                    if ((v16 | v17) != 0) {
                        v18 = (struct s_140791a80_34 *)v13->f0x0_64;
                        if (v18 != NULL) {
                            v19 = *(uint8_t *)(((char *)((void *)v18)) + (uint64_t)v15 * 52 + 43);
                            v20 = (uint64_t)local_8c8 + ((uint64_t)((uint32_t)v19 >> 5) << 2) + 456;
                            *(uint32_u *)v20 = *(uint32_u *)v20 | ((uint32_t)1 << (v19 & 0x1f));
                        }
                    }
                }
            }
        }
        if ((uint32_t)v8 != 0xffff && (uint32_t)v8 <= 4799) {
            v21 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + (v8 << 3) + 3120)));
            if (v21 != NULL) {
                v22 = v21->f0x8_16;
                v23 = v7 >> 16;
                v24 = v22 != 0;
                v25 = v21->f0x48_16 != 0;
                if (v23 < v22) {
                    if ((v24 | v25) != 0) {
                        v26 = (void *)v21->f0x0_64;
                        if (v26 != NULL) {
                            v27 = *(uint8_t *)(((char *)(v26)) + (uint64_t)v23 * 52 + 43);
                            v28 = (uint64_t)local_8c8 + ((uint64_t)((uint32_t)v27 >> 5) << 2) + 456;
                            *(uint32_u *)v28 = *(uint32_u *)v28 | ((uint32_t)1 << (v27 & 0x1f));
                        }
                    }
                }
            }
        }
    }
    *(uint8_t *)&local_4a8[1014] = 1;
    v29 = (struct s_140791a80_33 *)a1->f0x10_64;
    if (v29->f0x60_64 == 0) {
        v30 = 0;
    } else {
        ((float (*)(FD_ANYARGS))sub_140792040)(__noarg, __noarg, *(uint32_u *)&local_4a8[956],   &v31);
        v30 = v31;
    }
    *(uint32_u *)&local_4a8[1016] = v30;
    *(float_u *)&local_4a8[1028] = *(float_u *)&g_146dc99dc * 1.5f;
    *(uint8_t *)&local_4a8[1024] = 3;
    *(uint8_t *)&local_4a8[1055] = 1;
    *(uint64_u *)&local_4a8[1040] = a2->f0x8_64;
    *(uint8_t *)&local_4a8[1056] = a2->f0xc1_8;
    v32 = v2 != 0;
    *(uint8_t *)&local_6b0[394] = v32;
    v33 = a2->f0x4_32;
    *(uint32_u *)&local_508[88] = v33;
    if (v33 < 0) {
        v34 = v3;
        v35 = v33;
        v36 = *(uint32_u *)&local_508[92];
    } else {
        *(uint16_u *)local_8a8 = *(uint16_u *)&local_4a8[956];
        v36 = sub_140950110((uint32_t)v33, v3, local_7f8, local_8a8);
        *(uint32_u *)&local_508[92] = v36;
        v29 = (struct s_140791a80_33 *)a1->f0x10_64;
        v34 = a2->f0x0_32;
        v35 = *(uint32_u *)&local_508[88];
    }
    *(uint64_u *)&local_4a8[1032] = a1->f0x18_64;
    *(uint8_t *)local_788 = 1;
    *(uint8_t *)&local_788[154] = v32;
    *(uint8_t *)&local_788[155] = v32;
    v37 = v29->f0x60_64;
    *(uint64_u *)&local_7f8[8] = 0x400000000000;
    *(v256_u *)&local_7f8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7f8[76] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_7f8[108] = 0x1010101;
    *(uint8_t *)local_7f8 = 2;
    *(uint32_u *)&local_7f8[4] = v34;
    *(uint32_u *)&local_7f8[16] = v35;
    *(uint32_u *)&local_7f8[20] = v36;
    *(uint8_t *)&local_4a8[1067] = v37 != 0;
    *(uint32_u *)&local_7f8[24] = *(uint32_u *)&local_4a8[956];
    *(ptr_u *)&local_7f8[64] = local_4a8;
    *(uint16_u *)&local_7f8[48] = 0;
    *(uint8_t *)&local_7f8[50] = 0;
    v38 = ((char *)((void *)a2)) + 176;
    *(uint128_t *)&local_7f8[32] = *(uint128_t *)v38;
    sub_140b381e0(((struct s_140b381e0_0 *)(local_7f8)), ((struct s_1403303f0_32 *)(local_6b0)), ((struct s_1400262f0_0 *)(((char *)((void *)v29)) + 64)), 1);
    v39 = a1->f0x18_64;
    v40 = a2->f0x8_64;
    *(ptr_u *)local_880 = a1;
    *(uint64_u *)local_870 = v39;
    *(uint32_u *)&local_870[8] = v34;
    *(uint64_u *)&local_880[8] = v40;
    v41 = a2->f0x0_32;
    *(uint64_u *)&local_870[16] = v40;
    *(uint128_t *)local_8a8 = *(uint128_t *)v38;
    *(uint32_u *)&local_8a8[16] = v41;
    a1->f0xe15c_32 = v41;
    *(ptr_u *)local_818 = local_8a8;
    *(ptr_u *)&local_818[8] = (void *)sub_142e20240;
    *(ptr_u *)&local_818[24] = (void *)sub_140004380;
    *(ptr_u *)&local_818[16] = (void *)sub_1403a85f0;
    *(ptr_u *)local_838 = local_870;
    *(ptr_u *)&local_838[8] = (void *)sub_142e20290;
    *(ptr_u *)&local_838[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_838[24] = (void *)sub_140004380;
    *(ptr_u *)local_858 = local_880;
    *(ptr_u *)&local_858[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_858[8] = (void *)sub_142e202f0;
    *(ptr_u *)&local_858[24] = (void *)sub_140004380;
    v42 = (uint32_t)sub_1407920b0(local_858, local_838, ((struct s_140792150_2 *)(local_788)), local_818);
    a1->f0xe158_32 = v42;
    if (__builtin_expect(!!(v42 == -1), 0)) {
        sub_145d11e70(a1);
    } else {
        a1->f0xe154_8 = 1;
        if (a2->f0x8_64 != 0) {
            sub_1453c5c40(((char *)((void *)a2)) + 8, a2);
        }
        v43 = v1->f0xf8_64 + 2264;
        v44 = atomic_add16(v43, 1);
        sub_14106ffb0(a1);
    }
    v45 = *(uint64_u *)&local_7f8[88];
    if (__builtin_expect(!!(v45 != 0), 0)) {
        sub_144d9c130(v45);
    }
    *(uint64_u *)&local_4a8[112] = 22;
    sub_1452858a0(((struct s_14002cd70_41 *)(local_508)));
    *(uint64_u *)&local_6b0[128] = 16;
    *(uint32_u *)&local_6b0[108] = 0;
    v46 = *(uint64_u *)&local_6b0[112];
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    *(uint32_u *)&local_6b0[104] = 0;
    *(uint64_u *)&local_6b0[112] = 0;
    sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_6b0[88])));
    *(uint32_u *)&local_788[204] = 0;
    v47 = *(uint64_u *)&local_788[208];
    if (__builtin_expect(!!(v47 != 0), 0)) {
        sub_144d9c130(v47);
    }
    return;
}
