#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140265230.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_14038d950.h"
#include "americas/src/sub_story/game/vfx/vfx_140417f30.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec1b0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_140e18a40.h"
#include "americas/src/sub_story/game/network/network_140e18a50.h"
#include "americas/src/sub_story/game/network/network_140e18bf0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/script/script_1419682a0.h"
#include "americas/src/sub_story/game/peds/peds_142008090.h"
#include "americas/src/sub_story/game/physics/physics_142c858b0.h"
#include "americas/src/sub_story/game/physics/physics_142c85de0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_143aa5900.h"
#include "americas/src/sub_story/game/peds/peds_143aa5910.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"

void sub_140e16b00(struct s_140e16b00_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140e16b00_32 *v2;
    void *v5, *v6;
    struct s_140e16b00_34 *v7;
    struct s_140e16c90_0 *v8;
    uint8_t local_28[32];

    v1 = a1->f0xa8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    *(uint8_t *)&local_28[8] = 0;
    *(uint64_u *)local_28 = 0;
    *(uint8_t *)&local_28[9] = 0;
    *(uint32_u *)&local_28[12] = 0xffffffff;
    *(uint64_u *)&local_28[16] = 0;
    *(uint64_u *)&local_28[24] = 0xffffffff00000000;
    if (__builtin_expect(!!((uint8_t)sub_140e16cb0(local_28, v6) == 0), 0)) {
        sub_141968300(a1->f0xa8_32);
    } else {
        sub_140e16be0(a1, local_28);
        if (__builtin_expect(!!(a1->f0x0_8 == 0), 1)) {
            v7 = (struct s_140e16b00_34 *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)local_28 + 156));
            if (v7 != NULL) {
                v8 = (struct s_140e16c90_0 *)v7->f0x1eb0_64;
                if (v8 != NULL) {
                    sub_140e16c90(v8);
                }
            }
        }
        a1->f0x0_8 = 0;
    }
    return;
}

void sub_140e16be0(struct s_140e16c30_0 *a1, struct s_140e16be0_1 *a2)
{
    sub_140e172f0(a1, a2);
    sub_140e17600(a1, a2);
    sub_140e17140(a1, a2->f0x0_64);
    sub_140e16c30(a1, a2);
    sub_140e179a0(a1, a2); return;
}

void sub_140e16c30(struct s_140e16c30_0 *a1, struct s_140e16c30_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0xa0_32 == 2), 0)) {
        v1 = sub_142c85de0(a1, a2->f0x0_64);
    } else {
        v1 = 0;
    }
    v2 = a2->f0x1c_32;
    a2->f0x17_8 = ((v2 != -1) & (v2 == a1->f0xa4_32)) | ((uint8_t)v1 | a1->f0x50_8);
    return;
}

void sub_140e16c90(struct s_140e16c90_0 *a1)
{
    *(uint64_u *)((void *)a1 + 448) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 456) = 0x7f8000007f800000;
    a1->f0x1d0_32 = 0x7f7fffff;
    return;
}

int8_t sub_140e16cb0(struct s_140e16cb0_0 *a1, struct s_140e16cb0_1 *a2)
{
    struct s_140e16cb0_32 *v1;
    uint8_t v2;
    uint32_t v3, v6, v7, v8;
    uint64_t v4, v9, v10;
    struct s_140066b50_0 *v5;
    uint32_t local_34;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = (struct s_140e16cb0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x1eb0_64 != 0;
    }
    a1->f0x15_8 = v2;
    v3 = a2->f0x9c_32;
    v4 = sub_144e6ea40(v3);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14038d950(v3) == 0), 0)) {
        return 0;
    }
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
    a1->f0x14_8 = (uint8_t)sub_140066b50(v5, 0xe76ee9d8);
    if (__builtin_expect(!!((uint8_t)sub_140140130(v5, 0xed8160c9, &local_34) == 0), 1)) {
        v6 = 0xffffffff;
    } else {
        v6 = local_34;
    }
    if ((uint8_t)sub_140140130(v5, 0xb58b80d7, &local_34) == 0) {
        v7 = 0xffffffff;
    } else {
        v7 = local_34;
    }
    if (__builtin_expect(!!((uint8_t)sub_140140130(v5, 0x10adda23d, &local_34) == 0), 1)) {
        v8 = 0xffffffff;
    } else {
        v8 = local_34;
    }
    v9 = sub_140140130(v5, 0x86451650, &local_34);
    a1->f0x8_8 = (v7 == 0) | (v8 == 0) | (((local_34 != -1) & (uint8_t)v9) | (v6 == 0));
    a1->f0x9_8 = (v7 - 1 < 2) | (v6 - 1 < 2) | (v8 - 1 < 2);
    v10 = ((int32_t (*)(FD_ANYARGS))sub_140e16e20)(a1->f0x0_64, __noarg);
    a1->f0x19_8 = v10;
    return 1;
}

