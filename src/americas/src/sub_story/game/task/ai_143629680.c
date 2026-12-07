#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143629680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/stats/stats_140f9a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/peds/peds_14288d830.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_142d51910.h"
#include "americas/src/sub_story/game/peds/peds_142d5e070.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143629680(struct s_143629680_0 *a1, struct s_143629680_1 *a2, struct s_143629680_2 *a3)
{
    uint32_t v1;
    struct s_143629680_32 *v2;
    float v3;
    uint64_t v4;

    v1 = a3->f0x9c_32;
    v2 = (struct s_143629680_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x14a0_f32;
    if (sub_1451dc190(a1->f0x20_64) != 0) {
        if (__builtin_expect(!!(!(0.101f > v3) || a1->f0x30_32 != 0), 0)) {
            return;
        }
        sub_14288e650(a1); return;
    }
    sub_143629760(a1, a2->f0x9c_32, v1, v3);
    if (a1->f0x30_32 == 0) {
        if (!(0.101f > v3) || a1->f0x30_32 != 0) {
            return;
        }
        sub_14288e650(a1); return;
    }
    if (a1->f0x3c_8 == 0) {
        v4 = sub_144dc06c0(a1->f0x34_32);
        if ((uint32_t)v4 < *(uint32_u *)&g_148ef9dd4) {
            if (!(0.101f > v3) || a1->f0x30_32 != 0) {
                return;
            }
            sub_14288e650(a1); return;
        }
    }
    if ((uint8_t)sub_1436298e0(a1, a2) == 0) {
        sub_143629d60(a1);
    } else {
        sub_143629b00(a1, a2, a3);
        sub_143629d60(a1);
    }
    if (0.101f > v3 && a1->f0x30_32 == 0) {
        sub_14288e650(a1); return;
    }
    return;
}

void sub_143629760(struct s_143629760_0 *a1, uint32_t a2, uint32_t a3, float a4)
{
    struct s_143629760_33 *v1;
    uint32_t v2;
    float v3, v7;
    uint64_t v4, v5, v6;
    int32_t v8, v9;
    uint8_t local_40[6];

    v1 = *(ptr_u *)(sub_144da6540(a2) + 760);
    if (v1 == NULL) {
        return;
    }
    sub_1446af260(v1->f0x20_32, v1->f0x24_16, local_40);
    if (v1->f0x1ce_8 != 1) {
        v2 = *(uint32_u *)local_40;
        if (((v2 == 8) | v1->f0x1cd_8) == 1) {
            v3 = v1->f0x1c8_f32;
            v4 = sub_14362a0b0(a1, 3, 7);
            v5 = sub_144dc06c0((uint32_t)v4);
            if ((uint32_t)v5 >= *(uint32_u *)&g_148ef9dcc) {
                v6 = sub_1450dbe50(a3);
                if (v6 != 0) {
                    v7 = *(float_u *)(sub_144df8430(v6) + 64);
                    if (v7 == 0.0f) {
                        v8 = 7;
                        goto L_b15;
                    }
                }
            }
            if (v3 >= *(float_u *)&g_148ef9dd8 || *(int32_u *)&g_14aaf30c8 > 0) {
                v8 = 5;
            } else if (v3 >= *(float_u *)&g_148ef9ddc || a4 >= 1.501f) {
                v8 = 4;
            } else {
                v8 = 4 - (uint32_t)a1->f0x3d_8;
            }
        L_b15:
            v9 = a1->f0x30_32;
            if (v9 == 0) {
                a1->f0x30_32 = v8;
                a1->f0x34_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x40_32 = as_u32(a4);
                return;
            }
            if (v8 <= v9) {
                return;
            }
            a1->f0x30_32 = v8;
            return;
        }
        if (v2 != 4) {
            return;
        }
        if (((uint8_t)*(uint16_u *)&local_40[4] & 4) == 0) {
            return;
        }
        if (!(a4 >= 0.101f)) {
            return;
        }
        a1->f0x30_32 = (uint32_t)!(a4 >= 2.001f) + 1;
    } else {
        a1->f0x30_32 = 6;
    }
    a1->f0x3c_8 = 1;
    return;
}

int8_t sub_1436298e0(struct s_1436298e0_0 *a1, struct s_1436298e0_1 *a2)
{
    struct s_1436298e0_32 *v1;
    uint8_t v2;
    void *v3;
    int32_t v4, v9, v10;
    uint64_t v5, v6, v8, v11, v12, v14, v15, v16, v17;
    float v7;
    bool v13;
    uint128_t local_2068;
    uint128_t local_2058;
    uint8_t local_2048[24];
    uint8_t local_2030[8196];

    __chkstk();
    if (sub_144da6540(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_1436298e0_32 *)sub_14504fd40(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_144e737c0(v1->f0x70_64, v1->f0x78_64, 7);
    }
    a1->f0x3e_8 = 0;
    if ((uint8_t)sub_142d5e070(a2->f0x9c_32) == 0) {
        v3 = *(ptr_u *)&g_14a01fed0;
        if (v3 != NULL) {
            local_2058 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_2058, local_2048);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3, local_2048)   != 0) {
                a1->f0x3e_8 = 1;
                goto L_b9;
            }
        }
        v4 = a2->f0x9c_32;
        *(uint32_u *)&local_2030[8192] = 0;
        local_2068 = *(uint128_t *)((void *)a2 + 112);
        v5 = sub_143629d70(&local_2068, v4, local_2030);
        if ((uint32_t)v5 >= *(uint32_u *)&g_148ef9de8) {
            a1->f0x3e_8 = 1;
        }
    }
