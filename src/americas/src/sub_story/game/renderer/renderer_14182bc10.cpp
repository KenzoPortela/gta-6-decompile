#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14182bc10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/camera/camera_140b97d60.h"
#include "americas/src/sub_story/game/task/ai_141279b50.h"
#include "americas/src/sub_story/game/task/ai_141450670.h"
#include "americas/src/sub_story/game/system/system_141450c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141606b10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_14182bc10(struct class_146697c50 *a1, uint32_t a2)
{
    uint64_t v1, v3, v17;
    struct class_1465e3050 *v2;
    uint8_t v4;
    struct s_144f62a80_2 *v5;
    void *v6, *v7, *v9, *v13;
    struct s_14182bc10_38 *v8;
    struct s_14182bc10_40 *v10;
    struct s_141279b50_0 *v11;
    struct s_144f62a80_2 *v12;
    float v14;
    uint128_t v15, v16, v18, v19, v20, v21, v22;
    uint8_t local_3c08[48];
    uint8_t local_3bc8[64];
    uint8_t local_3b88[16];
    uint8_t local_3b78[15144];

    __chkstk();
    if (a2 > 6) {
        return 0x3c10;
    }
    v1 = a2;
    v2 = ((struct class_1465e3050 *)(((char *)((void *)g_14676ebe4)) + *(int32_u *)(g_14676ebe4 + (v1 << 2))));
    switch (v1) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_14182bfa0)(a1->f0x10_64, 0,   &v3);
        v4 = a1->f0x350_8;
        if (__builtin_expect(!!((v4 & 2) != 0), 1)) {
            return (v3 & 0xffffffffffffff00) | v4;
        }
        a1->f0x350_8 = v4 | 2;
        v2 = (struct class_1465e3050 *)sub_141606b70(((struct s_14036ec40_0 *)(a1)), 0);
        v2->f0x30_32 = 1;
        return (uint64_t)v2;
    case 1:
        v5 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 228);
        v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v5);
        if ((uint8_t)sub_141450c60(a1, ((struct class_146699e40 *)(local_3b88))) == 0) {
            sub_141450670(a1, ((struct class_146699e40 *)(local_3b88)), 0);
        }
        sub_14182bfe0(a1, ((struct class_146699460 *)(local_3b88)));
        if (a1->f0x48_f32 > 0.2f) {
            v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v8 = (struct s_14182bc10_38 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            if (v8->f0x30_64 != 0) {
                v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
                v10 = (struct s_14182bc10_40 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
                *(uint16_u *)(v10->f0x30_64 + 216) = 259;
            }
        }
        break;
    case 2:
        v11 = (struct s_141279b50_0 *)((struct class_146695010 *)(a1))->sub_14036ec40((uint64_t)(g_14676ebe4));
        sub_141279b50(v11, 0xecf24067, ((char *)((void *)a1)) + 720);
        return sub_141279b50(v11, 0x83e12c00, ((char *)((void *)a1)) + 784);
    case 3:
        if (__builtin_expect(!!((a1->f0x350_8 & 2) == 0), 1)) {
            return (uint64_t)v2;
        }
        v12 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 228);
        v13 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v13)) + ((uint64_t)*(uint8_t *)(((char *)(v13)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v12);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8)))) + 123) != 1) {
            v14 = 3.4028235e38f;
        } else {
            v15 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8)))) + 48);
            if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3b88[8]))) == 0) {
                v16 = 0;
            } else {
                v17 = VCALL(local_3b88, 30)(local_3b88, 0);
                VCALL(local_3b88, 33)(local_3b88, (uint32_t)v17, local_3c08);
                v16 = *(uint128_t *)&local_3c08[16];
            }
            VCALL(local_3b88, 17)(local_3b88, local_3c08);
            v18 = *(uint128_t *)&local_3c08[16];
            v19 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v_shuffle32x4(v18, *(uint128_u *)&local_3c08[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16);
            VCALL(local_3b88, 17)(local_3b88, local_3bc8, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v20 = (uint32_t)v19;
            v21 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), *(uint128_u *)&local_3bc8[32], v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), *(uint128_u *)&local_3bc8[16], v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_t *)local_3bc8, *(uint128_u *)&local_3bc8[48])));
            v22 = v_shuffle64x2(v21, v21, 1, 2);
            v14 = as_f32((uint32_t)v22) - as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2));
        }
        a1->f0x340_32 = as_u32(v14);
        break;
    case 4: case 5:
        return (uint64_t)v2;
    case 6:
        a1->f0x350_8 = a1->f0x350_8 & 0xfe;
        return (uint64_t)v2;
    default:
        __unreachable();
    }
    *(ptr_u *)local_3b88 = (void *)&g_146696f80;
    v2 = (struct class_1465e3050 *)sub_144e2aa90(local_3b78);
    return (uint64_t)v2;
}