int32_t sub_140e16e20(struct s_140e16e20_0 *a1)
{
    struct s_140e16e20_32 *v1;
    struct s_140e16e20_33 *v2;
    struct s_140e16e20_34 *v3;
    uint64_t v4;
    struct s_140140130_0 *v5;
    uint32_t v6, v11;
    uint32_t v7, v9;
    uint128_t v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_1405f74a0_2 *v10;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_7c[4];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140e16e20_32 *)sub_1450bd950(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140e16e20_33 *)v1->f0x2148_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140e16e20_34 *)sub_140e17100(v2->f0x35b28_64);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144e6ea40(a1->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_140140130_0 *)sub_144e6e9f0(v4);
    if (__builtin_expect(!!((uint8_t)sub_140140130(v5, 0xfb3384e2, local_98) == 0), 1)) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)local_98;
    }
    if (__builtin_expect(!!((uint8_t)sub_140140130(v5, 0xbbe1b626, local_98) == 0), 1)) {
        v7 = 0xffffffff;
    } else {
        v7 = *(uint32_u *)local_98;
    }
    if (__builtin_expect(!!(((v7 == (uint32_t)v6) & (v7 != -1)) != 1), 0)) {
        return 0;
    }
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v3->f0x40_64 + 234),   &v8);
    if (0.0f > as_f32((uint32_t)v8)) {
        v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v9 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if (!(as_f32((uint32_t)v8) >= 0.4f)) {
        return v9;
    }
    sub_1432000d0(a1, sub_145310cd0(v3->f0x8_64), local_98, &local_68);
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, &local_78);
    v10 = (struct s_1405f74a0_2 *)sub_143acb9e0(a1, v2, &local_9c, &local_78);
    if (v10 == NULL) {
        return v9;
    }
    v11 = v6 < 0 ? 0 : f32_to_i32_trunc(f32_min_x86(1.0f, (float)v6));
    sub_1405f74a0(&local_78, local_7c, v10, local_9c, 0x3f000000, (uint32_t)((uint32_t)v11 + (uint64_t)-((uint32_t)((uint32_t)v11 + (uint64_t)((uint32_t)(v11 + 1) >> 31) + 1) & 0xfffffffe) + 1), v2);
    v12 = local_78;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v13 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v12);
        v19 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), 0x3f800000));
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v13 = v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
    }
    v24 = (uint128_t)as_u32(f32_fma((float)v11, 2.0f, -1.0f));
    v25 = v_fmul32x4(v_fmul32x4(v_fsub32x4(local_68, *(uint128_u *)local_98), v13), v_shuffle32x4(v24, v24, 0, 0, 0, 0));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (!(0.25f > f32_max_x86(as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v26)))) {
        return v9;
    }
    return 0;
}

uint64_t sub_140e17100(uint64_t a1)
{
    struct s_140e17100_32 *v1;
    struct s_140e17100_33 *v2;

    v1 = (struct s_140e17100_32 *)sub_140686700(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140e17100_33 *)sub_1454aa3e0(v1->f0x2c_32);
        if (v2 != NULL) {
            return sub_144fbbe70(v2->f0x9c_32);
        }
    }
    return 0;
}

void sub_140e17140(struct s_140e17140_0 *a1, struct s_140e17140_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_140e1ab80_0 *v2;
    struct s_140e17140_32 *v3;
    struct s_140e17140_33 *v6;
    struct s_140e18bf0_1 *v7;
    void *v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0xa8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140e1ab80_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_140e17140_33 *)sub_1450bd950(a2->f0x9c_32);
    if (v6 == NULL || v2 == NULL) {
        return;
    }
    v7 = (struct s_140e18bf0_1 *)v6->f0x2148_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (void *)v7 + 0x308d0;
    local_48 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_58 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_68 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_140e1ab80(v2, (void *)a1 + 112, &local_48, v8);
    sub_140e1acf0(v2, &local_48, &local_58, &local_68, v8, 1, 1);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            a1->f0x10_8 = 1;
            *(uint128_t *)((void *)a1 + 32) = local_48;
            *(uint128_t *)((void *)a1 + 48) = local_68;
            *(uint128_t *)((void *)a1 + 64) = local_58;
            goto L_b9;
        }
    }
    a1->f0x10_8 = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 48) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 64) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 72) = 0x7f8000007f800000;
L_b9:
    a1->f0x50_8 = (uint8_t)sub_140e18bf0(v6->f0x8_64, v6->f0x2148_64);
    return;
}

