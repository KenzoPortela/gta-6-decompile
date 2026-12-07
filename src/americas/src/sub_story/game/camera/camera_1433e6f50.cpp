#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433e6f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14043adf0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_140646970.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/script/script_1408904c0.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"
#include "americas/src/sub_story/game/camera/camera_140b9df80.h"
#include "americas/src/sub_story/game/physics/physics_140bf7e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_1410e7e60.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/audio/audio_1412d1540.h"
#include "americas/src/sub_story/game/frontend/frontend_1413907e0.h"
#include "americas/src/sub_story/game/animation/animation_1413c38c0.h"
#include "americas/src/sub_story/game/audio/audio_1414c5330.h"
#include "americas/src/sub_story/game/camera/camera_141651150.h"
#include "americas/src/sub_story/game/physics/physics_1416d5310.h"
#include "americas/src/sub_story/game/task/ai_141732eb0.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/task/ai_14201b930.h"
#include "americas/src/sub_story/game/camera/camera_1433d9100.h"
#include "americas/src/sub_story/game/text/text_1433d9140.h"
#include "americas/src/sub_story/game/physics/physics_1433daaa0.h"
#include "americas/src/sub_story/game/text/text_1433db180.h"
#include "americas/src/sub_story/game/text/text_1433db1c0.h"
#include "americas/src/sub_story/game/audio/audio_1433dc8c0.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf40.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"
#include "americas/src/sub_story/game/network/network_1441c0730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145456fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a9260.h"
#include "americas/src/sub_story/game/physics/physics_14593bbd0.h"
#include "americas/src/sub_story/game/network/network_145946920.h"
#include "americas/src/sub_story/game/network/network_145946980.h"
#include "americas/src/sub_story/game/network/network_1459469e0.h"
#include "americas/src/sub_story/game/task/ai_14594eab0.h"
#include "americas/src/sub_story/game/audio/audio_14597fa10.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8180.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae300.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a9c0.h"
#include "americas/src/sub_story/game/task/ai_145edc1c0.h"
#include "americas/src/sub_story/game/task/ai_145edc280.h"
#include "americas/src/sub_story/game/task/ai_145edc2e0.h"
#include "americas/src/sub_story/game/audio/audio_145edc340.h"

void *sub_1433e6f50(struct s_1433e6f50_0 *a1, void *a2)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21;
    void *v20;

    v1 = a1->f0xc_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v17 = v_fmul32x4(v_shuffle32x4(v15, v15, 1, 0, 7, 7), 0x3f800000);
    v18 = v_fadd32x4(v16, v17);
    v19 = v_fsub32x4(v17, v16);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 0, 6, 5), v19, 5, 1, -1, 3);
    v20 = (void *)sub_144f92180((uint32_t)((rax & 0xffffffffffffff00) | a1->f0x1c_8), a1->f0x20_64);
    if (v20 != NULL) {
        v21 = (uint32_t)v18;
        *(uint128_t *)a2 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(v20)) + 96), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)(v20)) + 80), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), *(uint128_u *)(((char *)(v20)) + 64))));
    }
    return v20;
}

float sub_1433e7110(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1433e7110_32 *v4;
    void *v6;

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 == 0) {
        return -1.0f;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0xa0000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return -1.0f;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f730));
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) == 0) {
        return *(float_u *)(((char *)(v6)) + v5 * v4->f0x8_32 + 120);
    }
    return -1.0f;
}

void sub_1433e7180(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    struct s_1433e7180_32 *v5;
    void *v7;

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0xa0000) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f730));
    v6 = v4 & 0x7fff;
    v7 = (void *)v5->f0x0_64;
    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) == 0) {
        v2 = *(uint32_u *)(((char *)(v7)) + v6 * v5->f0x8_32 + 124);
        *(uint32_u *)a2 = v2;
        return;
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return;
}

struct s_1433e71f0_0 *sub_1433e71f0(struct s_1433e71f0_0 *a1, uint32_t a2, void *a3)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = a2;
    a1->f0xc_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    return a1;
}

