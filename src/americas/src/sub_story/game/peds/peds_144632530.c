#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144632530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14062ebd0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d9c0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fd510.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e0600.h"
#include "americas/src/sub_story/game/renderer/renderer_141489630.h"
#include "americas/src/sub_story/game/task/ai_1414f5320.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/streaming/streaming_1417880e0.h"
#include "americas/src/sub_story/game/network/network_1417fb6b0.h"
#include "americas/src/sub_story/game/task/ai_141ac1e60.h"
#include "americas/src/sub_story/game/audio/audio_1420ce980.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/peds/peds_144625fb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e70f80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f95310.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144632530(struct s_144632530_0 *a1, struct s_144632530_1 *a2)
{
    uint32_t v1, v4, v6, v9;
    uint8_t v2, v3, v8, v11;
    uint64_t v5, v10;
    struct s_144632530_32 *v7;
    struct s_144f95310_0 *v12;
    uint128_t v13;

    if (a1->f0x1d4_8 == 1) {
        sub_141489630(a1);
    } else if ((uint8_t)sub_1420ce980(a2->f0x9c_32) == 0) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v4 = (uint32_t)sub_145450f20(a1, v1);
            if (v4 == 0) goto continue_b17;
            v5 = v4 + 1;
            do {
                v6 = v5 - 2;
                v7 = (struct s_144632530_32 *)sub_1413e06c0(a1, v6, v1);
                if (v7 == NULL) goto continue_b15;
                if ((uint8_t)sub_144626d50(a2, v7) == 0) {
                    v8 = v7->f0x20_8 >> 4;
                    v2 = v2 | v8;
                    v3 = v3 | (v8 ^ 1);
                } else {
                    sub_1417fb6b0(a1, v1, v6);
                }
            continue_b15:
                v9 = (uint32_t)v5 - 1;
                v5 = v9;
            } while (v9 > 1);
            sub_144632690(a1, a2, v1);
        continue_b17:
            v1 = v1 + 1;
        } while (v1 != 18);
        if ((v2 & 1) != 0 && (v3 & 1) != 0) {
            sub_144632f40(a1);
        }
        if ((uint8_t)sub_140a38440(a1) != 0) {
            sub_1414f5320(a2);
        }
    } else {
        sub_141489630(a1);
    }
    v10 = class_1462e6510__vf36((struct class_1462e6510 *)a2);
    if (v10 != 0) {
        v11 = *(uint8_t *)(v10 + *(uint8_t *)&g_14a95df30 + 192);
        if (v11 != 255) {
            v12 = *(ptr_u *)(v10 + ((uint64_t)v11 << 3) + 16);
            if (v12 != NULL) {
                v13 = sub_14062ebd0(a2->f0x9c_32);
                sub_144f95310(v12, 0xcfb08e13, v13); return;
            }
        }
    }
    return;
}

