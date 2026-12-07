#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141987590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/scene/scene_140140bc0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/task/ai_1404c8310.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/peds/peds_140b7d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5e10.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/network/network_1419bb610.h"
#include "americas/src/sub_story/game/system/system_141c71830.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc8440.h"
#include "americas/src/sub_story/game/weapons/weapons_142106900.h"
#include "americas/src/sub_story/game/weapons/weapons_1421069f0.h"
#include "americas/src/sub_story/game/camera/camera_143401db0.h"
#include "americas/src/sub_story/game/audio/audio_144621d10.h"
#include "americas/src/sub_story/game/audio/audio_144922870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/animation/animation_145510df0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_145888650.h"
#include "americas/src/sub_story/game/animation/animation_145cef030.h"

void sub_141987590(struct class_146651b80 *a1)
{
    struct s_141987590_32 *v1;
    uint64_t v2, v4, v5, v7, v12, v15, v20, v28;
    uint8_t v3, v6, v13, v18, v26;
    uint32_t v8, v10, v14, v21, v24, v27, v29, v32;
    struct class_14669ed98 *v9;
    struct s_140004b40_0 *v11;
    uint16_t v16;
    struct s_141987ba0_2 *v17, *v31;
    struct s_144622d10_1 *v19;
    struct s_141987590_42 *v22;
    struct s_141987590_33 *v23;
    struct s_141987590_34 *v25;
    struct s_141286820_0 *v30;
    uint8_t local_219;
    uint8_t local_218[8];
    uint8_t local_210[4];
    uint16_t local_20a;
    uint64_t local_208;
    uint32_t local_200;
    uint8_t local_1fc[44];
    uint32_t local_1cc;
    uint8_t local_1c8[276];
    uint8_t local_b0[8];
    uint8_t local_a8[49];
    uint8_t local_68[16];

    v1 = (struct s_141987590_32 *)a1->f0x10_64;
    a1->f0x734_8 = a1->f0x734_8 & 0xfb;
    a1->f0x730_32 = 0;
    v2 = ((uint64_t)(sub_141223540(v1->f0x9c_32, 1)));
    local_208 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x734_8;
    if ((v3 & 2) != 0) {
        v4 = sub_144db7b40(v1->f0x9c_32);
        *(uint32_u *)local_210 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) goto L_b4;
        v5 = sub_141365d70(v1);
        if ((uint8_t)v5 != 0) goto L_b4;
        v6 = a1->f0x734_8;
    } else {
        v6 = v3;
    }
    if ((v6 & 1) == 0) {
        if ((uint8_t)sub_144e52750(((struct s_1400016d0_33 *)(v1)), ((void *)(__noarg)), __noarg, __noarg) == 0) {
            *(uint32_u *)local_210 = 0;
        } else {
            v7 = sub_144db7b40(v1->f0x9c_32);
            *(uint32_u *)local_210 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
        }
    } else {
        *(uint32_u *)local_210 = 0;
    }
L_b4:
    v8 = (uint32_t)sub_145450f20(((void *)(local_208)), 9);
    local_200 = v8;
    if (v8 == 0) {
        return;
    }
    v9 = (struct class_14669ed98 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(48, 9);
    if (v9 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v9))->ctor();
        v9->vt = ((struct class_14669ed98_vtbl *)((void *)&g_14669ed98));
        v9->f0x18_64 = 0;
        v9->f0x20_32 = 0;
        v9->f0x28_8 = 0;
    }
    *(ptr_u *)&local_1fc[36] = ((char *)((void *)a1)) + 1792;
    *(ptr_u *)&local_1fc[4] = ((char *)((void *)a1)) + 1744;
    v10 = 0;
    do {
        *(uint8_t *)&local_1c8[32] = 0;
        *(ptr_u *)&local_1c8[40] = (void *)&g_146659790;
        *(uint16_u *)&local_1c8[48] = 0;
        *(uint32_u *)&local_1c8[68] = 0;
        *(uint128_u *)&local_1c8[52] = 0;
        *(uint32_u *)&local_1c8[72] = 0xffffffff;
        *(uint16_u *)&local_1c8[76] = 0;
        *(ptr_u *)&local_1c8[80] = (void *)&g_146659790;
        *(uint16_u *)&local_1c8[88] = 0;
        *(uint32_u *)&local_1c8[108] = 0;
        *(uint128_u *)&local_1c8[92] = 0;
        *(uint32_u *)&local_1c8[112] = 0xffffffff;
        *(uint16_u *)&local_1c8[116] = 0;
        *(ptr_u *)&local_1c8[120] = (void *)&g_146659790;
        *(uint16_u *)&local_1c8[128] = 0;
        *(uint32_u *)&local_1c8[148] = 0;
        *(uint128_u *)&local_1c8[132] = 0;
        *(uint32_u *)&local_1c8[152] = 0xffffffff;
        *(uint16_u *)&local_1c8[156] = 0;
        *(ptr_u *)&local_1c8[160] = (void *)&g_146659790;
        *(uint16_u *)&local_1c8[168] = 0;
        *(uint32_u *)&local_1c8[188] = 0;
        *(uint128_u *)&local_1c8[172] = 0;
        *(uint32_u *)&local_1c8[192] = 0xffffffff;
        *(uint16_u *)&local_1c8[196] = 0;
        *(ptr_u *)local_1c8 = (void *)&g_1466597d0;
        *(uint64_u *)&local_1c8[256] = 0;
        *(uint32_u *)&local_1c8[264] = 0xffffff;
        *(uint64_u *)local_b0 = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_a8)), 0);
        v11 = (struct s_140004b40_0 *)local_208;
        *(uint128_t *)&local_a8[16] = 0;
        *(uint64_u *)&local_a8[32] = 0x1ffff;
        *(ptr_u *)local_1c8 = (void *)&g_1466597a0;
        if ((uint8_t)sub_1412dd620(v11, v10, ((struct class_14665a2d0 *)(local_1c8))) == 0) goto continue_b24;
        if (*(uint32_u *)&local_1c8[28] == 1) {
            v12 = a1->f0x6c0_64;
            *(uint64_u *)local_218 = v12;
            if (v12 == 0) {
                v13 = 0;
            } else {
                v14 = *(uint32_u *)&local_a8[32];
                *(ptr_u *)&local_1fc[12] = ((char *)((void *)a1)) + 1728;
                v15 = sub_144dd0bd0(v14);
                v16 = *(uint16_u *)&local_1c8[264];
                v17 = ((struct class_1462e6510 *)(*(ptr_u *)&local_1c8[256]));
                v18 = *(uint8_t *)&local_1c8[266];
                *(uint64_u *)&local_1fc[28] = v15;
                *(ptr_u *)&local_1fc[20] = v17;
                local_219 = v18;
                local_20a = v16;
                do {
                    if (*(uint64_u *)*(uint64_u *)local_218 != *(uint64_u *)&local_1fc[28]) goto continue_b42;
                    if ((uint8_t)sub_140b7d9d0(((struct s_14003be70_32 *)(*(uint64_u *)local_218 + 8)), ((struct s_14003be70_32 *)(local_b0))) != 0 && *(uint64_u *)(*(uint64_u *)local_218 + 32) == *(uint64_u *)&local_1fc[20] && *(uint16_u *)(*(uint64_u *)local_218 + 40) == local_20a && *(uint8_t *)(*(uint64_u *)local_218 + 42) == local_219 && *(uint8_t *)(*(uint64_u *)local_218 + 43) == *(uint8_t *)&local_1c8[267]) {
                        v19 = ((struct s_144622d10_1 *)(*(ptr_u *)local_218));
                        sub_144622d10(((struct s_140095400_0 *)(*(uint64_u *)&local_1fc[12])), v19);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 64);
                        v13 = 1;
                        goto L_b11;
                    }
                continue_b42:
                    v20 = *(uint64_u *)(*(uint64_u *)local_218 + 48);
                    *(uint64_u *)local_218 = v20;
                } while (v20 != 0);
                v13 = 0;
            }
        } else {
            v13 = 0;
        }
    L_b11:
        if ((*(uint8_t *)&local_a8[48] & 2) != 0) {
            v21 = v1->f0x9c_32;
            *(uint32_u *)local_218 = v21;
            v22 = (struct s_141987590_42 *)sub_145049640(v21);
            if (v22 != NULL) {
                v22->f0x16_8 = v22->f0x16_8 | 8;
                *(uint32_u *)local_218 = v1->f0x9c_32;
            }
            sub_1411b3730(*(uint32_u *)local_218, 1200);
        }
        if (v13 != 0) goto continue_b24;
        if ((a1->f0x734_8 & 1) != 0) {
            v23 = (struct s_141987590_33 *)sub_144dd0bd0(*(uint32_u *)&local_a8[32]);
            if (v23 != NULL && (void *)v23 != v1 && v23->f0x30_8 == 3) {
                sub_14546b690(((void *)(*(uint64_u *)&local_1fc[4])), v23);
            }
            v24 = *(uint32_u *)&local_b0[4];
            sub_140019da0(v24, local_1fc);
            a1->f0x6d8_32 = *(uint32_u *)local_1fc;
            v25 = (struct s_141987590_34 *)sub_1452f7180(v24);
            if (v25 != NULL) {
                a1->f0x6dc_32 = *(uint32_u *)(v25->f0x10_64 + 44);
            }
            *(uint128_t *)(((char *)((void *)a1)) + 1760) = *(uint128_t *)&local_1c8[240];
            *(uint128_t *)(((char *)((void *)a1)) + 1776) = *(uint128_t *)&local_1c8[256];
        }
        v26 = *(uint8_t *)local_210;
        *(uint128_t *)*(uint64_u *)&local_1fc[36] = *(uint128_t *)&local_1c8[240];
        if (v26 == 0) {
            a1->f0x640_32 = *(uint32_u *)&g_14abbef40;
        }
        sub_141987ec0(a1, v1, v9, ((struct class_1466597a0 *)(local_1c8)), a1->f0x734_8 & 1);
        a1->f0x734_8 = (a1->f0x734_8 & 0xfa) | 4;
        a1->f0x730_32 = a1->f0x730_32 | *(uint32_u *)&local_1c8[272];
    continue_b24:
        v27 = v10 + 1;
        v10 = v27;
    } while (v10 != local_200);
    if ((a1->f0x734_8 & 4) != 0) {
        sub_1411b3710(((struct class_14633aab0 *)(a1->f0x378_64)), 0xa9ee3da8, ((struct class_14667eb80 *)(v9)));
        if (*(uint8_t *)local_210 == 0) {
            a1->f0x734_8 = a1->f0x734_8 & 0xfd;
        }
        if ((a1->f0x730_8 & 2) != 0) {
            v28 = sub_144fa1860(v1->f0x9c_32) + 3649;
            *(uint8_t *)v28 = *(uint8_t *)v28 | 0x80;
        }
        v29 = v1->f0x9c_32;
        v30 = (struct s_141286820_0 *)sub_1450bcca0(v29);
        if (v30 != NULL) {
            if ((uint8_t)sub_144da28f0(v29) != 0) {
                if ((uint8_t)sub_144e23920(v29) != 0) goto L_b32;
            }
            sub_1412dd690(&local_1cc, *(uint32_u *)(v1->f0x20_64 + 612));
            sub_141286820(v30, local_1cc, 11, 0);
        }
    L_b32:
        v31 = ((struct class_1462e6510 *)(*(ptr_u *)*(uint64_u *)&local_1fc[4]));
        if (v31 != NULL) {
            sub_141987ba0(((struct class_1462e6510 *)(a1->f0x10_64)), ((struct s_140025f40_2 *)(local_68)), v31);
            sub_14042f410(((struct class_14633aab0 *)(a1->f0x378_64)), 0x67ebf1b9, local_68);
        }
    }
    v32 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
    if (v32 == 1) {
        v9->vt->vf0_deleting_dtor(v9, 1);
    }
    sub_1412dd3d0(((struct s_140004b40_0 *)(local_208)), 9, 1);
    return;
}

void sub_141987ba0(struct s_141987ba0_0 *a1, struct s_141987ba0_1 *a2, struct s_141987ba0_2 *a3)
{
    uint32_t v1, v22;
    uint64_t v2, v10;
    uint128_t v3, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34;
    struct s_141987ba0_35 *v4;
    struct s_141987ba0_37 *v5;
    uint16_t v8, v9;
    struct s_141987ba0_32 *v20;
    int64_t v21;
    void *v23;
    uint8_t local_a8[60];
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)a2 = 0;
    if (a3->f0x30_8 != 3) {
        sub_1451986d0(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(sub_1450f21c0(a1->f0x9c_32))) + 40))), ((struct s_1402c5990_0 *)(local_a8)));
        v1 = *(uint32_u *)local_a8;
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
            v3 = u128(0x3f800000, 0x0);
        } else {
            v4 = ((struct s_141987ba0_35 *)(*(ptr_u *)v2));
            if (v4 == NULL) {
                v3 = u128(0x3f800000, 0x0);
            } else {
                v5 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
                if (v5 == NULL) {
                    v6 = 0x3f800000;
                    v7 = u128(0x3f800000, 0x0);
                } else if (v5->f0x10_8 != 6) {
                    v6 = 0x3f800000;
                    v7 = u128(0x3f800000, 0x0);
                } else {
                    v8 = *(uint16_u *)&local_a8[4];
                    if (v8 == 0xfffe) {
                        v6 = 0x3f800000;
                        v7 = u128(0x3f800000, 0x0);
                    } else {
                        v9 = (uint16_t)sub_1403dc2f0(v4, v8);
                        if (v9 == 0xffff || v9 >= v5->f0x9a_16) {
                            v6 = 0x3f800000;
                            v7 = u128(0x3f800000, 0x0);
                        } else {
                            v10 = v5->f0x78_64 + ((uint32_t)v9 << 6);
                            v6 = *(uint128_t *)v10;
                            v7 = *(uint128_t *)(v10 + 32);
                        }
                    }
                }
                v11 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
                v16 = rcpps(v15);
                v17 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16)), v7);
                v18 = (uint32_t)v17;
                v3 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 112), 4, 5, 6, 3), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 96), 4, 5, 6, 3), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 80)))), 0, 0, 1, 2, 7);
            }
        }
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v19 = v_fmuladd32x4(v3, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), local_58);
        *(uint128_t *)a2 = v19;
        a2->f0x4_f32 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)) + 1.0f;
    } else {
        v20 = (struct s_141987ba0_32 *)class_1462e6510__vf21((struct class_1462e6510 *)a3);
        if (v20 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3)   == 0) {
            v21 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a3, 21)(a3))), ((struct s_14002cac0_1 *)(local_a8)), 0x34c53e77);
            if (*(uint8_t *)local_a8 == 0) {
                v21 = 0xffffffff;
            } else {
                v22 = *(uint32_u *)&local_a8[4];
                if (v22 == 1) {
                    return;
                }
                v21 = v22;
            }
        }
        sub_144ec0a70(v20, v21, local_a8);
        v23 = (void *)v20->f0x8_64;
        v24 = *(uint32_u *)&local_a8[48];
        v25 = *(uint32_u *)&local_a8[52];
        v26 = *(uint32_u *)&local_a8[56];
        v27 = *(uint128_t *)(((char *)(v23)) + 48);
        v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v29 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(((char *)(v23)) + 32), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)(v23)) + 16), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)v23, v27)));
        v30 = v_shuffle32x4(v29, v27, 0, 1, 2, 7);
        v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v30));
        v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
        v33 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v27), 0, 1, 2, 7);
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
    }
    return;
}

