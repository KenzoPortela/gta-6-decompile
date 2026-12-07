#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e9c2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/system/system_140c217f0.h"
#include "americas/src/sub_story/game/system/system_140e8e790.h"
#include "americas/src/sub_story/game/system/system_140e9ca40.h"
#include "americas/src/sub_story/game/system/system_140e9caf0.h"
#include "americas/src/sub_story/game/peds/peds_140e9cd20.h"
#include "americas/src/sub_story/game/vfx/vfx_141275680.h"
#include "americas/src/sub_story/game/renderer/renderer_1417e2020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140e9c2f0(struct class_1466ccae0 *a1)
{
    uint32_t v1, v13, v15, v35, v50, v51, v53;
    void *v2, *v6, *v52;
    uint64_t v3, v5, v8, v16, v22, v23, v27, v31, v32, v33, v37, v54, v55, v56;
    float v4, v14;
    uint128_t v7, v26, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49;
    struct s_140e9c2f0_33 *v9;
    struct s_140e9c2f0_34 *v10;
    uint8_t v11, v20;
    struct s_140e9c2f0_35 *v12;
    uint16_t v17, v18, v21, v25, v30, v36;
    struct s_140e9c2f0_36 *v19;
    struct s_140e9c2f0_37 *v24;
    struct s_140e9c2f0_39 *v28;
    struct s_140e9c2f0_41 *v29;
    struct s_140e9c2f0_40 *v34;
    struct s_140e9ca40_1 *v43;
    uint8_t local_4e8[112];
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[49];
    uint8_t local_3f8[104];
    uint8_t local_1d8[8];
    uint8_t local_1d0[280];

    *(uint64_u *)local_1d8 = 70;
    v1 = a1->f0x54_32;
    v2 = (void *)a1 + 64;
    local_448 = *(uint128_t *)v2;
    ((void (*)(FD_ANYARGS))sub_1417e2d10)(local_1d8, &local_448, v1,   &v3);
    if (*(uint32_u *)&local_1d8[4] == 0) {
        sub_145309ff0(a1, 1); return;
    }
    v4 = a1->f0x60_f32;
    v5 = a1->f0xe8_64;
    v6 = (void *)a1 + 48;
    *(uint64_u *)&local_4e8[40] = (v3 & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (struct s_140e9c2f0_33 *)sub_1400bf810(v5, 0, 0);
        if (v9 == NULL) {
            v7 = 0;
            v8 = 0;
        } else if ((v9->f0x99_8 & 7) != 5) {
            v7 = 0;
            v8 = 0;
        } else {
            v7 = v_fsub32x4(*(uint128_t *)((void *)v9 + 64), *(uint128_u *)((void *)v9 + 48));
            v10 = (struct s_140e9c2f0_34 *)sub_141275680(*(uint64_u *)&g_14a922f30, v5);
            v11 = v10->f0x19_8;
            *(uint64_u *)&local_4e8[40] = 0;
            v12 = *(ptr_u *)((v11 == 0 ? 0 : (uint64_t)v10) + 16);
            v8 = (uint32_t)sub_1402f4220(v12->f0x54_32, v12->f0x58_64, 0xfa032743);
        }
    }
    *(uint8_t *)&local_438[48] = 0;
    *(uint128_t *)local_438 = 0;
    sub_140e9cd20(local_438, v6, a1->f0x6c_32);
    v13 = *(uint32_u *)&local_1d8[4];
    if (v13 == 0) {
        sub_145309ff0(a1, 1);
        return;
    }
    v14 = v4 * v4;
    v15 = -(int32_t)(0.0f < v4);
    *(ptr_u *)&local_4e8[104] = v2;
    *(ptr_u *)&local_4e8[64] = (void *)local_4e8 + ((uint64_t)v13 << 2) + 792;
    *(ptr_u *)&local_4e8[96] = (void *)a1 + 144;
    *(uint64_u *)&local_4e8[80] = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
    v16 = (uint64_t)local_1d0;
    do {
        v17 = *(uint16_u *)v16;
        v18 = *(uint16_u *)&g_14a951d10;
        *(uint64_u *)&local_4e8[72] = v16;
        if (v17 >= v18) {
            v19 = NULL;
        } else {
            v19 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v17 << 3));
        }
        v20 = v19->f0xbc_32;
        if ((v20 & 2) != 0) goto continue_b58;
        if ((a1->f0x5d_8 & 0x10) == 0 && (v20 & 8) != 0 && a1->f0xb0_8 != 0) goto continue_b58;
        v21 = v19->f0x8_16;
        *(uint64_u *)&local_4e8[88] = v21;
        if (v21 == 0) goto continue_b58;
        *(ptr_u *)&local_4e8[48] = v19;
        v22 = 0;
        do {
            v23 = v19->f0x8_16;
            *(uint64_u *)&local_4e8[56] = v22;
            if (v22 >= v23) goto continue_b57;
            v24 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_4e8[48] + (*(uint64_u *)&local_4e8[56] << 3));
            if (v24 == NULL) goto continue_b57;
            v25 = a1->f0x5c_32;
            if ((((uint8_t)v25 & 0x40) == 0 && (v24->f0x18_8 & 2) != 0) || (!((v25 >> 11) & 1) && (v24->f0x19_8 & (uint8_t)*(uint64_u *)&local_4e8[80]) != 0)) goto continue_b57;
            if (!((v25 >> 12) & 1) && a1->f0xb0_8 == 1) {
                if ((v24->f0x18_8 & 0x20) != 0) goto continue_b57;
                VCALL(v24, 7)(v24, &local_458);
                v26 = local_458;
                *(v256_u *)local_3f8 = v256(0, 0, 0, 0);
                *(uint128_t *)&local_3f8[32] = v26;
                *(uint8_t *)&local_3f8[56] = 0;
                *(uint64_u *)&local_3f8[48] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v27 = *(uint64_u *)&g_14ab77280;
                *(uint32_u *)&local_3f8[88] = 109;
                *(uint128_u *)&local_3f8[72] = 0;
                *(uint128_u *)&local_3f8[60] = 0;
                *(uint32_u *)&local_3f8[72] = 0x10000;
                *(uint32_u *)&local_3f8[92] = 2;
                *(uint64_u *)&local_3f8[96] = v27;
                v28 = (struct s_140e9c2f0_39 *)sub_1452afc90(local_3f8);
                if (v28 != NULL) {
                    v29 = (struct s_140e9c2f0_41 *)sub_144f93d60(v28->f0x24_32, v28->f0x28_64, 112);
                    if (v29 != NULL && v29->f0x9_8 == 1) goto continue_b57;
                }
            }
            if ((int8_t)v24->f0x18_8 < 0) {
                if (a1->f0xf4_8 == 0) goto continue_b57;
            } else if (a1->f0xf5_8 != 1) goto continue_b57;
            if ((((a1->f0x5d_8 & 8) >> 3) | *(uint8_t *)&local_4e8[40]) == 0 && (as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) > v24->f0x34_f32 || as_f32((uint32_t)v7) > v24->f0x30_f32)) goto continue_b57;
            v30 = v24->f0x10_16;
            if (v30 == 0) goto continue_b57;
            v31 = (uint64_t)v30 * 9 + (uint64_t)v30 * 18 + v30;
            v32 = 0;
            v33 = 0;
            do {
                if (v32 >= v24->f0x10_16) {
                    v34 = NULL;
                } else {
                    v34 = (struct s_140e9c2f0_40 *)(v24->f0x8_64 + v33);
                }
                if (v34->f0x18_8 != 0) {
                    v35 = a1->f0x5c_32;
                    if (v24->f0x5d_8 != 1) {
                        if ((int8_t)v35 >= 0) goto continue_b51;
                        v36 = v35;
                    } else {
                        if (!((v35 >> 8) & 1)) goto continue_b51;
                        v36 = v35;
                    }
                } else {
                    v36 = a1->f0x5c_32;
                }
                v37 = v34->f0x10_64;
                v38 = v34->f0xc_32;
                v39 = v_shuffle32x4(v_shuffle32x4(insert128(v38, v37, 64, 64), (uint128_t)v37, 0, 2, 5, 7), v38, 0, 1, 2, 4);
                v40 = v_fsub32x4(v39, *(uint128_u *)*(uint64_u *)&local_4e8[104]);
                if (((uint8_t)v36 & 0x10) == 0) {
                    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    if (as_f32(v15 & as_u32(v14)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) goto continue_b51;
                }
                if (!((v36 >> 10) & 1)) {
                    v43 = *(ptr_u *)&local_4e8[96];
                    local_468 = v39;
                    if ((uint8_t)sub_140e9ca40(&local_468, v43) == 0) goto continue_b51;
                    v36 = a1->f0x5c_32;
                }
                if (((uint8_t)v36 & 0x20) == 0) {
                    v44 = *(uint128_t *)((void *)a1 + 128);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v44)) & 7) != 0) {
                        v45 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47), v_fmul32x4(v40, rsqrtps(v47)), v44), v44), 0, 0, 1, 2, 7);
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        if (a1->f0x74_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) goto continue_b51;
                    }
                }
                if (!((v36 >> 9) & 1)) {
                    local_478 = v39;
                    if ((uint8_t)sub_140e9caf0(&local_478, local_438) != 0) goto continue_b51;
                }
                v50 = a1->f0x12c_32;
                if (v50 == a1->f0x128_32) {
                    v51 = (v50 < 2 ? 1 : v50 >> 1) + v50;
                    v52 = (void *)sub_144d9c140(16, ((uint64_t)v51 << 4) + ((uint64_t)v51 << 6));
                    v53 = a1->f0x12c_32;
                    if (v53 != 0) {
                        memcpy(v52, a1->f0x130_64, ((uint64_t)v53 << 4) + ((uint64_t)v53 << 6));
                    }
                    v54 = a1->f0x130_64;
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                    a1->f0x130_64 = (uint64_t)v52;
                    a1->f0x128_32 = v51;
                    v55 = a1->f0x12c_32;
                } else {
                    v55 = v50;
                    v52 = (void *)a1->f0x130_64;
                }
                a1->f0x12c_32 = v55 + 1;
                v56 = (uint64_t)(uint32_t)v55 * 80 + (uint64_t)v52;
                if (v52 != NULL) {
                    *(uint128_t *)(v56 + 16) = 0;
                    *(uint64_u *)(v56 + 36) = 0xffffffffbf800000;
                    *(uint64_u *)((void *)(v56 + 36) + 8) = 0xbf800000ffffffff;
                    *(uint8_t *)(v56 + 52) = 255;
                    *(uint64_u *)(v56 + 56) = 0xffffffff;
                    *(uint32_u *)(v56 + 64) = 0xbf800000;
                }
                *(uint32_u *)(v56 + 32) = 2;
                *(uint128_t *)v56 = v39;
                sub_140950650(v34->f0x0_32, local_3f8);
                *(uint128_t *)(v56 + 16) = *(uint128_t *)local_3f8;
                *(uint32_u *)(v56 + 56) = v34->f0x0_32;
            continue_b51:
                v33 = v33 + 28;
                v32 = v32 + 1;
            } while (v31 != v33);
        continue_b57:
            v22 = *(uint64_u *)&local_4e8[56] + 1;
            v19 = *(ptr_u *)&local_4e8[48];
        } while (v22 != *(uint64_u *)&local_4e8[88]);
    continue_b58:
        v16 = *(uint64_u *)&local_4e8[72] + 4;
    } while (v16 != *(uint64_u *)&local_4e8[64]);
    sub_145309ff0(a1, 1);
    return;
}