void sub_140e172f0(struct s_140e172f0_0 *a1, struct s_140e172f0_1 *a2)
{
    uint32_t v1, v3, v4, v11, v17, v25;
    struct s_140e172f0_32 *v2;
    void *v5, *v6;
    uint64_t v7, v10, v12, v16, v18, v21, v22, v23, v27;
    struct s_140066b50_0 *v8;
    struct s_140e172f0_34 *v9;
    bool v13, v15, v19, v20;
    uint8_t v14;
    struct s_140e172f0_35 *v24;
    struct s_140e172f0_37 *v26;
    uint8_t local_5c[20];
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0xa8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = sub_144e6ea40(*(uint32_u *)(a2->f0x0_64 + 156));
    if (__builtin_expect(!!(v7 == 0), 1)) {
        v8 = NULL;
    } else {
        v8 = (struct s_140066b50_0 *)sub_144e6e9f0(v7);
    }
    v9 = (struct s_140e172f0_34 *)sub_1450bd950(*(uint32_u *)(v6 + 156));
    if (v9 == NULL || v8 == NULL) {
        return;
    }
    v10 = v9->f0x2148_64;
    *(uint64_u *)&local_5c[4] = v10;
    if (v10 == 0) {
        return;
    }
    *(ptr_u *)&local_5c[12] = a1;
    if (__builtin_expect(!!((uint8_t)sub_1401ff310(v8, 0x6a1a615e) != 0), 0)) {
        sub_14013fb30(v8, &local_48, 0x6a1a615e);
        v11 = local_48;
    } else {
        v11 = 0;
    }
    v12 = sub_144edd090(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    v13 = v11 == 0x63d33609;
    v14 = v13 | (uint8_t)v12;
    v15 = v11 == 0x8da2e8b;
    a2->f0x18_8 = v15 | v14;
    v16 = sub_140140130(v8, 0xb58b80d7, &local_44);
    v17 = local_44;
    if ((uint8_t)sub_140140130(v8, 0xd75c2cf4, local_5c) == 0) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)local_5c;
    }
    v19 = (uint32_t)v18 != -1;
    a2->f0x1b_8 = v19;
    if (!v19) {
        v20 = v17 != -1;
        if ((uint8_t)(v14 != 0 ? (uint32_t)v13 : (uint32_t)v15) != 0 || ((uint8_t)v16 & v20) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1401ff310(v8, 0xbbe1b626) != 0), 0)) {
                v21 = 0xbbe1b626;
                goto L_b22;
            }
        }
        if (a2->f0x18_8 != 0) goto L_b17;
        if ((uint8_t)sub_1401ff310(v8, 0xf6e740bf) == 0) goto L_b17;
        v21 = 0xf6e740bf;
    L_b22:
        v18 = sub_1402648b0(v8, v21);
    }
    *(uint32_u *)(*(uint64_u *)&local_5c[12] + 164) = v18;
L_b17:
    v22 = sub_14044d3a0(v8, 0x50a7be76);
    v23 = sub_14044d3a0(v8, 0x85f13c30);
    v24 = *(ptr_u *)&local_5c[12];
    if (__builtin_expect(!!((uint8_t)v22 != 0 || (uint8_t)v23 != 0), 0)) {
        v25 = (uint32_t)(uint8_t)sub_142008090(v6, *(uint64_u *)&local_5c[4], v8, v24->f0xa4_32) + 1;
    } else {
        v25 = 0;
    }
    v24->f0xa0_32 = v25;
    a2->f0x16_8 = (uint8_t)sub_140e175c0(v6);
    if (__builtin_expect(!!(v24->f0xa0_32 == 2), 0)) {
        v26 = *(ptr_u *)&local_5c[4];
        v27 = sub_140e1beb0(v26->f0x308d4_32, v26->f0x31330_32, v26->f0x31338_64, 32);
        if (((uint32_t)v27 >> (v24->f0xa4_32 & 0x1f)) & 1) {
            a2->f0x16_8 = 0;
        }
    }
    return;
}

int32_t sub_140e175c0(struct s_140e175c0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_140066b50(sub_144e6e9f0(v1), 0x1ee336fc);
        }
    }
    return 0;
}