L_b9:
    if (__builtin_expect(!!(v2 != 0), 1)) {
        return 0;
    }
    if (a1->f0x3e_8 == 1) {
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = *(float_u *)&g_148ef9df4;
        v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        if (__builtin_expect(!!(!(v7 > (float)(int32_t)((uint32_t)v8 & 0x7fff) * 3.051851e-5f)), 1)) {
            return 0;
        }
        v9 = a1->f0x38_32;
        if (v9 == 0) {
            return 0;
        }
        if ((uint8_t)sub_144db7770(v9) == 0) {
            return 0;
        }
    }
    v10 = a1->f0x30_32 - 1;
    if (v10 > 6) {
        return 0;
    }
    switch ((uint64_t)v10) {
    case 0: case 2:
        return 1;
    case 1:
        v11 = sub_14362a0b0(a1, 1, 2);
        v12 = sub_144dc06c0((uint32_t)v11);
        v13 = (uint32_t)v12 < *(uint32_u *)&g_148ef9dd0;
        break;
    case 3:
        v14 = sub_14362a0b0(a1, 4, 5);
        v12 = sub_144dc06c0((uint32_t)v14);
        v13 = (uint32_t)v12 < *(uint32_u *)&g_148ef9dc0;
        break;
    case 4:
        v15 = sub_14362a0b0(a1, 5, 5);
        v12 = sub_144dc06c0((uint32_t)v15);
        v13 = (uint32_t)v12 < *(uint32_u *)&g_148ef9dc4;
        break;
    case 5:
        v16 = sub_14362a0b0(a1, 6, 6);
        v12 = sub_144dc06c0((uint32_t)v16);
        v13 = (uint32_t)v12 < *(uint32_u *)&g_148ef9dc8;
        break;
    case 6:
        v17 = sub_14362a0b0(a1, 7, 7);
        v12 = sub_144dc06c0((uint32_t)v17);
        v13 = (uint32_t)v12 < *(uint32_u *)&g_148ef9dcc;
        break;
    default:
        __unreachable();
    }
    return !v13;
}

