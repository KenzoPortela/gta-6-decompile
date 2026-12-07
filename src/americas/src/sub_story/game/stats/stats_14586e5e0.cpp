#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14586e5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/camera/camera_141b5eea0.h"
#include "americas/src/sub_story/game/script/script_141b6bee0.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/camera/camera_1442d7c60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_14586e5e0(struct s_14586e5e0_0 *a1)
{
    struct s_14586e5e0_32 *v1;
    struct s_141b5f050_1 *v2;
    struct s_14046e530_0 *v3;
    uint64_t v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v17, v18;
    uint8_t v9, v15, v16;

    v1 = (struct s_14586e5e0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    a1->f0x20_8 = a1->f0x20_8 & 0xdf;
    v2 = (struct s_141b5f050_1 *)a1->f0x30_64;
    if (v2 != NULL) {
        v3 = NULL;
    } else {
        v4 = sub_144e6ea40(v1->f0x9c_32);
        if (v4 == 0) {
            return;
        }
        v3 = (struct s_14046e530_0 *)sub_144e6e9f0(((void *)(v4)));
    }
    v5 = sub_141b6bee0(v2, 0xac6dd384, v3);
    a1->f0x20_8 = (a1->f0x20_8 & 0xfd) | ((uint8_t)v5 << 1);
    v6 = sub_141b6bee0(((struct s_1402018a0_1 *)(a1->f0x30_64)), 0xe9890234, v3);
    a1->f0x20_8 = (a1->f0x20_8 & 0xfb) | ((uint8_t)v6 << 2);
    v7 = sub_141b6bee0(((struct s_1402018a0_1 *)(a1->f0x30_64)), 0xb44d698e, v3);
    a1->f0x20_8 = (a1->f0x20_8 & 0xf7) | ((uint8_t)v7 << 3);
    v8 = sub_141b6bee0(((struct s_1402018a0_1 *)(a1->f0x30_64)), 0x4a3e0165, v3);
    v9 = a1->f0x20_8;
    a1->f0x20_8 = (uint8_t)((v9 & 0xe) == 0 ? (uint32_t)(uint8_t)((uint8_t)v8 << 5) : 32) | ((v9 & 0xcf) | ((uint8_t)v8 << 4));
    v10 = sub_141b6bee0(((struct s_1402018a0_1 *)(a1->f0x30_64)), 0xa4c88900, v3);
    v11 = sub_141b6bee0(((struct s_1402018a0_1 *)(a1->f0x30_64)), 0x32c03464, v3);
    v12 = sub_141b6bee0(((struct s_1402018a0_1 *)(a1->f0x30_64)), 0x2d3a9156, v3);
    v13 = sub_141b6bee0(((struct s_1402018a0_1 *)(a1->f0x30_64)), 0x7513cad2, v3);
    v14 = (uint32_t)v10;
    v15 = a1->f0x20_8;
    v16 = (((uint8_t)v10 | (uint8_t)v11 | ((uint8_t)v12 | (uint8_t)v13)) << 5) | v15;
    v17 = (v14 & 0xffffffffffffff00) | v16;
    a1->f0x20_8 = v16;
    if ((a1->f0x28_8 & 4) != 0) {
        v17 = 0;
        sub_14586e7c0(a1, v17); return;
    }
    if ((v15 & 4) != 0) {
        if ((uint8_t)sub_14586e9e0(((struct s_1400016d0_33 *)(a1->f0x0_64))) != 0) {
            v17 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_14586e7c0(a1, v17); return;
        }
        v13 = (uint32_t)v13;
        v17 = __clobbered_rdx;
    }
    if ((uint8_t)v12 != 0) {
        v18 = sub_1442d7c60(*(uint32_u *)(a1->f0x0_64 + 156), v17);
        v17 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v18 != 0) {
            sub_14586e7c0(a1, v17); return;
        }
        v13 = (uint32_t)v13;
    }
    if (((uint8_t)v13 | (uint8_t)v10) == 1) {
        if ((uint8_t)sub_14586eb50(a1, a1->f0x24_32) != 0) {
            v17 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_14586e7c0(a1, v17); return;
        }
        v17 = __clobbered_rdx;
    }
    if ((uint32_t)sub_14586e820(((struct s_1400016d0_33 *)(a1->f0x0_64)), (v17 & 0xffffffffffffff00) | a1->f0x28_8, v14, (uint32_t)v11) != 2) {
        v17 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        sub_14586e7c0(a1, v17); return;
    }
    v17 = 0;
    sub_14586e7c0(a1, v17); return;
}

