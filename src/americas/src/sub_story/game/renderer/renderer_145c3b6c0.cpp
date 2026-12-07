#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3b6c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ffe40.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146698670::vf1()
{
    uint64_t v1;

    sub_140864100(((struct class_1462f1ef0 *)(this)), 0xee388f03);
    ((void (*)(FD_ANYARGS))sub_145c3b710)(this, 3);
    this->f0x144_32 = 0x447a0000;
    v1 = sub_144e4ba80();
    this->f0x19c_32 = v1;
    this->f0xf0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    return v1;
}

void sub_145c3b710(struct class_146698670 *a1)
{
    void *v1, *v3, *v5;
    struct s_145c3b710_34 *v2;
    uint8_t v4;
    uint32_t v6;
    struct s_145c3b710_39 *v7;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint64_t v10;
    uint8_t local_3c28[32];
    uint8_t local_3c08[16];
    uint8_t local_3bf8[12];
    uint8_t local_3be8[64];
    uint64_t local_3ba8;
    uint8_t local_3b98[15144];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = ((struct s_145c3b710_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)));
    if (*(uint8_t *)(v2->f0x20_64 + 121) == 255) {
        return;
    }
    sub_14521d3d0(((struct s_140034e90_1 *)(local_3be8)), ((struct s_140075a70_38 *)(*(uint64_u *)(v2->f0x30_64 + 136))), 0, 0, 1);
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)&local_3ba8))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(local_3be8)));
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c28))->ctor_2(&local_3ba8, v4, 1);
    *(ptr_u *)local_3c28 = (void *)&g_14669b070;
    v5 = *(ptr_u *)&local_3c28[8];
    sub_14505efe0(((struct class_14669edf0 *)(local_3c28)), ((struct s_144dfbe50_1 *)(local_3c08)), (uint32_t)(VCALL(v5, 50)(v5, *(uint8_t *)&local_3c28[16], v4, 1)   - 1));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_3c08)), ((struct s_14001cf40_32 *)(local_3bf8)));
    v6 = *(uint32_u *)&local_3bf8[8];
    v7 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3bf8));
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
        v8 = u128(0x3f80000000000000, 0x0);
        v9 = 0;
    } else {
        v10 = VCALL(v7, 30)(v7, v6);
        VCALL(v7, 33)(v7, (uint32_t)v10, local_3c28);
        v8 = *(uint128_t *)local_3c28;
        v9 = *(uint128_t *)&local_3c28[16];
    }
    v11 = v_fadd32x4(v8, v8);
    v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v14, v11, v_fmul32x4(v15, v13));
    v18 = v_fmuladd32x4(v_fneg32x4(v13), v16, v_fmul32x4(v12, v11));
    v19 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fneg32x4(v_fmuladd32x4(v12, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v20 = v_shuffle32x4(v_shuffle32x4(v19, v17, 0, 5, 2, 3), v_shuffle32x4(v17, v18, 0, 5, 2, 3), 0, 4, 1, 5);
    v21 = v_shuffle32x4(v18, v19, 0, -1, 5, -1);
    v22 = v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v23 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v20, v21, 2, 6, 3, 7);
    v25 = (uint32_t)v9;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v23;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v24;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v22;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v24, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0)))));
    local_3ba8 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b98);
    sub_144e3f350(((struct s_140034e90_1 *)(local_3be8)));
    return;
}