void sub_1433e7270(struct s_1433e7270_0 *a1, uint64_t a2)
{
    uint128_t v1;
    uint64_t v2, v6, v9;
    struct s_1433e7270_32 *v3;
    uint16_t v4;
    uint32_t v5, v8;
    void *v7, *v10;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = sub_145456fd0(*(uint32_u *)(a2 + 12));
    if (*(int8_t *)(a2 + 93) > -1) {
        v2 = a2;
    } else {
        sub_1433dd9e0(((struct s_140090fb0_0 *)(a2)), ((struct s_1401a1ca0_37 *)(local_38)));
        v2 = (uint64_t)local_38;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_shuffle32x4(*(uint128_t *)v2, v1, 0, 1, 2, 4);
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(a2 + 80);
    v3 = ((struct s_140646970_35 *)(*(ptr_u *)&g_14ab83d78));
    v4 = *(uint16_u *)(a2 + 76);
    v5 = v3->f0xc_32;
    v6 = v4 - v5;
    if (__builtin_expect(!!(v4 >= v5), 1)) {
        if (__builtin_expect(!!(v3->f0x9c_32 + v5 > v4), 0)) {
            v7 = *(ptr_u *)(v3->f0xa0_64 + (v6 << 3));
            v8 = *(uint32_u *)v7;
            goto L_b7;
        }
    }
    v9 = ((uint64_t)(sub_144f1ba00(v5, ((void *)(v3->f0x10_64)), v4)));
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v8 = 0x6c8555b7;
    } else {
        v10 = (void *)(v9 + 8);
        v8 = *(uint32_u *)v10;
    }
L_b7:
    a1->f0x8_32 = v8;
    sub_140b70f40(((struct s_140090fb0_0 *)(a2)), &local_3c);
    a1->f0xc_32 = local_3c;
    sub_1433e7530(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e75c0(((struct s_140598160_0 *)(a1)), ((void *)(a2)));
    sub_1433e77b0(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e7840(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e78c0(((struct s_140598160_0 *)(a1)), ((void *)(a2)));
    sub_1433e7a70(((struct s_140598160_0 *)(a1)), ((void *)(a2)));
    sub_1433e7c20(((struct s_140598160_0 *)(a1)), ((void *)(a2)));
    sub_1433e7dd0(((struct s_140598160_0 *)(a1)), ((void *)(a2)));
    sub_1433e7f80(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e8010(((struct s_140598160_0 *)(a1)), ((void *)(a2)));
    sub_1433e81c0(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e8220(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e82b0(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e8340(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e83d0(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e8460(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e84c0(((struct s_140598160_0 *)(a1)), ((void *)(a2)));
    sub_1433e8660(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e86f0(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e8780(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e8810(((struct s_140598160_0 *)(a1)), ((void *)(a2)));
    sub_1433e89c0(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e8a50(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e8ae0(((struct s_140598160_0 *)(a1)), ((void *)(a2)));
    sub_1433e8c60(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e8cc0(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e8d50(((struct s_140598160_0 *)(a1)), ((void *)(a2)));
    sub_1433e8f00(((struct s_140598160_0 *)(a1)), ((void *)(a2)));
    sub_1433e90d0(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e9160(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e91f0(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e9280(((struct s_140598160_0 *)(a1)), ((void *)(a2)));
    sub_1433e9440(((struct s_140598160_0 *)(a1)), ((void *)(a2)));
    sub_1433e95f0(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e9680(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e9710(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e97a0(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e9830(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e98c0(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e9950(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e99e0(((struct s_140598160_0 *)(a1)), ((void *)(a2)));
    sub_1433e9b90(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e9c20(((struct s_140047d40_32 *)(a1)), ((void *)(a2)));
    sub_1433e9cb0(((struct s_140047d40_32 *)(a1)), ((void *)(a2))); return;
}

void sub_1433e7530(struct s_1433e7530_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x48000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x9564db41);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

__regs_t sub_1433e75c0(struct s_1433e75c0_0 *a1, void *a2)
{
    uint128_t xmm0;
    uint32_t v1, v4, v5, v8, v13, v16, v17, v22, v23;
    struct s_1433e75c0_32 *v2;
    uint64_t v3, v7, v10, v11, v14, v18, v19, v20;
    void *v6, *v9, *v15, *v21, *v24;
    struct class_1463fe9b0 *v12;
    uint8_t local_39;

    local_39 = 0;
    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 == 0) {
        v2 = (struct s_1433e75c0_32 *)(uint64_t)v1;
    } else {
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40);
            if ((v4 & 0x3f8000) == 0x50000) break;
            v3 = v3 + 1;
            if (v1 == v3) {
                v2 = (struct s_1433e75c0_32 *)(uint64_t)v1;
                goto L_b6;
            }
        }
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6e0));
        v5 = v4 & 0x7fff;
        v6 = (void *)v2->f0x0_64;
        if (((v6 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & v2->f0x30_32) != 0)) == 0) {
            v7 = v5 * v2->f0x8_32;
            sub_140ea7fb0(&local_39);
            v8 = a1->f0x44_32;
            if (v8 != 0) {
                v9 = (void *)a1->f0x48_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = ((struct class_1463fe9b0 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf0)(v12, 0x7682c619)   != 0) {
                        return __tailcall(((struct class_1463fe9b0 *)(v12))->sub_1433e9fc0(*(uint64_u *)(((char *)(v6)) + v7), local_39 & 1));
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v12 = (struct class_1463fe9b0 *)sub_144f97130(16);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                ((struct class_1463fe9b0 *)(v12))->ctor_2();
            }
            v13 = a1->f0x44_32;
            if (v13 != a1->f0x40_32) {
                v14 = v13;
                v15 = (void *)a1->f0x48_64;
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a1->f0x44_32;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    memcpy(v15, ((void *)(a1->f0x48_64)), (uint64_t)v17 << 3);
                }
                v18 = a1->f0x48_64;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                a1->f0x48_64 = (uint64_t)v15;
                a1->f0x40_32 = v16;
                v14 = a1->f0x44_32;
            }
            a1->f0x44_32 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
            return __tailcall(((struct class_1463fe9b0 *)(v12))->sub_1433e9fc0(*(uint64_u *)(((char *)(v6)) + v7), local_39 & 1));
        }
    }
L_b6:
    if (a1->f0x44_32 == 0) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v19 = 0;
    for (;;) {
        v20 = v19 << 3;
        v21 = *(ptr_u *)(a1->f0x48_64 + v20);
        v2 = (struct s_1433e75c0_32 *)VCALL(v21, 0)(v21, 0x7682c619,   &xmm0);
        v22 = a1->f0x44_32;
        if ((uint8_t)(uint64_t)v2 != 0) break;
        v19 = v19 + 1;
        if (v19 >= v22) {
            return __regs(  (uint64_t)v2,   xmm0);
        }
    }
    v23 = v22 - 1;
    if (v23 != (uint32_t)v19) {
        v24 = (void *)a1->f0x48_64;
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)v23 << 3))));
        *(ptr_u *)(((char *)(v24)) + v20) = v2;
        v19 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v19;
    return __regs(  (uint64_t)v2,   xmm0);
}

void sub_1433e77b0(struct s_1433e77b0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x68000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x42f855d1);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e7840(struct s_1433e7840_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0) break;
            if (v2 != v3) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0xd23fbf61);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e78c0(struct s_1433e78c0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v13, v16, v17, v23, v24;
    uint64_t v2, v10, v11, v14, v18, v19, v20, v22;
    struct s_1433e78c0_32 *v4;
    void *v6, *v8, *v9, *v15, *v21, *v25;
    struct class_1463fe730 *v12;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0x8000) goto continue_1433e78f2;
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f698));
            v5 = v3 & 0x7fff;
            v6 = (void *)v4->f0x0_64;
            if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
            v7 = a1->f0x44_32;
            v8 = ((char *)(v6)) + v5 * v4->f0x8_32;
            if (v7 != 0) {
                v9 = (void *)a1->f0x48_64;
                v10 = (uint64_t)v7 << 3;
                v11 = 0;
                do {
                    v12 = ((struct class_1463fe730 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf0)(v12, 0x99760f79)   != 0) {
                        ((struct class_1463fe730 *)(v12))->sub_1433e9f00(((struct s_1401808c0_33 *)(v8))); return;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v12 = (struct class_1463fe730 *)sub_144f97130(48);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                ((struct class_1463fe730 *)(v12))->ctor_2();
            }
            v13 = a1->f0x44_32;
            if (v13 != a1->f0x40_32) {
                v14 = v13;
                v15 = (void *)a1->f0x48_64;
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a1->f0x44_32;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    memcpy(v15, ((void *)(a1->f0x48_64)), (uint64_t)v17 << 3);
                }
                v18 = a1->f0x48_64;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                a1->f0x48_64 = (uint64_t)v15;
                a1->f0x40_32 = v16;
                v14 = a1->f0x44_32;
            }
            a1->f0x44_32 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
            ((struct class_1463fe730 *)(v12))->sub_1433e9f00(((struct s_1401808c0_33 *)(v8))); return;
        continue_1433e78f2:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v19 = 0;
    for (;;) {
        v20 = v19 << 3;
        v21 = *(ptr_u *)(a1->f0x48_64 + v20);
        v22 = VCALL(v21, 0)(v21, 0x99760f79);
        v23 = a1->f0x44_32;
        if ((uint8_t)v22 != 0) break;
        v19 = v19 + 1;
        if (v19 >= v23) {
            return;
        }
    }
    v24 = v23 - 1;
    if (v24 != (uint32_t)v19) {
        v25 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v25)) + v20) = *(uint64_u *)(((char *)(v25)) + ((uint64_t)v24 << 3));
        v19 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v19;
    return;
}

void sub_1433e7a70(struct s_1433e7a70_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v8, v13, v16, v17, v23, v24;
    uint64_t v2, v7, v10, v11, v14, v18, v19, v20, v22;
    struct s_1433e7a70_32 *v4;
    void *v6, *v9, *v15, *v21, *v25;
    struct class_1463fe780 *v12;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) == 0x10000) break;
            v2 = v2 + 1;
            if (v1 == v2) goto L_b6;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6a0));
        v5 = v3 & 0x7fff;
        v6 = (void *)v4->f0x0_64;
        if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) == 0) {
            v7 = v5 * v4->f0x8_32;
            v8 = a1->f0x44_32;
            if (v8 != 0) {
                v9 = (void *)a1->f0x48_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = ((struct class_1463fe780 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf0)(v12, 0x216d2945)   != 0) {
                        ((struct class_1463fe780 *)(v12))->sub_1433e9ee0(((void *)(*(uint64_u *)(((char *)(v6)) + v7)))); return;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v12 = (struct class_1463fe780 *)sub_144f97130(16);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                ((struct class_1463fe780 *)(v12))->ctor_2();
            }
            v13 = a1->f0x44_32;
            if (v13 != a1->f0x40_32) {
                v14 = v13;
                v15 = (void *)a1->f0x48_64;
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a1->f0x44_32;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    memcpy(v15, ((void *)(a1->f0x48_64)), (uint64_t)v17 << 3);
                }
                v18 = a1->f0x48_64;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                a1->f0x48_64 = (uint64_t)v15;
                a1->f0x40_32 = v16;
                v14 = a1->f0x44_32;
            }
            a1->f0x44_32 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
            ((struct class_1463fe780 *)(v12))->sub_1433e9ee0(((void *)(*(uint64_u *)(((char *)(v6)) + v7)))); return;
        }
    }
L_b6:
    if (a1->f0x44_32 == 0) {
        return;
    }
    v19 = 0;
    for (;;) {
        v20 = v19 << 3;
        v21 = *(ptr_u *)(a1->f0x48_64 + v20);
        v22 = VCALL(v21, 0)(v21, 0x216d2945);
        v23 = a1->f0x44_32;
        if ((uint8_t)v22 != 0) break;
        v19 = v19 + 1;
        if (v19 >= v23) {
            return;
        }
    }
    v24 = v23 - 1;
    if (v24 != (uint32_t)v19) {
        v25 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v25)) + v20) = *(uint64_u *)(((char *)(v25)) + ((uint64_t)v24 << 3));
        v19 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v19;
    return;
}

void sub_1433e7c20(struct s_1433e7c20_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v13, v16, v17, v23, v24;
    uint64_t v2, v10, v11, v14, v18, v19, v20, v22;
    struct s_1433e7c20_32 *v4;
    void *v6, *v8, *v9, *v15, *v21, *v25;
    struct class_1463fe7d0 *v12;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0x18000) goto continue_1433e7c52;
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6a8));
            v5 = v3 & 0x7fff;
            v6 = (void *)v4->f0x0_64;
            if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
            v7 = a1->f0x44_32;
            v8 = ((char *)(v6)) + v5 * v4->f0x8_32;
            if (v7 != 0) {
                v9 = (void *)a1->f0x48_64;
                v10 = (uint64_t)v7 << 3;
                v11 = 0;
                do {
                    v12 = ((struct class_1463fe7d0 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf0)(v12, 0xa2fd27)   != 0) {
                        ((struct class_1463fe7d0 *)(v12))->sub_1433e9ec0(((struct s_14005bce0_47 *)(v8))); return;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v12 = (struct class_1463fe7d0 *)sub_144f97130(48);
            if (v12 != NULL) {
                ((struct class_1463fe7d0 *)(v12))->ctor();
            }
            v13 = a1->f0x44_32;
            if (v13 != a1->f0x40_32) {
                v14 = v13;
                v15 = (void *)a1->f0x48_64;
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a1->f0x44_32;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    memcpy(v15, ((void *)(a1->f0x48_64)), (uint64_t)v17 << 3);
                }
                v18 = a1->f0x48_64;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                a1->f0x48_64 = (uint64_t)v15;
                a1->f0x40_32 = v16;
                v14 = a1->f0x44_32;
            }
            a1->f0x44_32 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
            ((struct class_1463fe7d0 *)(v12))->sub_1433e9ec0(((struct s_14005bce0_47 *)(v8))); return;
        continue_1433e7c52:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v19 = 0;
    for (;;) {
        v20 = v19 << 3;
        v21 = *(ptr_u *)(a1->f0x48_64 + v20);
        v22 = VCALL(v21, 0)(v21, 0xa2fd27);
        v23 = a1->f0x44_32;
        if ((uint8_t)v22 != 0) break;
        v19 = v19 + 1;
        if (v19 >= v23) {
            return;
        }
    }
    v24 = v23 - 1;
    if (v24 != (uint32_t)v19) {
        v25 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v25)) + v20) = *(uint64_u *)(((char *)(v25)) + ((uint64_t)v24 << 3));
        v19 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v19;
    return;
}

void sub_1433e7dd0(struct s_1433e7dd0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v13, v16, v17, v23, v24;
    uint64_t v2, v10, v11, v14, v18, v19, v20, v22;
    struct s_1433e7dd0_32 *v4;
    void *v6, *v8, *v9, *v15, *v21, *v25;
    struct class_1463fe820 *v12;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0x20000) goto continue_1433e7e02;
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6b0));
            v5 = v3 & 0x7fff;
            v6 = (void *)v4->f0x0_64;
            if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
            v7 = a1->f0x44_32;
            v8 = ((char *)(v6)) + v5 * v4->f0x8_32;
            if (v7 != 0) {
                v9 = (void *)a1->f0x48_64;
                v10 = (uint64_t)v7 << 3;
                v11 = 0;
                do {
                    v12 = ((struct class_1463fe820 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf0)(v12, 0x157a83d2)   != 0) {
                        ((struct class_1463fe820 *)(v12))->sub_1433e9ea0(((struct s_140005030_32 *)(v8))); return;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v12 = (struct class_1463fe820 *)sub_144f97130(32);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                ((struct class_1463fe820 *)(v12))->ctor_2();
            }
            v13 = a1->f0x44_32;
            if (v13 != a1->f0x40_32) {
                v14 = v13;
                v15 = (void *)a1->f0x48_64;
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a1->f0x44_32;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    memcpy(v15, ((void *)(a1->f0x48_64)), (uint64_t)v17 << 3);
                }
                v18 = a1->f0x48_64;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                a1->f0x48_64 = (uint64_t)v15;
                a1->f0x40_32 = v16;
                v14 = a1->f0x44_32;
            }
            a1->f0x44_32 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
            ((struct class_1463fe820 *)(v12))->sub_1433e9ea0(((struct s_140005030_32 *)(v8))); return;
        continue_1433e7e02:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v19 = 0;
    for (;;) {
        v20 = v19 << 3;
        v21 = *(ptr_u *)(a1->f0x48_64 + v20);
        v22 = VCALL(v21, 0)(v21, 0x157a83d2);
        v23 = a1->f0x44_32;
        if ((uint8_t)v22 != 0) break;
        v19 = v19 + 1;
        if (v19 >= v23) {
            return;
        }
    }
    v24 = v23 - 1;
    if (v24 != (uint32_t)v19) {
        v25 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v25)) + v20) = *(uint64_u *)(((char *)(v25)) + ((uint64_t)v24 << 3));
        v19 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v19;
    return;
}

