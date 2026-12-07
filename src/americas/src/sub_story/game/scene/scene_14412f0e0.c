#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412f0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/audio/audio_14102c3d0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_1415869c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/audio/audio_1418ab570.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"

void sub_14412f0e0(struct class_1465aac30 *a1)
{
    uint64_t v1, v6, v9;
    uint32_t v2, v8, v13, v15, v16, v17, v18, v19, v20;
    struct s_14412f0e0_33 *v3;
    bool v4, v5, v14;
    struct s_14412f0e0_34 *v7;
    uint8_t v10;
    struct s_14412f0e0_35 *v11;
    struct s_14412f0e0_36 *v12;

    v1 = sub_144ead8e0(sub_144da3240(a1->f0x40_64), 0);
    v2 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v3 = (struct s_14412f0e0_33 *)sub_144da10f0(v2);
    v4 = (uint8_t)v1 == 0;
    if (v4 || a1->f0x716_8 == 1) {
        if (v3 != NULL && a1->f0x690_32 == 20) {
            if (sub_144f3ea40(v3->f0x668_64, 273) != 0) goto L_14412f149;
        }
        v5 = (uint8_t)v1 != 0;
        if (!v5) {
            if (a1->f0x716_8 == 1) {
                a1->f0x690_32 = 21;
                a1->f0x716_8 = 0;
                v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_14412fc50(a1->f0x40_64, v6); return;
            }
        }
        v7 = (struct s_14412f0e0_34 *)sub_144da3240(a1->f0x40_64);
        if (v7 == NULL) {
            return;
        }
        v8 = v7->f0x9c_32;
        if ((uint8_t)sub_144e72530(v8) == 0) {
            if (a1->f0x6e4_32 == 0) {
                v9 = sub_1450dbe50(v8);
                if (v9 == 0) {
                    v10 = 0;
                } else {
                    v11 = (struct s_14412f0e0_35 *)sub_140d5d790(v7);
                    v12 = (struct s_14412f0e0_36 *)sub_144df8430(v9);
                    v10 = v11->f0x3c_f32 > v12->f0x40_f32;
                }
                v13 = a1->f0x6d4_32;
                v14 = ((v13 - 2) & 0xfffffffd) == 0;
                if (v13 != 8) {
                    if (v13 == 6) {
                        v15 = a1->f0x6dc_32;
                        if (v15 > 3) {
                            a1->f0x718_8 = 0;
                            return;
                        }
                        switch ((uint64_t)v15) {
                        case 0:
                            v16 = ((uint64_t)(uint8_t)v1 << 3) + 8;
                            goto L_b41;
                        case 1:
                            v16 = ((uint64_t)(uint8_t)v1 << 3) + 9;
                            goto L_b41;
                        case 2:
                            v16 = ((uint64_t)(uint8_t)v1 << 3) + 10;
                            goto L_b41;
                        case 3:
                            v16 = ((uint64_t)(uint8_t)v1 << 3) + 11;
                            goto L_b41;
                        default:
                            __unreachable();
                        }
                    }
                    if (v13 != 5) {
                        if (((uint8_t)v1 & (uint8_t)sub_1405db410(v7, 0)) != 0) {
                            v16 = 15;
                            goto L_b41;
                        }
                        v17 = a1->f0x6dc_32;
                        if (v17 > 3) {
                            a1->f0x718_8 = 0;
                            return;
                        }
                        switch ((uint64_t)v17) {
                        case 0:
                            v18 = 12;
                            v19 = ((uint32_t)(v10 | a1->f0x718_8) & 1) + 1;
                            break;
                        case 1:
                            v16 = v5 ? (uint32_t)13 : 3;
                            goto L_b41;
                        case 2:
                            v16 = v4 ? (uint32_t)v14 | 4 : 13;
                            goto L_b41;
                        case 3:
                            v18 = 14;
                            v19 = (uint32_t)v14 | 6;
                            break;
                        default:
                            __unreachable();
                        }
                        v16 = v4 ? v19 : v18;
                        goto L_b41;
                    }
                }
                v20 = a1->f0x6dc_32;
                if (v20 > 3) {
                    a1->f0x718_8 = 0;
                    return;
                }
                switch ((uint64_t)v20) {
                case 0:
                    v16 = ((uint64_t)(uint8_t)v1 << 2) + 22;
                    break;
                case 1:
                    v16 = ((uint64_t)(uint8_t)v1 << 2) + 23;
                    break;
                case 2:
                    v16 = (uint64_t)(uint8_t)v1 * 3 + 24;
                    break;
                case 3:
                    v16 = ((uint64_t)(uint8_t)v1 << 1) + 25;
                    break;
                default:
                    __unreachable();
                }
            L_b41:
                a1->f0x690_32 = v16;
                a1->f0x718_8 = 0;
                return;
            }
            a1->f0x690_32 = 28;
        } else {
            a1->f0x690_32 = (uint32_t)(uint8_t)v1 + 29;
        }
        return;
    }
L_14412f149:
    a1->f0x690_32 = 20;
    a1->f0x716_8 = 1;
    v6 = 0;
    sub_14412fc50(a1->f0x40_64, v6); return;
}