void sub_14182bfa0(struct s_14036ec00_0 *a1, uint32_t a2)
{
    struct s_144ff7ca0_0 *v1;
    uint64_t v2;

    v1 = (struct s_144ff7ca0_0 *)sub_14036ec00(a1);
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v2 = 0x7c441c18;
        sub_144ff7ca0(v1, v2); return;
    }
    if (a2 != 1) {
        if (a2 != 3) {
            return;
        }
        v2 = 0x35169337;
    } else {
        v2 = 0x4d9b8c58;
    }
    sub_144ff7ca0(v1, v2); return;
}

void sub_14182bfe0(struct class_146697c50 *a1, struct class_146699460 *a2)
{
    struct s_144e4df70_0 *v1;

    v1 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_14182c150(a1);
    sub_14182c3c0(a1, a2);
    sub_14182c210(a1, a2);
    sub_144fe4690(v1, 0xbdb95962, ((char *)((void *)a1)) + 816);
    sub_144e4df00(v1, 0xb05a751e, a1->f0x2a4_32);
    sub_144fe4690(v1, 0x283f2fb9, ((char *)((void *)a1)) + 688);
    sub_144fe4690(v1, 0x76dcc839, ((char *)((void *)a1)) + 704);
    sub_144e4df00(v1, 0xb00a59c4, insert128(0x42652ee0, as_u32(57.295776f * a1->f0x2d8_f32), 0, 32));
    sub_144e4df00(v1, 0x3bb5eefb, insert128(0x42652ee0, as_u32(57.295776f * a1->f0x2dc_f32), 0, 32));
    sub_144e4df00(v1, 0x8b15a5ad, a1->f0x2e4_32);
    sub_144fe4690(v1, 0x8ac33f55, ((char *)((void *)a1)) + 752);
    sub_144fe4690(v1, 0x9ab00ba8, ((char *)((void *)a1)) + 768);
    sub_144e4df00(v1, 0x5bd58047, 1.0f);
    sub_144e4df00(v1, 0x4026c62, 1.0f);
    sub_144e4df00(v1, 0xa795758e, 1.0f);
    sub_144e4df00(v1, 0xfa4e13d9, 1.0f);
    sub_144e4df00(v1, 0xc08e9b96, 1.0f); return;
}

void sub_14182c150(struct class_146697c50 *a1)
{
    struct s_14182c150_32 *v1;
    float v2;
    uint64_t v3, v4, v5;
    void *v6;
    uint128_t v7;

    v1 = (struct s_14182c150_32 *)a1->f0x20_64;
    v2 = a1->f0x33c_f32 + a1->f0x40_f32;
    a1->f0x33c_f32 = v2;
    if (__builtin_expect(!!(v2 > v1->f0x1c_f32), 0)) {
        a1->f0x33c_32 = 0;
        v3 = a1->f0x320_64;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v6 = ((char *)((void *)a1)) + 816;
        v7 = v_shuffle32x4(insert128(0x35200000, as_u32(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fffff), 5.9604645e-7f, -2.5f)), 0, 32), *(uint128_u *)v6, 0, 1, 6, 7);
        a1->f0x320_64 = v5;
        *(uint128_t *)v6 = v_shuffle32x4(v_shuffle32x4(v7, 0x40000000, 0, 4, 2, 3), insert128(0x34800000, as_u32(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fffff), 2.3841858e-7f, -1.0f)), 0, 32), 0, 1, 4, 3);
    }
    return;
}