void sub_1433e7f80(struct s_1433e7f80_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x28000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x460a1ade);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e8010(struct s_1433e8010_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v13, v16, v17, v23, v24;
    uint64_t v2, v10, v11, v14, v18, v19, v20, v22;
    struct s_1433e8010_32 *v4;
    void *v6, *v8, *v9, *v15, *v21, *v25;
    struct class_1463fe910 *v12;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0x30000) goto continue_1433e8042;
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6c0));
            v5 = v3 & 0x7fff;
            v6 = (void *)v4->f0x0_64;
            if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
            v7 = a1->f0x44_32;
            v8 = ((char *)(v6)) + v5 * v4->f0x8_32;
            if (v7 != 0) {
                v9 = (void *)a1->f0x48_64;
                v10 = (uint64_t)v7 << 3;
                v11 = 0;
                do {
                    v12 = ((struct class_1463fe910 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf0)(v12, 0x8ab2a8ec)   != 0) {
                        sub_1433e9e90(v12, ((struct s_140005030_32 *)(v8))); return;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v12 = (struct class_1463fe910 *)sub_144f97130(16);
            if (v12 != NULL) {
                ((struct class_1463fe910 *)(v12))->ctor();
            }
            v13 = a1->f0x44_32;
            if (v13 != a1->f0x40_32) {
                v14 = v13;
                v15 = (void *)a1->f0x48_64;
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a1->f0x44_32;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    memcpy(v15, ((void *)(a1->f0x48_64)), (uint64_t)v17 << 3);
                }
                v18 = a1->f0x48_64;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                a1->f0x48_64 = (uint64_t)v15;
                a1->f0x40_32 = v16;
                v14 = a1->f0x44_32;
            }
            a1->f0x44_32 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
            sub_1433e9e90(v12, ((struct s_140005030_32 *)(v8))); return;
        continue_1433e8042:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v19 = 0;
    for (;;) {
        v20 = v19 << 3;
        v21 = *(ptr_u *)(a1->f0x48_64 + v20);
        v22 = VCALL(v21, 0)(v21, 0x8ab2a8ec);
        v23 = a1->f0x44_32;
        if ((uint8_t)v22 != 0) break;
        v19 = v19 + 1;
        if (v19 >= v23) {
            return;
        }
    }
    v24 = v23 - 1;
    if (v24 != (uint32_t)v19) {
        v25 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v25)) + v20) = *(uint64_u *)(((char *)(v25)) + ((uint64_t)v24 << 3));
        v19 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v19;
    return;
}