void sub_14412f380(struct class_1465aac30 *a1, uint32_t a2)
{
    uint32_t v1, v2, v9, v10, v11, v14;
    struct s_1451e3ff0_1 *v3;
    struct s_1451e3ff0_1 *v4;
    int32_t v5;
    uint64_t v6, v7, v8;
    void *v12;
    struct s_14102c500_0 *v13;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_48;

    if (a2 == 0) {
        v1 = 0xffffffff;
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = (struct s_1451e3ff0_1 *)a1->f0x560_64;
        v5 = (uint32_t)sub_145352f90(v4);
        if (v5 < 1) {
            v6 = 0xffffffffffffffff;
        } else if (v4 == NULL) {
            v6 = 0xffffffffffffffff;
        } else {
            v7 = 0;
            v8 = (uint32_t)(v5 - 1);
            do {
                v9 = (uint32_t)(v7 + v8) >> 1;
                v10 = (uint32_t)sub_145352f70(v4, v9);
                if (v10 < a2) {
                    v7 = v9 + 1;
                } else {
                    if (v10 <= a2) {
                        sub_1451e3fc0(&local_54, v4, v9);
                        v6 = (uint64_t)local_54 | 0xffffffff00000000;
                        goto L_b11;
                    }
                    v8 = v9 - 1;
                }
            } while ((int32_t)v7 <= (int32_t)v8);
            v6 = 0xffffffffffffffff;
        }
    L_b11:
        local_48 = v6;
        sub_145213ee0(&local_48, &local_50);
        v11 = local_50;
        v3 = (struct s_1451e3ff0_1 *)sub_144dd3550(sub_144ddb100(0), v11, 168);
        if (v3 == NULL) {
            v1 = v11;
            v2 = 0;
            v3 = NULL;
        } else {
            v2 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(sub_144ddb100(0) + 172) << 2));
            v12 = (void *)a1->f0x40_64;
            v13 = (struct s_14102c500_0 *)sub_144dd9c70(VCALL(v12, 44)(v12), 0x461e92af);
            if (v13 == NULL) {
                v1 = v11;
            } else {
                v14 = 0;
                for (;;) {
                    if (v14 >= (uint32_t)sub_145352f90(v3)) {
                        v1 = v11;
                        break;
                    }
                    sub_1451e3fc0(&local_58, v3, v14);
                    sub_14102c500(v13, local_58, (__clobbered_r8 & 0xffffffffffff0000) | 513, 0);
                    v14 = v14 + 1;
                }
            }
        }
    }
    sub_1418ab570(a1);
    a1->f0x578_64 = (uint64_t)v3;
    a1->f0x580_32 = 0;
    a1->f0x584_32 = v1;
    a1->f0x588_32 = v2;
    return;
}