__regs_t sub_141987ec0(void *a1, struct s_141987ec0_1 *a2, struct class_14669ed98 *a3, struct class_1466597a0 *a4, uint8_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v16, v79, v102, v128, v129, v178, v191, v203, v216, v225, v226, v249, v264, v297, v324,
        v345, v394, v406, v407, v431, v432, v467, v478, v490, v498, v499, v519, v532, v546, v550, v556,
        v570, v586, v669, v745, v771, v779;
    uint64_t v2, v3, v4, v5, v15, v17, v25, v66, v71, v72, v73, v76, v84, v85, v86, v87, v89, v91, v93,
        v95, v97, v98, v100, v103, v105, v106, v108, v110, v112, v115, v117, v120, v130, v164, v165, v166,
        v170, v171, v172, v175, v183, v184, v185, v188, v195, v196, v197, v200, v207, v208, v209, v213,
        v215, v220, v234, v244, v245, v246, v248, v257, v259, v260, v261, v263, v266, v267, v268, v269,
        v271, v272, v289, v290, v291, v294, v316, v317, v318, v321, v328, v329, v330, v332, v334, v336,
        v338, v340, v341, v343, v346, v348, v349, v351, v353, v355, v358, v368, v382, v386, v387, v388,
        v391, v400, v414, v425, v440, v468, v470, v471, v472, v475, v482, v483, v484, v487, v495, v505,
        v506, v507, v509, v511, v512, v513, v516, v524, v525, v526, v529, v541, v542, v543, v545, v547,
        v553, v562, v563, v564, v565, v566, v567, v574, v587, v595, v629, v630, v633, v634, v635, v636,
        v637, v638, v644, v650, v651, v654, v655, v656, v668, v670, v678, v715, v716, v719, v720, v721,
        v722, v723, v724, v725, v732, v733, v737, v746, v748, v760, v761, v762, v763, v764, v765, v766,
        v767, v770, v775, v780;
    uint128_t v6, v7, v8, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v82, v121, v122, v125, v126,
        v127, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v162, v163, v222, v224, v227, v228,
        v229, v230, v231, v232, v233, v235, v236, v237, v238, v239, v240, v251, v252, v253, v254, v255,
        v256, v270, v286, v287, v303, v304, v308, v313, v359, v360, v361, v362, v363, v373, v374, v375,
        v376, v377, v378, v379, v380, v381, v383, v401, v405, v408, v409, v410, v411, v412, v413, v415,
        v416, v417, v418, v419, v420, v421, v422, v423, v426, v430, v433, v434, v435, v436, v437, v438,
        v439, v441, v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455,
        v456, v457, v462, v463, v523, v539, v540, v561, v575, v576, v577, v578, v582, v583, v584, v585,
        v588, v589, v590, v591, v592, v593, v594, v596, v597, v598, v599, v600, v601, v602, v603, v604,
        v605, v606, v607, v608, v609, v610, v611, v612, v613, v614, v615, v616, v617, v618, v619, v622,
        v623, v624, v625, v626, v627, v628, v657, v658, v659, v660, v664, v665, v666, v667, v671, v672,
        v673, v674, v675, v676, v677, v679, v680, v681, v682, v683, v684, v685, v686, v687, v688, v689,
        v690, v691, v692, v693, v694, v695, v696, v697, v698, v699, v700, v701, v702, v704, v707, v708,
        v709, v710, v711, v712, v713, v714, v735, v758, v774;
    struct s_141987ec0_32 *v9;
    struct s_141987ec0_34 *v10;
    uint32_t v53, v65, v68, v69, v77, v78, v81, v99, v101, v113, v116, v118, v119, v158, v159, v161, v176,
        v177, v180, v189, v190, v193, v201, v202, v205, v211, v217, v219, v242, v243, v258, v273, v295,
        v296, v299, v322, v323, v326, v342, v344, v356, v366, v384, v392, v393, v396, v399, v424, v476,
        v477, v480, v488, v489, v492, v494, v517, v518, v521, v530, v531, v534, v544, v571, v620, v621,
        v631, v632, v641, v642, v643, v705, v706, v717, v718, v728, v729, v730, v736, v739, v740, v741,
        v742, v743, v744, v753, v754, v755, v756, v759, v772, v776, v778, v786, v787, v788, v789;
    struct s_141987ec0_35 *v56;
    struct s_141987ec0_36 *v67;
    void *v70, *v278, *v279, *v280, *v281, *v370, *v647, *v648, *v734, *v738, *v747, *v752, *v757, *v781,
        *v785, *v790;
    struct s_141987ec0_37 *v74;
    struct s_141987ec0_39 *v75, *v80;
    struct class_14651c7e0 *v83;
    struct class_14651c7e0 *v88, *v92, *v96, *v104, *v107, *v111, *v114;
    struct s_141987ec0_40 *v90;
    struct s_141987ec0_42 *v94, *v109;
    struct s_141987ec0_44 *v123;
    struct s_141987ec0_46 *v124;
    uint8_t v156, v169, v241, v314, v315, v371, v372, v398, v503, v508, v645, v777;
    float v157, v274, v275, v276, v277, v282, v283, v284, v285, v288, v301, v302, v305, v306, v307, v309,
        v310, v311, v312, v364, v365, v367, v385, v458, v459, v460, v461, v464, v469, v500, v501, v552,
        v559, v560;
    bool v160, v703;
    struct s_141987ec0_47 *v167;
    int32_t v168;
    struct s_141987ec0_59 *v173;
    struct s_141987ec0_61 *v174, *v179;
    struct class_14651c7e0 *v181;
    struct class_1466228f0 *v182;
    struct s_141987ec0_62 *v186;
    struct s_141987ec0_64 *v187, *v192;
    struct class_14651c7e0 *v194;
    struct s_141987ec0_65 *v198;
    struct s_141987ec0_67 *v199, *v204;
    struct class_14651c7e0 *v206;
    struct class_14651c7e0 *v210, *v218;
    struct s_141987ec0_122 *v212;
    struct s_141987ec0_124 *v214;
    struct s_141987ec0_51 *v221;
    struct s_141987ec0_53 *v223;
    struct s_141987ec0_56 *v247;
    struct class_14651c7e0 *v250;
    struct s_141987ec0_125 *v262;
    struct class_14651c7e0 *v265;
    struct s_141987ec0_68 *v292;
    struct s_141987ec0_70 *v293, *v298;
    struct class_14651c7e0 *v300;
    struct s_141987ec0_72 *v319;
    struct s_141987ec0_74 *v320, *v325;
    struct class_14651c7e0 *v327;
    struct class_14651c7e0 *v331, *v335, *v339, *v347, *v350, *v354, *v357;
    struct s_141987ec0_92 *v333;
    struct s_141987ec0_94 *v337, *v352;
    struct s_141987ec0_76 *v369;
    struct s_141987ec0_77 *v389;
    struct s_141987ec0_79 *v390, *v395;
    struct class_14651c7e0 *v397;
    struct s_141987ec0_80 *v402;
    struct s_141987ec0_81 *v403;
    struct s_141987ec0_82 *v404;
    struct s_141987ec0_83 *v427;
    struct s_141987ec0_84 *v428;
    struct s_141987ec0_85 *v429;
    struct s_141987ec0_86 *v465;
    struct s_141987ec0_88 *v466;
    struct s_141987ec0_89 *v473;
    struct s_141987ec0_91 *v474, *v479;
    struct class_14651c7e0 *v481;
    struct s_141987ec0_95 *v485;
    struct s_141987ec0_97 *v486, *v491;
    struct class_14651c7e0 *v493;
    struct s_141987ec0_98 *v496;
    struct s_141987ec0_100 *v497;
    struct s_141987ec0_101 *v502;
    int8_t v504;
    struct s_141987ec0_103 *v510;
    struct s_141987ec0_110 *v514;
    struct s_141987ec0_112 *v515, *v520;
    struct class_14651c7e0 *v522;
    struct s_141987ec0_104 *v527;
    struct s_141987ec0_106 *v528, *v533;
    struct class_14651c7e0 *v535;
    struct s_144f65500_0 *v536;
    struct s_140140bc0_2 *v537;
    v256_t v538, v639, v640, v726, v727, v749, v750, v751, v782, v783, v784;
    struct s_141987ec0_116 *v548;
    struct s_141987ec0_118 *v549;
    struct class_14651c7e0 *v551;
    struct s_141987ec0_107 *v554;
    struct s_141987ec0_109 *v555, *v557;
    struct class_14651c7e0 *v558;
    struct s_141987ec0_113 *v568;
    struct s_141987ec0_115 *v569;
    struct class_14651c7e0 *v572;
    struct class_1466228f0 *v573;
    struct s_141987ec0_119 *v579;
    struct s_141987ec0_120 *v580;
    struct s_141987ec0_121 *v581;
    struct s_141987ec0_128 *v646;
    struct s_141987ec0_130 *v649;
    struct s_1400d0320_1 *v652;
    struct class_14669ed98 *v653;
    struct s_141987ec0_131 *v661;
    struct s_141987ec0_132 *v662;
    struct s_141987ec0_133 *v663;
    struct s_141987ec0_134 *v731;
    struct s_141987ec0_135 *v768;
    struct s_141987ec0_137 *v769;
    struct class_14651c7e0 *v773;
    uint8_t local_40f8[56];
    uint8_t local_40c0[88];
    uint8_t local_4068[64];
    uint8_t local_4028[272];
    uint8_t local_3f10[56];
    uint128_t local_3ed8;
    uint128_t local_3ec8;
    uint128_t local_3eb8;
    uint128_t local_3ea8;
    uint128_t local_3e98;
    uint128_t local_3e88;
    uint128_t local_3e78;
    uint128_t local_3e68;
    uint128_t local_3e58;
    uint128_t local_3e48;
    uint128_t local_3e38;
    uint128_t local_3e28;
    uint128_t local_3e18;
    uint128_t local_3e08;
    uint128_t local_3df8;
    uint128_t local_3de8;
    uint8_t local_3dd8[80];
    uint8_t local_3d88[304];
    uint8_t local_3c48[15192];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a4->f0x108_16;
    *(ptr_u *)&local_40c0[48] = a3;
    *(ptr_u *)&local_40c0[32] = a1;
    if (v1 == 0xffff) {
        *(uint64_u *)local_40c0 = 0xffffffff00000000;
        v2 = 0xffffffff00000000;
    } else {
        *(uint64_u *)local_3c48 = a4->f0x100_64;
        *(uint16_u *)&local_3c48[8] = v1;
        *(uint32_u *)&local_3c48[10] = a4->f0x10a_32;
        *(uint16_u *)&local_3c48[14] = a4->f0x10e_16;
        VCALL(a2, 33)(a2, local_40c0, local_3c48);
        v2 = *(uint64_u *)local_40c0;
        if (*(uint32_u *)local_40c0 != 0) {
            v3 = v2;
            goto L_b5;
        }
    }
    sub_14016a100(((struct s_14016a100_0 *)(local_3c48)), ((struct s_1400016d0_33 *)(a2)), 0x8133de19);
    v4 = *(uint64_u *)local_3c48;
    *(uint64_u *)local_40c0 = v4;
    v3 = v2;
    v2 = v4;
L_b5:
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)) {
        *(uint64_u *)&local_40c0[72] = 0x3f800000;
        *(uint64_u *)&local_40c0[80] = 0;
        v6 = 0;
        v7 = 0x3f80000000000000;
        v8 = u128(0x3f800000, 0x0);
    } else {
        *(uint64_u *)&local_40c0[72] = 0x3f800000;
        *(uint64_u *)&local_40c0[80] = 0;
        v9 = ((struct s_141987ec0_32 *)(*(ptr_u *)v5));
        if (v9 == NULL) {
            v6 = 0;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
        } else {
            v10 = ((struct s_141987ec0_34 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
            if (v10 == NULL) {
                v11 = 0x3f800000;
                v12 = 0x3f80000000000000;
                v13 = u128(0x3f800000, 0x0);
                v14 = 0;
            } else if (v10->f0x10_8 != 6) {
                v11 = 0x3f800000;
                v12 = 0x3f80000000000000;
                v13 = u128(0x3f800000, 0x0);
                v14 = 0;
            } else {
                v15 = v2 >> 32;
                if ((uint16_t)(v2 >> 32) == 0xfffe) {
                    v11 = 0x3f800000;
                    v12 = 0x3f80000000000000;
                    v13 = u128(0x3f800000, 0x0);
                    v14 = 0;
                } else {
                    v16 = (uint16_t)sub_1403dc2f0(v9, v15);
                    if (v16 == 0xffff) {
                        v11 = 0x3f800000;
                        v12 = 0x3f80000000000000;
                        v13 = u128(0x3f800000, 0x0);
                        v14 = 0;
                    } else if (v16 >= v10->f0x9a_16) {
                        v11 = 0x3f800000;
                        v12 = 0x3f80000000000000;
                        v13 = u128(0x3f800000, 0x0);
                        v14 = 0;
                    } else {
                        v17 = v10->f0x78_64 + ((uint32_t)v16 << 6);
                        v11 = *(uint128_t *)v17;
                        v12 = *(uint128_t *)(v17 + 16);
                        v13 = *(uint128_t *)(v17 + 32);
                        v14 = *(uint128_t *)(v17 + 48);
                    }
                }
            }
            v18 = *(uint128_t *)(((char *)((void *)v9)) + 128);
            v19 = *(uint128_t *)(((char *)((void *)v9)) + 80);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v18);
            v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
            v24 = v_fround_rtz32x4(v_fmul32x4(v21, v23));
            v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
            v26 = ((uint128_t)v25 << 64) | v25;
            v27 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v26, 0, 1, 2, 4);
            v28 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 96), 4, 5, 6, 3);
            v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
            v34 = rcpps(v33);
            v35 = v_select32x4(v_fcmp_oeq32x4(v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34));
            v36 = v_fmul32x4(v35, v11);
            v37 = v_fmul32x4(v35, v12);
            v38 = v_fmul32x4(v35, v13);
            v39 = (uint32_t)v36;
            v40 = (uint32_t)v37;
            v41 = (uint32_t)v38;
            v42 = (uint32_t)v14;
            v43 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 112), 4, 5, 6, 3);
            v44 = v_fmuladd32x4(v43, v_shuffle32x4(v14, v14, 2, 2, 2, 2), v_fmuladd32x4(v32, v_shuffle32x4(v14, v14, 1, 1, 1, 1), v_fmuladd32x4(v19, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v27)));
            v45 = v_shuffle32x4(v44, v26, 0, 1, 2, 4);
            *(uint128_t *)&local_40c0[72] = v_fmuladd32x4(v43, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v19)));
            v46 = v_fround_rtz32x4(v_fmul32x4(v45, v23));
            v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
            v6 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27), 0, 1, 2, 7);
            v7 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
            v8 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
        }
    }
    v48 = a4->f0xe0_32;
    v49 = a4->f0xe4_32;
    v50 = a4->f0xd0_32;
    v51 = a4->f0xd4_32;
    v52 = a4->f0xd8_32;
    v53 = a4->f0x11c_32;
    v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_3f10[24] = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v55 = a4->f0xe8_32;
    *(uint128_t *)&local_3f10[40] = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    *(uint128_t *)&local_4068[16] = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    sub_140019da0(v53, local_3c48);
    *(uint32_u *)&local_4068[12] = *(uint32_u *)local_3c48;
    v56 = (struct s_141987ec0_35 *)sub_140b7d930(v53);
    v57 = *(uint128_t *)(((char *)((void *)a4)) + 240);
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v60) > 1e-6f)) {
        v61 = 0;
        v62 = 0x3f800000;
    } else {
        v63 = rsqrtps(v60);
        v64 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63);
        v61 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v64)), 0, 32);
        v62 = v_fmul32x4(v64, v57);
    }
    v65 = a4->f0x140_32;
    v66 = (uint64_t)v65 & 0x1ffff;
    if (v66 == 0x1ffff) {
        *(uint64_u *)local_4068 = 0xffffffff00000000;
    } else {
        v67 = ((struct s_141987ec0_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3))));
        if (v67 == NULL) {
            *(uint64_u *)local_4068 = 0xffffffff00000000;
        } else {
            v68 = *(uint32_u *)(v67->f0x28_64 + (v66 << 2));
            if (((v68 >> 17) & 0x3ff) != v65 >> 22) {
                *(uint64_u *)local_4068 = 0xffffffff00000000;
            } else {
                v69 = v67->f0x30_32;
                if ((v68 & v69) != v69) {
                    *(uint64_u *)local_4068 = 0xffffffff00000000;
                } else {
                    v70 = (void *)v67->f0x0_64;
                    if (v70 == NULL) {
                        *(uint64_u *)local_4068 = 0xffffffff00000000;
                    } else {
                        sub_144e43940(((struct s_14016a100_0 *)(local_4068)), ((struct s_14002cd70_0 *)(sub_144e258f0(((struct s_1400016d0_33 *)(((char *)(v70)) + (uint32_t)v66 * v67->f0x8_32))))));
                    }
                }
            }
        }
    }
    sub_141dc8440(((struct s_141987520_0 *)(*(uint64_u *)&local_40c0[32])), a2);
    v71 = *(uint64_u *)local_40c0;
    v72 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v71 << 4);
    if (*(uint16_u *)(v72 + 8) != (uint16_t)(v71 >> 16)) {
        v73 = 0;
    } else {
        v74 = ((struct s_141987ec0_37 *)(*(ptr_u *)v72));
        if (v74 == NULL) {
            v73 = 0;
        } else {
            v75 = ((struct s_141987ec0_39 *)(*(ptr_u *)(v74->f0x8_64 + 32)));
            if (v75 == NULL) {
                v73 = 0;
            } else {
                v76 = v71 >> 32;
                if ((uint16_t)(v71 >> 32) == 0xfffe) {
                    v77 = v71 >> 48;
                    VCALL(v75, 9)(v75, v77 != 0xffff ? v77 : 0,   &v73);
                } else if (v75->f0x10_8 != 6) {
                    v78 = v71 >> 48;
                    VCALL(v75, 9)(v75, v78 != 0xffff ? v78 : 0,   &v73);
                } else {
                    v79 = (uint16_t)sub_1403dc2f0(v74, v76);
                    if (v79 == 0xffff) {
                        v73 = 0;
                    } else if (v79 >= v75->f0x9a_16) {
                        v73 = 0;
                    } else {
                        v80 = ((struct s_141987ec0_39 *)(*(ptr_u *)(v75->f0x70_64 + ((uint64_t)v79 << 3))));
                        if (v80 == NULL) {
                            v73 = 0;
                        } else {
                            v81 = v71 >> 48;
                            VCALL(v80, 9)(v80, v81 != 0xffff ? v81 : 0,   &v73);
                        }
                    }
                }
            }
        }
    }
    v82 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)&local_40c0[72], v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v6));
    v83 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v83->vt->vf13)(v83, v73, 0xb8ee372b)   == 0) {
        v84 = 0;
    } else {
        v85 = *(uint64_u *)local_40c0;
        v86 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v85 << 4);
        if (*(uint16_u *)(v86 + 8) != (uint16_t)(v85 >> 16)) {
            v87 = 0;
            v88 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v89 = v88->vt->vf13(v88, v87, 0xf534a97e);
            v84 = ((uint64_t)(uint32_t)v89 & 0xffffffffffffff00) | ((uint8_t)v89 ^ 1);
        } else {
            v90 = ((struct s_141987ec0_40 *)(*(ptr_u *)v86));
            if (v90 == NULL) {
                v91 = 0;
                v92 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v93 = v92->vt->vf13(v92, v91, 0xf534a97e);
                v84 = ((uint64_t)(uint32_t)v93 & 0xffffffffffffff00) | ((uint8_t)v93 ^ 1);
            } else {
                v94 = ((struct s_140443a80_39 *)(*(ptr_u *)(v90->f0x8_64 + 32)));
                if (v94 == NULL) {
                    v95 = 0;
                    v96 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v97 = v96->vt->vf13(v96, v95, 0xf534a97e);
                    v84 = ((uint64_t)(uint32_t)v97 & 0xffffffffffffff00) | ((uint8_t)v97 ^ 1);
                } else {
                    v98 = v85 >> 32;
                    if ((uint16_t)(v85 >> 32) == 0xfffe) {
                        v99 = v85 >> 48;
                        VCALL(v94, 9)(v94, v99 != 0xffff ? v99 : 0,   &v100);
                    } else if (v94->f0x10_8 != 6) {
                        v101 = v85 >> 48;
                        VCALL(v94, 9)(v94, v101 != 0xffff ? v101 : 0,   &v100);
                    } else {
                        v102 = (uint16_t)sub_1403dc2f0(v90, v98);
                        if (v102 == 0xffff) {
                            v103 = 0;
                            v104 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v105 = v104->vt->vf13(v104, v103, 0xf534a97e);
                            v84 = ((uint64_t)(uint32_t)v105 & 0xffffffffffffff00) | ((uint8_t)v105 ^ 1);
                            goto L_b49;
                        }
                        if (v102 >= v94->f0x9a_16) {
                            v106 = 0;
                            v107 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v108 = v107->vt->vf13(v107, v106, 0xf534a97e);
                            v84 = ((uint64_t)(uint32_t)v108 & 0xffffffffffffff00) | ((uint8_t)v108 ^ 1);
                            goto L_b49;
                        }
                        v109 = ((struct s_140443a80_39 *)(*(ptr_u *)(v94->f0x70_64 + ((uint64_t)v102 << 3))));
                        if (v109 == NULL) {
                            v110 = 0;
                            v111 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v112 = v111->vt->vf13(v111, v110, 0xf534a97e);
                            v84 = ((uint64_t)(uint32_t)v112 & 0xffffffffffffff00) | ((uint8_t)v112 ^ 1);
                            goto L_b49;
                        }
                        v113 = v85 >> 48;
                        VCALL(v109, 9)(v109, v113 != 0xffff ? v113 : 0,   &v100);
                    }
                    v114 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v115 = v114->vt->vf13(v114, v100, 0xf534a97e);
                    v84 = ((uint64_t)(uint32_t)v115 & 0xffffffffffffff00) | ((uint8_t)v115 ^ 1);
                }
            }
        }
    }
