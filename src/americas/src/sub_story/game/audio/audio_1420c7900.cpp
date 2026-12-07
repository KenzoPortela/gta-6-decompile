#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c7900.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1465e3a50::vf11(void *a2)
{
    struct s_1420c7900_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct class_1463ce850 *v20;
    uint128_t local_3c58;
    uint8_t local_3c48[12];
    uint128_t local_3c38;
    uint8_t local_3c28[48];
    uint8_t local_3be8[64];
    uint64_t local_3ba8;
    uint8_t local_3b98[15168];

    __chkstk();
    v1 = ((struct s_1400c7c00_0 *)(*(ptr_u *)a2));
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3ba8))->ctor_2(((struct class_146696f80 *)(((char *)((void *)v1)) + 32)), ((struct s_140034e90_1 *)(sub_1400c8100(v1))));
    sub_141af81c0(((struct class_146699020 *)(&local_3ba8)), &local_3c38);
    v2 = local_3c38;
    VCALL(&local_3ba8, 17)(&local_3ba8, local_3c28);
    v3 = *(uint128_t *)&local_3c28[16];
    v4 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v3, *(uint128_u *)&local_3c28[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
    VCALL(&local_3ba8, 17)(&local_3ba8, local_3be8);
    v5 = *(uint128_t *)&local_3be8[48];
    v6 = (uint32_t)v4;
    v7 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)&local_3be8[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)&local_3be8[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_3be8, v5)));
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_shuffle32x4(v7, v5, 0, 1, 2, 7);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v11 = v_fround_rtz32x4(v_fmul32x4(v10, v9));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    local_3c58 = v13;
    v14 = v_shuffle32x4(v_fadd32x4(v13, u128(0x80000000bf000000, 0x8000000080000000)), local_3c58, 0, 1, 2, 7);
    v15 = v_fround_rtz32x4(v_fmul32x4(v14, v10));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    *(uint128_t *)(((char *)((void *)this)) + 512) = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    ((struct class_146698b60 *)((struct class_146698b60 *)&local_3ba8))->vf60(local_3c48);
    v17 = *(uint32_u *)local_3c48;
    v18 = *(uint32_u *)&local_3c48[4];
    v19 = *(uint32_u *)&local_3c48[8];
    VCALL(&local_3ba8, 17)(&local_3ba8, local_3c28);
    *(uint128_t *)(((char *)((void *)this)) + 528) = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_3c28[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&local_3c28[16], v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)local_3c28)));
    this->f0x224_32 = 0;
    v20 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v20->vt->vf45(v20, v1->f0x8_64, ((char *)((void *)this)) + 544, 0, 0);
    local_3ba8 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b98);
}