void sub_14412f510(struct class_1465aac30 *a1)
{
    uint64_t rbp;
    uint64_t rbx;
    struct s_141588f90_0 *v1;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v6, v7, v11, v14, v17, v18, v19;
    uint64_t v4, v5;
    uint8_t v8, v10, v13, v15, v16;
    struct s_1450bc1b0_1 *v9;
    struct s_14412f510_34 *v12;
    uint128_t v20;
    float v21, v23;
    bool v22;
    struct s_14412f510_32 *v24;
    struct s_14412f510_40 *v25;
    uint8_t local_448[16];
    uint32_t local_42c;
    uint128_t local_428;
    uint8_t local_418[16];
    uint8_t local_408[25];
    uint8_t local_3e8[772];
    uint8_t local_6e[29];

    if (a1->f0x694_32 == 0) {
        sub_1452b3070(local_3e8);
        *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
        sub_141588520(a1, local_448);
        *(uint128_t *)local_3e8 = *(uint128_t *)local_448;
        *(uint32_u *)&local_3e8[768] = 0xe7b5d85;
        *(uint128_t *)local_408 = 0;
        *(uint64_u *)&local_408[16] = 0xfffcffff;
        *(uint8_t *)&local_408[24] = 112;
        sub_144dece10(&local_42c, sub_144da3240(a1->f0x40_64));
        v1 = (struct s_141588f90_0 *)sub_144da3240(a1->f0x40_64);
        sub_141588f90(v1, local_42c, local_408, 0);
        v2 = (struct s_1451fcd90_0 *)a1->f0x820_64;
        v3 = (uint32_t)sub_1451fcdb0(v2);
        if (v3 != 0 && v2 != NULL) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v2, v6);
                if (v7 < 0xcb712b7a) {
                    v4 = v6 + 1;
                    rbp = v4;
                } else {
                    if (v7 == 0xcb712b7a) {
                        sub_145213f90(local_448, v2, a1->f0x82c_32, v6);
                        rbp = v6;
                        goto L_b11;
                    }
                    v5 = v6 - 1;
                    rbp = v5;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
        *(uint64_u *)local_448 = 0xffffffffffffffff;
    L_b11:
        rbx = *(uint64_u *)local_448;
        v8 = *(uint8_t *)&local_6e[28];
        v9 = (struct s_1450bc1b0_1 *)sub_144da3240(a1->f0x40_64);
        v10 = v8 >> 7;
        rbp = (rbp & 0xffffffffffffff00) | v10;
        sub_141588ed0(a1, rbx, v9, local_408, local_3e8, v10);
        sub_144de1380(local_6e);
    }
    v11 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v12 = (struct s_14412f510_34 *)sub_144dd1230(v11);
    if (v12 == NULL || (v12->f0x10_8 & 1) == 0) {
        v13 = 0;
    } else {
        v13 = (v12->f0x18_f32 > -100000000.0f) & (v12->f0x14_32 != 0);
    }
    v14 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v15 = *(uint8_t *)(sub_144e59150(v14) + 43);
    if ((((v15 & 2) >> 1) & (v15 ^ 1)) != 0) {
        v16 = 1;
    } else {
        v17 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        if (sub_144f03110(v17) == 0) {
            v16 = 0;
        } else {
            v18 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
            v19 = *(uint32_u *)(sub_144f03110(v18) + 80);
            v16 = (uint8_t)sub_14296b080(v19);
        }
    }
    if (v13 == 0) {
        local_428 = *(uint128_t *)(sub_144da3240(a1->f0x40_64) + 112);
        sub_144dc3790(&local_428, local_418);
        v20 = sub_141588890(local_418, v16);
    } else if (v12->f0x14_32 == 0) {
        v20 = 0xccbebc20;
    } else {
        v20 = v12->f0x18_32;
    }
    a1->f0x6f8_32 = v20;
    v21 = as_f32((uint32_t)sub_1403d9d50(sub_144da3240(a1->f0x40_64), __noarg, __noarg, __noarg));
    v22 = f32_unordered(v21, 0.0f);
    if (f32_lessgreater(v21, 0.0f) || v22) {
        a1->f0x6f4_f32 = v21;
        return;
    }
    v23 = a1->f0x6f4_f32;
    if (!(v23 > 0.0f)) {
        a1->f0x6f4_f32 = v21;
        return;
    }
    v24 = (struct s_14412f510_32 *)a1->f0x40_64;
    v25 = (struct s_14412f510_40 *)sub_144dd9c70(VCALL(v24, 44)(v24, v23), 0xe41402ca);
    if (v25 != NULL) {
        if (a1->f0x6dc_32 == 0) {
            sub_14412fbe0(v25);
        }
        v25->f0x2b4_8 = v25->f0x2b4_8 | 1;
    }
    a1->f0x6f4_f32 = v21;
    return;
}

