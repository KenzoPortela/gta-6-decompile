#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1446212d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_14048a150.h"
#include "americas/src/sub_story/game/peds/peds_1407ffb40.h"
#include "americas/src/sub_story/game/script/script_141f93a20.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145048ee0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_146205b50::vf2(struct class_1462e6510 *a2)
{
    uint64_t v1, v5, v19, v30;
    uint8_t v2;
    void *v3;
    uint32_t v4, v28;
    uint128_t v6, v9, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v29, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45;
    struct s_1446212d0_33 *v7;
    struct s_1446212d0_35 *v8;
    uint16_t v10, v11;
    struct s_1446212d0_36 *v27;
    float v44, v46;
    uint8_t local_3c40[8];
    uint8_t local_3c38[12];
    uint8_t local_3c28[48];
    uint8_t local_3be8[64];
    uint64_t local_3ba8;
    uint8_t local_3b98[15152];

    __chkstk();
    v1 = ((uint64_t)(class_1462e6510__vf36(a2)));
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return 0;
    }
    sub_14016a100(((struct s_14016a100_0 *)(local_3c40)), ((struct s_1400016d0_33 *)(a2)), 0x8133de19);
    ((struct class_146696f80 *)((struct class_146696f80 *)&local_3ba8))->ctor(((struct class_146696f80 *)(((char *)(v3)) + 32)), ((struct s_140034e90_1 *)(sub_14048a150(v3))));
    v4 = *(uint32_u *)local_3c40;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
        v6 = 0;
    } else {
        v7 = ((struct s_1446212d0_33 *)(*(ptr_u *)v5));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            if (v8 == NULL) {
                v9 = 0;
            } else if (v8->f0x10_8 != 6) {
                v9 = 0;
            } else {
                v10 = *(uint16_u *)&local_3c40[4];
                if (v10 == 0xfffe) {
                    v9 = 0;
                } else {
                    v11 = (uint16_t)sub_1403dc2f0(v7, v10);
                    if (v11 == 0xffff || v11 >= v8->f0x9a_16) {
                        v9 = 0;
                    } else {
                        v9 = *(uint128_t *)(v8->f0x78_64 + ((uint32_t)v11 << 6) + 48);
                    }
                }
            }
            v12 = *(uint128_t *)(((char *)((void *)v7)) + 128);
            v13 = (uint32_t)v9;
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v12);
            v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16);
            v18 = v_fround_rtz32x4(v_fmul32x4(v15, v17));
            v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
            v20 = ((uint128_t)v19 << 64) | v19;
            v21 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v20, 0, 1, 2, 4);
            v22 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 112), 4, 5, 6, 3), v_shuffle32x4(v9, v9, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 96), 4, 5, 6, 3), v_shuffle32x4(v9, v9, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 80), v21)));
            v23 = v_shuffle32x4(v22, v20, 0, 1, 2, 4);
            v24 = v_fround_rtz32x4(v_fmul32x4(v23, v17));
            v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
            v6 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v21), 0, 1, 2, 7);
        }
    }
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_145048ee0(((struct class_146696f80 *)(&local_3ba8)), ((struct s_14001cf40_32 *)(local_3c38)), *(uint64_u *)local_3c40);
    v27 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c38));
    v28 = *(uint32_u *)&local_3c38[8];
    if (v28 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v27->f0x8_64)))) {
        v29 = 0;
    } else {
        v30 = VCALL(v27, 30)(v27, v28);
        VCALL(v27, 33)(v27, (uint32_t)v30, local_3c28);
        v29 = *(uint128_t *)&local_3c28[16];
    }
    VCALL(v27, 17)(v27, local_3c28);
    v31 = *(uint128_t *)&local_3c28[16];
    v32 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v31, v_shuffle32x4(v31, *(uint128_u *)&local_3c28[32], 3, 0, 7, 4), 3, 3, 6, 4)), v29);
    VCALL(v27, 17)(v27, local_3be8);
    v33 = *(uint128_t *)&local_3be8[48];
    v34 = (uint32_t)v32;
    v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v36 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), *(uint128_u *)&local_3be8[32], v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), *(uint128_u *)&local_3be8[16], v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)local_3be8, v33)));
    v37 = v_shuffle32x4(v36, v33, 0, 1, 2, 7);
    v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35), v37));
    v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
    v40 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v33), 0, 1, 2, 7);
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v42 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v6), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v41, v41, 1, 3)), 0x4200000042000000, v_fneg32x4(v40)));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = this->f0x8_f32;
    local_3ba8 = (uint64_t)&g_146696f80;
    v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v46 = v44 * v44;
    sub_144e2aa90(local_3b98);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > v46) {
        return 1;
    }
    return 0;
}
