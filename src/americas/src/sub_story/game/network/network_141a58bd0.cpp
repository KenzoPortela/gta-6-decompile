#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a58bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/network/network_141a58f10.h"
#include "americas/src/sub_story/game/vfx/vfx_141c03ab0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_141a58bd0(struct class_146697800 *a1)
{
    float v1;
    struct s_144f62a80_2 *v2;
    void *v3, *v14, *v15, *v17, *v33;
    uint8_t v4, v8, v11;
    bool v5, v12;
    uint32_t v6, v7, v10, v13, v16;
    uint64_t v9, v18, v34;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint8_t local_3c78[12];
    uint128_t local_3c68;
    uint8_t local_3c58[12];
    uint128_t local_3c48;
    uint8_t local_3c38[48];
    uint8_t local_3bf8[64];
    uint64_t local_3bb8;
    uint8_t local_3ba8[15144];

    __chkstk();
    v1 = a1->f0x104c_f32;
    if (v1 != 0.0f) {
        return 0x3c68;
    }
    v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3bb8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
    v4 = a1->f0x60_8;
    v5 = v4 == 0;
    if (v4 < 2) {
        v6 = v5;
    } else {
        v6 = a1->f0x1060_32;
    }
    v7 = 1 - v6;
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) + (int32_t)(5 - v6) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c38))->ctor_2(&local_3bb8, v8, v7);
    *(ptr_u *)local_3c38 = (void *)&g_14669b0e0;
    v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c38[8] + 0x3b30) + 8))));
    v10 = *(uint32_u *)(v9 + ((int64_t)*(int32_u *)&local_3c38[24] << 2) + 76);
    *(uint64_u *)local_3c78 = *(uint64_u *)&local_3c38[8];
    *(uint32_u *)&local_3c78[8] = v10;
    sub_141a58f10(((struct s_141571630_0 *)(local_3c78)), &local_3c48);
    if ((v_fcmp_uge32x4(local_3c48, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v11 = a1->f0x60_8;
        v12 = v11 == 0;
        if (v11 < 2) {
            v13 = v12;
        } else {
            v13 = a1->f0x1060_32;
        }
        v14 = ((char *)((void *)a1)) + (int64_t)(int32_t)(1 - v13) * 560;
        v15 = ((char *)(v14)) + 560;
        v16 = *(uint32_u *)v15;
        if (v16 <= 7) {
            v17 = ((char *)(v14)) + 176;
            *(uint32_u *)v15 = v16 + 1;
            v18 = (uint64_t)v16 * 48;
            sub_141571840(((struct s_141571630_0 *)(local_3c78)), local_3c58);
            v19 = *(uint32_u *)local_3c58;
            v20 = *(uint32_u *)&local_3c58[4];
            v21 = *(uint32_u *)&local_3c58[8];
            VCALL(&local_3bb8, 17)(&local_3bb8, local_3c38);
            v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)&local_3c38[32], v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_3c38[16], v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_3c38)));
            sub_141c044a0(((struct s_141571630_0 *)(local_3c78)), &local_3c68);
            v23 = local_3c68;
            VCALL(&local_3bb8, 17)(&local_3bb8, local_3c38);
            v24 = *(uint128_t *)&local_3c38[16];
            v25 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v24, v_shuffle32x4(v24, *(uint128_u *)&local_3c38[32], 3, 0, 7, 4), 3, 3, 6, 4)), v23);
            VCALL(&local_3bb8, 17)(&local_3bb8, local_3bf8);
            v26 = *(uint128_t *)&local_3bf8[48];
            v27 = (uint32_t)v25;
            v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v29 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), *(uint128_u *)&local_3bf8[32], v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), *(uint128_u *)&local_3bf8[16], v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)local_3bf8, v26)));
            v30 = v_shuffle32x4(v29, v26, 0, 1, 2, 7);
            v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v30));
            v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
            v33 = ((char *)(v17)) + v18;
            *(uint128_t *)v33 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v26), 0, 1, 2, 7);
            *(uint128_t *)(((char *)(v33)) + 16) = v22;
            *(uint128_t *)(((char *)(v33)) + 32) = 0;
        }
        a1->f0xf78_64 = a1->f0xf78_64 | 0x180;
    }
    local_3bb8 = (uint64_t)&g_146696f80;
    v34 = sub_144e2aa90(local_3ba8);
    return v34;
}