void sub_1433e81c0(struct s_1433e81c0_0 *a1, void *a2)
{
    uint64_t v1, v2, v4;
    void *v3, *v7;
    uint32_t v5, v6;

    sub_145edc280(a2);
    if (a1->f0x44_32 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = v1 << 3;
        v3 = *(ptr_u *)(a1->f0x48_64 + v2);
        v4 = VCALL(v3, 0)(v3, 0xbadc239);
        v5 = a1->f0x44_32;
        if ((uint8_t)v4 != 0) break;
        v1 = v1 + 1;
        if (v1 >= v5) {
            return;
        }
    }
    v6 = v5 - 1;
    if (v6 != (uint32_t)v1) {
        v7 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v7)) + v2) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v6 << 3));
        v1 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v1;
    return;
}

void sub_1433e8220(struct s_1433e8220_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x58000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x3c712aba);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e82b0(struct s_1433e82b0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x60000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x96d105b5);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e8340(struct s_1433e8340_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x70000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x56e6212d);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e83d0(struct s_1433e83d0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x78000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x42acc1c2);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e8460(struct s_1433e8460_0 *a1, void *a2)
{
    uint64_t v1, v2, v4;
    void *v3, *v7;
    uint32_t v5, v6;

    sub_145edc2e0(a2);
    if (a1->f0x44_32 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = v1 << 3;
        v3 = *(ptr_u *)(a1->f0x48_64 + v2);
        v4 = VCALL(v3, 0)(v3, 0x20100796);
        v5 = a1->f0x44_32;
        if ((uint8_t)v4 != 0) break;
        v1 = v1 + 1;
        if (v1 >= v5) {
            return;
        }
    }
    v6 = v5 - 1;
    if (v6 != (uint32_t)v1) {
        v7 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v7)) + v2) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v6 << 3));
        v1 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v1;
    return;
}

void sub_1433e84c0(struct s_1433e84c0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v11, v14, v15, v21, v22;
    uint64_t v2, v7, v8, v12, v16, v17, v18, v20;
    struct s_1433e84c0_32 *v4;
    void *v6, *v9, *v13, *v19, *v23;
    struct class_1463fec30 *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) == 0x88000) break;
            v2 = v2 + 1;
            if (v1 == v2) goto L_b17;
        }
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f718));
        if (__builtin_expect(!!((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x7fff) << 2)) & v4->f0x30_32) == 0 && v4->f0x0_64 != 0), 1)) {
            v5 = a1->f0x44_32;
            if (__builtin_expect(!!(v5 != 0), 1)) {
                v6 = (void *)a1->f0x48_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(((char *)(v6)) + v8);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x347d7b9d)   != 0) {
                        return;
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v10 = (struct class_1463fec30 *)sub_144f97130(24);
            if (v10 != NULL) {
                ((struct class_1463fec30 *)(v10))->ctor();
            }
            v11 = a1->f0x44_32;
            if (v11 != a1->f0x40_32) {
                v12 = v11;
                v13 = (void *)a1->f0x48_64;
            } else {
                v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
                v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                v15 = a1->f0x44_32;
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    memcpy(v13, ((void *)(a1->f0x48_64)), (uint64_t)v15 << 3);
                }
                v16 = a1->f0x48_64;
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    sub_144d9c130(v16);
                }
                a1->f0x48_64 = (uint64_t)v13;
                a1->f0x40_32 = v14;
                v12 = a1->f0x44_32;
            }
            a1->f0x44_32 = v12 + 1;
            *(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
            return;
        }
    }