void sub_14182c210(struct class_146697c50 *a1, struct class_146699460 *a2)
{
    uint128_t xmm1;
    int32_t v1, v2;
    uint64_t v3, v4;
    uint128_t v5, v7, v8, v9, v12;
    uint8_t v6;
    float v10, v11;
    uint128_t local_78;
    uint32_t local_68;
    uint64_t local_58;

    if (__builtin_expect(!!(a1->f0x2e0_8 == 1), 1)) {
        v1 = a1->f0x310_32;
    } else {
        v2 = a1->f0x310_32;
        if ((int32_t)(v2 - a1->f0x314_32) <= *(int32_u *)(a1->f0x20_64 + 36)) goto L_b2;
        v1 = v2;
    }
    a1->f0x2e0_8 = 0;
    a1->f0x314_32 = v1;
    *(uint64_u *)(((char *)((void *)a1)) + 752) = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 760) = 0x3e4ccccd00000000;
    v3 = a1->f0x320_64;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    a1->f0x320_64 = v4;
    v5 = insert128(xmm1, as_u32((float)(int32_t)((uint32_t)v4 & 0x7fffff) * 1.1920929e-8f), 0, 32);
    v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_58))->ctor_2(a2, v6, 1);
    local_58 = (uint64_t)&g_14669b150;
    sub_144e48af0(((struct s_14212dc80_1 *)(&local_58)), &local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 768) = insert128(v_shuffle32x4(0, v5, 4, 1, 2, 3), (uint64_t)v_shuffle32x4((uint128_t)as_u32(as_f32(local_68) * -0.75f), v5, 0, 4, -1, -1), 64, 64);
L_b2:
    a2->vt->vf22(a2, &local_78);
    v7 = local_78;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    a1->f0x2e4_f32 = f32_fma(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32))), 3.1415927f, 1.5707964f);
    ((void (*)(FD_ANYARGS))sub_14182c820)(a2,   &v12);
    a1->f0x2e4_f32 = as_f32((uint32_t)v12) * a1->f0x2e4_f32;
    return;
}

void sub_14182c3c0(struct class_146697c50 *a1, struct class_146699460 *a2)
{
    uint128_t xmm1;
    int32_t v1, v2, v17, v29, v34;
    uint64_t v3, v4, v6, v14, v15, v19, v33, v37;
    uint128_t v5, v7, v8, v9, v12, v18, v20, v21, v22, v23, v25, v26, v36, v38, v39, v40, v41, v43, v44;
    float v10, v11, v24, v27, v28, v31, v42, v45, v46;
    uint8_t v13, v32;
    struct s_14182c3c0_37 *v16;
    bool v30, v47;
    struct s_14182c3c0_41 *v35;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[16];

    if (__builtin_expect(!!(a1->f0x2a0_8 == 1), 1)) {
        v1 = a1->f0x2d0_32;
    } else {
        v2 = a1->f0x2d0_32;
        if ((int32_t)(v2 - a1->f0x2d4_32) <= *(int32_u *)(a1->f0x20_64 + 32)) goto L_b2;
        v1 = v2;
    }
    a1->f0x2a0_8 = 0;
    a1->f0x2d4_32 = v1;
    *(uint64_u *)(((char *)((void *)a1)) + 688) = 0x3ecccccd3e4ccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 696) = 0x3e4ccccd00000000;
    v3 = a1->f0x320_64;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = insert128(xmm1, as_u32((float)(int32_t)((uint32_t)v4 & 0x7fffff) * 4.172325e-8f), 0, 32);
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    a1->f0x320_64 = v6;
    *(uint128_t *)&a1->f0x2c0_32 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, 0x3eb33333, 0, 4, 2, 3), insert128(xmm1, as_u32((float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-8f), 0, 32), 0, 1, 4, 3), v5, 0, 1, 2, 4);