void sub_140e17600(struct s_140e17600_0 *a1, struct s_140e17600_1 *a2)
{
    uint32_t v1, v3, v4, v8, v10, v14, v21, v29;
    struct s_140e17600_32 *v2;
    void *v5, *v17, *v19, *v28, *v33;
    struct s_140e17600_33 *v6;
    uint64_t v7, v9, v25, v31;
    struct s_140e17600_34 *v11;
    struct s_140e17600_35 *v12;
    struct s_140140130_0 *v13;
    uint8_t v15, v16;
    struct s_140e17600_36 *v18;
    uint128_t v20, v24, v26, v32;
    int32_t v22, v30;
    struct s_144e2cfb0_0 *v23;
    struct s_140e17600_37 *v27;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[12];
    uint128_t local_68;

    v1 = a1->f0xa8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140e17600_33 *)a2->f0x0_64;
    v7 = v3 * v2->f0x8_32;
    v8 = v6->f0x9c_32;
    v9 = sub_144e63d10(v8);
    if (v9 == 0) {
        local_68 = *(uint128_t *)((void *)v6 + 112);
        sub_144dc3790(&local_68, local_78);
        v10 = v8;
    } else {
        sub_1406e5a30(v9 + 1600, local_78);
        v10 = *(uint32_u *)(a2->f0x0_64 + 156);
    }
    v11 = (struct s_140e17600_34 *)sub_1450bd950(v10);
    if (v11 == NULL) {
        v12 = NULL;
    } else {
        v12 = (struct s_140e17600_35 *)v11->f0x2148_64;
    }
    v13 = (struct s_140140130_0 *)sub_144e6e9f0(sub_144e6ea40(v10));
    *(uint64_u *)local_98 = 0x7f8000007f800000;
    *(uint64_u *)&local_98[8] = 0x7f8000007f800000;
    v14 = a2->f0xc_32;
    v15 = a2->f0x8_8;
    v16 = (uint8_t)sub_140140130(v13, 0x86451650, local_a8);
    if (v16 != 0) {
        v14 = *(uint32_u *)local_a8;
    }
    v17 = v5 + v7;
    if (__builtin_expect(!!(((v14 != -1) & (v16 | v15)) != 1), 1)) {
        v18 = (struct s_140e17600_36 *)sub_1453932c0(v17);
        if (v18 == NULL) goto L_b12;
        if (__builtin_expect(!!((uint8_t)sub_14044d3a0(v13, 0x50a7be76) != 0), 1)) {
            v19 = (void *)v18 + 2032;
            sub_140066dc0(v19);
            v20 = *(uint128_t *)v19;
            *(uint128_t *)local_98 = v20;
            goto L_b12;
        }
        if (v12 != NULL) {
            v21 = v18->f0x500_32;
            if (v21 <= 1) {
                v22 = v12->f0x308d4_32;
                if (v22 < 1) goto L_b12;
                v23 = (void *)v12 + 0x308e0;
                if (v21 == 0) {
                    v24 = 0;
                    goto L_b22;
                }
                v25 = (int64_t)v22 * 5;
                v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v23 = (void *)v23 + (v25 << 4) - 80;
                goto L_b22;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140e183b0(v17, 1) != 0), 0)) {
            v26 = *(uint128_t *)((void *)v18 + 1376);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)local_98 = v26;
                goto L_b12;
            }
        }
        if ((v18->f0x4a0_8 & 4) != 0) {
            return;
        }
        if ((uint8_t)sub_140e18590(v17, 1) != 0) {
            return;
        }
        v27 = (struct s_140e17600_37 *)sub_140265230(*(uint32_u *)(a2->f0x0_64 + 156));
        if (v27 == NULL) goto L_b12;
        v28 = (void *)v27 + 2096;
        sub_140066dc0(v28);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || v27->f0x8f0_64 == 0) goto L_b12;
        sub_140066dc0(v28);
        v29 = *(uint32_u *)&local_78[8];
        *(uint32_u *)&local_98[8] = v29;
        *(uint128_t *)local_98 = *(uint128_t *)v28;
        goto L_b12;
    }
    v30 = v12->f0x308d4_32;
    if (v30 >= 1) {
        v23 = (void *)v12 + 0x308e0;
        if (__builtin_expect(!!(v14 == 0), 0)) {
            v24 = 0;
        } else {
            v31 = (int64_t)v30 * 5;
            v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v23 = (void *)v23 + (v31 << 4) - 80;
        }
    L_b22:
        *(uint128_t *)local_a8 = v24;
        sub_144e2cfb0(v23, &local_88, local_a8);
        v32 = local_88;
        *(uint128_t *)local_98 = v32;
    }
L_b12:
    v33 = (void *)a1 + 96;
    *(uint128_t *)v33 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 ? (uint64_t)local_98 : (uint64_t)local_78);
    *(uint64_u *)local_a8 = 0x7f8000007f800000;
    *(uint64_u *)&local_a8[8] = 0x7f8000007f800000;
    if (v12 != NULL) {
        sub_140e1ab80(v17, v33, local_a8, (void *)v12 + 0x308d0);
    }
    *(uint128_t *)((void *)a1 + 112) = *(uint128_t *)local_a8;
    return;
}