L_b49:
    v116 = *(uint32_u *)(a2->f0x20_64 + 612);
    v117 = sub_144ead9e0(v116);
    *(uint128_t *)&local_40c0[56] = v62;
    if ((uint8_t)v117 == 0) {
        v118 = ((uint64_t)v116 & 0xffffffffffffff00) | 1;
    } else {
        sub_14016a100(((struct s_14016a100_0 *)(local_3c48)), ((struct s_1400016d0_33 *)(a2)), 0x8133de19);
        v119 = *(uint32_u *)local_3c48;
        v120 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v119 << 4);
        if (*(uint16_u *)(v120 + 8) != (uint16_t)(v119 >> 16)) {
            v121 = u128(0x3f800000, 0x0);
            v122 = 0x3f80000000000000;
        } else {
            v123 = ((struct class_146622850 *)(*(ptr_u *)v120));
            if (v123 == NULL) {
                v121 = u128(0x3f800000, 0x0);
                v122 = 0x3f80000000000000;
            } else {
                v124 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v123->f0x8_64 + 32)));
                if (v124 == NULL) {
                    v125 = 0x3f800000;
                    v126 = 0x3f80000000000000;
                    v127 = u128(0x3f800000, 0x0);
                } else if (v124->f0x10_8 != 6) {
                    v125 = 0x3f800000;
                    v126 = 0x3f80000000000000;
                    v127 = u128(0x3f800000, 0x0);
                } else {
                    v128 = *(uint16_u *)&local_3c48[4];
                    if (v128 == 0xfffe) {
                        v125 = 0x3f800000;
                        v126 = 0x3f80000000000000;
                        v127 = u128(0x3f800000, 0x0);
                    } else {
                        v129 = (uint16_t)sub_1403dc2f0(v123, v128);
                        if (v129 == 0xffff || v129 >= v124->f0x9a_16) {
                            v125 = 0x3f800000;
                            v126 = 0x3f80000000000000;
                            v127 = u128(0x3f800000, 0x0);
                        } else {
                            v130 = v124->f0x78_64 + ((uint32_t)v129 << 6);
                            v125 = *(uint128_t *)v130;
                            v126 = *(uint128_t *)(v130 + 16);
                            v127 = *(uint128_t *)(v130 + 32);
                        }
                    }
                }
                v131 = *(uint128_t *)(((char *)((void *)v123)) + 80);
                v132 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v123)) + 96), 4, 5, 6, 3);
                v133 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v123)) + 112), 4, 5, 6, 3);
                v134 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                v137 = rsqrtps(v136);
                v138 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v136) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137), v136);
                v139 = rcpps(v138);
                v140 = v_select32x4(v_fcmp_oeq32x4(v138 ^ u128(0x8000000080000000, 0x8000000080000000), v138), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v138, v139, u128(0xbf800000bf800000, 0xbf800000bf800000))), v139, v139));
                v141 = v_fmul32x4(v126, v140);
                v142 = v_fmul32x4(v127, v140);
                v143 = (uint32_t)v141;
                v144 = (uint32_t)v142;
                v121 = v_shuffle32x4(v_fmuladd32x4(v133, v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_fmuladd32x4(v132, v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v131))), 0, 0, 1, 2, 7);
                v62 = *(uint128_t *)&local_40c0[56];
                v122 = v_shuffle32x4(v_fmuladd32x4(v133, v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v132, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v131))), 0, 0, 1, 2, 7);
            }
        }
        v145 = v_fmul32x4(v121, v121);
        v146 = (uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
        v147 = v_shuffle32x4(v146, v146, 0, 0, 0, 0);
        v148 = rsqrtps(v147);
        v149 = v_fmul32x4(v62, v62);
        v150 = (uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
        v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
        v152 = rsqrtps(v151);
        v153 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v151), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), v62), 0x3f80000000000000);
        v154 = v_fmul32x4(v153, v122);
        v155 = v_fmul32x4(v153, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v147), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0x3f0000003f000000, 0x3f0000003f000000))), v148, v_fneg32x4(v148)), v121), 0x3f80000000000000));
        v156 = (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7)))) << 1;
        v157 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7)));
        if (!(0.0f > v157)) {
            v158 = 3;
            v159 = v156;
            v160 = !(v157 > 0.707f);
        } else {
            v158 = 1;
            v159 = v156;
            v160 = !(as_f32(as_u32(v157) & 0x7fffffff) > 0.707f);
        }
        v118 = v160 ? v159 : v158;
    }
    v161 = a2->f0x9c_32;
    *(uint32_u *)&local_40c0[28] = v118;
    v162 = v_fmuladd32x4(v8, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v82));
    *(uint128_t *)&local_3f10[8] = *(uint128_t *)(sub_144e63d10(v161) + 2080);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v161))), &local_3df8);
    v163 = local_3df8;
    *(ptr_u *)&local_40c0[16] = a2;
    *(uint64_u *)&local_4068[40] = v3;
    if (v56 == NULL) {
        *(uint32_u *)&local_40c0[8] = 0;
        *(uint32_u *)&local_40c0[44] = 0;
        v164 = 0;
        v165 = 0;
        v166 = 0;
    } else {
        v167 = (struct s_141987ec0_47 *)v56->f0x28_64;
        *(ptr_u *)&local_40c0[8] = v56;
        v168 = *(uint32_u *)(v167->f0x10_64 + 44);
        *(uint32_u *)&local_40c0[44] = v168;
        if (v168 > 860033944) {
            if (v168 == 860033945) {
                v164 = (v3 & 0xffffffffffffff00) | 1;
                v166 = 0;
                v169 = 0;
                v165 = 0;
                goto L_b77;
            }
            if (v168 != 970310034) {
                v169 = (uint8_t)sub_1450e1330(v56, 23);
                v166 = 0;
                v164 = 0;
                goto L_b76;
            }
        } else {
            if (v168 == -1212426201) {
                v164 = 0;
                v165 = ((uint64_t)v56 & 0xffffffffffffff00) | 1;
                v166 = 0;
                v169 = 0;
                goto L_b77;
            }
            if (v168 != -957766203) {
                v169 = (uint8_t)sub_1450e1330(v56, 23);
                v166 = 0;
                v164 = 0;
                goto L_b76;
            }
        }
        v166 = ((uint64_t)local_3c48 & 0xffffffffffffff00) | 1;
        v169 = 0;
        v164 = 0;
        v165 = 0;
        goto L_b77;
    L_b76:
        v165 = 0;
    L_b77:
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_40c0[16] + 32) + 612)) == 0) {
            v170 = *(uint64_u *)local_40c0;
            v171 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v170 << 4);
            if (*(uint16_u *)(v171 + 8) != (uint16_t)(v170 >> 16)) {
                a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                v172 = 0;
            } else {
                a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                v173 = ((struct s_141987ec0_59 *)(*(ptr_u *)v171));
                if (v173 == NULL) {
                    v172 = 0;
                } else {
                    v174 = ((struct s_140443a80_39 *)(*(ptr_u *)(v173->f0x8_64 + 32)));
                    if (v174 == NULL) {
                        v172 = 0;
                    } else {
                        v175 = v170 >> 32;
                        if ((uint16_t)(v170 >> 32) == 0xfffe) {
                            v176 = v170 >> 48;
                            VCALL(v174, 9)(v174, v176 != 0xffff ? v176 : 0,   &v172);
                        } else if (v174->f0x10_8 != 6) {
                            v177 = v170 >> 48;
                            VCALL(v174, 9)(v174, v177 != 0xffff ? v177 : 0,   &v172);
                        } else {
                            v178 = (uint16_t)sub_1403dc2f0(v173, v175);
                            if (v178 == 0xffff) {
                                v172 = 0;
                            } else if (v178 >= v174->f0x9a_16) {
                                v172 = 0;
                            } else {
                                v179 = ((struct s_140443a80_39 *)(*(ptr_u *)(v174->f0x70_64 + ((uint64_t)v178 << 3))));
                                if (v179 == NULL) {
                                    v172 = 0;
                                } else {
                                    v180 = v170 >> 48;
                                    VCALL(v179, 9)(v179, v180 != 0xffff ? v180 : 0,   &v172);
                                }
                            }
                        }
                    }
                }
            }
            v181 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v181->vt->vf13)(v181, v172, 0x22f5c74c)   == 0) {
                v182 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                v183 = *(uint64_u *)local_40c0;
                *(uint32_u *)&local_40c0[8] = 0xa070cbb3;
                v184 = v182->f0x28_64 + ((uint32_t)(uint16_t)v183 << 4);
                if (*(uint16_u *)(v184 + 8) != (uint16_t)(v183 >> 16)) {
                    v185 = 0;
                } else {
                    v186 = ((struct s_141987ec0_62 *)(*(ptr_u *)v184));
                    if (v186 == NULL) {
                        v185 = 0;
                    } else {
                        v187 = ((struct s_14010e990_37 *)(*(ptr_u *)(v186->f0x8_64 + 32)));
                        if (v187 == NULL) {
                            v185 = 0;
                        } else {
                            v188 = v183 >> 32;
                            if ((uint16_t)(v183 >> 32) == 0xfffe) {
                                v189 = v183 >> 48;
                                VCALL(v187, 9)(v187, v189 != 0xffff ? v189 : 0,   &v185);
                            } else if (v187->f0x10_8 != 6) {
                                v190 = v183 >> 48;
                                VCALL(v187, 9)(v187, v190 != 0xffff ? v190 : 0,   &v185);
                            } else {
                                v191 = (uint16_t)sub_1403dc2f0(v186, v188);
                                if (v191 == 0xffff) {
                                    v185 = 0;
                                } else if (v191 >= v187->f0x9a_16) {
                                    v185 = 0;
                                } else {
                                    v192 = ((struct s_14010e990_37 *)(*(ptr_u *)(v187->f0x70_64 + ((uint64_t)v191 << 3))));
                                    if (v192 == NULL) {
                                        v185 = 0;
                                    } else {
                                        v193 = v183 >> 48;
                                        VCALL(v192, 9)(v192, v193 != 0xffff ? v193 : 0,   &v185);
                                    }
                                }
                            }
                        }
                    }
                }
                v194 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v194->vt->vf13)(v194, v185, 0x8ba6d26d)   == 0) {
                    v195 = *(uint64_u *)local_40c0;
                    v196 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v195 << 4);
                    if (*(uint16_u *)(v196 + 8) != (uint16_t)(v195 >> 16)) {
                        v197 = 0;
                    } else {
                        v198 = ((struct s_141987ec0_65 *)(*(ptr_u *)v196));
                        if (v198 == NULL) {
                            v197 = 0;
                        } else {
                            v199 = ((struct s_141987ec0_67 *)(*(ptr_u *)(v198->f0x8_64 + 32)));
                            if (v199 == NULL) {
                                v197 = 0;
                            } else {
                                v200 = v195 >> 32;
                                if ((uint16_t)(v195 >> 32) == 0xfffe) {
                                    v201 = v195 >> 48;
                                    VCALL(v199, 9)(v199, v201 != 0xffff ? v201 : 0,   &v197);
                                } else if (v199->f0x10_8 != 6) {
                                    v202 = v195 >> 48;
                                    VCALL(v199, 9)(v199, v202 != 0xffff ? v202 : 0,   &v197);
                                } else {
                                    v203 = (uint16_t)sub_1403dc2f0(v198, v200);
                                    if (v203 == 0xffff) {
                                        v197 = 0;
                                    } else if (v203 >= v199->f0x9a_16) {
                                        v197 = 0;
                                    } else {
                                        v204 = ((struct s_141987ec0_67 *)(*(ptr_u *)(v199->f0x70_64 + ((uint64_t)v203 << 3))));
                                        if (v204 == NULL) {
                                            v197 = 0;
                                        } else {
                                            v205 = v195 >> 48;
                                            VCALL(v204, 9)(v204, v205 != 0xffff ? v205 : 0,   &v197);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v206 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    if (((uint8_t (*)(FD_ANYARGS))v206->vt->vf13)(v206, v197, 0xb8ee372b)   == 0) {
                        v207 = *(uint64_u *)local_40c0;
                        v208 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v207 << 4);
                        if (*(uint16_u *)(v208 + 8) != (uint16_t)(v207 >> 16)) {
                            v209 = 0;
                            v210 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v211 = ((uint8_t (*)(FD_ANYARGS))v210->vt->vf13)(v210, v209, 0xbe2bd900)   != 0 ? (uint32_t)0x69dcd072 : 0xfc1dfc60;
                        } else {
                            v212 = ((struct s_141987ec0_122 *)(*(ptr_u *)v208));
                            if (v212 == NULL) {
                                v213 = 0;
                            } else {
                                v214 = ((struct s_141987ec0_124 *)(*(ptr_u *)(v212->f0x8_64 + 32)));
                                if (v214 == NULL) {
                                    v213 = 0;
                                } else {
                                    v215 = v207 >> 32;
                                    if ((uint16_t)(v207 >> 32) != 0xfffe && v214->f0x10_8 == 6) {
                                        v216 = (uint16_t)sub_1403dc2f0(v212, v215);
                                        if (v216 == 0xffff) {
                                            v213 = 0;
                                            goto L_b376;
                                        }
                                        if (v216 >= v214->f0x9a_16) {
                                            v213 = 0;
                                            goto L_b376;
                                        }
                                        v214 = ((struct s_141987ec0_124 *)(*(ptr_u *)(v214->f0x70_64 + ((uint64_t)v216 << 3))));
                                        if (v214 == NULL) {
                                            v213 = 0;
                                            goto L_b376;
                                        }
                                    }
                                    v217 = v207 >> 48;
                                    VCALL(v214, 9)(v214, v217 != 0xffff ? v217 : 0,   &v213);
                                }
                            }
                        L_b376:
                            v218 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v211 = ((uint8_t (*)(FD_ANYARGS))v218->vt->vf13)(v218, v213, 0xbe2bd900)   != 0 ? (uint32_t)0x69dcd072 : 0xfc1dfc60;
                        }
                        *(uint32_u *)&local_40c0[8] = v211;
                    } else {
                        *(uint32_u *)&local_40c0[8] = 0x60fe6def;
                    }
                }
            } else {
                *(uint32_u *)&local_40c0[8] = 0xa070cbb3;
            }
        } else {
            v219 = *(uint32_u *)local_4068;
            v220 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v219 << 4);
            if (*(uint16_u *)(v220 + 8) != (uint16_t)(v219 >> 16)) {
                v221 = (struct s_141987ec0_51 *)&local_3df8;
                v222 = 0;
            } else {
                v221 = ((struct s_141987ec0_51 *)(*(ptr_u *)v220));
                if (v221 == NULL) {
                    v222 = 0;
                } else {
                    v223 = ((struct s_141987ec0_53 *)(*(ptr_u *)(v221->f0x8_64 + 32)));
                    if (v223 == NULL) {
                        v224 = 0;
                    } else if (v223->f0x10_8 != 6) {
                        v224 = 0;
                    } else {
                        v225 = *(uint16_u *)&local_4068[4];
                        if (v225 == 0xfffe) {
                            v224 = 0;
                        } else {
                            v226 = (uint16_t)sub_1403dc2f0(v221, v225);
                            if (v226 == 0xffff || v226 >= v223->f0x9a_16) {
                                v224 = 0;
                            } else {
                                v224 = *(uint128_t *)(v223->f0x78_64 + ((uint32_t)v226 << 6) + 48);
                            }
                        }
                    }
                    v227 = *(uint128_t *)(((char *)((void *)v221)) + 128);
                    v228 = (uint32_t)v224;
                    v229 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v227, v227, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v230 = v_fmuladd32x4(v_shuffle64x2(v229, v229, 1, 3), 0x4200000042000000, v227);
                    v231 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v232 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v231), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v231, v231);
                    v233 = v_fround_rtz32x4(v_fmul32x4(v230, v232));
                    v234 = v_truncsats32to16x4(v_ftosi_rtz32x4(v233));
                    v235 = ((uint128_t)v234 << 64) | v234;
                    v236 = v_shuffle32x4(v_shuffle32x4(v230, v_fmuladd32x4(v_fneg32x4(v233), u128(0x4200000042000000, 0x4200000042000000), v230), 4, 5, 2, 3), v235, 0, 1, 2, 4);
                    v237 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v221)) + 112), 4, 5, 6, 3), v_shuffle32x4(v224, v224, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v221)) + 96), 4, 5, 6, 3), v_shuffle32x4(v224, v224, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v228, v228, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v221)) + 80), v236)));
                    v238 = v_shuffle32x4(v237, v235, 0, 1, 2, 4);
                    v239 = v_fround_rtz32x4(v_fmul32x4(v238, v232));
                    v240 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v239));
                    v222 = v_shuffle32x4(v_shuffle32x4(v237, v_fmuladd32x4(v_fneg32x4(v239), u128(0x4200000042000000, 0x4200000042000000), v238), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v240, v240, 0, 0, 0, 0), v236), 0, 1, 2, 7);
                }
            }
            v241 = *(uint8_t *)(*(uint64_u *)&local_40c0[32] + 918);
            if ((v241 & 1) != 0) {
                v242 = *(uint32_u *)&g_149e38ffc;
                if ((int32_t)v242 >= 0) {
                    if (*(uint32_u *)(*(uint64_u *)&local_40c0[32] + 904) >= v242) goto L_141988b51;
                }
                v243 = (v241 & 2) == 0 ? (uint32_t)0xb3d96362 : 0x6c4f6a7e;
                a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                *(uint32_u *)&local_40c0[8] = v243;
                goto L_b141;
            }
        L_141988b51:
            v244 = *(uint64_u *)local_40c0;
            v245 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v244 << 4);
            if (*(uint16_u *)(v245 + 8) != (uint16_t)(v244 >> 16)) {
                v246 = 0;
            } else {
                v247 = ((struct s_141987ec0_56 *)(*(ptr_u *)v245));
                if (v247 == NULL) {
                    v246 = 0;
                } else {
                    v221 = ((struct s_141987ec0_51 *)(*(ptr_u *)(v247->f0x8_64 + 32)));
                    if (v221 == NULL) {
                        v246 = 0;
                    } else {
                        v248 = v244 >> 32;
                        if ((uint16_t)(v244 >> 32) == 0xfffe) {
                            v244 = v244 >> 48;
                            VCALL(v221, 9)(v221, (uint32_t)v244 != 0xffff ? (uint32_t)v244 : 0,   &v246);
                        } else if (*(uint8_t *)(((char *)((void *)v221)) + 16) != 6) {
                            v244 = v244 >> 48;
                            VCALL(v221, 9)(v221, (uint32_t)v244 != 0xffff ? (uint32_t)v244 : 0,   &v246);
                        } else {
                            v249 = (uint16_t)sub_1403dc2f0(v247, v248);
                            if (v249 == 0xffff) {
                                v246 = 0;
                            } else if (v249 >= *(uint16_u *)(((char *)((void *)v221)) + 154)) {
                                v246 = 0;
                            } else {
                                v221 = ((struct s_141987ec0_51 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)v221)) + 112) + ((uint64_t)v249 << 3))));
                                if (v221 == NULL) {
                                    v246 = 0;
                                } else {
                                    v244 = v244 >> 48;
                                    VCALL(v221, 9)(v221, (uint32_t)v244 != 0xffff ? (uint32_t)v244 : 0,   &v246);
                                }
                            }
                        }
                    }
                }
            }
            v250 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v250->vt->vf13)(v250, v246, 0x22f5c74c)   == 0) {
                if ((uint8_t)v84 == 0) {
                    v251 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v222, v222, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v252 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v251, v251, 1, 3), 0x4200000042000000, v222), v162);
                    v253 = v_shuffle32x4(v_fmul32x4(v252, v252), 0, 0, 1, 2, 7);
                    v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
                    v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                    v256 = rsqrtps(v255);
                    v257 = sub_1450e1330(((void *)(*(uint64_u *)&local_40c0[8])), 1);
                    a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                    v258 = (uint8_t)v257 == 0 ? (uint32_t)0 : 0x74d3ac3b;
                    if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v256, v256), v255), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v256, v256), v255), u128(0x4120000041200000, 0x4120000041200000)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v255) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || *(uint32_u *)&local_40c0[44] != 0x39d5c192) {
                        if ((uint8_t)v164 == 0) {
                            if ((uint8_t)v165 == 0) {
                                *(uint32_u *)&local_40c0[8] = v258;
                                v164 = 0;
                            } else {
                                v259 = *(uint64_u *)local_40c0;
                                v260 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v259 << 4);
                                if (*(uint16_u *)(v260 + 8) != (uint16_t)(v259 >> 16)) {
                                    v261 = 0;
                                } else {
                                    v262 = ((struct s_141987ec0_125 *)(*(ptr_u *)v260));
                                    if (v262 == NULL) {
                                        v261 = 0;
                                    } else {
                                        v221 = ((struct s_141987ec0_51 *)(*(ptr_u *)(v262->f0x8_64 + 32)));
                                        if (v221 == NULL) {
                                            v261 = 0;
                                        } else {
                                            v263 = v259 >> 32;
                                            if ((uint16_t)(v259 >> 32) != 0xfffe && *(uint8_t *)(((char *)((void *)v221)) + 16) == 6) {
                                                v264 = (uint16_t)sub_1403dc2f0(v262, v263);
                                                if (v264 == 0xffff) {
                                                    v261 = 0;
                                                    goto L_b470;
                                                }
                                                if (v264 >= *(uint16_u *)(((char *)((void *)v221)) + 154)) {
                                                    v261 = 0;
                                                    goto L_b470;
                                                }
                                                v221 = ((struct s_141987ec0_51 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)v221)) + 112) + ((uint64_t)v264 << 3))));
                                                if (v221 == NULL) {
                                                    v261 = 0;
                                                    goto L_b470;
                                                }
                                            }
                                            v259 = v259 >> 48;
                                            VCALL(v221, 9)(v221, (uint32_t)v259 != 0xffff ? (uint32_t)v259 : 0,   &v261);
                                        }
                                    }
                                }
                            L_b470:
                                v265 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                if (((uint8_t (*)(FD_ANYARGS))v265->vt->vf13)(v265, v261, 0xf534a97e)   != 0) {
                                    if ((uint8_t)sub_1453d8230(a2->f0x9c_32) == 0) {
                                        *(uint32_u *)&local_40c0[8] = 0x15e8061a;
                                        v164 = 0;
                                        goto L_b482;
                                    }
                                }
                                v266 = *(uint8_t *)&local_40c0[28];
                                v267 = *(int32_u *)(g_14676b4f8 + (v266 << 2)) + (uint64_t)g_14676b4f8;
                                switch (v266) {
                                case 0:
                                    *(uint32_u *)&local_40c0[8] = 0xf1f646a9;
                                    v164 = 0;
                                    break;
                                case 1:
                                    *(uint32_u *)&local_40c0[8] = 0x474ba613;
                                    v164 = 0;
                                    break;
                                case 2:
                                    *(uint32_u *)&local_40c0[8] = 0xf1f646a9;
                                    v164 = 0;
                                    break;
                                case 3:
                                    *(uint32_u *)&local_40c0[8] = 0xe42017eb;
                                    v164 = 0;
                                    break;
                                default:
                                    __indirect_jump(__undef64(),   v267,   g_14676b4f8,   v165,   v84,   v221,   v259,   a2,   v164,   a4,   v166);
                                }
                            }
                        } else {
                            v268 = *(uint8_t *)&local_40c0[28];
                            v164 = (v164 & 0xffffffffffffff00) | 1;
                            v269 = *(int32_u *)(g_14676b508 + (v268 << 2)) + (uint64_t)g_14676b508;
                            switch (v268) {
                            case 0:
                                *(uint32_u *)&local_40c0[8] = 0x16d83eaf;
                                break;
                            case 1:
                                *(uint32_u *)&local_40c0[8] = 0x7da1913a;
                                break;
                            case 2:
                                *(uint32_u *)&local_40c0[8] = 0x16d83eaf;
                                break;
                            case 3:
                                *(uint32_u *)&local_40c0[8] = 0xa7ba90b9;
                                break;
                            default:
                                __indirect_jump(__undef64(),   v269,   g_14676b508,   1,   v165,   v84,   v221,   v244,   a2,   v164,   a4,   v166);
                            }
                        }
                    } else {
                        *(uint32_u *)&local_40c0[8] = 0x52605c14;
                    }
                L_b482:
                    v270 = sub_144621e50(((struct s_1400016d0_33 *)(a2)));
                    goto L_b147;
                }
                if ((uint8_t)v165 == 0) {
                    if ((uint8_t)v166 == 0) {
                        if ((uint8_t)v164 == 0) {
                            if (v169 == 0) {
                                v271 = *(uint8_t *)&local_40c0[28];
                                a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                                v272 = *(int32_u *)(g_14676b518 + (v271 << 2)) + (uint64_t)g_14676b518;
                                switch (v271) {
                                case 0: case 2:
                                    *(uint32_u *)&local_40c0[8] = 0x9a836369;
                                    break;
                                case 1:
                                    *(uint32_u *)&local_40c0[8] = 0x886df5ab;
                                    break;
                                case 3:
                                    *(uint32_u *)&local_40c0[8] = 0xb507306c;
                                    break;
                                default:
                                    __indirect_jump(__undef64(),   v272,   g_14676b518,   v165,   v84,   v221,   v244,   a2,   v164,   a4,   v166);
                                }
                            } else {
                                a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                                *(uint32_u *)&local_40c0[8] = 0xa9f2d530;
                            }
                        } else {
                            a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                            *(uint32_u *)&local_40c0[8] = 0x5872e5d7;
                        }
                    } else {
                        a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                        *(uint32_u *)&local_40c0[8] = 0x61185dbf;
                    }
                } else {
                    a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                    *(uint32_u *)&local_40c0[8] = 0x4010eed5;
                }
            } else {
                v273 = (uint8_t)v164 != 0 ? (uint32_t)0xd8b60392 : 0xcd34be4d;
                a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                *(uint32_u *)&local_40c0[8] = v273;
            }
        }
    }