L_b2:
    a2->vt->vf22(a2, &local_a8);
    v7 = local_a8;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    a1->f0x2a4_f32 = f32_fma(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32))), 3.1415927f, 1.5707964f);
    ((void (*)(FD_ANYARGS))sub_14182c820)(a2,   &v12);
    a1->f0x2a4_f32 = as_f32((uint32_t)v12) * a1->f0x2a4_f32;
    v13 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(a2, v13, 0);
    *(ptr_u *)local_78 = (void *)&g_14669b070;
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_b8);
    sub_14182c8e0(a1, &local_c8, a2, 0);
    v14 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_78[8] + 0x3b30) + 8))));
    v15 = VCALL(local_78, 1)(local_78);
    v16 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_78[8]));
    v17 = *(uint32_u *)(v14 + ((int64_t)(int32_t)v15 << 2) + 108);
    if (v17 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
        v18 = 0;
    } else {
        v19 = VCALL(v16, 30)(v16, v17);
        VCALL(v16, 33)(v16, (uint32_t)v19, local_98);
        v18 = *(uint128_t *)&local_98[16];
    }
    v20 = v_fsub32x4(v18, local_c8);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = a1->f0x2d8_f32;
    v25 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v23) & v_fmul32x4(rsqrtps(v23), v20), local_b8), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = f32_fma(a1->f0x2c0_f32, -1.4959965f, -0.5235988f) * f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), 0.5f);
    if (!(v27 > v24)) {
        if (!(v24 > v27)) goto L_b10;
        v28 = v24 + -0.033333335f;
        v29 = as_u32(v28);
        v30 = !(v27 > v28);
    } else {
        v31 = v24 + 0.033333335f;
        v29 = as_u32(v31);
        v30 = !(v31 > v27);
    }
    a1->f0x2d8_32 = v29;
    if (!v30) {
        a1->f0x2d8_f32 = v27;
    }
L_b10:
    v32 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(a2, v32, 1);
    *(ptr_u *)local_78 = (void *)&g_14669b070;
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_b8);
    sub_14182c8e0(a1, &local_c8, a2, 1);
    v33 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_78[8] + 0x3b30) + 8))));
    v34 = *(uint32_u *)(v33 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_78, 1))(local_78)   << 2) + 108);
    v35 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_78[8]));
    if (v34 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v35->f0x8_64)))) {
        v36 = 0;
    } else {
        v37 = VCALL(v35, 30)(v35, v34);
        VCALL(v35, 33)(v35, (uint32_t)v37, local_98);
        v36 = *(uint128_t *)&local_98[16];
    }
    v38 = v_fsub32x4(v36, local_c8);
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = a1->f0x2dc_f32;
    v43 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v41) & v_fmul32x4(rsqrtps(v41), v38), local_b8), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = f32_fma(a1->f0x2c0_f32, 1.4959965f, 0.5235988f) * f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))), 0.5f, 0.5f);
    if (!(v45 > v42)) {
        if (!(v42 > v45)) {
            return;
        }
        v46 = v42 + -0.033333335f;
        v47 = !(v45 > v46);
    } else {
        v46 = v42 + 0.033333335f;
        v47 = !(v46 > v45);
    }
    a1->f0x2dc_f32 = v46;
    if (v47) {
        return;
    }
    a1->f0x2dc_f32 = v45;
    return;
}

void sub_14182c820(struct class_146699460 *a1)
{
    uint8_t local_38[16];
    uint8_t local_28[16];

    a1->vt->vf60(a1, local_28);
    a1->vt->vf22(a1, local_38);
    return;
}