void sub_140e179a0(struct s_140e179a0_0 *a1, struct s_140e179a0_1 *a2)
{
    uint32_t v1, v3, v4, v8, v25, v33, v34, v35, v36, v38, v63, v64;
    struct s_140e179a0_32 *v2;
    void *v5, *v10, *v18, *v27, *v40, *v47;
    uint64_t v6, v19, v21, v24, v26, v32, v39, v41, v46, v51, v52, v54, v55, v56, v58;
    struct s_140066b50_0 *v7;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v23, v28, v29, v30, v31, v57, v59, v60;
    bool v11, v22;
    uint8_t v20, v42, v43, v44, v45, v49, v50;
    struct s_140e179a0_34 *v37;
    struct s_1400b25e0_0 *v48;
    struct s_140e179a0_35 *v53;
    float v61, v62;
    uint8_t local_bff;
    uint8_t local_bfe;
    uint8_t local_bfd;
    uint8_t local_bfc[4];
    uint64_t local_bf8;
    uint8_t local_bec[4];
    uint32_t local_be8;
    uint32_t local_be4;
    uint8_t local_be0[4];
    uint32_t local_bdc;
    uint32_t local_bd8;
    uint32_t local_bd4;
    uint8_t local_bd0[8];
    uint8_t local_bc8[32];
    uint128_t local_ba8;
    uint8_t local_b98[16];
    uint8_t local_b88[32];
    uint128_t local_b68;
    uint128_t local_b58;
    uint8_t local_b48[16];
    uint8_t local_b38[16];
    uint8_t local_b28[16];
    uint128_t local_b18;
    uint8_t local_b08[44];
    uint32_t local_ad8;

    v1 = a1->f0xa8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a2->f0x0_64 + 156)));
    if (__builtin_expect(!!((uint8_t)sub_140140130(v7, 0xd75c2cf4, &local_ad8) == 0), 1)) {
        v8 = 0xffffffff;
    } else {
        v8 = local_ad8;
    }
    if (a1->f0x10_8 != 0) {
        v9 = *(uint128_t *)((void *)a1 + 64);
    } else {
        v9 = 0x3f800000;
    }
    if (v8 == -1) {
        v8 = a1->f0xa4_32;
    }
    v10 = v5 + v6;
    v11 = v8 == 0;
    if (v11) {
        v9 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
    v17 = v_fmul32x4(v16, v9);
    *(uint128_t *)local_b88 = v17;
    local_b18 = v_fmuladd32x4(v_fneg32x4(v9), v16, u128(0x8000000080000000, 0x8000000080000000));
    v18 = v10 + 156;
    v19 = sub_140e186d0(*(uint32_u *)v18);
    v20 = a2->f0x8_8;
    local_bfe = v19;
    v21 = sub_140066b50(v7, 0xbeb1169d);
    local_bf8 = (uint64_t)a2;
    v22 = (uint8_t)v21 != 0;
    if (v22) {
        local_be4 = 0;
        local_be8 = 0;
        v23 = 0;
    } else {
        v24 = sub_140e18630(v10, a2);
        v25 = *(uint32_u *)v18;
        local_be4 = v24;
        if (__builtin_expect(!!((uint8_t)sub_140e18500(v25, a2) != 0), 1)) {
            v26 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_140e1c510)(v10, (void *)a1 + 48, a2->f0x17_8, (uint8_t)local_be4, local_bfe, 0x3f800000, 0xffffffff,   &v23)).reg[0]);
            local_be8 = (v26 & 0xffffffffffffff00) | 1;
        } else {
            local_be8 = 0;
            v23 = 0;
        }
    }
    v27 = (void *)a1 + 64;
    *(ptr_u *)&local_b88[24] = (void *)a1 + 16;
    if (v11) {
        v28 = 0;
    } else {
        v28 = v23;
    }
    local_bff = v20;
    if (v8 != 0) {
        v29 = 0;
    } else {
        v29 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint32_u *)&local_b08[32] = 0x3f800000;
    *(uint8_t *)&local_b08[36] = 1;
    *(uint32_u *)&local_b08[40] = 0;
    *(ptr_u *)local_b08 = v10;
    *(uint128_t *)&local_b08[16] = v_shuffle32x4(v_shuffle32x4(0, v29, 4, 1, 2, 3), v_shuffle32x4(0, v28, 4, 1, 2, 3), 1, 0, 4, 5);
    sub_140e19b70(&local_ad8, local_b08);
    local_bd4 = 0;
    if (!v22) {
        v30 = (uint32_t)v23;
        local_ba8 = v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96));
        ((uint128_t (*)(FD_ANYARGS))sub_140e1a180)(v10, &local_ba8, &local_ad8, 0.0,   &v31);
        local_bd4 = v31;
    }
    sub_14017c310(v7, *(uint32_u *)&g_149a629f8, &local_bd4, 2);
    local_ba8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1404b8f60(v7, 0xc1ceecd9, &local_ba8);
    *(uint64_u *)local_bc8 = 0x7f8000007f800000;
    *(uint64_u *)&local_bc8[8] = 0x7f8000007f800000;
    v32 = sub_140e18330(v10, local_bc8);
    if (__builtin_expect(!!((uint8_t)sub_140e18590(v10, 1) != 0), 0)) {
        v33 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_bc8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        local_bd8 = ((uint64_t)v33 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v33 & 7) == 0);
    } else {
        local_bd8 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e183b0(v10, 1) != 0), 0)) {
        v34 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_bc8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        *(uint32_u *)local_bfc = ((uint64_t)v34 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v34 & 7) == 0);
    } else {
        *(uint32_u *)local_bfc = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140066b50(v7, 0x50a7be76) != 0), 0)) {
        v35 = ((uint64_t)0xda4046ea & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_bc8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0);
    } else {
        v35 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)local_bfc != 0), 1)) {
        *(uint32_u *)local_bec = 0;
    } else if ((uint8_t)sub_140e18450(v10, 1) != 0) {
        v36 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_bc8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        *(uint32_u *)local_bec = ((uint64_t)v36 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v36 & 7) == 0);
    } else {
        *(uint32_u *)local_bec = 0;
    }
    v37 = (struct s_140e179a0_34 *)local_bf8;
    *(uint32_u *)&local_bd0[4] = v8;
    *(ptr_u *)&local_bc8[24] = v7;
    *(ptr_u *)&local_b88[16] = v27;
    local_bfd = v32;
    local_bdc = v35;
    if (__builtin_expect(!!(v37->f0x1a_8 == 1), 0)) {
        v38 = movemask32x4(v_fcmp_olt32x4(local_ba8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        *(uint32_u *)local_be0 = ((uint64_t)v38 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v38 & 7) == 0);
    } else {
        *(uint32_u *)local_be0 = 0;
    }
    v39 = *(uint64_u *)&local_b88[24];
    v40 = (void *)local_bf8;
    v41 = (uint64_t)a1 + 96;
    v42 = local_be4;
    v43 = local_be8;
    sub_140e18790(a1, local_b28, local_b88, v10, v40, v41, v39, v43, 0, v42);
    sub_140e18790(a1, local_b38, local_b88, v10, v40, v41, v39, v43, 1, v42);
    v44 = local_bff;
    v45 = v44;
    v46 = local_bfe == 0 ? (uint64_t)local_b28 : ((v44 & 1) != 0 ? (uint64_t)local_b28 : (uint64_t)local_b38);
    sub_140e193b0(local_b48, *(uint64_u *)v40);
    v47 = (void *)a1 + 112;
    local_b58 = *(uint128_t *)v47;
    if (__builtin_expect(!!(a1->f0x10_8 == 1), 0)) {
        local_b68 = *(uint128_t *)*(uint64_u *)&local_b88[16];
    } else {
        local_b68 = 0x3f800000;
    }
    v48 = *(ptr_u *)&local_bc8[24];
    v49 = *(uint32_u *)local_bfc;
    v50 = local_bdc;
    sub_1404b52b0(v48, *(uint32_u *)&g_149a6293c, local_b88, 2);
    v51 = *(uint32_u *)&g_149a62940;
    *(uint8_t *)local_b98 = as_f32((uint32_t)v23) > 0.0f;
    sub_140264ac0(v48, v51, local_b98, 2);
    if ((v50 | *(uint8_t *)local_be0 | v49) == 1) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_ba8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v52 = (uint64_t)&local_ba8;
            sub_142c858b0(v52, v48, v10);
            v53 = (struct s_140e179a0_35 *)local_bf8;
            goto L_b40;
        }
    }
    if (((uint8_t)local_bd8 | v49) == 1) {
        v54 = (uint64_t)local_bc8;
        sub_142c858b0(v54, v48, v10);
        v53 = (struct s_140e179a0_35 *)local_bf8;
    } else if (*(uint8_t *)local_bec != 0) {
        sub_142c858b0(v41, v48, v10);
        v53 = (struct s_140e179a0_35 *)local_bf8;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        sub_142c858b0(v46, v48, v10);
        v53 = (struct s_140e179a0_35 *)local_bf8;
    } else {
        v53 = (struct s_140e179a0_35 *)local_bf8;
        if (local_bfd == 0) {
            sub_140e18380(*(uint32_u *)v18);
        }
    }