void sub_14412f800(struct class_1465aac30 *a1)
{
    uint32_t v1, v2, v4, v24, v25;
    uint128_t v3, v6, v7, v10, v11, v12, v15, v17, v18, v19, v20, v21;
    struct s_144e638b0_0 *v5;
    float v8, v9, v13, v23, v29;
    struct s_1409519a0_0 *v14;
    void *v16, *v26, *v27;
    struct s_14412f800_35 *v22;
    struct s_14412f800_36 *v28;
    uint32_t local_44c;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_410[24];
    uint8_t local_3f8[336];
    uint8_t local_7e[23];

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((uint8_t)sub_144e67180(v1) == 0) {
        return;
    }
    v2 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    sub_144e40a00(sub_1450bb780(v2), local_3f8);
    v3 = *(uint128_t *)local_3f8;
    v4 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v5 = (struct s_144e638b0_0 *)sub_145007090(v4);
    if (v5 == NULL) {
        v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144e638b0)(v5,   &v10);
    }
    v11 = insert128(v10, as_u32(as_f32((uint32_t)v10) * 0.2f), 0, 32);
    v12 = *(uint128_t *)(sub_144da3240(a1->f0x40_64) + 80);
    local_428 = *(uint128_t *)(sub_144da3240(a1->f0x40_64) + 112);
    sub_144dc3790(&local_428, &local_448);
    v13 = as_f32((uint32_t)sub_144d9ff70(&g_1499fc270, v11));
    if (!(v13 > 1e-5f)) {
        v14 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 1704);
        if (v14 != NULL) {
            sub_1409519a0(v14, 1, 0x7585d45d);
        }
    } else {
        v15 = (uint32_t)sub_144d9ff70(&g_1499fc2a8, v11);
        v16 = (void *)a1 + 1704;
        v17 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v20, v_fneg32x4(v20)), v_fmul32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0)), local_448);
        v22 = (struct s_14412f800_35 *)sub_144da31b0(v16);
        if (v22 == NULL) {
            sub_1452b3070(local_3f8);
            *(uint128_t *)local_3f8 = v21;
            *(uint64_u *)&local_410[16] = 0xffffffffffffffff;
            v23 = as_f32((as_u32(v13) & 0x7fffff) | 0x3f800000);
            *(uint32_u *)&local_3f8[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v23, f32_fma(v23, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v13) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            *(uint8_t *)&local_7e[22] = 0;
            v24 = *(uint32_u *)(sub_144ddb100(1) + 172);
            sub_1453cee00(&local_44c, 0x50d029ee, v24);
            *(uint64_u *)local_410 = (uint64_t)local_44c | 0xffffffff00000000;
            *(uint64_u *)&local_410[8] = 0xffffffff81528544;
            sub_1413280b0(local_410);
            sub_1412b1fd0(a1, local_410, v16, local_3f8, 1);
            sub_144de1380(local_7e);
        } else {
            v25 = *(uint32_u *)&g_14ab73a8c;
            v26 = *(ptr_u *)&g_14ab73aa0;
            v27 = (void *)(v22->f0xd4_16 * v25 + *(uint64_u *)(v26 + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_438 = v21;
            sub_145020110(v27, &local_438, 1);
            v28 = (struct s_14412f800_36 *)sub_144da31b0(v16);
            v29 = as_f32((as_u32(v13) & 0x7fffff) | 0x3f800000);
            sub_144e63040(v28->f0xd4_16 * v25 + *(uint64_u *)(v26 + (uint64_t)v28->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v29, f32_fma(v29, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v13) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        }
    }
    return;
}

int8_t sub_14412fbd0(uint32_t a1)
{
    return a1 == 0xccd9ec2;
}

void sub_14412fbe0(struct s_14412fbe0_0 *a1)
{
    uint64_t v1;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((a1->f0x2b0_8 & 2) == 0) {
        sub_1407d1e30(local_1e8);
        *(uint32_u *)&local_c8[16] = 0x96a2a8e5;
        sub_141799880((void *)a1 + 104, local_1e8);
        sub_1403c9020(local_c8);
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v1 = *(uint64_u *)&local_1e8[216];
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
        }
    }
    return;
}

void sub_14412fc50(void *a1, uint8_t a2)
{
    struct s_14412fc90_0 *v1;

    v1 = (struct s_14412fc90_0 *)sub_144dd9c70(VCALL(a1, 44)(a1), 0xe41402ca);
    if (v1 == NULL) {
        return;
    }
    sub_14412fc90(v1, a2); return;
}

void sub_14412fc90(struct s_14412fc90_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_1452cda60_0 *v2;
    struct s_1452cda60_1 *v3;

    a1->f0x2b3_8 = a2;
    v1 = a2 ^ 1;
    a1->f0x2b2_8 = v1;
    v2 = (struct s_1452cda60_0 *)a1->f0x48_64;
    v3 = (struct s_1452cda60_1 *)((void * (*)(FD_ANYARGS))sub_1452cda10)(a1->f0x40_64, v1);
    sub_1452cda60(v2, v3, 1, 1); return;
}