L_b141:
    v270 = sub_144621e50(((struct s_1400016d0_33 *)(a2)));
    if ((((uint8_t)v84 ^ 1) | (uint8_t)v164) == 0) {
        if (*(uint8_t *)&g_149e39010 != 1) {
            v274 = *(float_u *)&g_149e39004;
            v164 = 0;
            v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) * v274), 0, 32);
        } else {
            v275 = *(float_u *)&g_149e3900c;
            if (!(as_f32((uint32_t)v270) > 0.0f)) {
                v276 = v275;
                v164 = 0;
                v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) * v276), 0, 32);
            } else {
                v277 = f32_fma(*(float_u *)&g_149e39004 - v275, as_f32((uint32_t)v270), v275);
                v164 = 0;
                v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) * v277), 0, 32);
            }
        }
    }
L_b147:
    if (((uint8_t)v84 | (uint8_t)v164) == 0) {
        if ((uint8_t)v165 == 0) {
            v278 = (void *)&g_149e38fbc;
            v279 = (void *)&g_149e38fb8;
            v280 = (void *)&g_149e38fb0;
            v281 = (void *)&g_149e38fb4;
        } else {
            v278 = (void *)&g_149e39030;
            v279 = (void *)&g_149e3902c;
            v280 = (void *)&g_149e39024;
            v281 = (void *)&g_149e39028;
        }
        v282 = *(float_u *)v278;
        v283 = *(float_u *)v279;
        if (v283 > v282) {
            *(uint32_u *)&local_40c0[40] = v270;
            v284 = *(float_u *)v280;
            v285 = *(float_u *)v281;
            v286 = sub_1404c8310(((struct s_1400016d0_33 *)(a2)));
            v287 = sub_145cef030(a2->f0x9c_32);
            v288 = as_f32((uint32_t)v287) + as_f32((uint32_t)v286);
            v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) * f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v288 - v283), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v282 - v288) & insert128(v287, as_u32((v288 - v282) / (v283 - v282)), 0, 32))), v284 - v285, v285)), 0, 32);
            v270 = *(uint32_u *)&local_40c0[40];
            v62 = *(uint128_t *)&local_40c0[56];
        }
        v289 = *(uint64_u *)local_40c0;
        v290 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v289 << 4);
        if (*(uint16_u *)(v290 + 8) != (uint16_t)(v289 >> 16)) {
            v291 = 0;
        } else {
            v292 = ((struct s_141987ec0_68 *)(*(ptr_u *)v290));
            if (v292 == NULL) {
                v291 = 0;
            } else {
                v293 = ((struct s_141987ec0_70 *)(*(ptr_u *)(v292->f0x8_64 + 32)));
                if (v293 == NULL) {
                    v291 = 0;
                } else {
                    v294 = v289 >> 32;
                    if ((uint16_t)(v289 >> 32) == 0xfffe) {
                        v295 = v289 >> 48;
                        VCALL(v293, 9)(v293, v295 != 0xffff ? v295 : 0,   &v291);
                    } else if (v293->f0x10_8 != 6) {
                        v296 = v289 >> 48;
                        VCALL(v293, 9)(v293, v296 != 0xffff ? v296 : 0,   &v291);
                    } else {
                        v297 = (uint16_t)sub_1403dc2f0(v292, v294);
                        if (v297 == 0xffff) {
                            v291 = 0;
                        } else if (v297 >= v293->f0x9a_16) {
                            v291 = 0;
                        } else {
                            v298 = ((struct s_141987ec0_70 *)(*(ptr_u *)(v293->f0x70_64 + ((uint64_t)v297 << 3))));
                            if (v298 == NULL) {
                                v291 = 0;
                            } else {
                                v299 = v289 >> 48;
                                VCALL(v298, 9)(v298, v299 != 0xffff ? v299 : 0,   &v291);
                            }
                        }
                    }
                }
            }
        }
        v300 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v300->vt->vf13)(v300, v291, 0xf534a97e)   == 0) {
            if ((uint8_t)v166 != 0) {
                v301 = *(float_u *)&g_149e38fe8;
                v302 = *(float_u *)&g_149e38fec;
                v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) * f32_fma(as_f32((uint32_t)sub_145888650(((struct s_1400016d0_33 *)(a2)))), v302 - v301, v301)), 0, 32);
            } else if (a5 != 0) {
                v303 = (uint8_t)v165;
                v304 = v_select32x4(v_shl32x4(v_shuffle8x16(v303, v303, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_149e3901c, (uint128_t)*(uint64_u *)&g_149e38fa8);
                v305 = as_f32((uint32_t)sub_145888650(((struct s_1400016d0_33 *)(a2))));
                v306 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7)));
                v307 = as_f32((uint32_t)v_shuffle32x4(v304, v304, 1, 1, 3, 3));
                v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) * f32_fma(v305, v306, v307)), 0, 32);
            }
        } else {
            v308 = sub_1446221c0(*(uint64_u *)local_40c0);
            v309 = *(float_u *)&g_149e38fa4;
            v310 = *(float_u *)&g_149e38fa0 - v309;
            v311 = as_f32((uint32_t)v308);
            v312 = v309;
            v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) * f32_fma(v311, v310, v312)), 0, 32);
        }
    }
    v313 = v_fmul32x4(*(uint128_t *)&local_3f10[24], *(uint128_u *)&local_40c0[72]);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        v314 = 0;
    } else {
        v315 = *(uint8_t *)(*(uint64_u *)&local_40c0[32] + 918);
        if (((((v315 & 2) == 0) | ~v315) & 1) != 0) {
            v314 = 0;
        } else {
            v316 = *(uint64_u *)local_40c0;
            v317 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v316 << 4);
            if (*(uint16_u *)(v317 + 8) != (uint16_t)(v316 >> 16)) {
                v318 = 0;
            } else {
                v319 = ((struct s_141987ec0_72 *)(*(ptr_u *)v317));
                if (v319 == NULL) {
                    v318 = 0;
                } else {
                    v320 = ((struct s_141987ec0_74 *)(*(ptr_u *)(v319->f0x8_64 + 32)));
                    if (v320 == NULL) {
                        v318 = 0;
                    } else {
                        v321 = v316 >> 32;
                        if ((uint16_t)(v316 >> 32) == 0xfffe) {
                            v322 = v316 >> 48;
                            VCALL(v320, 9)(v320, v322 != 0xffff ? v322 : 0,   &v318);
                        } else if (v320->f0x10_8 != 6) {
                            v323 = v316 >> 48;
                            VCALL(v320, 9)(v320, v323 != 0xffff ? v323 : 0,   &v318);
                        } else {
                            v324 = (uint16_t)sub_1403dc2f0(v319, v321);
                            if (v324 == 0xffff) {
                                v318 = 0;
                            } else if (v324 >= v320->f0x9a_16) {
                                v318 = 0;
                            } else {
                                v325 = ((struct s_141987ec0_74 *)(*(ptr_u *)(v320->f0x70_64 + ((uint64_t)v324 << 3))));
                                if (v325 == NULL) {
                                    v318 = 0;
                                } else {
                                    v326 = v316 >> 48;
                                    VCALL(v325, 9)(v325, v326 != 0xffff ? v326 : 0,   &v318);
                                }
                            }
                        }
                    }
                }
            }
            v327 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v327->vt->vf13)(v327, v318, 0x22f5c74c)   == 0) {
                v328 = *(uint64_u *)local_40c0;
                v329 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v328 << 4);
                if (*(uint16_u *)(v329 + 8) != (uint16_t)(v328 >> 16)) {
                    v330 = 0;
                    v331 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v332 = v331->vt->vf13(v331, v330, 0x9f385242);
                    v314 = (uint8_t)v332 ^ 1;
                } else {
                    v333 = ((struct s_141987ec0_92 *)(*(ptr_u *)v329));
                    if (v333 == NULL) {
                        v334 = 0;
                        v335 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        v336 = v335->vt->vf13(v335, v334, 0x9f385242);
                        v314 = (uint8_t)v336 ^ 1;
                    } else {
                        v337 = ((struct s_141987ec0_94 *)(*(ptr_u *)(v333->f0x8_64 + 32)));
                        if (v337 == NULL) {
                            v338 = 0;
                            v339 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v340 = v339->vt->vf13(v339, v338, 0x9f385242);
                            v314 = (uint8_t)v340 ^ 1;
                        } else {
                            v341 = v328 >> 32;
                            if ((uint16_t)(v328 >> 32) == 0xfffe) {
                                v342 = v328 >> 48;
                                VCALL(v337, 9)(v337, v342 != 0xffff ? v342 : 0,   &v343);
                            } else if (v337->f0x10_8 != 6) {
                                v344 = v328 >> 48;
                                VCALL(v337, 9)(v337, v344 != 0xffff ? v344 : 0,   &v343);
                            } else {
                                v345 = (uint16_t)sub_1403dc2f0(v333, v341);
                                if (v345 == 0xffff) {
                                    v346 = 0;
                                    v347 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                    v348 = v347->vt->vf13(v347, v346, 0x9f385242);
                                    v314 = (uint8_t)v348 ^ 1;
                                    goto L_b182;
                                }
                                if (v345 >= v337->f0x9a_16) {
                                    v349 = 0;
                                    v350 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                    v351 = v350->vt->vf13(v350, v349, 0x9f385242);
                                    v314 = (uint8_t)v351 ^ 1;
                                    goto L_b182;
                                }
                                v352 = ((struct s_141987ec0_94 *)(*(ptr_u *)(v337->f0x70_64 + ((uint64_t)v345 << 3))));
                                if (v352 == NULL) {
                                    v353 = 0;
                                    v354 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                    v355 = v354->vt->vf13(v354, v353, 0x9f385242);
                                    v314 = (uint8_t)v355 ^ 1;
                                    goto L_b182;
                                }
                                v356 = v328 >> 48;
                                VCALL(v352, 9)(v352, v356 != 0xffff ? v356 : 0,   &v343);
                            }
                            v357 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v358 = v357->vt->vf13(v357, v343, 0x9f385242);
                            v314 = (uint8_t)v358 ^ 1;
                        }
                    }
                }
            } else {
                v314 = 0;
            }
        }
    }