L_b40:
    if (__builtin_expect(!!((v49 & (uint8_t)sub_14062f3b0(v48, *(uint32_u *)&g_149a6294c)) != 0), 0)) {
        sub_1404dccd0(v48, local_b98, *(uint32_u *)&g_149a6294c);
        v55 = *(uint32_u *)&g_149a6294c;
        v56 = (uint64_t)local_b98;
        v45 = local_bff;
    } else {
        v55 = *(uint32_u *)&g_149a6294c;
        v56 = (uint64_t)local_b48;
    }
    sub_1404b52b0(v48, v55, v56, 2);
    *(uint64_u *)local_b98 = 0x7f8000007f800000;
    *(uint64_u *)&local_b98[8] = 0x7f8000007f800000;
    if (__builtin_expect(!!((uint8_t)sub_140e18330(v10, local_b98) != 0), 0)) {
        v57 = *(uint128_t *)local_b98;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v58 = *(uint32_u *)&g_149a62950;
            v59 = v_fsub32x4(*(uint128_t *)v47, v57);
            v60 = v_fmul32x4(v59, v59);
            v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
            v62 = as_f32(rsqrtss(as_u32(v61)));
            *(uint32_u *)local_bd0 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v61), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v62 * v62 * v61, -0.5f, 0.5f), v62, v62) * v61), 0, 32);
            sub_14017c310(v48, v58, local_bd0, 2);
        }
    }
    sub_1404b52b0(v48, *(uint32_u *)&g_149a62998, &local_b18, 2);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_b58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 0)) {
        sub_1404b52b0(v48, *(uint32_u *)&g_149a629a0, &local_b58, 2);
    }
    sub_1404b52b0(v48, *(uint32_u *)&g_149a629a8, &local_b68, 2);
    sub_140264ac0(v48, *(uint32_u *)&g_149a629f4, (void *)v53 + 23, 10);
    v63 = *(uint32_u *)&g_149a62948;
    if (v63 != 0) {
        sub_1404b52b0(v48, v63, v45 != 0 ? (uint64_t)local_b28 : (uint64_t)local_b38, 2);
    }
    if (__builtin_expect(!!(v53->f0x17_8 == 1 && v53->f0x14_8 == 0), 0)) {
        *(uint32_u *)local_bd0 = *(uint32_u *)&local_bd0[4];
        sub_1404b8950(v48, 0x1ce902c9, local_bd0, 1);
    }
    v64 = v53->f0x1c_32;
    if (__builtin_expect(!!(v64 != -1), 0)) {
        *(uint32_u *)local_bd0 = v64;
        sub_1404b8950(v48, 0xda4046ea, local_bd0, 2);
    } else {
        sub_1400b25e0(v48, 0xda4046ea);
    }
    return;
}

