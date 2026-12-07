#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a59e40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146697fb0::vf1()
{
    struct s_144f62a80_2 *v1;
    void *v2, *v4, *v16, *v23;
    uint8_t v3, v18, v19;
    uint32_t v5, v22;
    struct s_141a59e40_34 *v6;
    uint128_t v7, v9, v11, v12, v13, v14, v15, v17;
    uint64_t v8, v10, v20;
    struct s_141a59e40_35 *v21;
    uint8_t local_3bd0[12];
    uint8_t local_3bc0[24];
    uint128_t local_3ba8;
    uint8_t local_3b88[15192];

    __chkstk();
    *(uint64_u *)&local_3b88[15184] = 0;
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    sub_144f626a0(((struct s_144f626a0_0 *)(local_3b88)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1, 0);
    ((struct class_1462feb60 *)((struct class_1462feb60 *)local_3bc0))->ctor(((struct s_1408c82b0_2 *)(local_3b88)));
    v3 = this->f0x150_8;
    this->f0x130_64 = 0x200000001;
    this->f0x138_32 = 3;
    this->f0x128_32 = 0x3fc902de;
    this->f0x120_32 = 0;
    this->f0x150_8 = (v3 & 0xe0) | 0x16;
    v4 = ((char *)((void *)this)) + 208;
    *(uint64_u *)v4 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v4)) + 8) = 0;
    sub_141a5a060(this);
    sub_14505efe0(((struct class_14669edf0 *)(local_3bc0)), ((struct s_144dfbe50_1 *)(local_3bd0)), 0);
    v5 = *(uint32_u *)&local_3bd0[8];
    v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3bd0));
    v7 = *(uint128_t *)v4;
    v8 = sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)));
    if (v5 == (uint32_t)v8) {
        v9 = u128(0x3f80000000000000, 0x0);
    } else {
        v10 = VCALL(v6, 30)(v6, v5);
        v8 = VCALL(v6, 33)(v6, (uint32_t)v10, &local_3ba8);
        v9 = local_3ba8;
    }
    v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v13 = v_fneg32x4(v12);
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v15 = v_fadd32x4(v14, v14);
    v16 = ((char *)((void *)this)) + 224;
    *(uint128_t *)v16 = v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 3, 3, 7, 7), v7), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v11)));
    v17 = *(uint128_t *)v16;
    *(uint128_t *)(((char *)((void *)this)) + 240) = v17;
    *(uint128_t *)(((char *)((void *)this)) + 256) = v17;
    this->f0x124_32 = 0;
    v18 = this->f0x150_8;
    this->f0x12c_8 = 0;
    v19 = (v18 & 0x9f) | 0x40;
    v20 = (v8 & 0xffffffffffffff00) | v19;
    this->f0x150_8 = v19;
    v21 = (struct s_141a59e40_35 *)this->f0x140_64;
    if (v21 != NULL) {
        v22 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
        if (v22 == 1) {
            v20 = VCALL(v21, 0)(v21, 1, v12, v15);
        }
        this->f0x140_64 = 0;
    }
    v23 = *(ptr_u *)&local_3b88[15184];
    if (v23 != NULL) {
        v20 = VCALL(v23, 0)(v23, 0);
    }
    return v20;
}

void sub_141a5a060(struct class_146697fb0 *a1)
{
    void *v1, *v3, *v4, *v34;
    uint64_t v2, v9, v28;
    struct s_141a5a060_36 *v5;
    uint32_t v6, v25;
    uint128_t v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27,
        v29, v30, v31, v32, v33;
    struct s_141a5a060_37 *v26;
    uint8_t local_3c78[32];
    uint8_t local_3c50[17];
    uint8_t local_3c38[12];
    uint8_t local_3c28[12];
    uint8_t local_3c18[64];
    uint8_t local_3bd8[15192];

    __chkstk();
    *(uint64_u *)&local_3bd8[15184] = 0;
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 136;
    sub_14521d3d0(((struct s_140034e90_1 *)(local_3c18)), ((struct s_140075a70_38 *)(*(uint64_u *)v2)), 0, 0, 1);
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_144f626a0(((struct s_144f626a0_0 *)(local_3bd8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(local_3c18)), 0);
    ((struct class_1462feb60 *)((struct class_1462feb60 *)local_3c50))->ctor(((struct s_1408c82b0_2 *)(local_3bd8)));
    v4 = *(ptr_u *)&local_3c50[8];
    sub_14505efe0(((struct class_14669edf0 *)(local_3c50)), ((struct s_144dfbe50_1 *)(local_3c78)), (uint32_t)(VCALL(v4, 50)(v4, *(uint8_t *)&local_3c50[16])   - 1));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_3c78)), ((struct s_14001cf40_32 *)(local_3c28)));
    v5 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c28));
    v6 = *(uint32_u *)&local_3c28[8];
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v7 = u128(0x3f80000000000000, 0x0);
        v8 = 0;
    } else {
        v9 = VCALL(v5, 30)(v5, v6);
        VCALL(v5, 33)(v5, (uint32_t)v9, local_3c78);
        v7 = *(uint128_t *)local_3c78;
        v8 = *(uint128_t *)&local_3c78[16];
    }
    v10 = v_fadd32x4(v7, v7);
    v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
    v13 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v13, v10, v_fmul32x4(v14, v12));
    v17 = v_fmuladd32x4(v_fneg32x4(v12), v15, v_fmul32x4(v11, v10));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v11, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v19 = v_shuffle32x4(v_shuffle32x4(v18, v16, 0, 5, 2, 3), v_shuffle32x4(v16, v17, 0, 5, 2, 3), 0, 4, 1, 5);
    v20 = v_shuffle32x4(v17, v18, 0, -1, 5, -1);
    v21 = v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v22 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
    v23 = v_shuffle32x4(v19, v20, 2, 6, 3, 7);
    v24 = (uint32_t)v8;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v22;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v23;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v21;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v23, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v22, v_shuffle32x4(v24, v24, 0, 0, 0, 0)))));
    sub_14505efe0(((struct class_14669edf0 *)(local_3c50)), ((struct s_144dfbe50_1 *)(local_3c38)), 0);
    v25 = *(uint32_u *)&local_3c38[8];
    v26 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c38));
    if (v25 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v26->f0x8_64)))) {
        v27 = u128(0x3f80000000000000, 0x0);
    } else {
        v28 = VCALL(v26, 30)(v26, v25);
        VCALL(v26, 33)(v26, (uint32_t)v28, local_3c78);
        v27 = *(uint128_t *)local_3c78;
    }
    v29 = v_shuffle32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v32 = v_fmuladd32x4(v31, 0x3f800000, v_fmul32x4(v30, u128(0x80000000bf800000, 0x8000000080000000)));
    v33 = v_fadd32x4(v32, v32);
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v_fadd32x4(v_fmuladd32x4(v33, v_shuffle32x4(v27, v27, 3, 3, 7, 7), u128(0x8000000080000000, 0xbf80000080000000)), v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_3c18)));
    v34 = *(ptr_u *)&local_3bd8[15184];
    if (v34 != NULL) {
        VCALL(v34, 0)(v34, 0);
    }
    return;
}