L_b17:
    if (a1->f0x44_32 == 0) {
        return;
    }
    v17 = 0;
    for (;;) {
        v18 = v17 << 3;
        v19 = *(ptr_u *)(a1->f0x48_64 + v18);
        v20 = VCALL(v19, 0)(v19, 0x347d7b9d);
        v21 = a1->f0x44_32;
        if ((uint8_t)v20 != 0) break;
        v17 = v17 + 1;
        if (v17 >= v21) {
            return;
        }
    }
    v22 = v21 - 1;
    if (v22 != (uint32_t)v17) {
        v23 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v23)) + v18) = *(uint64_u *)(((char *)(v23)) + ((uint64_t)v22 << 3));
        v17 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v17;
    return;
}

void sub_1433e8660(struct s_1433e8660_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x90000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x53a2458c);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e86f0(struct s_1433e86f0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x98000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0xf4b0c458);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e8780(struct s_1433e8780_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0xa0000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x3f25dd9);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e8810(struct s_1433e8810_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v13, v16, v17, v23, v24;
    uint64_t v2, v10, v11, v14, v18, v19, v20, v22;
    struct s_1433e8810_32 *v4;
    void *v6, *v8, *v9, *v15, *v21, *v25;
    struct class_1463fed20 *v12;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0xa8000) goto continue_1433e8842;
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f738));
            v5 = v3 & 0x7fff;
            v6 = (void *)v4->f0x0_64;
            if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
            v7 = a1->f0x44_32;
            v8 = ((char *)(v6)) + v5 * v4->f0x8_32;
            if (v7 != 0) {
                v9 = (void *)a1->f0x48_64;
                v10 = (uint64_t)v7 << 3;
                v11 = 0;
                do {
                    v12 = ((struct class_1463fed20 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf0)(v12, 0xbe2d3afc)   != 0) {
                        sub_1433e9e90(((struct class_1463fe910 *)(v12)), ((struct s_140005030_32 *)(v8))); return;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v12 = (struct class_1463fed20 *)sub_144f97130(16);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                ((struct class_1463fed20 *)(v12))->ctor_2();
            }
            v13 = a1->f0x44_32;
            if (v13 != a1->f0x40_32) {
                v14 = v13;
                v15 = (void *)a1->f0x48_64;
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a1->f0x44_32;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    memcpy(v15, ((void *)(a1->f0x48_64)), (uint64_t)v17 << 3);
                }
                v18 = a1->f0x48_64;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                a1->f0x48_64 = (uint64_t)v15;
                a1->f0x40_32 = v16;
                v14 = a1->f0x44_32;
            }
            a1->f0x44_32 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
            sub_1433e9e90(((struct class_1463fe910 *)(v12)), ((struct s_140005030_32 *)(v8))); return;
        continue_1433e8842:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v19 = 0;
    for (;;) {
        v20 = v19 << 3;
        v21 = *(ptr_u *)(a1->f0x48_64 + v20);
        v22 = VCALL(v21, 0)(v21, 0xbe2d3afc);
        v23 = a1->f0x44_32;
        if ((uint8_t)v22 != 0) break;
        v19 = v19 + 1;
        if (v19 >= v23) {
            return;
        }
    }
    v24 = v23 - 1;
    if (v24 != (uint32_t)v19) {
        v25 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v25)) + v20) = *(uint64_u *)(((char *)(v25)) + ((uint64_t)v24 << 3));
        v19 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v19;
    return;
}

void sub_1433e89c0(struct s_1433e89c0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0xb0000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0xc696cdcb);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e8a50(struct s_1433e8a50_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0xb8000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0xb566a969);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e8ae0(struct s_1433e8ae0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v11, v14, v15, v21, v22;
    uint64_t v2, v7, v8, v12, v16, v17, v18, v20;
    struct s_1433e8ae0_32 *v4;
    void *v6, *v9, *v13, *v19, *v23;
    struct class_1463feeb0 *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0xc0000) goto continue_1433e8b0d;
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f750));
            if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x7fff) << 2)) & v4->f0x30_32) != 0 || v4->f0x0_64 == 0) break;
            v5 = a1->f0x44_32;
            if (v5 != 0) {
                v6 = (void *)a1->f0x48_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(((char *)(v6)) + v8);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x6c2cb7b)   != 0) {
                        return;
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v10 = (struct class_1463feeb0 *)sub_144f97130(48);
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                ((struct class_1463feeb0 *)(v10))->ctor_2();
            }
            v11 = a1->f0x44_32;
            if (v11 != a1->f0x40_32) {
                v12 = v11;
                v13 = (void *)a1->f0x48_64;
            } else {
                v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
                v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                v15 = a1->f0x44_32;
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    memcpy(v13, ((void *)(a1->f0x48_64)), (uint64_t)v15 << 3);
                }
                v16 = a1->f0x48_64;
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    sub_144d9c130(v16);
                }
                a1->f0x48_64 = (uint64_t)v13;
                a1->f0x40_32 = v14;
                v12 = a1->f0x44_32;
            }
            a1->f0x44_32 = v12 + 1;
            *(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
            return;
        continue_1433e8b0d:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v17 = 0;
    for (;;) {
        v18 = v17 << 3;
        v19 = *(ptr_u *)(a1->f0x48_64 + v18);
        v20 = VCALL(v19, 0)(v19, 0x6c2cb7b);
        v21 = a1->f0x44_32;
        if ((uint8_t)v20 != 0) break;
        v17 = v17 + 1;
        if (v17 >= v21) {
            return;
        }
    }
    v22 = v21 - 1;
    if (v22 != (uint32_t)v17) {
        v23 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v23)) + v18) = *(uint64_u *)(((char *)(v23)) + ((uint64_t)v22 << 3));
        v17 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v17;
    return;
}

void sub_1433e8c60(struct s_1433e8c60_0 *a1, void *a2)
{
    uint64_t v1, v2, v4;
    void *v3, *v7;
    uint32_t v5, v6;

    sub_145edc1c0(a2);
    if (a1->f0x44_32 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = v1 << 3;
        v3 = *(ptr_u *)(a1->f0x48_64 + v2);
        v4 = VCALL(v3, 0)(v3, 0x9560ef05);
        v5 = a1->f0x44_32;
        if ((uint8_t)v4 != 0) break;
        v1 = v1 + 1;
        if (v1 >= v5) {
            return;
        }
    }
    v6 = v5 - 1;
    if (v6 != (uint32_t)v1) {
        v7 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v7)) + v2) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v6 << 3));
        v1 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v1;
    return;
}

