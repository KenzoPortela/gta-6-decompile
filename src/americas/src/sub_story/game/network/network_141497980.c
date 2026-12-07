#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141497980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/physics/physics_1416bef40.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141497980(struct s_141497980_0 *a1)
{
    struct s_1414979b0_0 *v1;

    v1 = (struct s_1414979b0_0 *)sub_144fa4e80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1414979b0(v1);
}

int32_t sub_1414979b0(struct s_1414979b0_0 *a1)
{
    uint64_t v1, v3, v27, v32;
    void *v2;
    struct s_1414979b0_37 *v4;
    struct s_1414979b0_39 *v5;
    uint8_t v6, v31;
    uint32_t v7, v9, v11, v12, v15, v16, v17, v26, v28, v29, v30, v34, v35, v36;
    struct s_1414979b0_40 *v8;
    struct s_1414979b0_41 *v10;
    struct s_1414979b0_42 *v13;
    struct s_1414979b0_44 *v14;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_1414979b0_43 *v33;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[24];
    uint8_t local_40[24];

    v1 = a1->f0x8_64;
    sub_14003d990(a1->f0x10_32, a1->f0x108_32, local_40);
    if (*(uint32_u *)local_40 != 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v3 == 0) {
        *(uint64_u *)local_60 = 0;
    }
    sub_144fa4ef0(*(uint64_u *)&g_14ab7f650, v2, local_60);
    if (a1->f0x120_64 != *(uint64_u *)local_60) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v3 == 0) {
        local_68 = 0;
    }
    sub_14059e9c0(*(uint64_u *)&g_14ab7f988, v2, &local_68);
    if (a1->f0x140_64 != local_68) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v3 == 0) {
        local_6c = 0;
    }
    v4 = *(ptr_u *)&g_14a02e2c8;
    sub_14003d110(v4->f0xc8_64, v4->f0xd0_16, v2, &local_6c);
    if (a1->f0x160_32 != local_6c) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((a1->f0x180_32 & 0xffffff) != 0) {
        return 0;
    }
    v5 = (struct s_1414979b0_39 *)a1->f0x1e0_64;
    if ((uint8_t)sub_1416bef40(v5) != 0 || a1->f0x1f0_32 != -1) {
        return 0;
    }
    if (v5 != NULL) {
        if (v5->f0xb24_32 != 0 || v5->f0xb64_32 != 0) {
            return 0;
        }
        if ((uint8_t)sub_1440ca9a0(v5) != 0) {
            return 0;
        }
    }
    v6 = a1->f0x440_8;
    if ((v6 & 4) != 0) {
        return 0;
    }
    if ((v6 & 0xa) != 0) {
        return 0;
    }
    if ((v6 & 1) != 0 || a1->f0x258_32 != 0 || a1->f0x270_32 != 0) {
        return 0;
    }
    if (a1->f0x290_8 != 0) {
        return 0;
    }
    if (a1->f0x2a8_8 != 0 || a1->f0x278_32 != 0 || a1->f0x2b0_8 != 0 || a1->f0x2c8_32 != 0) {
        return 0;
    }
    v7 = a1->f0x2e8_32;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((~v9 & v8->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) {
            return 0;
        }
    }
    v10 = (struct s_1414979b0_41 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v2, 0);
    v11 = a1->f0x300_32;
    if (v11 != 0 && (v10 == NULL || v11 != v10->f0x3c_32)) {
        return 0;
    }
    sub_144dd57c0(local_40, 0, sub_140004380, 0, 0);
    if ((uint8_t)sub_145227dc0(a1->f0x360_64, a1->f0x370_64, *(uint64_u *)local_40, *(uint64_u *)&local_40[16]) == 0) {
        return 0;
    }
    sub_144dd57c0(local_40, 0, sub_140004380, 0, 0);
    if ((uint8_t)sub_145227dc0(a1->f0x328_64, a1->f0x338_64, *(uint64_u *)local_40, *(uint64_u *)&local_40[16]) == 0) {
        return 0;
    }
    sub_144dd57c0(local_40, 0, sub_140004380, 0, 0);
    if ((uint8_t)sub_145227dc0(a1->f0x398_64, a1->f0x3a8_64, *(uint64_u *)local_40, *(uint64_u *)&local_40[16]) == 0) {
        return 0;
    }
    v12 = a1->f0x3d0_32;
    v13 = (struct s_1414979b0_42 *)((uint64_t)v12 & 0x1ffff);
    if ((uint64_t)v13 != 0x1ffff) {
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v14 != NULL) {
            v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2));
            if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
                v13 = (struct s_1414979b0_42 *)(uint64_t)v15;
            } else {
                v16 = v14->f0x30_32;
                v17 = v15 & v16;
                if (v17 != v16) {
                    v13 = (struct s_1414979b0_42 *)(uint64_t)v17;
                } else {
                    if (v14->f0x0_64 != 0) {
                        return 0;
                    }
                    v13 = (struct s_1414979b0_42 *)(uint64_t)v17;
                }
            }
        }
    }
    v18 = *(uint128_t *)((void *)a1 + 992);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v18, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0 || (v19 = *(uint128_t *)((void *)a1 + 1008), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v19, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) || (v20 = *(uint128_t *)((void *)a1 + 1024), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v20, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0)) {
        return 0;
    }
    v21 = *(uint128_t *)((void *)a1 + 1040);
    *(uint128_t *)&local_60[8] = v21;
    v22 = v_shuffle32x4(v21, *(uint128_u *)&local_60[8], 0, 1, 2, 7);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
    v25 = v_fcmp_ole32x4(0, v_fadd32x4(v24, u128(0x358637bd358637bd, 0x358637bd358637bd)));
    if ((~(v_fcmp_ole32x4(v_fadd32x4(v24, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v25) & v_eq32x4(v25, v25)) != 0) {
        return 0;
    }
    v26 = a1->f0x420_32;
    v27 = (uint64_t)v26 & 0x1ffff;
    if (v27 != 0x1ffff) {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
        if (v13 != NULL) {
            v28 = *(uint32_u *)(v13->f0x28_64 + (v27 << 2));
            if (((v28 >> 17) & 0x3ff) == v26 >> 22 && (v29 = v13->f0x30_32, (v28 & v29) == v29)) {
                if (v13->f0x0_64 != 0) {
                    return 0;
                }
            }
        }
    }
    v30 = a1->f0x438_32;
    v31 = 1;
    v32 = (uint64_t)v30 & 0x1ffff;
    if (v32 != 0x1ffff) {
        v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
        if (v33 != NULL) {
            v34 = v33->f0x30_32;
            v35 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
            v36 = (v35 & v34) ^ v34;
            v31 = (v33->f0x0_64 == 0) | ((((v30 >> 22) ^ ((v35 >> 17) & 0x3ff)) | v36) != 0);
        }
    }
    if (v31 == 0 || a1->f0x314_16 != 0 || a1->f0x316_64 != 0) {
        return 0;
    }
    if (a1->f0x458_8 != 1) {
        return 1;
    }
    return (uint32_t)(*(uint8_t *)(v2 + 48) != 4);
}