L_b182:
    v359 = v_fmuladd32x4(v7, *(uint128_u *)&local_3f10[40], v313);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        v360 = *(uint128_t *)&local_4068[16];
    } else {
        v361 = (uint64_t)v_fsub32x4(v163, *(uint128_u *)&local_3f10[8]);
        v362 = v_shuffle32x4(v_fmul32x4(v361, v361), 0, 0, 1, 2, 7);
        v363 = v_fadd32x4(v_shuffle32x4(v362, v362, 0, 2, 4, 6), v_shuffle32x4(v362, v362, 1, 3, 5, 7));
        v364 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v363, v363, 0, 2, 4, 6), v_shuffle32x4(v363, v363, 1, 3, 5, 7)));
        v365 = as_f32(rsqrtss(as_u32(v364)));
        v366 = -(int32_t)(1.1754944e-38f <= v364);
        v367 = f32_fma(f32_fma(-0.5f, v365 * v365 * v364, 0.5f), v365, v365) * v364;
        v368 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a2)));
        v369 = (struct s_141987ec0_76 *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(v368 + ((uint64_t)*(uint8_t *)(v368 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v370 = (void *)v369->f0x90_64;
        if (v370 != NULL) {
            v371 = *(uint8_t *)(((char *)(v370)) + 1772);
            if (v371 != 255) {
                if (*(uint8_t *)(((char *)(v370)) + 1773) <= 2) {
                    v372 = *(uint8_t *)(((char *)(v370)) + 1774);
                    if ((v372 & 6) == 0) {
                        if (v371 == 3) goto L_b190;
                        if (v371 == 5) {
                            if ((uint8_t)sub_144621d90(*(uint64_u *)local_40c0) == 0) goto L_b190;
                            v373 = *(uint128_t *)(((char *)(v370)) + 1712);
                            local_3e48 = *(uint128_t *)&local_40c0[56];
                            local_3e38 = v373;
                            v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) * as_f32((uint32_t)sub_144621d30(&local_3e38, &local_3e48, 0.5f, 1.0f, 0))), 0, 32);
                            goto L_b190;
                        }
                    }
                    v374 = *(uint128_t *)(((char *)(v370)) + 1696);
                    v375 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v374, v374, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_3e58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_3e58, &local_3e08);
                    v376 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v375, v375, 1, 3), 0x4200000042000000, v374), local_3e08);
                    v377 = v_shuffle32x4(v_fmul32x4(v376, v376), 0, 0, 1, 2, 7);
                    v378 = v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7));
                    v379 = v_fadd32x4(v_shuffle32x4(v378, v378, 0, 2, 4, 6), v_shuffle32x4(v378, v378, 1, 3, 5, 7));
                    v380 = rsqrtps(v379);
                    v381 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v379) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v380, v380), v379), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v380, v380), v376);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v381, 0)) & 7) != 0) {
                        v382 = (uint32_t)((v372 & 4) == 0) << 2;
                        v383 = *(uint32_u *)(g_14617fb38 + v382);
                        v384 = *(uint32_u *)(g_1461687c0 + v382);
                        local_3e78 = *(uint128_t *)&local_40c0[56];
                        local_3e68 = v381;
                        v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) * as_f32((uint32_t)sub_144621d30(&local_3e68, &local_3e78, v384, v383, 0))), 0, 32);
                    }
                }
            }
        }
    L_b190:
        if ((uint8_t)v164 == 0) {
            v385 = as_f32((uint32_t)v270);
            v62 = *(uint128_t *)&local_40c0[56];
        } else {
            v386 = *(uint64_u *)local_40c0;
            v387 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v386 << 4);
            if (*(uint16_u *)(v387 + 8) != (uint16_t)(v386 >> 16)) {
                v388 = 0;
            } else {
                v389 = ((struct s_141987ec0_77 *)(*(ptr_u *)v387));
                if (v389 == NULL) {
                    v388 = 0;
                } else {
                    v390 = ((struct s_141987ec0_79 *)(*(ptr_u *)(v389->f0x8_64 + 32)));
                    if (v390 == NULL) {
                        v388 = 0;
                    } else {
                        v391 = v386 >> 32;
                        if ((uint16_t)(v386 >> 32) == 0xfffe) {
                            v392 = v386 >> 48;
                            VCALL(v390, 9)(v390, v392 != 0xffff ? v392 : 0,   &v388);
                        } else if (v390->f0x10_8 != 6) {
                            v393 = v386 >> 48;
                            VCALL(v390, 9)(v390, v393 != 0xffff ? v393 : 0,   &v388);
                        } else {
                            v394 = (uint16_t)sub_1403dc2f0(v389, v391);
                            if (v394 == 0xffff) {
                                v388 = 0;
                            } else if (v394 >= v390->f0x9a_16) {
                                v388 = 0;
                            } else {
                                v395 = ((struct s_141987ec0_79 *)(*(ptr_u *)(v390->f0x70_64 + ((uint64_t)v394 << 3))));
                                if (v395 == NULL) {
                                    v388 = 0;
                                } else {
                                    v396 = v386 >> 48;
                                    VCALL(v395, 9)(v395, v396 != 0xffff ? v396 : 0,   &v388);
                                }
                            }
                        }
                    }
                }
            }
            v397 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v397->vt->vf13)(v397, v388, 0x8ba6d26d)   == 0) {
                v385 = as_f32((uint32_t)v270);
                v398 = *(uint32_u *)&local_40c0[28];
                v62 = *(uint128_t *)&local_40c0[56];
            } else {
                sub_14016a100(((struct s_14016a100_0 *)(local_3c48)), ((struct s_1400016d0_33 *)(a2)), 0x8133de19);
                v399 = *(uint32_u *)local_3c48;
                v400 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v399 << 4);
                if (*(uint16_u *)(v400 + 8) != (uint16_t)(v399 >> 16)) {
                    v401 = 0;
                    v385 = as_f32((uint32_t)v270);
                } else {
                    v402 = ((struct s_141987ec0_80 *)(*(ptr_u *)v400));
                    if (v402 == NULL) {
                        v401 = 0;
                        v385 = as_f32((uint32_t)v270);
                    } else {
                        v403 = (struct s_141987ec0_81 *)v402->f0x8_64;
                        *(uint128_t *)&local_40c0[72] = v359;
                        *(uint32_u *)&local_40c0[40] = v270;
                        v404 = (struct s_141987ec0_82 *)v403->f0x20_64;
                        if (v404 == NULL) {
                            v405 = 0;
                        } else if (v404->f0x10_8 != 6) {
                            v405 = 0;
                        } else {
                            v406 = *(uint16_u *)&local_3c48[4];
                            if (v406 == 0xfffe) {
                                v405 = 0;
                            } else {
                                v407 = (uint16_t)sub_1403dc2f0(v402, v406);
                                if (v407 == 0xffff || v407 >= v404->f0x9a_16) {
                                    v405 = 0;
                                } else {
                                    v405 = *(uint128_t *)(v404->f0x78_64 + ((uint32_t)v407 << 6) + 48);
                                }
                            }
                        }
                        v408 = *(uint128_t *)(((char *)((void *)v402)) + 128);
                        v409 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v408, v408, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v410 = v_fmuladd32x4(v_shuffle64x2(v409, v409, 1, 3), 0x4200000042000000, v408);
                        v411 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v412 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v411), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v411, v411);
                        v413 = v_fround_rtz32x4(v_fmul32x4(v410, v412));
                        v414 = v_truncsats32to16x4(v_ftosi_rtz32x4(v413));
                        v415 = ((uint128_t)v414 << 64) | v414;
                        v416 = (uint32_t)v405;
                        v417 = v_shuffle32x4(v_shuffle32x4(v410, v_fmuladd32x4(v_fneg32x4(v413), u128(0x4200000042000000, 0x4200000042000000), v410), 4, 5, 2, 3), v415, 0, 1, 2, 4);
                        v418 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v402)) + 112), 4, 5, 6, 3), v_shuffle32x4(v405, v405, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v402)) + 96), 4, 5, 6, 3), v_shuffle32x4(v405, v405, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v416, v416, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v402)) + 80), v417)));
                        v419 = v_shuffle32x4(v418, v415, 0, 1, 2, 4);
                        v420 = v_fround_rtz32x4(v_fmul32x4(v419, v412));
                        v421 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v420));
                        v401 = v_shuffle32x4(v_shuffle32x4(v418, v_fmuladd32x4(v_fneg32x4(v420), u128(0x4200000042000000, 0x4200000042000000), v419), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v421, v421, 0, 0, 0, 0), v417), 0, 1, 2, 7);
                        v359 = *(uint128_t *)&local_40c0[72];
                        v385 = *(float_u *)&local_40c0[40];
                    }
                }
                v422 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v401, v401, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v423 = v_fmuladd32x4(v_shuffle64x2(v422, v422, 1, 3), 0x4200000042000000, v401);
                sub_14016a100(((struct s_14016a100_0 *)(local_3c48)), ((struct s_1400016d0_33 *)(a2)), 0x216b0232);
                v424 = *(uint32_u *)local_3c48;
                v425 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v424 << 4);
                if (*(uint16_u *)(v425 + 8) != (uint16_t)(v424 >> 16)) {
                    v426 = 0;
                } else {
                    v427 = ((struct s_141987ec0_83 *)(*(ptr_u *)v425));
                    if (v427 == NULL) {
                        v426 = 0;
                    } else {
                        v428 = (struct s_141987ec0_84 *)v427->f0x8_64;
                        *(uint128_t *)&local_40c0[72] = v359;
                        *(float_u *)&local_40c0[40] = v385;
                        v429 = (struct s_141987ec0_85 *)v428->f0x20_64;
                        if (v429 == NULL) {
                            v430 = 0;
                        } else if (v429->f0x10_8 != 6) {
                            v430 = 0;
                        } else {
                            v431 = *(uint16_u *)&local_3c48[4];
                            if (v431 == 0xfffe) {
                                v430 = 0;
                            } else {
                                v432 = (uint16_t)sub_1403dc2f0(v427, v431);
                                if (v432 == 0xffff || v432 >= v429->f0x9a_16) {
                                    v430 = 0;
                                } else {
                                    v430 = *(uint128_t *)(v429->f0x78_64 + ((uint32_t)v432 << 6) + 48);
                                }
                            }
                        }
                        v433 = *(uint128_t *)(((char *)((void *)v427)) + 128);
                        v434 = (uint32_t)v430;
                        v435 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v433, v433, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v436 = v_fmuladd32x4(v_shuffle64x2(v435, v435, 1, 3), 0x4200000042000000, v433);
                        v437 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v438 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v437), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v437, v437);
                        v439 = v_fround_rtz32x4(v_fmul32x4(v436, v438));
                        v440 = v_truncsats32to16x4(v_ftosi_rtz32x4(v439));
                        v441 = ((uint128_t)v440 << 64) | v440;
                        v442 = v_shuffle32x4(v_shuffle32x4(v436, v_fmuladd32x4(v_fneg32x4(v439), u128(0x4200000042000000, 0x4200000042000000), v436), 4, 5, 2, 3), v441, 0, 1, 2, 4);
                        v443 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v427)) + 112), 4, 5, 6, 3), v_shuffle32x4(v430, v430, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v427)) + 96), 4, 5, 6, 3), v_shuffle32x4(v430, v430, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v434, v434, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v427)) + 80), v442)));
                        v444 = v_shuffle32x4(v443, v441, 0, 1, 2, 4);
                        v445 = v_fround_rtz32x4(v_fmul32x4(v444, v438));
                        v446 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v445));
                        v426 = v_shuffle32x4(v_shuffle32x4(v443, v_fmuladd32x4(v_fneg32x4(v445), u128(0x4200000042000000, 0x4200000042000000), v444), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v446, v446, 0, 0, 0, 0), v442), 0, 1, 2, 7);
                        v385 = *(float_u *)&local_40c0[40];
                        v359 = *(uint128_t *)&local_40c0[72];
                    }
                }
                v447 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v426, v426, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v448 = v_fadd32x4(v423, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v447, v447, 1, 3)), 0x4200000042000000, v_fneg32x4(v426)));
                v449 = v_shuffle32x4(v_fmul32x4(v448, v448), 0, 0, 1, 2, 7);
                v450 = v_fadd32x4(v_shuffle32x4(v449, v449, 0, 2, 4, 6), v_shuffle32x4(v449, v449, 1, 3, 5, 7));
                v451 = v_fadd32x4(v_shuffle32x4(v450, v450, 0, 2, 4, 6), v_shuffle32x4(v450, v450, 1, 3, 5, 7));
                v452 = rsqrtps(v451);
                v453 = *(uint128_t *)&local_40c0[56];
                v454 = v_fcmp_olt32x4(0, v451) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v452, v452), v451), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v452, v452), v448);
                v455 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v454, v454, 2, 0, 5, 7)), v_shuffle32x4(v453, v453, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v454, v454, 1, 2, 4, 7), v_shuffle32x4(v453, v453, 2, 0, 5, 7)));
                v456 = v_shuffle32x4(v_fmul32x4(v455, v455), 0, 0, 1, 2, 7);
                v457 = v_fadd32x4(v_shuffle32x4(v456, v456, 0, 2, 4, 6), v_shuffle32x4(v456, v456, 1, 3, 5, 7));
                v458 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v457, v457, 0, 2, 4, 6), v_shuffle32x4(v457, v457, 1, 3, 5, 7)));
                v459 = as_f32(rsqrtss(as_u32(v458)));
                v460 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v458), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v459 * v459 * v458, -0.5f, 0.5f), v459, v459) * v458), 0, 32)));
                if (!(v460 > 1e-6f)) {
                    v398 = *(uint32_u *)&local_40c0[28];
                    v62 = *(uint128_t *)&local_40c0[56];
                } else {
                    v461 = *(float_u *)&g_149e38fd8;
                    v462 = v_shuffle32x4(v_fmul32x4(v455, v_fsub32x4(v162, v423)), 0, 0, 1, 2, 7);
                    v463 = v_fadd32x4(v_shuffle32x4(v462, v462, 0, 2, 4, 6), v_shuffle32x4(v462, v462, 1, 3, 5, 7));
                    v464 = as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v463, v463, 0, 2, 4, 6), v_shuffle32x4(v463, v463, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    sub_14016a100(((struct s_14016a100_0 *)(local_3c48)), ((struct s_1400016d0_33 *)(a2)), 0xfa0cc6e4);
                    v465 = ((struct s_141987ec0_86 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_3c48 << 4))));
                    v466 = ((struct s_141987ec0_88 *)(*(ptr_u *)(v465->f0x8_64 + 32)));
                    if (v466->f0x10_8 == 6) {
                        v467 = *(uint16_u *)&local_3c48[4];
                        if (v467 != 0xfffe) {
                            v468 = ((uint64_t)(sub_1403dc2f0(v465, v467)));
                            v466 = ((struct s_141987ec0_88 *)(*(ptr_u *)(v466->f0x70_64 + ((uint64_t)(uint16_t)v468 << 3))));
                        }
                    }
                    v398 = *(uint32_u *)&local_40c0[28];
                    v469 = v464 / (v460 * 0.5f * (v461 * (v466->f0x24_f32 - v466->f0x34_f32)));
                    if (!(v469 > 1.0f)) {
                        v62 = *(uint128_t *)&local_40c0[56];
                    } else {
                        v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) * *(float_u *)&g_149e38fd4 / v469), 0, 32);
                        v62 = *(uint128_t *)&local_40c0[56];
                    }
                }
            }
            if (v398 == 3) {
                v470 = *(uint64_u *)local_40c0;
                v471 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v470 << 4);
                if (*(uint16_u *)(v471 + 8) != (uint16_t)(v470 >> 16)) {
                    v472 = 0;
                } else {
                    v473 = ((struct s_141987ec0_89 *)(*(ptr_u *)v471));
                    if (v473 == NULL) {
                        v472 = 0;
                    } else {
                        v474 = ((struct s_14010e990_37 *)(*(ptr_u *)(v473->f0x8_64 + 32)));
                        if (v474 == NULL) {
                            v472 = 0;
                        } else {
                            v475 = v470 >> 32;
                            if ((uint16_t)(v470 >> 32) == 0xfffe) {
                                v476 = v470 >> 48;
                                VCALL(v474, 9)(v474, v476 != 0xffff ? v476 : 0,   &v472);
                            } else if (v474->f0x10_8 != 6) {
                                v477 = v470 >> 48;
                                VCALL(v474, 9)(v474, v477 != 0xffff ? v477 : 0,   &v472);
                            } else {
                                v478 = (uint16_t)sub_1403dc2f0(v473, v475);
                                if (v478 == 0xffff) {
                                    v472 = 0;
                                } else if (v478 >= v474->f0x9a_16) {
                                    v472 = 0;
                                } else {
                                    v479 = ((struct s_14010e990_37 *)(*(ptr_u *)(v474->f0x70_64 + ((uint64_t)v478 << 3))));
                                    if (v479 == NULL) {
                                        v472 = 0;
                                    } else {
                                        v480 = v470 >> 48;
                                        VCALL(v479, 9)(v479, v480 != 0xffff ? v480 : 0,   &v472);
                                    }
                                }
                            }
                        }
                    }
                }
                v481 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v481->vt->vf13)(v481, v472, 0x5659d08e)   == 0) {
                    v482 = *(uint64_u *)local_40c0;
                    v483 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v482 << 4);
                    if (*(uint16_u *)(v483 + 8) != (uint16_t)(v482 >> 16)) {
                        v484 = 0;
                    } else {
                        v485 = ((struct s_141987ec0_95 *)(*(ptr_u *)v483));
                        if (v485 == NULL) {
                            v484 = 0;
                        } else {
                            v486 = ((struct s_141987ec0_97 *)(*(ptr_u *)(v485->f0x8_64 + 32)));
                            if (v486 == NULL) {
                                v484 = 0;
                            } else {
                                v487 = v482 >> 32;
                                if ((uint16_t)(v482 >> 32) == 0xfffe) {
                                    v488 = v482 >> 48;
                                    VCALL(v486, 9)(v486, v488 != 0xffff ? v488 : 0,   &v484);
                                } else if (v486->f0x10_8 != 6) {
                                    v489 = v482 >> 48;
                                    VCALL(v486, 9)(v486, v489 != 0xffff ? v489 : 0,   &v484);
                                } else {
                                    v490 = (uint16_t)sub_1403dc2f0(v485, v487);
                                    if (v490 == 0xffff) {
                                        v484 = 0;
                                    } else if (v490 >= v486->f0x9a_16) {
                                        v484 = 0;
                                    } else {
                                        v491 = ((struct s_141987ec0_97 *)(*(ptr_u *)(v486->f0x70_64 + ((uint64_t)v490 << 3))));
                                        if (v491 == NULL) {
                                            v484 = 0;
                                        } else {
                                            v492 = v482 >> 48;
                                            VCALL(v491, 9)(v491, v492 != 0xffff ? v492 : 0,   &v484);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v493 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    if (((uint8_t (*)(FD_ANYARGS))v493->vt->vf13)(v493, v484, 0x6839744d)   == 0) goto L_b280;
                }
                v494 = *(uint32_u *)local_40c0;
                v495 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v494 << 4);
                if (*(uint16_u *)(v495 + 8) == (uint16_t)(v494 >> 16)) {
                    v496 = ((struct s_141987ec0_98 *)(*(ptr_u *)v495));
                    if (v496 != NULL) {
                        v497 = ((struct s_141987ec0_100 *)(*(ptr_u *)(v496->f0x8_64 + 32)));
                        if (v497 != NULL) {
                            if (v497->f0x10_8 == 6) {
                                v498 = *(uint16_u *)&local_40c0[4];
                                if (v498 != 0xfffe) {
                                    v499 = (uint16_t)sub_1403dc2f0(v496, v498);
                                    if (v499 == 0xffff || v499 >= v497->f0x9a_16) goto L_b280;
                                    v497 = ((struct s_141987ec0_100 *)(*(ptr_u *)(v497->f0x70_64 + ((uint64_t)v499 << 3))));
                                    if (v497 == NULL) goto L_b280;
                                }
                            }
                            v500 = v497->f0x24_f32 - v497->f0x34_f32;
                            if (v500 > 1e-6f) {
                                v501 = a4->f0xd4_f32;
                                if (*(float_u *)&g_149e38fdc + 1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v501) ^ u128(0x8000000080000000, 0x8000000080000000))), v501) / v500) {
                                    sub_14016a100(((struct s_14016a100_0 *)(local_3c48)), ((struct s_1400016d0_33 *)(a2)), 0x41e5d6a1);
                                    *(uint64_u *)local_40c0 = *(uint64_u *)local_3c48;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b280:
        if (v314 != 0) {
            v502 = ((struct s_141987ec0_101 *)(*(ptr_u *)&local_40c0[32]));
            v503 = v502->f0x395_8;
            if (v503 != 0) {
                v504 = v503;
            } else {
                v505 = *(uint64_u *)&g_146df5b88;
                v506 = v505 >> 32;
                v507 = (uint64_t)(uint32_t)v505 * 0x5cdcfaa7 + v506;
                *(uint64_u *)&g_146df5b88 = v507;
                v508 = -(int32_t)!((float)(int32_t)((uint32_t)v507 & 0x7fff) * 3.051851e-5f > 0.5f) | 1;
                *(uint8_t *)(*(uint64_u *)&local_40c0[32] + 917) = v508;
                v504 = v508;
            }
            v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) * *(float_u *)&g_149e38ff0), 0, 32);
            if (v504 < 1) {
                v509 = 0xb13045dc;
            } else {
                v509 = 0xfb61fbb5;
            }
            sub_14016a100(((struct s_14016a100_0 *)(local_3c48)), ((struct s_1400016d0_33 *)(a2)), v509);
            v510 = ((struct s_141987ec0_103 *)(*(ptr_u *)&local_40c0[32]));
            *(uint64_u *)local_40c0 = *(uint64_u *)local_3c48;
            v510->f0x395_8 = -v510->f0x395_8;
        }
        if ((!(4.0f > as_f32(v366 & as_u32(v367))) | (uint8_t)v164) == 0) {
            v511 = *(uint64_u *)local_40c0;
            v512 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v511 << 4);
            if (*(uint16_u *)(v512 + 8) != (uint16_t)(v511 >> 16)) {
                v513 = 0;
            } else {
                v514 = ((struct s_141987ec0_110 *)(*(ptr_u *)v512));
                if (v514 == NULL) {
                    v513 = 0;
                } else {
                    v515 = ((struct s_140443a80_39 *)(*(ptr_u *)(v514->f0x8_64 + 32)));
                    if (v515 == NULL) {
                        v513 = 0;
                    } else {
                        v516 = v511 >> 32;
                        if ((uint16_t)(v511 >> 32) == 0xfffe) {
                            v517 = v511 >> 48;
                            VCALL(v515, 9)(v515, v517 != 0xffff ? v517 : 0,   &v513);
                        } else if (v515->f0x10_8 != 6) {
                            v518 = v511 >> 48;
                            VCALL(v515, 9)(v515, v518 != 0xffff ? v518 : 0,   &v513);
                        } else {
                            v519 = (uint16_t)sub_1403dc2f0(v514, v516);
                            if (v519 == 0xffff) {
                                v513 = 0;
                            } else if (v519 >= v515->f0x9a_16) {
                                v513 = 0;
                            } else {
                                v520 = ((struct s_140443a80_39 *)(*(ptr_u *)(v515->f0x70_64 + ((uint64_t)v519 << 3))));
                                if (v520 == NULL) {
                                    v513 = 0;
                                } else {
                                    v521 = v511 >> 48;
                                    VCALL(v520, 9)(v520, v521 != 0xffff ? v521 : 0,   &v513);
                                }
                            }
                        }
                    }
                }
            }
            v522 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v522->vt->vf13)(v522, v513, 0x179fbe97)   == 0) {
                v360 = *(uint128_t *)&local_4068[16];
            } else {
                v360 = *(uint128_t *)&local_4068[16];
                if (v385 > *(float_u *)&g_149e39018) {
                    v61 = insert128(v61, as_u32(f32_max_x86(as_f32((uint32_t)v61), 150.0f)), 0, 32);
                }
            }
        } else {
            v360 = *(uint128_t *)&local_4068[16];
        }
    }
    v523 = v_fmuladd32x4(v360, v8, v359);
    *(uint32_u *)&local_4068[60] = 0;
    *(uint64_u *)&local_4068[52] = 0;
    *(uint32_u *)&local_4068[48] = 2;
    if (((uint8_t)v164 | v314) == 0) {
        v524 = *(uint64_u *)local_40c0;
        v525 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v524 << 4);
        if (*(uint16_u *)(v525 + 8) != (uint16_t)(v524 >> 16)) {
            v526 = 0;
        } else {
            v527 = ((struct s_141987ec0_104 *)(*(ptr_u *)v525));
            if (v527 == NULL) {
                v526 = 0;
            } else {
                v528 = ((struct s_141987ec0_106 *)(*(ptr_u *)(v527->f0x8_64 + 32)));
                if (v528 == NULL) {
                    v526 = 0;
                } else {
                    v529 = v524 >> 32;
                    if ((uint16_t)(v524 >> 32) == 0xfffe) {
                        v530 = v524 >> 48;
                        VCALL(v528, 9)(v528, v530 != 0xffff ? v530 : 0,   &v526);
                    } else if (v528->f0x10_8 != 6) {
                        v531 = v524 >> 48;
                        VCALL(v528, 9)(v528, v531 != 0xffff ? v531 : 0,   &v526);
                    } else {
                        v532 = (uint16_t)sub_1403dc2f0(v527, v529);
                        if (v532 == 0xffff) {
                            v526 = 0;
                        } else if (v532 >= v528->f0x9a_16) {
                            v526 = 0;
                        } else {
                            v533 = ((struct s_141987ec0_106 *)(*(ptr_u *)(v528->f0x70_64 + ((uint64_t)v532 << 3))));
                            if (v533 == NULL) {
                                v526 = 0;
                            } else {
                                v534 = v524 >> 48;
                                VCALL(v533, 9)(v533, v534 != 0xffff ? v534 : 0,   &v526);
                            }
                        }
                    }
                }
            }
        }
        v535 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v535->vt->vf13)(v535, v526, 0x8ba6d26d)   != 0) {
            *(v256_u *)&local_3d88[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_3d88 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_3d88[32] = 0xffffffff00000000;
            *(uint16_u *)&local_3d88[40] = 0xffff;
            *(v256_u *)&local_3d88[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3d88[64] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_3d88[96] = 0xffffffff00000000;
            *(uint16_u *)&local_3d88[104] = 0xffff;
            *(v256_u *)&local_3d88[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3d88[128] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_3d88[160] = 0xffffffff00000000;
            *(uint16_u *)&local_3d88[168] = 0xffff;
            *(v256_u *)&local_3d88[208] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3d88[192] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_3d88[224] = 0xffffffff00000000;
            *(uint16_u *)&local_3d88[232] = 0xffff;
            *(v256_u *)&local_3d88[272] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3d88[256] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_3d88[288] = 0xffffffff00000000;
            *(uint16_u *)&local_3d88[296] = 0xffff;
            sub_1451ae520(((struct s_14010a590_0 *)(local_3c48)));
            v536 = (struct s_144f65500_0 *)sub_144febb80(local_3c48);
            local_3e98 = v_fadd32x4(v62, v162);
            local_3e88 = v_fmuladd32x4(v62, 0, v162);
            sub_1451ae4b0(v536, &local_3e88, &local_3e98);
            sub_144f65500(v536, local_3d88, 5, 0);
            v537 = ((struct s_140140bc0_2 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_40c0 << 4))));
            v538 = *(v256_u *)(((char *)((void *)v537)) + 80);
            *(v256_u *)&local_3dd8[16] = *(v256_u *)(((char *)((void *)v537)) + 96);
            *(v256_u *)local_3dd8 = v538;
            v539 = *(uint128_t *)(((char *)((void *)v537)) + 128);
            v540 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v539, v539, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_3dd8[48] = v_fmuladd32x4(v_shuffle64x2(v540, v540, 1, 3), 0x4200000042000000, v539);
            v541 = sub_140140bc0(((struct s_140140bc0_0 *)(local_3c48)), 0, v537, local_3dd8);
            v542 = *(uint64_u *)local_40c0;
            v543 = v542 >> 32;
            v544 = v542 >> 48;
            v545 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v542 << 4);
            v546 = *(uint16_u *)(v545 + 8);
            if ((uint32_t)v541 == 0) {
                if (v546 != (uint16_t)(v542 >> 16)) {
                    a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                    v547 = 0;
                } else {
                    v548 = ((struct s_141987ec0_116 *)(*(ptr_u *)v545));
                    a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                    if (v548 == NULL) {
                        v547 = 0;
                    } else {
                        v549 = ((struct s_141987ec0_118 *)(*(ptr_u *)(v548->f0x8_64 + 32)));
                        if (v549 == NULL) {
                            v547 = 0;
                        } else {
                            if ((uint16_t)(v542 >> 32) != 0xfffe && v549->f0x10_8 == 6) {
                                v550 = (uint16_t)sub_1403dc2f0(v548, v543);
                                if (v550 == 0xffff) {
                                    v547 = 0;
                                    goto L_b352;
                                }
                                if (v550 >= v549->f0x9a_16) {
                                    v547 = 0;
                                    goto L_b352;
                                }
                                v549 = ((struct s_141987ec0_118 *)(*(ptr_u *)(v549->f0x70_64 + ((uint64_t)v550 << 3))));
                                if (v549 == NULL) {
                                    v547 = 0;
                                    goto L_b352;
                                }
                            }
                            VCALL(v549, 9)(v549, v544 != 0xffff ? v544 : 0,   &v547);
                        }
                    }
                }
            L_b352:
                v551 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v552 = *(float_u *)(g_149e3903c + ((uint64_t)(((uint8_t (*)(FD_ANYARGS))v551->vt->vf13)(v551, v547, 0x3595f931)   ^ 1) << 2));
                if (as_f32((uint32_t)v61) > v552) {
                    v61 = (uint128_t)as_u32(v552);
                }
            } else {
                if (v546 != (uint16_t)(v542 >> 16)) {
                    v553 = 0;
                } else {
                    v554 = ((struct s_141987ec0_107 *)(*(ptr_u *)v545));
                    if (v554 == NULL) {
                        v553 = 0;
                    } else {
                        v555 = ((struct s_141987ec0_109 *)(*(ptr_u *)(v554->f0x8_64 + 32)));
                        if (v555 == NULL) {
                            v553 = 0;
                        } else if ((uint16_t)(v542 >> 32) == 0xfffe) {
                            VCALL(v555, 9)(v555, v544 != 0xffff ? v544 : 0,   &v553);
                        } else if (v555->f0x10_8 != 6) {
                            VCALL(v555, 9)(v555, v544 != 0xffff ? v544 : 0,   &v553);
                        } else {
                            v556 = (uint16_t)sub_1403dc2f0(v554, v543);
                            if (v556 == 0xffff) {
                                v553 = 0;
                            } else if (v556 >= v555->f0x9a_16) {
                                v553 = 0;
                            } else {
                                v557 = ((struct s_141987ec0_109 *)(*(ptr_u *)(v555->f0x70_64 + ((uint64_t)v556 << 3))));
                                if (v557 == NULL) {
                                    v553 = 0;
                                } else {
                                    VCALL(v557, 9)(v557, v544 != 0xffff ? v544 : 0,   &v553);
                                }
                            }
                        }
                    }
                }
                v558 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v559 = *(float_u *)(g_149e39034 + ((uint64_t)(((uint8_t (*)(FD_ANYARGS))v558->vt->vf13)(v558, v553, 0x3595f931)   ^ 1) << 2));
                if (!(as_f32((uint32_t)v61) > v559)) {
                    a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                } else {
                    v560 = as_f32((uint32_t)v61) - v559;
                    v561 = insert128(v61, as_u32(v560), 0, 32);
                    v562 = (uint64_t)local_3d88;
                    v563 = (uint32_t)v541;
                    do {
                        v564 = *(uint64_u *)(v562 + 32);
                        v565 = (uint32_t)(uint16_t)v564 << 4;
                        v566 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v565;
                        if (*(uint16_u *)(v566 + 8) != (uint16_t)(v564 >> 16)) {
                            v567 = 0;
                        } else {
                            v568 = ((struct s_141987ec0_113 *)(*(ptr_u *)v566));
                            if (v568 == NULL) {
                                v567 = 0;
                            } else {
                                v569 = ((struct s_14010e990_37 *)(*(ptr_u *)(v568->f0x8_64 + 32)));
                                if (v569 == NULL) {
                                    v567 = 0;
                                } else {
                                    if ((uint16_t)(v564 >> 32) != 0xfffe && v569->f0x10_8 == 6) {
                                        v570 = (uint16_t)sub_1403dc2f0(v568, (uint16_t)(uint32_t)(v564 >> 32));
                                        if (v570 == 0xffff) {
                                            v567 = 0;
                                            goto L_b337;
                                        }
                                        if (v570 >= v569->f0x9a_16) {
                                            v567 = 0;
                                            goto L_b337;
                                        }
                                        v569 = ((struct s_14010e990_37 *)(*(ptr_u *)(v569->f0x70_64 + ((uint64_t)v570 << 3))));
                                        if (v569 == NULL) {
                                            v567 = 0;
                                            goto L_b337;
                                        }
                                    }
                                    v571 = v564 >> 48;
                                    VCALL(v569, 9)(v569, v571 == 0xffff ? 0 : v571,   &v567);
                                }
                            }
                        }
                    L_b337:
                        v572 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        if (((uint8_t (*)(FD_ANYARGS))v572->vt->vf13)(v572, v567, 0x8ba6d26d)   != 0) goto continue_14198a290;
                        v573 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                        *(uint128_t *)&local_4028[256] = v162;
                        v574 = v573->f0x28_64 + v565;
                        if (*(uint16_u *)(v574 + 8) != (uint16_t)(v564 >> 16)) {
                            v575 = 0;
                            v576 = 0x3f80000000000000;
                            v577 = 0x3f800000;
                            v578 = u128(0x3f800000, 0x0);
                        } else {
                            v579 = ((struct s_141987ec0_119 *)(*(ptr_u *)v574));
                            if (v579 == NULL) {
                                v575 = 0;
                                v576 = 0x3f80000000000000;
                                v577 = 0x3f800000;
                                v578 = u128(0x3f800000, 0x0);
                            } else {
                                v580 = (struct s_141987ec0_120 *)v579->f0x8_64;
                                *(uint128_t *)&local_40c0[72] = v561;
                                v581 = (struct s_141987ec0_121 *)v580->f0x20_64;
                                if (v581 == NULL) {
                                    v582 = 0x3f800000;
                                    v583 = 0x3f80000000000000;
                                    v584 = u128(0x3f800000, 0x0);
                                    v585 = 0;
                                } else if ((uint16_t)(v564 >> 32) == 0xfffe) {
                                    v582 = 0x3f800000;
                                    v583 = 0x3f80000000000000;
                                    v584 = u128(0x3f800000, 0x0);
                                    v585 = 0;
                                } else if (v581->f0x10_8 != 6) {
                                    v582 = 0x3f800000;
                                    v583 = 0x3f80000000000000;
                                    v584 = u128(0x3f800000, 0x0);
                                    v585 = 0;
                                } else {
                                    v586 = (uint16_t)sub_1403dc2f0(v579, (uint16_t)(uint32_t)(v564 >> 32));
                                    if (v586 == 0xffff) {
                                        v582 = 0x3f800000;
                                        v583 = 0x3f80000000000000;
                                        v584 = u128(0x3f800000, 0x0);
                                        v585 = 0;
                                    } else if (v586 >= v581->f0x9a_16) {
                                        v582 = 0x3f800000;
                                        v583 = 0x3f80000000000000;
                                        v584 = u128(0x3f800000, 0x0);
                                        v585 = 0;
                                    } else {
                                        v587 = v581->f0x78_64 + ((uint32_t)v586 << 6);
                                        v582 = *(uint128_t *)v587;
                                        v583 = *(uint128_t *)(v587 + 16);
                                        v584 = *(uint128_t *)(v587 + 32);
                                        v585 = *(uint128_t *)(v587 + 48);
                                    }
                                }
                                v588 = *(uint128_t *)(((char *)((void *)v579)) + 128);
                                v589 = *(uint128_t *)(((char *)((void *)v579)) + 80);
                                v590 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v588, v588, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v591 = v_fmuladd32x4(v_shuffle64x2(v590, v590, 1, 3), 0x4200000042000000, v588);
                                v592 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v593 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v592), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v592, v592);
                                v594 = v_fround_rtz32x4(v_fmul32x4(v591, v593));
                                v595 = v_truncsats32to16x4(v_ftosi_rtz32x4(v594));
                                v596 = ((uint128_t)v595 << 64) | v595;
                                v597 = v_shuffle32x4(v_fmul32x4(v582, v582), 0, 0, 1, 2, 7);
                                v598 = v_fadd32x4(v_shuffle32x4(v597, v597, 0, 2, 4, 6), v_shuffle32x4(v597, v597, 1, 3, 5, 7));
                                *(uint128_t *)&local_4068[16] = v_shuffle32x4(v_shuffle32x4(v591, v_fmuladd32x4(v_fneg32x4(v594), u128(0x4200000042000000, 0x4200000042000000), v591), 4, 5, 2, 3), v596, 0, 1, 2, 4);
                                v599 = v_fadd32x4(v_shuffle32x4(v598, v598, 0, 2, 4, 6), v_shuffle32x4(v598, v598, 1, 3, 5, 7));
                                v600 = rsqrtps(v599);
                                v601 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v579)) + 96), 4, 5, 6, 3);
                                v602 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v600, v600), v599), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v600, v600), v599) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v599);
                                v603 = rcpps(v602);
                                v604 = v_select32x4(v_fcmp_oeq32x4(v602 ^ u128(0x8000000080000000, 0x8000000080000000), v602), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v602, v603, u128(0xbf800000bf800000, 0xbf800000bf800000))), v603, v603));
                                v605 = v_fmul32x4(v604, v582);
                                v606 = v_fmul32x4(v583, v604);
                                v607 = v_fmul32x4(v584, v604);
                                v608 = *(uint128_t *)&local_4068[16];
                                v609 = (uint32_t)v605;
                                v610 = (uint32_t)v606;
                                v611 = (uint32_t)v607;
                                v612 = (uint32_t)v585;
                                v613 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v579)) + 112), 4, 5, 6, 3);
                                v614 = v_fmuladd32x4(v613, v_shuffle32x4(v585, v585, 2, 2, 2, 2), v_fmuladd32x4(v601, v_shuffle32x4(v585, v585, 1, 1, 1, 1), v_fmuladd32x4(v589, v_shuffle32x4(v612, v612, 0, 0, 0, 0), v608)));
                                v615 = v_shuffle32x4(v614, v596, 0, 1, 2, 4);
                                v616 = v_fround_rtz32x4(v_fmul32x4(v615, v593));
                                v617 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v616));
                                v575 = v_shuffle32x4(v_shuffle32x4(v614, v_fmuladd32x4(v_fneg32x4(v616), u128(0x4200000042000000, 0x4200000042000000), v615), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v617, v617, 0, 0, 0, 0), v608), 0, 1, 2, 7);
                                v576 = v_shuffle32x4(v_fmuladd32x4(v613, v_shuffle32x4(v606, v606, 2, 2, 6, 6), v_fmuladd32x4(v601, v_shuffle32x4(v606, v606, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v610, v610, 0, 0, 0, 0), v589))), 0, 0, 1, 2, 7);
                                v577 = v_fmuladd32x4(v613, v_shuffle32x4(v605, v605, 2, 2, 6, 6), v_fmuladd32x4(v601, v_shuffle32x4(v605, v605, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v609, v609, 0, 0, 0, 0), v589)));
                                v578 = v_shuffle32x4(v_fmuladd32x4(v613, v_shuffle32x4(v607, v607, 2, 2, 6, 6), v_fmuladd32x4(v601, v_shuffle32x4(v607, v607, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v611, v611, 0, 0, 0, 0), v589))), 0, 0, 1, 2, 7);
                                v560 = as_f32((uint32_t)*(uint128_t *)&local_40c0[72]);
                                v62 = *(uint128_t *)&local_40c0[56];
                            }
                        }
                        v618 = v_shuffle32x4(v576, 0, 0, 4, 1, 5);
                        v619 = (uint32_t)v523;
                        v620 = *(uint32_u *)&local_4068[48];
                        v621 = *(uint32_u *)&local_4068[52];
                        v622 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v575, v575, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v623 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v622, v622, 1, 3)), 0x4200000042000000, v_fneg32x4(v575)), *(uint128_u *)v562);
                        v624 = v_shuffle32x4(v577, v578, 0, 4, 1, 5);
                        v625 = v_shuffle32x4(v_shuffle32x4(v577, v578, 2, 6, 3, 7), v_shuffle32x4(v576, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v626 = v_shuffle32x4(v624, v618, 0, 4, 1, 5);
                        v627 = v_shuffle32x4(v624, v618, 2, 6, 3, 7);
                        v628 = (uint32_t)v623;
                        if (v621 == v620) {
                            __trap("bp");
                        }
                        v629 = *(uint32_u *)&local_4068[56];
                        v630 = *(uint64_u *)local_4068;
                        local_3eb8 = v_fmuladd32x4(v625, v_shuffle32x4(v523, v523, 2, 2, 6, 6), v_fmuladd32x4(v627, v_shuffle32x4(v523, v523, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v619, v619, 0, 0, 0, 0), v626)));
                        v631 = v620 + v629 - 1;
                        v632 = v631 - (v631 < v620 ? 0 : v620);
                        *(uint32_u *)&local_4068[56] = v632;
                        v633 = (uint64_t)local_40f8 + ((uint64_t)v632 << 7);
                        v634 = v633 + 224;
                        *(uint128_t *)v634 = 0;
                        *(uint64_u *)(v633 + 240) = 0x3f800000;
                        *(uint64_u *)(((char *)((void *)(v633 + 240))) + 8) = 0;
                        *(uint64_u *)(v633 + 280) = 0xffffffff00000000;
                        v635 = v633 + 256;
                        *(uint128_t *)v635 = 0;
                        v636 = v633 + 272;
                        *(uint32_u *)v636 = 0;
                        *(uint8_t *)(v633 + 288) = 0;
                        v637 = v633 + 308;
                        *(uint64_u *)v637 = 0;
                        v638 = v633 + 316;
                        *(uint32_u *)v638 = 0;
                        *(uint32_u *)&local_4068[52] = v621 + 1;
                        *(uint64_u *)(v633 + 208) = v630;
                        local_3de8 = v_fmuladd32x4(v625, v_shuffle32x4(v623, v623, 2, 2, 6, 6), v_fmuladd32x4(v627, v_shuffle32x4(v623, v623, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v628, v628, 0, 0, 0, 0), v626)));
                        local_3ea8 = v_fmul32x4(v62, v_shuffle32x4((uint128_t)as_u32(v560), (uint128_t)as_u32(v560), 0, 0, 0, 0));
                        sub_1419bb610(((struct s_1418f8420_36 *)(local_3dd8)), v564, &local_3de8, &local_3eb8, ((uint64_t)(&local_3ea8)), 0);
                        v639 = *(v256_u *)local_3dd8;
                        v640 = *(v256_u *)&local_3dd8[48];
                        v162 = *(uint128_t *)&local_4028[256];
                        v641 = *(uint32_u *)&local_4068[12];
                        v642 = *(uint32_u *)&local_40c0[44];
                        v643 = *(uint32_u *)&local_40c0[8];
                        a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                        *(v256_u *)v635 = *(v256_u *)&local_3dd8[32];
                        *(v256_u *)v634 = v639;
                        *(v256_u *)v636 = v640;
                        *(uint32_u *)v637 = v641;
                        *(uint32_u *)(v633 + 312) = v642;
                        *(uint32_u *)v638 = v643;
                        *(uint32_u *)(v633 + 304) = 0x3f800000;
                        *(uint8_t *)(v633 + 320) = 1;
                        v61 = (uint128_t)as_u32(v559);
                        goto L_b403;
                    continue_14198a290:
                        v562 = v562 + 64;
                        v563 = v563 - 1;
                    } while (v563 != 0);
                    v61 = (uint128_t)as_u32(v559);
                    a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                }
            }
        }
    }