void sub_14182c8e0(struct class_146697c50 *a1, void *a2, struct class_146699460 *a3, uint32_t a4)
{
    void *v1;
    struct s_14182c8e0_33 *v2;
    struct s_144e05fa0_0 *v3;
    uint32_t v4, v15;
    uint64_t v5, v7, v9, v11, v14, v18;
    uint128_t v6, v8, v10, v12, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t v13;
    struct s_14182c8e0_36 *v16;
    uint8_t local_e8[32];
    uint8_t local_c8[16];

    v1 = ((char *)((void *)a1)) + 704;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    if (a4 == 0) {
        *(uint128_t *)a2 = v_shuffle32x4(*(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a2, 0, 5, 6, 7);
    }
    v2 = (struct s_14182c8e0_33 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
    v3 = (struct s_144e05fa0_0 *)a3->f0x8_64;
    v4 = v2->f0x38_32;
    if (v4 != (uint32_t)sub_144e05fa0(v3)) {
        v5 = a3->vt->vf30(a3, v4);
        a3->vt->vf33(a3, (uint32_t)v5, local_e8);
        v3 = (struct s_144e05fa0_0 *)a3->f0x8_64;
    }
    if (v4 == (uint32_t)sub_144e05fa0(v3)) {
        v6 = u128(0x3f80000000000000, 0x0);
    } else {
        v7 = a3->vt->vf30(a3, v4);
        a3->vt->vf33(a3, (uint32_t)v7, local_e8);
        v6 = *(uint128_t *)local_e8;
        v3 = (struct s_144e05fa0_0 *)a3->f0x8_64;
    }
    if (v4 == (uint32_t)sub_144e05fa0(v3)) {
        v8 = u128(0x3f80000000000000, 0x0);
    } else {
        v9 = a3->vt->vf30(a3, v4);
        a3->vt->vf33(a3, (uint32_t)v9, local_e8);
        v8 = *(uint128_t *)local_e8;
        v3 = (struct s_144e05fa0_0 *)a3->f0x8_64;
    }
    if (v4 == (uint32_t)sub_144e05fa0(v3)) {
        v10 = u128(0x3f80000000000000, 0x0);
    } else {
        v11 = a3->vt->vf30(a3, v4);
        a3->vt->vf33(a3, (uint32_t)v11, local_e8);
        v10 = *(uint128_t *)local_e8;
    }
    v12 = *(uint128_t *)a2;
    v13 = *(uint8_t *)(a4 + sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_c8))->ctor_2(a3, v13, a4);
    *(ptr_u *)local_c8 = (void *)&g_14669b070;
    v14 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c8[8] + 0x3b30) + 8))));
    v15 = *(uint32_u *)(v14 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_c8, 1))(local_c8)   << 2) + 92);
    v16 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_c8[8]));
    if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
        v17 = 0;
    } else {
        v18 = VCALL(v16, 30)(v16, v15);
        VCALL(v16, 33)(v16, (uint32_t)v18, local_e8);
        v17 = *(uint128_t *)&local_e8[16];
    }
    v19 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v20), u128(0x3f800000, 0x0), v_fmul32x4(v19, 0x3f80000000000000));
    v22 = v_fadd32x4(v21, v21);
    v23 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v25 = v_fmuladd32x4(v_fneg32x4(v24), 0x3f800000, v_fmul32x4(v23, u128(0x3f800000, 0x0)));
    v26 = v_fadd32x4(v25, v25);
    v27 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v29 = v_fmuladd32x4(v_fneg32x4(v28), 0x3f80000000000000, v_fmul32x4(v27, 0x3f800000));
    v30 = v_fadd32x4(v29, v29);
    v31 = (uint32_t)v12;
    *(uint128_t *)a2 = v_fadd32x4(v17, v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fadd32x4(v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v19))), v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v6, v6, 3, 3, 7, 7), u128(0x8000000080000000, 0x80000000bf800000))), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23))), v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v8, v8, 3, 3, 7, 7), u128(0x8000000080000000, 0xbf80000080000000))), v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v27, v_shuffle32x4(v30, v30, 2, 0, 5, 7)))), v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v10, v10, 3, 3, 7, 7), u128(0x80000000bf800000, 0x8000000080000000))), v_shuffle32x4(v31, v31, 0, 0, 0, 0))))));
    return;
}