void sub_143629b00(struct s_143629b00_0 *a1, struct s_140a60be0_0 *a2, struct s_143629b00_2 *a3)
{
    uint32_t v1, v5, v7, v8, v10, v12;
    struct s_140e810f0_0 *v2;
    uint8_t v3;
    struct s_143629b00_32 *v4;
    uint64_t v6, v9, v11, v14, v15;
    int32_t v13;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[68];

    local_1fc = 0;
    v1 = a1->f0x30_32 - 1;
    if (v1 <= 6) {
        switch ((uint64_t)v1) {
        case 0:
            local_1fc = 0xd11f6520;
            break;
        case 1:
            local_1fc = 0x6fc36a85;
            break;
        case 2:
            local_1fc = 0x911963cc;
            break;
        case 3: case 5:
            if (!(1.001f > a1->f0x40_f32)) {
                local_1fc = 0x808f5507;
            } else {
                local_1fc = 0xad5bf2fb;
            }
            break;
        case 4:
            if (!(1.001f > a1->f0x40_f32)) {
                local_1fc = 0xa6497e9e;
            } else {
                local_1fc = 0x78e6b194;
            }
            break;
        case 6:
            if ((uint8_t)sub_142d51910(a3) == 0) {
                local_1fc = 0xfed756f3;
            } else if ((uint8_t)sub_142d4e7f0(a2, a3) != 0) {
                return;
            }
            break;
        default:
            __unreachable();
        }
    }
    v2 = (struct s_140e810f0_0 *)sub_140a60af0(a2, 0);
    if (v2 == NULL) {
        return;
    }
    sub_1407d1e30(local_1f8);
    v3 = a3->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    if (a1->f0x30_32 - 3 <= 2) {
        *(uint8_t *)&local_1f8[18] = 1;
    }
    v7 = *(uint32_u *)&g_14a94aec8;
    v6 = *(uint64_u *)&g_146df5b88;
    v8 = *(uint32_u *)&g_14a94b198;
    *(uint8_t *)&local_1f8[16] = 1;
    v9 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    *(uint32_u *)&local_d8[64] = f32_to_i32_trunc((float)(int32_t)(v7 - v8) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff)) + v8;
    if ((uint32_t)sub_142aaa570(v2, &local_1fc, (void *)a1 + 32, local_1f8) - 75 <= 4) {
        v10 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x30_32 << 2)) = v10;
        if (a1->f0x3e_8 == 1) {
            v11 = *(uint64_u *)&g_146df5b88;
            v12 = *(uint32_u *)&g_148ef9dec;
            v13 = *(uint32_u *)&g_148ef9df0 - v12;
            v14 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_146df5b88 = v14;
            a1->f0x38_32 = v10 + v12 + f32_to_i32_trunc((float)v13 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v14 & 0x7fff));
        }
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] == 0) {
        return;
    }
    v15 = *(uint64_u *)&local_1f8[216];
    if (v15 == 0) {
        return;
    }
    sub_144d9c130(v15);
    return;
}

void sub_143629d60(struct s_143629d60_0 *a1)
{
    a1->f0x30_32 = 0;
    a1->f0x3c_8 = 0;
    a1->f0x40_32 = 0;
    return;
}