int32_t sub_140e18330(struct s_140e18330_0 *a1, struct s_140e195d0_2 *a2)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    return sub_140e195d0(a1, sub_144e6e9f0(v1), a2);
}

void sub_140e18380(uint32_t a1)
{
    struct s_140e18380_32 *v1;

    v1 = (struct s_140e18380_32 *)sub_1450bd950(a1);
    if (v1 != NULL) {
        *(uint64_u *)(v1->f0x2148_64 + 0x35a20) = 0xffffffff00000000;
    }
    return;
}

int8_t sub_140e183b0(struct s_1452c44c0_0 *a1, uint8_t a2)
{
    struct s_14013fb30_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14013fb30_0 *)sub_1452c44c0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1401ff310(v1, 0x6a1a615e) != 0) {
            sub_14013fb30(v1, &local_1c, 0x6a1a615e);
            v2 = local_1c;
            if (((v2 != 0x63d33609) | a2) != 0) {
                return v2 == 0x63d33609;
            }
            sub_14013fb30(v1, &local_20, 0xdab449e3);
            sub_14013fb30(v1, &local_24, 0xdab449e3);
            return (local_24 != 0x301e1365) & (local_20 != 0x301e1365);
        }
    }
    return 0;
}

int32_t sub_140e18450(struct s_1452c44c0_0 *a1, uint8_t a2)
{
    struct s_140066b50_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_140066b50_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_140066b50(v1, 0xb6070d77);
        if ((((uint8_t)v2 ^ 1) | a2) == 0) {
            sub_14013fb30(v1, &local_1c, 0x9fc9ee37);
            sub_14013fb30(v1, &local_20, 0xdab449e3);
            sub_14013fb30(v1, &local_24, 0x6a1a615e);
            if (local_1c == 0x7fe3323f) {
                v2 = 0;
            } else if (local_20 == 0x301e1365) {
                v2 = 0;
            } else {
                v3 = local_24;
                v2 = ((uint64_t)v3 & 0xffffffffffffff00) | ((v3 != 0x301e1365) & (v3 != 0x7fe3323f));
            }
        }
    }
    return v2;
}

int8_t sub_140e18500(uint32_t a1, struct s_140e18500_1 *a2)
{
    uint64_t v1, v3;
    struct s_1401ff310_0 *v2;
    uint8_t v4, v5, v6;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1401ff310_0 *)sub_144e6e9f0(v1);
    v3 = sub_1401ff310(v2, 0x15abc0ac);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v3 = sub_1402648b0(v2, 0x15abc0ac);
        v4 = (uint32_t)v3 < 2;
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!(a2->f0x1c_32 != -1), 0)) {
        v3 = sub_1402648b0(v2, 0xf6e740bf);
        v5 = (uint32_t)v3 == a2->f0x1c_32;
    } else {
        v5 = 0;
    }
    v6 = 1;
    if (a2->f0x16_8 != 1 || v5 != 0 || ((v4 | a2->f0x8_8) & 1) != 0) {
        return v6;
    }
    if (__builtin_expect(!!(a2->f0x19_8 == 1), 0)) {
        return a2->f0x9_8 ^ 1;
    }
    return 0;
}

int8_t sub_140e18590(struct s_1452c44c0_0 *a1, uint8_t a2)
{
    struct s_14013fb30_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14013fb30_0 *)sub_1452c44c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1401ff310(v1, 0x6a1a615e) != 0) {
        sub_14013fb30(v1, &local_1c, 0x6a1a615e);
        v2 = local_1c;
        if (((v2 != 0x3fa1a332) | a2) != 0) {
            return v2 == 0x3fa1a332;
        }
        sub_14013fb30(v1, &local_20, 0x9fc9ee37);
        if (local_20 != 0x7fe3323f) {
            sub_14013fb30(v1, &local_24, 0x6a1a615e);
            return local_24 != 0x7fe3323f;
        }
    }
    return 0;
}