void sub_144632690(struct s_140004b40_0 *a1, struct s_144632690_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v7, v16, v18, v21, v22, v24, v33, v40, v44, v45, v48, v50, v51;
    bool v2;
    uint128_t v3, v6, v8, v9, v10, v13, v15, v23, v27, v28, v29, v30, v31, v32, v36, v37, v39;
    uint64_t v5, v14, v19, v34, v38, v41, v49;
    float v11, v12;
    uint8_t v17;
    struct s_144632690_35 *v20;
    int32_t v25;
    struct class_1462e6510 *v26;
    void *v35;
    struct s_1411fd510_2 *v42;
    struct s_144632690_37 *v43;
    struct class_1466597a0 *v46;
    struct class_1466597a0 *v47;
    uint8_t local_2c8[8];
    uint32_t local_2bc;
    uint64_t local_2b8;
    uint8_t local_2b0[32];
    uint128_t local_288;
    uint8_t local_278[252];
    uint8_t local_170[24];
    uint8_t local_158[49];
    uint8_t local_118[24];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[24];
    uint128_t local_b8;
    uint8_t local_a8[60];

    if (a3 != 17) {
        return;
    }
    v1 = (uint32_t)sub_145450f20(a1, 17);
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        do {
            v5 = sub_1413e06c0(a1, v4, 17);
            if (v5 == 0) goto continue_b8;
            v6 = *(uint128_t *)(v5 + 224);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) goto continue_b8;
            if (*(uint8_t *)(v5 + 256) == 1 && (*(uint8_t *)(v5 + 336) & 1) != 0) {
                v3 = v_fadd32x4(v6, v3);
            }
        continue_b8:
            v7 = v4 + 1;
            v4 = v7;
        } while (v1 != v4);
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v8 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_a8[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_a8[32] = v8;
    *(ptr_u *)local_a8 = local_a8;
    *(uint32_u *)&local_a8[8] = 3;
    *(uint32_u *)&local_a8[24] = 0;
    *(uint8_t *)&local_a8[28] = 0;
    *(uint64_u *)&local_a8[16] = 0xffffffff00000000;
    *(uint32_u *)&local_a8[56] = 0;
    sub_1451eda70(local_a8);
    v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    *(uint32_u *)&local_a8[24] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
    ((__regs_t (*)(FD_ANYARGS))sub_14319aa70)(a2, local_a8,   &v13);
    *(uint8_t *)local_2c8 = 1;
    if (0.2f >= as_f32((uint32_t)v13)) {
        *(uint8_t *)local_2c8 = (uint8_t)sub_1453d8230(a2->f0x9c_32);
    }
    *(uint128_t *)local_118 = 0;
    *(uint64_u *)&local_118[16] = 0x1ffff;
    *(uint64_u *)&local_2b0[8] = 0;
    sub_1450e1440(&local_2b0[16], 0);
    if (v2) {
        return;
    }
    local_2b8 = (uint64_t)a2;
    local_2bc = 0;
    v14 = v1 + 1;
    v15 = 0;
    do {
        *(uint8_t *)&local_278[32] = 0;
        *(ptr_u *)&local_278[40] = (void *)&g_146659790;
        *(uint16_u *)&local_278[48] = 0;
        v16 = v14 - 2;
        *(uint32_u *)&local_278[68] = 0;
        *(uint128_u *)&local_278[52] = 0;
        *(uint32_u *)&local_278[72] = 0xffffffff;
        *(uint16_u *)&local_278[76] = 0;
        *(ptr_u *)&local_278[80] = (void *)&g_146659790;
        *(uint16_u *)&local_278[88] = 0;
        *(uint32_u *)&local_278[108] = 0;
        *(uint128_u *)&local_278[92] = 0;
        *(uint32_u *)&local_278[112] = 0xffffffff;
        *(uint16_u *)&local_278[116] = 0;
        *(ptr_u *)&local_278[120] = (void *)&g_146659790;
        *(uint16_u *)&local_278[128] = 0;
        *(uint32_u *)&local_278[148] = 0;
        *(uint128_u *)&local_278[132] = 0;
        *(uint32_u *)&local_278[152] = 0xffffffff;
        *(uint16_u *)&local_278[156] = 0;
        *(ptr_u *)&local_278[160] = (void *)&g_146659790;
        *(uint16_u *)&local_278[168] = 0;
        *(uint32_u *)&local_278[188] = 0;
        *(uint128_u *)&local_278[172] = 0;
        *(uint32_u *)&local_278[192] = 0xffffffff;
        *(uint16_u *)&local_278[196] = 0;
        *(ptr_u *)local_278 = (void *)&g_146659900;
        *(uint64_u *)&local_278[240] = 0;
        *(uint32_u *)&local_278[248] = 0xffffff;
        *(uint64_u *)local_170 = 0;
        sub_1450e1440(&local_170[8], 0);
        *(uint128_t *)local_158 = 0;
        *(uint64_u *)&local_158[16] = 0x1ffff;
        *(ptr_u *)local_278 = (void *)&g_1466598d0;
        if ((uint8_t)sub_1412dd620(a1, v16, local_278) == 0) goto continue_b30;
        v17 = *(uint8_t *)&local_158[48];
        if ((((v17 & 1) == 0) | *(uint8_t *)local_2c8) == 0) {
            sub_1417fb6b0(a1, 17, v16);
        } else {
            if ((v17 & 2) == 0) goto continue_b30;
            if ((uint8_t)sub_144e70f80(*(uint32_u *)(local_2b8 + 156)) != 0) goto continue_b30;
            v15 = v_fadd32x4(v15, *(uint128_u *)&local_278[224]);
            v18 = *(uint32_u *)&local_158[16];
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 != 0x1ffff) {
                v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                if (v20 != NULL) {
                    v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                    if (((v21 >> 17) & 0x3ff) == v18 >> 22 && (v22 = v20->f0x30_32, (v21 & v22) == v22) && v20->f0x0_64 != 0) {
                        sub_1453c60b0(local_118, local_158);
                    }
                }
            }
            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(&g_14ab767a8, 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            local_2bc = local_2bc + 1;
            if ((uint8_t)sub_140b7d9c0(local_170, &g_14ab767a0) != 0) {
                v23 = *(uint128_u *)local_170;
                *(uint64_u *)&local_2b0[24] = *(uint64_u *)&local_170[16];
                *(uint128_t *)&local_2b0[8] = v23;
            }
        }
    continue_b30:
        v24 = (uint32_t)v14 - 1;
        v14 = v24;
    } while (v24 > 1);
    v25 = local_2bc;
    v26 = (struct class_1462e6510 *)local_2b8;
    if (v25 < 1) {
        return;
    }
    v27 = (uint128_t)as_u32(1.0f / (float)v25);
    v28 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v15);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    sub_14016a100(local_278, v26, 0x8133de19);
    v33 = *(uint32_u *)local_278;
    v34 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v33 << 4);
    if (*(uint16_u *)(v34 + 8) == (uint16_t)(v33 >> 16)) {
        v35 = *(ptr_u *)v34;
        if (v35 != NULL) {
            v36 = *(uint128_t *)(v35 + 128);
            v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_288 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36);
            goto L_b38;
        }
    }
    local_b8 = *(uint128_t *)((void *)v26 + 112);
    sub_144dc3790(&local_b8, &local_288);