L_b403:
    *(uint64_u *)&local_3c48[15184] = 0;
    v644 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a2)));
    v645 = *(uint8_t *)(v644 + *(uint8_t *)&g_14a952378 + 192);
    if (v645 == 255) {
        v646 = NULL;
    } else {
        v646 = ((struct s_1400c7c00_0 *)(*(ptr_u *)(v644 + ((uint64_t)v645 << 3) + 16)));
    }
    v647 = ((char *)((void *)v646)) + 32;
    sub_144f626a0(((struct s_144f626a0_0 *)(local_3c48)), ((struct class_146696f80 *)(v647)), ((struct s_140034e90_1 *)(sub_1400c8100(v646))), 0);
    v648 = *(ptr_u *)&local_3c48[15184];
    v649 = ((struct s_141987ec0_130 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(v646->f0x28_64))) + 144)));
    v650 = sub_140b7d940(((struct s_14003be70_32 *)(((char *)((void *)a4)) + 280)));
    *(ptr_u *)&local_40c0[72] = v649;
    if ((uint8_t)v650 == 0) {
        v651 = *(uint64_u *)&local_4068[40];
        v652 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_40c0[16]));
        v653 = ((struct class_14669ed98 *)(*(ptr_u *)&local_40c0[48]));
    } else {
        v654 = sub_1452f70d0(a4->f0x118_32, a4->f0x11c_32, 0, 0);
        v652 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_40c0[16]));
        v651 = *(uint64_u *)&local_4068[40];
        if ((uint32_t)v654 != 5) {
            v653 = ((struct class_14669ed98 *)(*(ptr_u *)&local_40c0[48]));
        } else {
            v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) * 0.5f), 0, 32);
            v653 = ((struct class_14669ed98 *)(*(ptr_u *)&local_40c0[48]));
            if (v649 != NULL) {
                v649->f0x308_8 = 1;
            }
        }
    }
    v655 = *(uint64_u *)local_40c0;
    v656 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v655 << 4);
    if (*(uint16_u *)(v656 + 8) != (uint16_t)(v655 >> 16)) {
        v657 = 0;
        v658 = 0x3f800000;
        v659 = u128(0x3f800000, 0x0);
        v660 = 0x3f80000000000000;
    } else {
        v661 = ((struct s_141987ec0_131 *)(*(ptr_u *)v656));
        if (v661 == NULL) {
            v657 = 0;
            v658 = 0x3f800000;
            v659 = u128(0x3f800000, 0x0);
            v660 = 0x3f80000000000000;
        } else {
            v662 = (struct s_141987ec0_132 *)v661->f0x8_64;
            *(uint128_t *)&local_4028[256] = v162;
            *(uint128_t *)&local_4068[16] = v61;
            v663 = (struct s_141987ec0_133 *)v662->f0x20_64;
            if (v663 == NULL) {
                v664 = 0x3f800000;
                v665 = 0x3f80000000000000;
                v666 = u128(0x3f800000, 0x0);
                v667 = 0;
            } else {
                v668 = v655 >> 32;
                if ((((uint16_t)(v655 >> 32) == 0xfffe) | (v663->f0x10_8 != 6)) != 0) {
                    v664 = 0x3f800000;
                    v665 = 0x3f80000000000000;
                    v666 = u128(0x3f800000, 0x0);
                    v667 = 0;
                } else {
                    v669 = (uint16_t)sub_1403dc2f0(v661, v668);
                    if (v669 == 0xffff) {
                        v664 = 0x3f800000;
                        v665 = 0x3f80000000000000;
                        v666 = u128(0x3f800000, 0x0);
                        v667 = 0;
                    } else if (v669 >= v663->f0x9a_16) {
                        v664 = 0x3f800000;
                        v665 = 0x3f80000000000000;
                        v666 = u128(0x3f800000, 0x0);
                        v667 = 0;
                    } else {
                        v670 = v663->f0x78_64 + ((uint32_t)v669 << 6);
                        v664 = *(uint128_t *)v670;
                        v665 = *(uint128_t *)(v670 + 16);
                        v666 = *(uint128_t *)(v670 + 32);
                        v667 = *(uint128_t *)(v670 + 48);
                    }
                }
            }
            v671 = *(uint128_t *)(((char *)((void *)v661)) + 128);
            v672 = *(uint128_t *)(((char *)((void *)v661)) + 80);
            v673 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v671, v671, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v674 = v_fmuladd32x4(v_shuffle64x2(v673, v673, 1, 3), 0x4200000042000000, v671);
            v675 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v676 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v675), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v675, v675);
            v677 = v_fround_rtz32x4(v_fmul32x4(v674, v676));
            v678 = v_truncsats32to16x4(v_ftosi_rtz32x4(v677));
            v679 = ((uint128_t)v678 << 64) | v678;
            v680 = v_shuffle32x4(v_shuffle32x4(v674, v_fmuladd32x4(v_fneg32x4(v677), u128(0x4200000042000000, 0x4200000042000000), v674), 4, 5, 2, 3), v679, 0, 1, 2, 4);
            v681 = v_shuffle32x4(v_fmul32x4(v664, v664), 0, 0, 1, 2, 7);
            v682 = v_fadd32x4(v_shuffle32x4(v681, v681, 0, 2, 4, 6), v_shuffle32x4(v681, v681, 1, 3, 5, 7));
            v683 = v_fadd32x4(v_shuffle32x4(v682, v682, 0, 2, 4, 6), v_shuffle32x4(v682, v682, 1, 3, 5, 7));
            v684 = rsqrtps(v683);
            v685 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v661)) + 96), 4, 5, 6, 3);
            v686 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v683) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v684, v684), v683), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v684, v684), v683);
            v687 = rcpps(v686);
            v688 = v_select32x4(v_fcmp_oeq32x4(v686, v686 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v686, v687, u128(0xbf800000bf800000, 0xbf800000bf800000))), v687, v687));
            v689 = v_fmul32x4(v664, v688);
            v690 = v_fmul32x4(v665, v688);
            v691 = v_fmul32x4(v688, v666);
            v692 = (uint32_t)v689;
            v693 = (uint32_t)v690;
            v694 = (uint32_t)v691;
            v695 = (uint32_t)v667;
            v696 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v661)) + 112), 4, 5, 6, 3);
            v697 = v_fmuladd32x4(v696, v_shuffle32x4(v667, v667, 2, 2, 2, 2), v_fmuladd32x4(v685, v_shuffle32x4(v667, v667, 1, 1, 1, 1), v_fmuladd32x4(v672, v_shuffle32x4(v695, v695, 0, 0, 0, 0), v680)));
            v698 = v_shuffle32x4(v697, v679, 0, 1, 2, 4);
            v699 = v_fround_rtz32x4(v_fmul32x4(v698, v676));
            v700 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v699));
            v657 = v_shuffle32x4(v_shuffle32x4(v697, v_fmuladd32x4(v_fneg32x4(v699), u128(0x4200000042000000, 0x4200000042000000), v698), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v700, v700, 0, 0, 0, 0), v680), 0, 1, 2, 7);
            v162 = *(uint128_t *)&local_4028[256];
            v61 = *(uint128_t *)&local_4068[16];
            v658 = v_fmuladd32x4(v696, v_shuffle32x4(v689, v689, 2, 2, 6, 6), v_fmuladd32x4(v685, v_shuffle32x4(v689, v689, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v692, v692, 0, 0, 0, 0), v672)));
            v659 = v_shuffle32x4(v_fmuladd32x4(v696, v_shuffle32x4(v691, v691, 2, 2, 6, 6), v_fmuladd32x4(v685, v_shuffle32x4(v691, v691, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v694, v694, 0, 0, 0, 0), v672))), 0, 0, 1, 2, 7);
            v660 = v_shuffle32x4(v_fmuladd32x4(v696, v_shuffle32x4(v690, v690, 2, 2, 6, 6), v_fmuladd32x4(v685, v_shuffle32x4(v690, v690, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v693, v693, 0, 0, 0, 0), v672))), 0, 0, 1, 2, 7);
            v62 = *(uint128_t *)&local_40c0[56];
        }
    }
    v701 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v657, v657, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v702 = v_fmuladd32x4(v_shuffle64x2(v701, v701, 1, 3), 0x4200000042000000, v657);
    v703 = (v655 & 0xffffffffffff) != (v651 & 0xffffffffffff);
    if (v703) {
        v162 = v702;
    }
    if (as_f32((uint32_t)v61) > 0.0f) {
        v704 = v_shuffle32x4(v658, v659, 0, 4, 1, 5);
        v705 = *(uint32_u *)&local_4068[48];
        v706 = *(uint32_u *)&local_4068[52];
        v707 = v_shuffle32x4(v660, 0, 0, 4, 1, 5);
        v708 = v_shuffle32x4(v_shuffle32x4(v658, v659, 2, 6, 3, 7), v_shuffle32x4(v660, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v709 = v_shuffle32x4(v704, v707, 2, 6, 3, 7);
        v710 = v_shuffle32x4(v704, v707, 0, 4, 1, 5);
        v711 = (uint32_t)v523;
        v712 = v_fsub32x4(v162, v702);
        v713 = (uint32_t)v712;
        v714 = (uint32_t)v61;
        if (v706 == v705) {
            __trap("bp");
        }
        v715 = *(uint32_u *)&local_4068[56];
        v716 = *(uint64_u *)local_4068;
        *(uint128_t *)local_3dd8 = v_fmul32x4(v62, v_shuffle32x4(v714, v714, 0, 0, 0, 0));
        local_3ea8 = v_fmuladd32x4(v708, v_shuffle32x4(v523, v523, 2, 2, 6, 6), v_fmuladd32x4(v709, v_shuffle32x4(v523, v523, 1, 1, 5, 5), v_fmul32x4(v710, v_shuffle32x4(v711, v711, 0, 0, 0, 0))));
        v717 = v705 + v715 - 1;
        v718 = v717 - (v717 < v705 ? 0 : v705);
        *(uint32_u *)&local_4068[56] = v718;
        v719 = (uint64_t)local_40f8 + ((uint64_t)v718 << 7);
        v720 = v719 + 224;
        *(uint128_t *)v720 = 0;
        *(uint64_u *)(v719 + 240) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)(v719 + 240))) + 8) = 0;
        *(uint64_u *)(v719 + 280) = 0xffffffff00000000;
        v721 = *(uint64_u *)local_40c0;
        v722 = v719 + 256;
        *(uint128_t *)v722 = 0;
        v723 = v719 + 272;
        *(uint32_u *)v723 = 0;
        *(uint8_t *)(v719 + 288) = 0;
        v724 = v719 + 308;
        *(uint64_u *)v724 = 0;
        v725 = v719 + 316;
        *(uint32_u *)v725 = 0;
        *(uint32_u *)&local_4068[52] = v706 + 1;
        *(uint64_u *)(v719 + 208) = v716;
        local_3eb8 = v_fmuladd32x4(v708, v_shuffle32x4(v712, v712, 2, 2, 6, 6), v_fmuladd32x4(v709, v_shuffle32x4(v712, v712, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v713, v713, 0, 0, 0, 0), v710)));
        sub_1419bb610(((struct s_1418f8420_36 *)(local_3d88)), v721, &local_3eb8, &local_3ea8, ((uint64_t)(local_3dd8)), v703);
        v726 = *(v256_u *)local_3d88;
        v727 = *(v256_u *)&local_3d88[48];
        v728 = *(uint32_u *)&local_4068[12];
        v729 = *(uint32_u *)&local_40c0[44];
        v730 = *(uint32_u *)&local_40c0[8];
        *(v256_u *)v722 = *(v256_u *)&local_3d88[32];
        *(v256_u *)v720 = v726;
        *(v256_u *)v723 = v727;
        *(uint32_u *)v724 = v728;
        v731 = ((struct s_141987ec0_134 *)(*(ptr_u *)&local_40c0[32]));
        *(uint32_u *)(v719 + 312) = v729;
        *(uint32_u *)v725 = v730;
        *(uint32_u *)(v719 + 304) = 0;
        *(uint8_t *)(v719 + 320) = 0;
        v732 = sub_144622230((__clobbered_rcx & 0xffffffffffffff00) | v731->f0x396_8);
        v652 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_40c0[16]));
        if ((uint8_t)v732 != 0) {
            v733 = *(uint64_u *)local_40c0;
            local_3e18 = v62;
            local_3e28 = v162;
            sub_143401db0(((struct s_143401db0_0 *)(local_3d88)), &local_3e28, &local_3e18, v733);
            v734 = (void *)(*(uint64_u *)&local_40c0[32] + 1312);
            *(uint32_u *)&local_3d88[56] = *(uint32_u *)&local_40c0[44];
            *(uint8_t *)&local_3d88[61] = 1;
            *(uint32_u *)&local_3d88[64] = 3;
            sub_141c71830(((struct s_141c71830_0 *)(v734)), v652, local_3d88);
        }
    }
    v735 = sub_142106900(v652);
    v736 = *(uint32_u *)&local_4068[52];
    if (v736 == 0) {
        v737 = v736;
    } else {
        *(ptr_u *)&local_40c0[32] = ((char *)((void *)v653)) + 24;
        v738 = *(ptr_u *)&local_40c0[72];
        if (v738 == NULL) {
            if (v653 == NULL) {
                v739 = *(uint32_u *)&local_4068[48];
                v740 = *(uint32_u *)&local_4068[56];
                v741 = v736;
                for (;;) {
                    v742 = v740 + 1;
                    v743 = v742 - (v742 < v739 ? 0 : v739);
                    v737 = v741 - 1;
                    if (v741 != 1) {
                        v740 = v743;
                        v741 = v737;
                    } else {
                        break;
                    }
                }
                *(uint32_u *)&local_4068[56] = v743;
                *(uint32_u *)&local_4068[52] = 0;
            } else {
                v744 = *(uint32_u *)&local_4068[56];
                do {
                    v745 = v653->f0x20_16;
                    if (v745 != v653->f0x22_16) {
                        v746 = v745;
                    } else {
                        sub_1421069f0(((struct s_140145b90_0 *)(*(uint64_u *)&local_40c0[32])), (uint64_t)v745 + 16, v745);
                        v746 = v653->f0x20_16;
                    }
                    v747 = (void *)v653->f0x18_64;
                    v653->f0x20_16 = v746 + 1;
                    v748 = ((uint64_t)v744 << 7) + (uint64_t)local_4028;
                    v749 = *(v256_u *)v748;
                    v750 = *(v256_u *)(v748 + 32);
                    v751 = *(v256_u *)(v748 + 64);
                    v752 = ((char *)(v747)) + ((uint32_t)(uint16_t)v746 << 7);
                    *(v256_u *)(((char *)(v752)) + 96) = *(v256_u *)(v748 + 96);
                    *(v256_u *)(((char *)(v752)) + 64) = v751;
                    *(v256_u *)(((char *)(v752)) + 32) = v750;
                    *(v256_u *)v752 = v749;
                    v753 = *(uint32_u *)&local_4068[56];
                    v754 = *(uint32_u *)&local_4068[48];
                    v737 = -(v753 + 1 < v754 ? 0 : v754);
                    v755 = v753 + v737 + 1;
                    *(uint32_u *)&local_4068[56] = v755;
                    v756 = *(uint32_u *)&local_4068[52];
                    *(uint32_u *)&local_4068[52] = v756 - 1;
                    v744 = v755;
                } while (v756 != 1);
                v735 = trunc128_256(v749);
            }
        } else {
            v757 = ((char *)(v738)) + 560;
            v758 = (uint32_t)v735;
            v759 = *(uint32_u *)&local_4068[56];
            do {
                v760 = (uint64_t)local_4028 + ((uint64_t)v759 << 7);
                v761 = v760 + 64;
                v762 = VCALL(v648, 4)(v648, *(uint32_u *)v761);
                if ((uint32_t)v762 != -1) {
                    v763 = v760 + 72;
                    if (*(uint32_u *)v763 != 0) {
                        sub_1451e9550(local_3dd8, *(uint64_u *)v763);
                        sub_145510df0(((struct s_14031f560_33 *)(local_3d88)), v648, (uint32_t)v762, *(uint64_u *)local_3dd8);
                        v764 = *(uint64_u *)&local_3d88[8];
                        goto L_b433;
                    }
                }
                *(uint128_t *)local_3d88 = 0;
                *(uint32_u *)&local_3d88[16] = 0xffffffff;
                v764 = 0;
            L_b433:
                sub_1451e9320(v764, local_3f10);
                v765 = *(uint64_u *)local_3f10;
                v766 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v765 << 4);
                if (*(uint16_u *)(v766 + 8) != (uint16_t)(v765 >> 16)) {
                    v767 = 0;
                } else {
                    v768 = ((struct s_141987ec0_135 *)(*(ptr_u *)v766));
                    if (v768 == NULL) {
                        v767 = 0;
                    } else {
                        v769 = ((struct s_141987ec0_137 *)(*(ptr_u *)(v768->f0x8_64 + 32)));
                        if (v769 == NULL) {
                            v767 = 0;
                            v653 = ((struct class_14669ed98 *)(*(ptr_u *)&local_40c0[48]));
                        } else {
                            v770 = v765 >> 32;
                            if ((uint16_t)(v765 >> 32) != 0xfffe && v769->f0x10_8 == 6) {
                                v771 = (uint16_t)sub_1403dc2f0(v768, v770);
                                if (v771 == 0xffff) {
                                    v767 = 0;
                                    goto L_b444;
                                }
                                if (v771 >= v769->f0x9a_16) {
                                    v767 = 0;
                                    goto L_b444;
                                }
                                v769 = ((struct s_141987ec0_137 *)(*(ptr_u *)(v769->f0x70_64 + ((uint64_t)v771 << 3))));
                                if (v769 == NULL) {
                                    v767 = 0;
                                    goto L_b444;
                                }
                            }
                            v772 = v765 >> 48;
                            VCALL(v769, 9)(v769, v772 == 0xffff ? 0 : v772,   &v767);
                        L_b444:
                            v653 = ((struct class_14669ed98 *)(*(ptr_u *)&local_40c0[48]));
                        }
                    }
                }
                v773 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v773->vt->vf13)(v773, v767, 0x22f5c74c)   != 0) {
                    *(uint32_u *)(*(uint64_u *)&local_40c0[72] + 764) = 0xbf800000;
                }
                v774 = v_fmul32x4(v_shuffle32x4(v758, v758, 0, 0, 0, 0), *(uint128_u *)(v760 + 48));
                v775 = v760 + 96;
                v776 = *(uint32_u *)v775;
                v777 = *(uint8_t *)(v760 + 112);
                v778 = *(uint32_u *)(v760 + 108);
                local_3ec8 = *(uint128_t *)(v760 + 16);
                local_3ed8 = v774;
                ((void (*)(FD_ANYARGS))sub_144922870)(v757, local_3d88, &local_3ed8, &local_3ec8, v778, v776, v777,   &v735);
                if (v653 == NULL) goto continue_b451;
                v779 = v653->f0x20_16;
                if (v779 != v653->f0x22_16) {
                    v780 = v779;
                } else {
                    sub_1421069f0(((struct s_140145b90_0 *)(*(uint64_u *)&local_40c0[32])), (uint64_t)v779 + 16, v779);
                    v780 = v653->f0x20_16;
                }
                v781 = (void *)v653->f0x18_64;
                v653->f0x20_16 = v780 + 1;
                v782 = *(v256_u *)v760;
                v783 = *(v256_u *)(v760 + 32);
                v784 = *(v256_u *)v761;
                v785 = ((char *)(v781)) + ((uint32_t)(uint16_t)v780 << 7);
                *(v256_u *)(((char *)(v785)) + 96) = *(v256_u *)v775;
                *(v256_u *)(((char *)(v785)) + 64) = v784;
                *(v256_u *)(((char *)(v785)) + 32) = v783;
                *(v256_u *)v785 = v782;
                v735 = trunc128_256(v782);
            continue_b451:
                v786 = *(uint32_u *)&local_4068[56];
                v787 = *(uint32_u *)&local_4068[48];
                v788 = v786 + (uint64_t)-(v786 + 1 < v787 ? 0 : v787) + 1;
                *(uint32_u *)&local_4068[56] = v788;
                v789 = *(uint32_u *)&local_4068[52];
                *(uint32_u *)&local_4068[52] = v789 - 1;
                v759 = v788;
            } while (v789 != 1);
            v737 = v788;
        }
    }
    v790 = *(ptr_u *)&local_3c48[15184];
    if (v790 != NULL) {
        VCALL(v790, 0)(v790, 0,   &v735,   &v737);
    }
    return __regs(  v737,   v735);
}
