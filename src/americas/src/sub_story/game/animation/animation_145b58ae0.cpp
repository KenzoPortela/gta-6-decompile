#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b58ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae860.h"
#include "americas/src/sub_story/game/camera/camera_14416d760.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/animation/animation_145b590b0.h"
#include "americas/src/sub_story/game/camera/camera_145f04070.h"

int8_t sub_145b58ae0(struct class_1465af680 *a1)
{
    uint64_t v1, v8, v9, v11, v12, v13, v17;
    struct s_145b58ae0_32 *v2, *v10;
    struct s_145b58ae0_33 *v3, *v7, *v16;
    uint8_t v4, v5, v6, v14, v15, v18, v19;

    v1 = ((uint64_t)(sub_144f96b80()));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = ((uint64_t)(sub_14520d610()));
    }
    v2 = (struct s_145b58ae0_32 *)a1->f0x2d0_64;
    v3 = (struct s_145b58ae0_33 *)a1->f0x268_64;
    v4 = (a1->f0x4a0_8 & 0xf7) | (v2->f0xd1_8 << 3);
    a1->f0x4a0_8 = v4;
    if (__builtin_expect(!!((uint64_t)v3 != v1), 0)) {
        v5 = 0;
    } else {
        v5 = (v2->f0xd0_8 << 4) ^ 0x10;
    }
    v6 = (v4 & 0xef) | v5;
    a1->f0x4a0_8 = v6;
    v7 = (struct s_145b58ae0_33 *)a1->f0x258_64;
    if (__builtin_expect(!!((v6 & 0x20) != 0), 0)) {
        v8 = (uint64_t)v3;
        v3 = v7;
        v7 = (struct s_145b58ae0_33 *)v8;
    }
    v9 = sub_145b58c10(v7, v3);
    v10 = (struct s_145b58ae0_32 *)a1->f0x2d0_64;
    if (v10->f0xdb_8 == 1) {
        v11 = *(uint64_u *)&g_146df5b88;
        v12 = v11 >> 32;
        v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + v12;
        *(uint64_u *)&g_146df5b88 = v13;
        v14 = ((uint32_t)v13 & 0x7fff) < 0x3fff;
    } else {
        v14 = ((uint8_t)v9 & 1) == 0;
    }
    v15 = v14 << 1;
    a1->f0x4a0_8 = (a1->f0x4a0_8 & 0xfd) | v15;
    v16 = (struct s_145b58ae0_33 *)a1->f0x258_64;
    if (__builtin_expect(!!(v16->f0x30_8 == 3), 0)) {
        v17 = sub_145f04070(v16, v10->f0xc0_32);
        v18 = (uint8_t)v17 << 6;
        a1->f0x4a0_8 = (a1->f0x4a0_8 & 0xbf) | v18;
        v19 = v18;
    } else {
        v19 = v15;
    }
    sub_145b58d50(a1);
    a1->f0xc4_8 = a1->f0xc4_8 | 0xc;
    return v19;
}

int32_t sub_145b58c10(struct s_1441716e0_1 *a1, void *a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)sub_144e76200();
    VCALL(v1, 24)(v1, &local_48);
    v2 = local_48;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0), 0)) {
        sub_144f2b0e0(&local_28);
        local_48 = local_28;
    }
    local_38 = local_48;
    return sub_145b58dd0(a1, &local_38, a2);
}

void *class_1465adf70::vf28(void *a2)
{
    sub_145b58cf0(sub_144e761d0(), a2);
    return a2;
}

void sub_145b58cf0(void *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3;

    v1 = ((char *)(a1)) + 928;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x4880000046a8c000, 0x4880000048800000), *(uint128_u *)v1)) & 7) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    v2 = *(uint128_t *)&g_14a02cf70;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return;
}

void sub_145b58d50(struct class_1465af680 *a1)
{
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 912)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 940)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 968)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 996)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 1024)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 1052)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 1080)), 0.0f); return;
}

int32_t sub_145b58dd0(struct s_1441716e0_1 *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;
    uint64_t v3;
    struct s_145b58dd0_32 *v10;
    float v13, v29, v30, v31;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)sub_144f4a070(1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   != 0) {
            sub_140350420();
            v2 = ((uint128_t (*)(FD_ANYARGS))sub_145b590b0)(  &v3);
            return (v3 & 0xffffffffffffff00) | (uint8_t)((0.5f > as_f32((uint32_t)v2)) + 1);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa2e92989)   != 0) {
            return 0;
        }
    }
    sub_144171590(&local_68, a1, a3, 0);
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v4 = v_fsub32x4(*(uint128_t *)a2, local_78);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000);
    v10 = (struct s_145b58dd0_32 *)sub_144e74830();
    v11 = local_68;
    v12 = v_fmul32x4(v9, v9);
    v13 = *(float_u *)(v10->f0x10_64 + 64) * 0.017453292f;
    v14 = v_fmul32x4(v11, v11);
    v15 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v9, v11);
    v19 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7))));
    v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_shuffle32x4(v20, v20, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v23 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22);
    v24 = rsqrtps(v23);
    v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
    v26 = v_fmul32x4(v21, v21);
    v27 = v_fmuladd32x4(v_fmul32x4(v26, v26), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v28 = v_select32x4(v21, v_fmuladd32x4(v_fneg32x4(v27), v25, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v27, v25));
    v29 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v19, v19, 1, 3), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v30 = as_f32(as_u32(v29) ^ 0x80000000);
    v31 = f32_max_x86(v30, v29);
    return v13 > v31 ? 0 : (v31 > 3.1415927f - v13 ? 0 : (uint32_t)(uint8_t)((v29 > v30) + 1));
}
