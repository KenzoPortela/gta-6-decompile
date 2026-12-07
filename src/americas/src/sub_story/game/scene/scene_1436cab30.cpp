#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1436cab30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"
#include "americas/src/sub_story/game/peds/peds_142068160.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/scene/scene_143691ea0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t class_14648e5b0::vf24(struct s_1400016d0_33 *a2)
{
    struct s_1436cae40_1 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    uint128_t v4;
    struct s_1452dfc40_1 *v6;
    uint8_t local_c8[21];
    uint8_t local_b0[32];
    uint8_t local_88[21];
    uint8_t local_70[47];

    v1 = (struct s_1436cae40_1 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
        sub_1436cae40(a2, v1, ((struct s_1400ff690_0 *)(local_c8)), 0);
        v3 = sub_1436cb0a0(((struct s_141528890_33 *)(sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff))));
        sub_145071840(((struct s_1400ff690_0 *)(local_88)));
        v4 = *(uint128_t *)local_c8;
        v5 = *(uint64_u *)&local_c8[13];
        *(uint32_u *)&local_70[40] = 0;
        *(uint32_u *)&local_70[43] = 0;
        *(uint128_t *)local_88 = v4;
        *(uint64_u *)&local_88[13] = v5;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_70)), ((struct s_1400028d0_0 *)(local_b0)));
        *(uint64_u *)&local_70[24] = *(uint64_u *)&local_b0[24];
        *(uint32_u *)&local_70[40] = 0x1010101;
        *(uint8_t *)&local_70[45] = (uint8_t)v3 ^ 1;
        v6 = (struct s_1452dfc40_1 *)sub_1424bbfe0(a2, ((struct s_1401013c0_1 *)(local_88)));
        v2 = ((uint64_t)local_70 & 0xffffffffffffff00) | (uint8_t)(v6 != NULL);
        if (v6 != NULL) {
            sub_1452dfc40(((char *)((void *)this)) + 144, v6);
        }
    }
    return v2;
}

int32_t class_14648e5b0::vf50(void *a2)
{
    struct s_1436cacf0_1 *v1;

    v1 = (struct s_1436cacf0_1 *)sub_144f200a0(this->f0x58_32);
    return sub_1436cacf0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1);
}

int32_t sub_1436cac40(struct s_1436cac40_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    float v3, v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_144f200a0(a1->f0x58_32)));
    if (v1 == 0) {
        v2 = 33;
    } else {
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(*(uint64_u *)a2 + 112);
        sub_144dc3790(&local_58, &local_38);
        v3 = *(float_u *)&g_1499f74f0;
        v4 = *(float_u *)&g_1499f74ec;
        v5 = v_fsub32x4(local_38, local_28);
        v6 = v_fmul32x4(v5, v5);
        v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v2 = ((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v3 * v3), v8) | v_fcmp_olt32x4(v8, (uint128_t)as_u32(v4 * v4))) & 1) != 0 ? (uint32_t)168 : 1;
    }
    return v2;
}

int32_t sub_1436cacf0(struct s_1436cacf0_0 *a1, struct s_1436cacf0_1 *a2)
{
    uint32_t v1, v6, v8;
    uint64_t v2, v3;
    struct s_1436cacf0_32 *v4;
    struct s_1436cacf0_33 *v5;
    struct s_1436cacf0_34 *v7;

    if (a2 == NULL) {
        return 33;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 154) & 2) != 0 || (*(uint8_t *)(v2 + 294) & 2) != 0) {
            return 41;
        }
    }
    v3 = sub_144ef6280(a1->f0x9c_32);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 154) & 2) != 0 || (*(uint8_t *)(v3 + 294) & 2) != 0) {
            return 41;
        }
    }
    v4 = (struct s_1436cacf0_32 *)a2->f0x20_64;
    if (v4 == NULL || v4->f0x264_32 != 0xc17bca34) {
        return 33;
    }
    v5 = (struct s_1436cacf0_33 *)sub_144fc0920(v1);
    if (v5 != NULL) {
        if (sub_140113b30(v5->f0x14_32, ((void *)(v5->f0x18_64))) != 0) {
            if ((uint8_t)sub_142068160(a2) == 0) {
                return 33;
            }
        }
    }
    if ((uint8_t)sub_1400825f0(a2) != 0) {
        return 33;
    }
    if ((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
        return 56;
    }
    v6 = a2->f0x9c_32;
    v7 = (struct s_1436cacf0_34 *)sub_144fab120(v6);
    if (v7 != NULL) {
        if ((int32_t)v7->f0x1f0_32 >= *(int32_u *)&g_1499f74b8) {
            return 919;
        }
    }
    if ((uint8_t)sub_144db7b20(v6) != 0) {
        return 575;
    }
    v8 = sub_144e58980(a1->f0x9c_32) == 0 ? (uint32_t)1 : 299;
    return v8;
}

void sub_1436cae40(void *a1, struct s_1436cae40_1 *a2, struct s_14096b6e0_0 *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint64_t v9;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_145118560(((struct s_1401013c0_1 *)(a3)));
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_e8 = v1;
    sub_144dc3790(&local_e8, &local_98);
    local_f8 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_f8, &local_a8);
    v2 = local_a8;
    v3 = local_98;
    v4 = v_fsub32x4(v3, v2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v9 == 0) {
        v10 = 0;
    } else {
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v9))))), &local_b8, 1);
        v10 = local_b8;
    }
    v11 = v_fmul32x4(v10, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
        v12 = v_fsub32x4(v2, v3);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = *(uint32_u *)&g_1499f74f4;
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v12));
    } else {
        v19 = *(uint32_u *)&g_1499f74f4;
        v18 = v_fmul32x4(v10, v_shuffle32x4(v19, v19, 0, 0, 0, 0));
    }
    v20 = v_fadd32x4(v18, v3);
    if (a4 == 0) {
        local_d8 = v20;
        sub_1411cb440(((struct s_1401013c0_1 *)(a3)), &local_d8);
    } else {
        v21 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v22 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v23 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
        v26 = v_fadd32x4(v20, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v24, v24, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)));
        v27 = v_shuffle32x4(v21, v23, 0, 4, 1, 5);
        v28 = (uint32_t)v26;
        local_c8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v21, v23, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v27, v25, 2, 6, 3, 7), v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v27, v25, 0, 4, 1, 5))));
        sub_1411cb400(a3, a2, &local_c8);
    }
    return;
}

int32_t sub_1436cb0a0(struct s_1436cb0a0_0 *a1)
{
    struct s_1424b1650_0 *v1;
    struct s_1436cb0a0_32 *v2;
    struct s_1436cb0a0_33 *v3;
    struct s_1436cb0a0_34 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1424b1650_0 *)sub_145440e00(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1424b1650(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1436cb0a0_32 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
    if (v2 != NULL) {
        if ((uint8_t)sub_14059ed10(v2) == 0) {
            v3 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
            v4 = (struct s_1436cb0a0_34 *)sub_1410bf490(((struct s_1400ff550_0 *)(v3->f0x370_64)), v3->f0x378_16, ((struct class_1463e5de0 *)(v2->f0x20_64)), 0);
            if (v4 == NULL) {
                return 0;
            }
            return (uint32_t)(v4->f0xa6_8 & 1);
        }
    }
    return 0;
}