void sub_1433e8cc0(struct s_1433e8cc0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0xd0000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x52b81f07);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e8d50(struct s_1433e8d50_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v13, v16, v17, v23, v24;
    uint64_t v2, v10, v11, v14, v18, v19, v20, v22;
    struct s_1433e8d50_32 *v4;
    void *v6, *v8, *v9, *v15, *v21, *v25;
    struct class_1463fefa0 *v12;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0xd8000) goto continue_1433e8d82;
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f768));
            v5 = v3 & 0x7fff;
            v6 = (void *)v4->f0x0_64;
            if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
            v7 = a1->f0x44_32;
            v8 = ((char *)(v6)) + v5 * v4->f0x8_32;
            if (v7 != 0) {
                v9 = (void *)a1->f0x48_64;
                v10 = (uint64_t)v7 << 3;
                v11 = 0;
                do {
                    v12 = ((struct class_1463fefa0 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf0)(v12, 0xce5a7988)   != 0) {
                        ((struct class_1463fefa0 *)(v12))->sub_1433e9df0(((struct s_1433e9df0_1 *)(v8))); return;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v12 = (struct class_1463fefa0 *)sub_144f97130(128);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                ((struct class_1463fefa0 *)(v12))->ctor_2();
            }
            v13 = a1->f0x44_32;
            if (v13 != a1->f0x40_32) {
                v14 = v13;
                v15 = (void *)a1->f0x48_64;
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a1->f0x44_32;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    memcpy(v15, ((void *)(a1->f0x48_64)), (uint64_t)v17 << 3);
                }
                v18 = a1->f0x48_64;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                a1->f0x48_64 = (uint64_t)v15;
                a1->f0x40_32 = v16;
                v14 = a1->f0x44_32;
            }
            a1->f0x44_32 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
            ((struct class_1463fefa0 *)(v12))->sub_1433e9df0(((struct s_1433e9df0_1 *)(v8))); return;
        continue_1433e8d82:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v19 = 0;
    for (;;) {
        v20 = v19 << 3;
        v21 = *(ptr_u *)(a1->f0x48_64 + v20);
        v22 = VCALL(v21, 0)(v21, 0xce5a7988);
        v23 = a1->f0x44_32;
        if ((uint8_t)v22 != 0) break;
        v19 = v19 + 1;
        if (v19 >= v23) {
            return;
        }
    }
    v24 = v23 - 1;
    if (v24 != (uint32_t)v19) {
        v25 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v25)) + v20) = *(uint64_u *)(((char *)(v25)) + ((uint64_t)v24 << 3));
        v19 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v19;
    return;
}

__regs_t sub_1433e8f00(struct s_1433e8f00_0 *a1, void *a2)
{
    uint128_t xmm0;
    uint32_t v1, v4, v5, v8, v13, v16, v17, v22, v23;
    struct s_1433e8f00_32 *v2;
    uint64_t v3, v7, v10, v11, v14, v18, v19, v20;
    void *v6, *v9, *v15, *v21, *v24;
    struct class_1463feff0 *v12;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (struct s_1433e8f00_32 *)(uint64_t)v1;
    } else {
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40);
            if ((v4 & 0x3f8000) == 0xe0000) break;
            v3 = v3 + 1;
            if (v1 == v3) {
                v2 = (struct s_1433e8f00_32 *)(uint64_t)v1;
                goto L_b6;
            }
        }
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f770));
        v5 = v4 & 0x7fff;
        v6 = (void *)v2->f0x0_64;
        if (((v6 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & v2->f0x30_32) != 0)) == 0) {
            v7 = v5 * v2->f0x8_32;
            v8 = a1->f0x44_32;
            if (v8 != 0) {
                v9 = (void *)a1->f0x48_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = ((struct class_1463feff0 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf0)(v12, 0x1c3a4b5)   != 0) {
                        return __tailcall(sub_1416511d0(((struct class_146393b60 *)(v12)), *(uint32_u *)(((char *)(v6)) + v7)));
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v12 = (struct class_1463feff0 *)sub_144f97130(16);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                ((struct class_1463feff0 *)(v12))->ctor_2();
            }
            v13 = a1->f0x44_32;
            if (v13 != a1->f0x40_32) {
                v14 = v13;
                v15 = (void *)a1->f0x48_64;
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a1->f0x44_32;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    memcpy(v15, ((void *)(a1->f0x48_64)), (uint64_t)v17 << 3);
                }
                v18 = a1->f0x48_64;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                a1->f0x48_64 = (uint64_t)v15;
                a1->f0x40_32 = v16;
                v14 = a1->f0x44_32;
            }
            a1->f0x44_32 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
            return __tailcall(sub_1416511d0(((struct class_146393b60 *)(v12)), *(uint32_u *)(((char *)(v6)) + v7)));
        }
    }
L_b6:
    if (a1->f0x44_32 == 0) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v19 = 0;
    for (;;) {
        v20 = v19 << 3;
        v21 = *(ptr_u *)(a1->f0x48_64 + v20);
        v2 = (struct s_1433e8f00_32 *)VCALL(v21, 0)(v21, 0x1c3a4b5,   &xmm0);
        v22 = a1->f0x44_32;
        if ((uint8_t)(uint64_t)v2 != 0) break;
        v19 = v19 + 1;
        if (v19 >= v22) {
            return __regs(  (uint64_t)v2,   xmm0);
        }
    }
    v23 = v22 - 1;
    if (v23 != (uint32_t)v19) {
        v24 = (void *)a1->f0x48_64;
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)v23 << 3))));
        *(ptr_u *)(((char *)(v24)) + v20) = v2;
        v19 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v19;
    return __regs(  (uint64_t)v2,   xmm0);
}

void sub_1433e90d0(struct s_1433e90d0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0xe8000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x2f652e5b);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e9160(struct s_1433e9160_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0xf0000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0xe0cd21a7);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e91f0(struct s_1433e91f0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0xf8000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0xd7230170);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e9280(struct s_1433e9280_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v8, v13, v16, v17, v23, v24;
    uint64_t v2, v7, v10, v11, v14, v18, v19, v20, v22;
    struct s_1433e9280_32 *v4;
    void *v6, *v9, *v15, *v21, *v25;
    struct class_1463ff130 *v12;
    uint128_t local_48;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0x100000) goto continue_1433e92b2;
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f790));
            v5 = v3 & 0x7fff;
            v6 = (void *)v4->f0x0_64;
            if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
            v7 = v5 * v4->f0x8_32;
            v8 = a1->f0x44_32;
            if (v8 != 0) {
                v9 = (void *)a1->f0x48_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = ((struct class_1463ff130 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf0)(v12, 0xb049c600)   != 0) goto L_b25;
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v12 = (struct class_1463ff130 *)sub_144f97130(32);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                ((struct class_1463ff130 *)(v12))->ctor_2();
            }
            v13 = a1->f0x44_32;
            if (v13 != a1->f0x40_32) {
                v14 = v13;
                v15 = (void *)a1->f0x48_64;
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a1->f0x44_32;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    memcpy(v15, ((void *)(a1->f0x48_64)), (uint64_t)v17 << 3);
                }
                v18 = a1->f0x48_64;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                a1->f0x48_64 = (uint64_t)v15;
                a1->f0x40_32 = v16;
                v14 = a1->f0x44_32;
            }
            a1->f0x44_32 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
        L_b25:
            local_48 = *(uint128_t *)(((char *)(v6)) + v7);
            sub_14027f110(v12, &local_48);
            return;
        continue_1433e92b2:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v19 = 0;
    for (;;) {
        v20 = v19 << 3;
        v21 = *(ptr_u *)(a1->f0x48_64 + v20);
        v22 = VCALL(v21, 0)(v21, 0xb049c600);
        v23 = a1->f0x44_32;
        if ((uint8_t)v22 != 0) break;
        v19 = v19 + 1;
        if (v19 >= v23) {
            return;
        }
    }
    v24 = v23 - 1;
    if (v24 != (uint32_t)v19) {
        v25 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v25)) + v20) = *(uint64_u *)(((char *)(v25)) + ((uint64_t)v24 << 3));
        v19 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v19;
    return;
}