int32_t sub_143629d70(void *a1, uint32_t a2, struct s_143629d70_2 *a3)
{
    uint32_t v1, v3, v7, v10, v11, v22, v25, v26, v27, v30, v31, v34, v35;
    struct s_145454950_0 *v2;
    uint64_t v4, v8, v15, v23, v28, v32;
    void *v5, *v6, *v12, *v36;
    struct s_143629d70_32 *v9;
    float v13;
    uint128_t v14, v16, v18, v19, v20;
    struct s_143629d70_33 *v17;
    uint16_t v21;
    int32_t v24;
    struct s_143629d70_35 *v29;
    struct s_143629d70_36 *v33;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint128_t local_88;

    v1 = *(uint32_u *)&g_148ef9de4;
    local_88 = *(uint128_t *)a1;
    sub_144dc3790(&local_88, &local_b8);
    v2 = (struct s_145454950_0 *)sub_144f20050(a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_144e58980(a2);
        sub_145454950(v2, local_a0);
        v5 = *(ptr_u *)&local_a0[8];
        v6 = *(ptr_u *)&local_a0[16];
        if (v5 == v6) {
            return 0;
        }
        local_e0 = v4;
        do {
            v7 = *(uint32_u *)v5;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_143629e63;
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 == NULL) goto continue_143629e63;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_143629e63;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_143629e63;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_143629e63;
            v13 = *(float_u *)&g_148ef9de0;
            *(ptr_u *)local_a0 = v5;
            v14 = local_b8;
            local_e8 = 0;
            local_f0 = a3->f0x2000_32;
            v15 = (uint32_t)v8 * v9->f0x8_32;
            v16 = (uint128_t)as_u32(v13 * v13);
            v17 = v12 + v15;
            v3 = 0;
            for (;;) {
                local_d8 = *(uint128_t *)((void *)v17 + 112);
                sub_144dc3790(&local_d8, &local_c8);
                v18 = v_fsub32x4(v14, local_c8);
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v17->f0x20_64 + 612)) == 0) {
                    v21 = 1297;
                    v1 = v1;
                    v3 = v3;
                } else {
                    v22 = v17->f0x9c_32;
                    local_f4 = v22;
                    if (__builtin_expect(!!((uint8_t)sub_144db7b20(v22) == 0), 1)) {
                        if (local_e0 != 0) {
                            v23 = sub_144e58980(local_f4);
                            if (__builtin_expect(!!(v23 == local_e0), 0)) {
                                v21 = 1297;
                                v1 = v1;
                                v3 = v3;
                                goto L_b17;
                            }
                        }
                        v24 = local_f0;
                        v25 = v24 + 1;
                        v26 = (uint32_t)local_e8 + 1;
                        a3->f0x2000_32 = v25;
                        *(ptr_u *)((void *)a3 + ((int64_t)v24 << 3)) = v17;
                        local_f0 = v25;
                        local_e8 = v26;
                        v3 = v3 + 1;
                        if (__builtin_expect(!!(v26 > v1), 0)) {
                            return v3;
                        }
                        v21 = 1297;
                        v1 = v1;
                    } else {
                        v21 = 1297;
                        v1 = v1;
                        v3 = v3;
                    }
                }
            L_b17:
                v5 = v5 + 4;
                for (;;) {
                    if (v5 == v6) {
                        return v3;
                    }
                    v27 = *(uint32_u *)v5;
                    v28 = (uint64_t)v27 & 0x1ffff;
                    if (v28 != 0x1ffff) {
                        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(lshr32(v27, (uint8_t)v21) & (shl32(1, (uint8_t)(v21 >> 8)) - 1)) << 3));
                        if (v29 != NULL) {
                            v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                            if (((v30 >> 17) & 0x3ff) == v27 >> 22) {
                                v31 = v29->f0x30_32;
                                if ((v30 & v31) != v31) {
                                    v32 = 0;
                                    goto continue_b25;
                                }
                                v32 = v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64;
                                goto continue_b25;
                            }
                        }
                    }
                    v32 = 0;
                continue_b25:
                    if (v32 == 0) {
                        v5 = v5 + 4;
                    } else {
                        break;
                    }
                }
                if ((uint32_t)v28 == 0x1ffff) {
                    return v3;
                }
                v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(lshr32(v27, (uint8_t)v21) & (shl32(1, (uint8_t)(v21 >> 8)) - 1)) << 3));
                if (v33 == NULL) {
                    return v3;
                }
                v34 = *(uint32_u *)(v33->f0x28_64 + (v28 << 2));
                if (((v34 >> 17) & 0x3ff) != v27 >> 22) {
                    return v3;
                }
                v35 = v33->f0x30_32;
                if ((v34 & v35) != v35) {
                    return v3;
                }
                v36 = (void *)v33->f0x0_64;
                if (v36 == NULL) {
                    return v3;
                }
                v17 = v36 + v33->f0x8_32 * (uint32_t)v28;
            }
            return v3;
        continue_143629e63:
            v5 = v5 + 4;
        } while (v5 != v6);
        v3 = 0;
    }
    return v3;
}

int32_t sub_14362a0b0(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3;

    if ((uint32_t)a2 > a3) {
        v1 = 0;
    } else {
        v1 = 0;
        do {
            v2 = *(uint32_u *)(a1 + ((int64_t)(int32_t)a2 << 2));
            v1 = v1 > v2 ? v1 : v2;
            v3 = (uint32_t)a2 + 1;
            a2 = v3;
        } while (v3 <= a3);
    }
    return v1;
}