int32_t sub_140e18630(struct s_140e18630_0 *a1, struct s_140e18630_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_1401ff310_0 *v3;

    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x8_8 != 0 || a2->f0x1c_32 != -1), 0)) {
        return 0;
    }
    v1 = (void *)sub_144f3a1d0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (sub_144f3a100(v1, 0, 0) == 0) {
        return 0;
    }
    v2 = sub_144e6ea40(a1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1401ff310_0 *)sub_144e6e9f0(v2);
    if ((uint8_t)sub_1401ff310(v3, 0x15abc0ac) != 0) {
        if ((uint32_t)sub_1402648b0(v3, 0x15abc0ac) <= 1 && a2->f0x16_8 != 0) {
            return 0;
        }
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}

int32_t sub_140e186d0(uint32_t a1)
{
    void *v1, *v3, *v5;
    struct s_140e186d0_32 *v2;
    uint32_t v4, v6, v9, v10;
    uint64_t v7, v8;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = (void *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140e186d0_32 *)sub_144f3a100(v1, 0, 0);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (void *)v2->f0x28_64;
    v4 = *(uint32_u *)&g_149fefaf8;
    local_2c = 0xd809f78b;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_149fefb00;
    v6 = v4 - 1;
    v7 = v6 & 0xd809f78b;
    for (;;) {
        v8 = v7 << 3;
        v9 = *(uint32_u *)(v5 + v8);
        if (v9 == 0xd809f78b) break;
        if (v9 == 0) {
            return 0;
        }
        v7 = (uint32_t)((v8 + 8) >> 3) & v6;
    }
    sub_14013dc10(&g_149fefaf8, local_28, &local_2c);
    v10 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
    if ((int32_t)v10 >= 0) {
        return ((uint64_t)local_28 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v3 + ((uint64_t)(v10 >> 5) << 2) + 24) >> (v10 & 0x1f)) & 1);
    }
    return 0;
}

uint64_t sub_140e18790(struct s_140e18790_0 *a1, struct s_140e18790_1 *a2, void *a3, struct s_140e18790_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    void *v1, *v13, *v18, *v19;
    uint8_t v2, v4, v5, v8, v14;
    struct s_140e18790_35 *v3;
    struct s_140e18790_34 *v6;
    uint32_t v7;
    uint64_t v9;
    struct s_140066b50_0 *v10;
    uint128_t v11, v12, v15, v16, v20, v21;
    bool v17;

    v1 = (void *)a7;
    v2 = a10;
    v3 = (struct s_140e18790_35 *)a5;
    v4 = a8;
    v5 = a9;
    v6 = (struct s_140e18790_34 *)a6;
    if (__builtin_expect(!!((uint8_t)sub_140e18a40(a1->f0xa0_32) == 0), 1)) {
        v7 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)v6 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v8 = ~(uint8_t)v7;
        v9 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
        if (__builtin_expect(!!((v8 & 7) == 0), 0)) {
            *(uint64_u *)a2 = 0x7f8000007f800000;
            *(uint64_u *)((void *)a2 + 8) = 0x7f8000007f800000;
            return v9;
        }
    }
    v10 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(a4->f0x9c_32));
    v11 = sub_1401ff510(v10, *(uint32_u *)&g_149a629f8);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_140e1c510)(a4, (void *)a1 + 48, v3->f0x17_8, v2, v5, 0x3f800000, 0xffffffff,   &v12);
    } else {
        v12 = 0;
    }
    v13 = *(ptr_u *)(sub_1450bd950(*(uint32_u *)(v3->f0x0_64 + 156)) + 8520);
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        v14 = 0;
    } else {
        v15 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 64), *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = !(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
        if (__builtin_expect(!!((uint8_t)sub_140066b50(v10, 0x5588c3b) != 0), 0)) {
            if ((uint8_t)sub_1401ff310(v10, 0xfb3384e2) == 0) {
                v14 = 0;
            } else if ((uint32_t)sub_1402648b0(v10, 0xfb3384e2) != v17) {
                v14 = 0;
            } else {
                if (!(as_f32((uint32_t)v12) > 1.1920929e-7f)) {
                    v14 = 0;
                } else {
                    v18 = v13 + (uint64_t)v17 * 272;
                    if ((uint8_t)sub_143aa5900(*(uint32_u *)(v18 + 0x329a8), *(uint8_t *)(v18 + 0x329b8)) == 0) {
                        v14 = 0;
                    } else {
                        v14 = (uint8_t)sub_143aa5910(v18 + 0x328b0);
                    }
                }
                v19 = v13 + (uint64_t)v17 * 272;
                if ((uint8_t)sub_143aa5900(*(uint32_u *)(v19 + 0x33228), *(uint8_t *)(v19 + 0x33238)) != 0) {
                    if ((uint8_t)sub_143aa5910(v19 + 0x33130) == 0) {
                        v12 = 0;
                        v14 = v14 | (v3->f0x16_8 ^ 1);
                    }
                }
            }
        } else {
            v14 = 0;
        }
    }
    v20 = (uint32_t)sub_140e18a50(a4, v5, v11, v12, v14);
    v21 = (uint32_t)v12;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)a3, v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_t *)(v1 + 32), *(uint128_u *)((void *)v6 + 16)));
    a2->f0x8_32 = v6->f0x8_32;
    return (uint64_t)v1;
}