__regs_t sub_1433e9440(struct s_1433e9440_0 *a1, void *a2)
{
    uint128_t xmm0;
    uint32_t v1, v4, v5, v8, v13, v16, v17, v22, v23;
    struct s_1433e9440_32 *v2;
    uint64_t v3, v7, v10, v11, v14, v18, v19, v20;
    void *v6, *v9, *v15, *v21, *v24;
    struct class_1463ff180 *v12;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 == 0) {
        v2 = (struct s_1433e9440_32 *)(uint64_t)v1;
    } else {
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40);
            if ((v4 & 0x3f8000) != 0x108000) goto continue_1433e9473;
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f798));
            v5 = v4 & 0x7fff;
            v6 = (void *)v2->f0x0_64;
            if (((v6 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & v2->f0x30_32) != 0)) != 0) break;
            v7 = v5 * v2->f0x8_32;
            v8 = a1->f0x44_32;
            if (v8 != 0) {
                v9 = (void *)a1->f0x48_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = ((struct class_1463ff180 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf0)(v12, 0x2ecc75d0)   != 0) {
                        return __tailcall(sub_1416511d0(((struct class_146393b60 *)(v12)), *(uint32_u *)(((char *)(v6)) + v7)));
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v12 = (struct class_1463ff180 *)sub_144f97130(16);
            if (v12 != NULL) {
                ((struct class_1463ff180 *)(v12))->ctor();
            }
            v13 = a1->f0x44_32;
            if (v13 != a1->f0x40_32) {
                v14 = v13;
                v15 = (void *)a1->f0x48_64;
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a1->f0x44_32;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    memcpy(v15, ((void *)(a1->f0x48_64)), (uint64_t)v17 << 3);
                }
                v18 = a1->f0x48_64;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                a1->f0x48_64 = (uint64_t)v15;
                a1->f0x40_32 = v16;
                v14 = a1->f0x44_32;
            }
            a1->f0x44_32 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
            return __tailcall(sub_1416511d0(((struct class_146393b60 *)(v12)), *(uint32_u *)(((char *)(v6)) + v7)));
        continue_1433e9473:
            v3 = v3 + 1;
            if (v1 == v3) {
                v2 = (struct s_1433e9440_32 *)(uint64_t)v1;
                break;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x44_32 == 0), 0)) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v19 = 0;
    for (;;) {
        v20 = v19 << 3;
        v21 = *(ptr_u *)(a1->f0x48_64 + v20);
        v2 = (struct s_1433e9440_32 *)VCALL(v21, 0)(v21, 0x2ecc75d0,   &xmm0);
        v22 = a1->f0x44_32;
        if ((uint8_t)(uint64_t)v2 != 0) break;
        v19 = v19 + 1;
        if (v19 >= v22) {
            return __regs(  (uint64_t)v2,   xmm0);
        }
    }
    v23 = v22 - 1;
    if (v23 != (uint32_t)v19) {
        v24 = (void *)a1->f0x48_64;
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)v23 << 3))));
        *(ptr_u *)(((char *)(v24)) + v20) = v2;
        v19 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v19;
    return __regs(  (uint64_t)v2,   xmm0);
}

void sub_1433e95f0(struct s_1433e95f0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x110000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0xe51ff22c);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e9680(struct s_1433e9680_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x120000) break;
            if (v2 != v3) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x2934bded);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e9710(struct s_1433e9710_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x128000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x18f82e3a);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e97a0(struct s_1433e97a0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x130000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0xcbc17589);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e9830(struct s_1433e9830_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x138000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0xcf6086c5);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e98c0(struct s_1433e98c0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x140000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x35a44545);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e9950(struct s_1433e9950_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x148000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x551deff7);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e99e0(struct s_1433e99e0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v13, v16, v17, v23, v24;
    uint64_t v2, v10, v11, v14, v18, v19, v20, v22;
    struct s_1433e99e0_32 *v4;
    void *v6, *v8, *v9, *v15, *v21, *v25;
    struct class_1463fed70 *v12;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0x150000) goto continue_1433e9a12;
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7e0));
            v5 = v3 & 0x7fff;
            v6 = (void *)v4->f0x0_64;
            if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
            v7 = a1->f0x44_32;
            v8 = ((char *)(v6)) + v5 * v4->f0x8_32;
            if (v7 != 0) {
                v9 = (void *)a1->f0x48_64;
                v10 = (uint64_t)v7 << 3;
                v11 = 0;
                do {
                    v12 = ((struct class_1463fed70 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf0)(v12, 0xcbcd0495)   != 0) {
                        ((struct class_1463fed70 *)(v12))->sub_1433e9d40(((struct s_1413c39e0_0 *)(v8))); return;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v12 = (struct class_1463fed70 *)sub_144f97130(32);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                ((struct class_1463fed70 *)(v12))->ctor_2();
            }
            v13 = a1->f0x44_32;
            if (v13 != a1->f0x40_32) {
                v14 = v13;
                v15 = (void *)a1->f0x48_64;
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a1->f0x44_32;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    memcpy(v15, ((void *)(a1->f0x48_64)), (uint64_t)v17 << 3);
                }
                v18 = a1->f0x48_64;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                a1->f0x48_64 = (uint64_t)v15;
                a1->f0x40_32 = v16;
                v14 = a1->f0x44_32;
            }
            a1->f0x44_32 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
            ((struct class_1463fed70 *)(v12))->sub_1433e9d40(((struct s_1413c39e0_0 *)(v8))); return;
        continue_1433e9a12:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v19 = 0;
    for (;;) {
        v20 = v19 << 3;
        v21 = *(ptr_u *)(a1->f0x48_64 + v20);
        v22 = VCALL(v21, 0)(v21, 0xcbcd0495);
        v23 = a1->f0x44_32;
        if ((uint8_t)v22 != 0) break;
        v19 = v19 + 1;
        if (v19 >= v23) {
            return;
        }
    }
    v24 = v23 - 1;
    if (v24 != (uint32_t)v19) {
        v25 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v25)) + v20) = *(uint64_u *)(((char *)(v25)) + ((uint64_t)v24 << 3));
        v19 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v19;
    return;
}