L_b38:
    sub_14016a100(local_2b0, v26, 0x8133de19);
    v38 = *(uint64_u *)&local_2b0[24];
    v39 = *(uint128_t *)&local_2b0[8];
    local_e8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), u128(0x3f800000, 0x0));
    local_f8 = v28;
    *(uint64_u *)&local_d8[16] = v38;
    v40 = *(uint32_u *)&local_118[16];
    *(uint128_t *)local_d8 = v39;
    v41 = (uint64_t)v40 & 0x1ffff;
    if (v41 == 0x1ffff) {
        v42 = NULL;
    } else {
        v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
        if (v43 == NULL) {
            v42 = NULL;
        } else {
            v44 = v43->f0x30_32;
            v45 = *(uint32_u *)(v43->f0x28_64 + (v41 << 2));
            v42 = (struct s_1411fd510_2 *)((((v40 >> 22) ^ ((v45 >> 17) & 0x3ff)) | ((v45 & v44) ^ v44)) == 0 ? v43->f0x8_32 * (uint32_t)v41 + v43->f0x0_64 : 0);
        }
    }
    v46 = (struct class_1466597a0 *)sub_141ac1e60(v26, v42, &local_288, &local_f8, &local_e8, local_d8, *(uint64_u *)local_2b0, 0xffffffff, 2);
    *(ptr_u *)local_2c8 = v46;
    if ((uint8_t)sub_144626d50(v26, v46) != 0) {
        v47 = *(ptr_u *)local_2c8;
        v47->vt->vf0(v47, 1);
        return;
    }
    sub_1417880e0(v26, *(uint64_u *)local_2c8);
    v48 = (uint32_t)sub_145450f20(a1, 17);
    if (v48 == 0) {
        v47 = *(ptr_u *)local_2c8;
        v47->vt->vf0(v47, 1);
        return;
    }
    v49 = v48 + 1;
    do {
        *(uint8_t *)&local_278[32] = 0;
        *(ptr_u *)&local_278[40] = (void *)&g_146659790;
        *(uint16_u *)&local_278[48] = 0;
        v50 = v49 - 2;
        *(uint32_u *)&local_278[68] = 0;
        *(uint128_u *)&local_278[52] = 0;
        *(uint32_u *)&local_278[72] = 0xffffffff;
        *(uint16_u *)&local_278[76] = 0;
        *(ptr_u *)&local_278[80] = (void *)&g_146659790;
        *(uint16_u *)&local_278[88] = 0;
        *(uint32_u *)&local_278[108] = 0;
        *(uint128_u *)&local_278[92] = 0;
        *(uint32_u *)&local_278[112] = 0xffffffff;
        *(uint16_u *)&local_278[116] = 0;
        *(ptr_u *)&local_278[120] = (void *)&g_146659790;
        *(uint16_u *)&local_278[128] = 0;
        *(uint32_u *)&local_278[148] = 0;
        *(uint128_u *)&local_278[132] = 0;
        *(uint32_u *)&local_278[152] = 0xffffffff;
        *(uint16_u *)&local_278[156] = 0;
        *(ptr_u *)&local_278[160] = (void *)&g_146659790;
        *(uint16_u *)&local_278[168] = 0;
        *(uint32_u *)&local_278[188] = 0;
        *(uint128_u *)&local_278[172] = 0;
        *(uint32_u *)&local_278[192] = 0xffffffff;
        *(uint16_u *)&local_278[196] = 0;
        *(ptr_u *)local_278 = (void *)&g_146659900;
        *(uint64_u *)&local_278[240] = 0;
        *(uint32_u *)&local_278[248] = 0xffffff;
        *(uint64_u *)local_170 = 0;
        sub_1450e1440(&local_170[8], 0);
        *(uint128_t *)local_158 = 0;
        *(uint64_u *)&local_158[16] = 0x1ffff;
        *(ptr_u *)local_278 = (void *)&g_1466598d0;
        if ((uint8_t)sub_1412dd620(a1, v50, local_278) != 0 && (*(uint8_t *)&local_158[48] & 2) != 0) {
            sub_1417fb6b0(a1, 17, v50);
        }
        v51 = (uint32_t)v49 - 1;
        v49 = v51;
    } while (v51 > 1);
    v47 = *(ptr_u *)local_2c8;
    v47->vt->vf0(v47, 1);
    return;
}

void sub_144632f40(struct s_140004b40_0 *a1)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    struct s_144632f40_32 *v5;

    v1 = 0;
    do {
        v2 = (uint32_t)sub_145450f20(a1, v1);
        if (v2 == 0) goto continue_b7;
        v3 = v2 + 1;
        do {
            v4 = v3 - 2;
            v5 = (struct s_144632f40_32 *)sub_1413e06c0(a1, v4, v1);
            if (v5 != NULL && (v5->f0x20_8 & 0x10) != 0) {
                sub_1417fb6b0(a1, v1, v4);
            }
            v6 = (uint32_t)v3 - 1;
            v3 = v6;
        } while (v6 > 1);
    continue_b7:
        v1 = v1 + 1;
    } while (v1 != 18);
    return;
}
