#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c45ea0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/animation/animation_141c46350.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146697800::vf1()
{
    uint64_t v1, v2, v3, v9, v13, v19;
    struct s_141c45ea0_32 *v4;
    uint32_t v5, v10, v14, v16;
    struct s_144f62a80_2 *v6;
    void *v7;
    uint8_t v8, v12;
    float v11, v15;
    uint128_t v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t local_3c28[16];
    uint8_t local_3c08[48];
    uint8_t local_3bc8[12];
    uint8_t local_3bb8[16];
    uint8_t local_3ba8[15144];

    __chkstk();
    sub_141c46350(((struct s_14036ec40_0 *)(this)), 1);
    this->f0xf40_64 = 0;
    v1 = rand();
    sub_144e52400(((char *)((void *)this)) + 136, (uint32_t)v1);
    v2 = this->f0x88_64;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    this->f0x88_64 = v3;
    this->f0x1078_f32 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fffff), 9.5367426e-8f, 0.1f);
    v4 = (struct s_141c45ea0_32 *)this->f0xf48_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
        this->f0xf48_64 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 3616) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3624) = 0x3f80000000000000;
    this->f0x1050_64 = 0;
    this->f0x1060_64 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 3248) = 0;
    this->f0x1074_32 = 0;
    this->f0x1080_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4160) = 0;
    v6 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    v7 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bb8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6);
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c08))->ctor_2(local_3bb8, v8, 0);
    *(ptr_u *)local_3c08 = (void *)&g_14669b0e0;
    v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c08[8] + 0x3b30) + 8))));
    v10 = *(uint32_u *)(v9 + ((int64_t)*(int32_u *)&local_3c08[24] << 2) + 76);
    *(uint64_u *)local_3bc8 = *(uint64_u *)&local_3c08[8];
    *(uint32_u *)&local_3bc8[8] = v10;
    sub_144df5710(((struct s_14001cf40_32 *)(local_3bc8)), local_3c28);
    v11 = *(float_u *)local_3c28;
    this->f0x2cc_f32 = v11 * v11;
    v12 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c08))->ctor_2(local_3bb8, v12, 1);
    *(ptr_u *)local_3c08 = (void *)&g_14669b0e0;
    v13 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c08[8] + 0x3b30) + 8))));
    v14 = *(uint32_u *)(v13 + ((int64_t)*(int32_u *)&local_3c08[24] << 2) + 76);
    *(uint64_u *)local_3bc8 = *(uint64_u *)&local_3c08[8];
    *(uint32_u *)&local_3bc8[8] = v14;
    sub_144df5710(((struct s_14001cf40_32 *)(local_3bc8)), local_3c28);
    v15 = *(float_u *)local_3c28;
    this->f0x4fc_f32 = v15 * v15;
    v16 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) + 56);
    sub_1451e9330(((struct class_146696f80 *)(local_3bb8)), v16, ((struct s_14031f560_33 *)(local_3c28)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3c28)), *(uint64_u *)&local_3c28[8], ((struct s_14029a420_1 *)(local_3c08)));
    v17 = *(uint128_t *)&local_3c08[32];
    if (v16 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bb8[8])))) {
        v18 = u128(0x3f80000000000000, 0x0);
    } else {
        v19 = VCALL(local_3bb8, 30)(local_3bb8, v16);
        VCALL(local_3bb8, 33)(local_3bb8, (uint32_t)v19, local_3c08);
        v18 = *(uint128_t *)local_3c08;
    }
    v20 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v22 = v_fmuladd32x4(v21, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v20, v_shuffle32x4(v17, v17, 2, 0, 5, 7))));
    v23 = v_fadd32x4(v22, v22);
    v24 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v20)), v_fmuladd32x4(v23, v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_fneg32x4(v17)));
    VCALL(local_3bb8, 17)(local_3bb8, local_3c08, v21, v23);
    v25 = (uint32_t)v24;
    v26 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)&local_3c08[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)&local_3c08[16], v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_3c08))), 0, 0, 1, 6, 3);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    *(uint128_t *)(((char *)((void *)this)) + 3088) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), 0x3f800000);
    this->f0x1058_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3488) = v256(0, 0, 0, 0);
    this->f0x1038_32 = 0xbf800000;
    this->f0x1068_64 = 0;
    this->f0x1070_32 = 0;
    this->f0x107c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3728) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 3760) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 3768) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 3776) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 3784) = 0x7f7fffff7f7fffff;
    *(uint128_t *)(((char *)((void *)this)) + 3824) = 0;
    this->f0x108c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3792) = 0;
    *(v256_u *)(((char *)((void *)this)) + 3856) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 3808) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 3816) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 2512) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2520) = 0x3f80000000000000;
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0xa49b70b5);
    *(ptr_u *)local_3bb8 = (void *)&g_146696f80;
    return ((uint64_t (*)(FD_ANYARGS))sub_144e2aa90)(local_3ba8, 181);
}