void sub_1433e9b90(struct s_1433e9b90_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x158000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x99336c2a);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e9c20(struct s_1433e9c20_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x160000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0x50f950a4);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void sub_1433e9cb0(struct s_1433e9cb0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (((v2 == v3) | ((*(uint32_u *)(((char *)(a2)) + (v3 << 2) + 40) & 0x3f8000) == 0x168000)) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = *(ptr_u *)(a1->f0x48_64 + v5);
        v7 = VCALL(v6, 0)(v6, 0xc08f38aa);
        v8 = a1->f0x44_32;
        if ((uint8_t)v7 != 0) break;
        v4 = v4 + 1;
        if (v4 >= v8) {
            return;
        }
    }
    v9 = v8 - 1;
    if (v9 != (uint32_t)v4) {
        v10 = (void *)a1->f0x48_64;
        *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
        v4 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v4;
    return;
}

void class_1463fed70::sub_1433e9d40(struct s_1413c39e0_0 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x8_32 = a2->f0x0_32;
    this->f0xc_8 = a2->f0x4_8;
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v4 = (uint64_t)v1 << 2;
        v3 = (void *)a2->f0x10_64;
        v2 = (void *)sub_144d9c140(4, v4);
        if (v2 == NULL) {
            __trap("bp");
        }
        memcpy(v2, v3, v4);
    }
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = v1;
    this->f0x14_32 = v1;
    this->f0x18_64 = (uint64_t)v2;
    return;
}

void class_1463fefa0::sub_1433e9df0(struct s_1433e9df0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->f0x8_32 = a2->f0x0_32;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    this->f0x30_32 = a2->f0x30_32;
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    if ((void *)a2 != this) {
        this->f0x64_32 = 0;
        v1 = a2->f0x64_32;
        if (v1 != 0) {
            v3 = (uint64_t)v1 << 3;
            v2 = (void *)a2->f0x68_64;
            sub_1456a9260(((struct s_140058f30_0 *)(((char *)((void *)this)) + 96)), v1);
            memcpy(((void *)(this->f0x68_64)), v2, v3);
            this->f0x64_32 = v1;
        }
    }
    this->f0x70_8 = a2->f0x70_8;
    return;
}

void sub_1433e9e90(struct s_1433e9e90_0 *a1, struct s_1433e9e90_1 *a2)
{
    a1->f0x8_32 = a2->f0x0_32;
    a1->f0xc_32 = a2->f0x4_32;
    return;
}

void class_1463fe820::sub_1433e9ea0(struct s_140005030_32 *a2)
{
    this->f0x8_32 = a2->f0x0_32;
    this->f0xc_32 = a2->f0x4_32;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    return;
}

void class_1463fe7d0::sub_1433e9ec0(struct s_14005bce0_47 *a2)
{
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    this->f0x20_64 = a2->f0x50_64;
    return;
}

void class_1463fe780::sub_1433e9ee0(void *a2)
{
    if (a2 != NULL) {
        this->f0x8_64 = VCALL(a2, 4)(a2);
    }
    return;
}

void class_1463fe730::sub_1433e9f00(struct s_1401808c0_33 *a2)
{
    struct class_1463fe730 *self = this;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    self->f0x8_32 = a2->f0x0_32;
    if ((uint64_t)a2 + 8 == (uint64_t)&self->f0x10_32) {
        sub_145edc340(((struct s_1416d2660_33 *)(((char *)((void *)self)) + 32)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 24))); return;
    }
    self->f0x14_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        sub_145edc340(((struct s_1416d2660_33 *)(((char *)((void *)self)) + 32)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 24))); return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 << 2;
    if (self->f0x10_32 < v1) {
        v4 = self->f0x18_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        self->f0x18_64 = 0;
        self->f0x10_32 = 0;
        v5 = sub_144d9c140(4, v3);
        self->f0x18_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        self->f0x10_32 = v1;
    }
    memcpy(((void *)(self->f0x18_64)), v2, v3);
    self->f0x14_32 = v1;
    sub_145edc340(((struct s_1416d2660_33 *)(((char *)((void *)self)) + 32)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 24))); return;
}

void class_1463fe9b0::sub_1433e9fc0(uint64_t a2, uint8_t a3)
{
    if (a3 != 0) {
        this->f0x8_64 = a2;
    }
    return;
}

int8_t class_1465ed910__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x1b586d04) | (a2 == 0xd54ef52c);
}

void *class_1465ed910__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd54ef52c;
    return a2;
}

void *sub_1433ea000(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1b586d04;
    return a2;
}

struct s_1433ea010_0 *sub_1433ea010(struct s_1433ea010_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 52) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x54_32 = 0x3f000000;
    return a1;
}

void sub_1433ea030(void *a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1433ea030_32 *v4;
    void *v6, *v7;
    v256_t v8;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x18000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6a8));
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) == 0) {
        v7 = ((char *)(v6)) + v5 * v4->f0x8_32;
        v8 = *(v256_u *)v7;
        *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(((char *)(v7)) + 32);
        *(v256_u *)a1 = v8;
        return;
    }
    return;
}

int8_t sub_1433ea0b0(int32_t a1, void *a2, struct s_144ebb720_0 *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    if (a1 < 1) {
        return a1 > 0;
    }
    v1 = *(uint32_u *)&g_14ab5cdd0;
    v2 = ((char *)(a2)) + 1;
    v3 = v2;
    v4 = 0;
    for (;;) {
        if (__builtin_expect(!!((uint8_t)sub_144f56670(v1, *(uint8_t *)(((char *)(v3)) - 1), *(uint8_t *)v3) != 0), 0)) {
            v2 = ((char *)(a2)) + v4 * 12 + 1;
            break;
        }
        v4 = v4 + 1;
        if ((uint32_t)a1 == v4) break;
        v3 = ((char *)(v3)) + 12;
    }
    sub_144ebb720(a3, *(uint8_t *)v2, 0, 0, 0);
    return a1 > 0;
}

struct s_1433ea140_0 *sub_1433ea140(struct s_1433ea140_0 *a1)
{
    sub_140ce7fb0(((struct s_140ce7fb0_0 *)(a1)));
    a1->f0x78_64 = 0xbf800000;
    return a1;
}

void sub_1433ea160(void *a1, struct s_1433e6f50_0 *a2)
{
    struct s_1433e6f50_0 *v1;
    uint128_t local_48;
    uint128_t local_38;

    *(uint64_u *)a1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0;
    v1 = (struct s_1433e6f50_0 *)sub_1441c0730(a2);
    if (v1 == NULL) {
        sub_1433e6f50(a2, a1); return;
    }
    sub_1433e6f50(v1, &local_38);
    sub_1433e6f50(a2, &local_48);
    *(uint128_t *)a1 = v_fmul32x4(v_fadd32x4(local_48, local_38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}
