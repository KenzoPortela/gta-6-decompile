#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c8000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1420c8000(struct s_1420c8000_0 *a1, void *a2, struct s_1420c8000_2 *a3, struct class_146696f80 *a4)
{
    struct s_1420c8000_34 *v1;
    uint32_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v4, v16, v18;
    struct s_1420c8000_33 *v17;
    uint8_t local_3c18[12];
    uint8_t local_3c08[48];
    uint8_t local_3bc8[64];
    uint64_t local_3b88;
    uint8_t local_3b78[15152];

    __chkstk();
    if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(a4->f0x3b30_64 + 16)))) != 0) {
        if ((uint8_t)sub_14069fde0(((void *)(*(uint64_u *)(a4->f0x3b30_64 + 16)))) != 0) {
            ((struct class_146696f80 *)((struct class_146696f80 *)&local_3b88))->ctor_2(((struct class_146696f80 *)(a1->f0x1e0_64 + 32)), a3);
            sub_14540f110(((struct class_146696f80 *)(&local_3b88)), ((struct s_14001cf40_32 *)(local_3c18)), 0);
            v1 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c18));
            v2 = *(uint32_u *)&local_3c18[8];
            if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
                v3 = 0;
            } else {
                v4 = VCALL(v1, 30)(v1, v2);
                VCALL(v1, 33)(v1, (uint32_t)v4, local_3c08);
                v3 = *(uint128_t *)&local_3c08[16];
            }
            VCALL(v1, 17)(v1, local_3c08);
            v5 = *(uint128_t *)&local_3c08[16];
            v6 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v5, *(uint128_u *)&local_3c08[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3);
            VCALL(v1, 17)(v1, local_3bc8);
            v7 = *(uint128_t *)&local_3bc8[48];
            v8 = (uint32_t)v6;
            v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v10 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)&local_3bc8[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)&local_3bc8[16], v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_3bc8, v7)));
            v11 = v_shuffle32x4(v10, v7, 0, 1, 2, 7);
            v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v11));
            v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
            v14 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7), 0, 1, 2, 7);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
            local_3b88 = (uint64_t)&g_146696f80;
            ((uint64_t (*)(FD_ANYARGS))sub_144e2aa90)(local_3b78,   &v16);
            return (v16 & 0xffffffffffffff00) | 1;
        }
    }
    v17 = (struct s_1420c8000_33 *)a3->f0x8_64;
    v18 = sub_1401cfec0(((void *)(a3->f0x0_64)), ((void *)(v17->f0x0_64)), v17->f0x30_32, 0xc68a48f6, 0xa8096a03, ((uint64_t)(a2)));
    return v18;
}