void sub_14586e7c0(struct s_14586e7c0_0 *a1, uint8_t a2)
{
    struct s_14586e7c0_32 *v1;
    uint64_t v2;
    uint8_t local_11;

    local_11 = a2;
    v1 = (struct s_14586e7c0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x3f2ed98ed, &local_11, 2);
        }
        a1->f0x20_8 = (a1->f0x20_8 & 0xfe) | a2;
    }
    return;
}

int32_t sub_14586e820(struct s_14586e820_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4;
    struct s_14586e820_32 *v2;
    struct s_14586e820_33 *v3;
    uint128_t v5, v6, v7, v10;
    float v8;
    struct s_144e2d5a0_0 *v9;
    uint64_t local_58;
    uint64_t local_50;

    if ((uint8_t)a3 == 0 && (uint8_t)a4 == 0) {
        return 2;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 2;
    }
    v2 = (struct s_14586e820_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 2;
    }
    if (((uint8_t)a2 & 1) == 0) {
        v3 = (struct s_14586e820_33 *)sub_14586ead0(a1);
        if (v3 != NULL) {
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_58, v3->f0x2b54_16, v3->f0x2b56_8);
            v4 = *(uint32_u *)&g_14a9b3f50;
            v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_58))))), v4);
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_50, v3->f0x2b58_16, v3->f0x2b5a_8);
            v6 = v_shuffle32x4(sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v4), v5, 0, 4, 2, 3);
            v7 = v_fmax_x86_32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
            if (!((double)as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.1)) {
                return 2;
            }
        }
    }
    v8 = v2->f0x14a0_f32;
    v9 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
    v10 = sub_144e2d5a0(v9, ((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0)), &local_58, 0, 0);
    if ((uint8_t)a4 != 0) {
        if (1.501f > v8 && as_f32((uint32_t)v10) >= 1.501f) {
            return 0;
        }
    }
    if ((uint8_t)a3 != 0) {
        if (v8 > 0.101f) {
            if (0.101f >= as_f32((uint32_t)v10)) {
                return 1;
            }
        }
    }
    return 2;
}

int8_t sub_14586e9e0(struct s_14586ead0_0 *a1)
{
    struct s_14586e9e0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6;
    uint8_t v7;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_14586e9e0_32 *)sub_14586ead0(a1);
    if (v1 != NULL) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_30, v1->f0x2b54_16, v1->f0x2b56_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), v2);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_38, v1->f0x2b58_16, v1->f0x2b5a_8);
        v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), v2);
        v5 = v_shuffle32x4(v4, v3, 0, 4, 2, 3);
        v6 = v_fmax_x86_32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5);
        v7 = 0.01 > (double)as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    } else {
        v7 = 0;
    }
    return v7;
}

void *sub_14586ead0(struct s_14586ead0_0 *a1)
{
    uint32_t v1;
    struct s_14586ead0_32 *v2;
    struct s_14586ead0_33 *v3;
    void *v4;
    uint8_t local_a8[92];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v1) == 0) {
        return NULL;
    }
    v2 = (struct s_14586ead0_32 *)sub_144dd79f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_14586ead0_33 *)v2->f0x11e8_64;
        if (v3 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
            if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_a8[64], *(uint32_u *)&local_a8[88]) != 0) {
                return NULL;
            }
        }
    }
    v4 = (void *)sub_1450718b0(a1, 1);
    return v4;
}

int32_t sub_14586eb50(struct s_14586eb50_0 *a1, float a2)
{
    uint64_t rsi;
    struct s_14586eb50_32 *v1;
    uint64_t v2, v20;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23;
    uint128_t local_68;

    if ((a1->f0x28_8 & 2) != 0) {
        v1 = (struct s_14586eb50_32 *)a1->f0x0_64;
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v2 == 0) {
            return 0;
        }
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v9 = v_fmul32x4(v8, v8);
        v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = rsqrtps(v11);
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144e2c880(((void *)(v2))))), &local_68, 1);
        v13 = local_68;
        v14 = v_fmul32x4(v13, v13);
        v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v_fmul32x4(v_fmul32x4(v8, v13), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17)));
        v19 = acosf(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = (uint64_t)&local_68;
    } else {
        v20 = (rsi & 0xffffffffffffff00) | 1;
        sub_141083330(&local_68, ((struct s_1400016d0_33 *)(a1->f0x0_64)), 1);
        v21 = v_fsub32x4(local_68, *(uint128_u *)(((char *)((void *)a1)) + 16));
        if (f32_max_x86(as_f32((uint32_t)v21 ^ 0x80000000), as_f32((uint32_t)v21)) > a2) {
            return v20;
        }
        v22 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
        v23 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
        v19 = insert128(v23, as_u32(f32_max_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v22))), 0, 32);
    }
    return (v20 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v19) > a2);
}
