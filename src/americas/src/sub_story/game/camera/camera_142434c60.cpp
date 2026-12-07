#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142434c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140018120.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/task/ai_140628580.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e730.h"
#include "americas/src/sub_story/game/script/script_140de85b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/peds/peds_1412d8280.h"
#include "americas/src/sub_story/game/audio/audio_14157ef10.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/stats/stats_141f72350.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_142402b30.h"
#include "americas/src/sub_story/game/audio/audio_1425ac0a0.h"
#include "americas/src/sub_story/game/audio/audio_1425ac430.h"
#include "americas/src/sub_story/game/audio/audio_1425ac620.h"
#include "americas/src/sub_story/game/peds/peds_142d9d070.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/audio/audio_1443b26a0.h"
#include "americas/src/sub_story/game/audio/audio_1443d31c0.h"
#include "americas/src/sub_story/game/audio/audio_144531910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145894210.h"
#include "americas/src/sub_story/game/network/network_145894340.h"

void sub_142434c60(struct s_142434c60_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x571_8;
    v2 = a1->f0x572_8;
    v3 = v2;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (v1 != 0) {
            sub_145894210(a1);
            v3 = a1->f0x572_8;
        }
    } else if (v1 != 0 && a1->f0x573_8 == 1) {
        sub_145894210(a1);
        goto L_b7;
    }
    if ((v3 & 1) != 0 && a1->f0x571_8 == 0) {
    L_b7:
        if (a1->f0x55e_8 != 1) {
            sub_142437620(a1);
        } else {
            sub_142437600(((struct s_142437600_0 *)(a1)));
        }
    }
    a1->f0x573_8 = 0;
    a1->f0x571_16 = 0;
    return;
}

void sub_142434cf0(struct s_142434cf0_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v8, v10;
    uint8_t v3;
    int64_t v4;
    uint32_t v6, v7;
    int32_t v9, v11;
    float v12;

    v1 = a1->f0x8_16;
    v2 = sub_1404e8550(v1);
    if ((uint32_t)v2 == 0) {
        v3 = 1;
    } else {
        v4 = (uint32_t)v2;
        v5 = v1;
        v6 = 0;
        for (;;) {
            v7 = v4 - 1;
            v8 = ((uint64_t)(sub_142436ad0(((void *)(a1->f0x0_64)), v5, v7)));
            if (v8 == 0) {
                v8 = (uint16_t)v7;
                v9 = (uint32_t)v5 - 1;
                if (v9 <= (uint16_t)v7) {
                    v5 = v9;
                } else {
                    do {
                        v10 = a1->f0x0_64 + (v8 << 2);
                        *(uint32_u *)v10 = *(uint32_u *)(v10 + 4);
                        v8 = v8 + 1;
                        v11 = (uint32_t)a1->f0x8_16 - 1;
                    } while (v11 > (int32_t)v8);
                    v5 = v11;
                }
                a1->f0x8_16 = v5;
            } else {
                v6 = v6 + 1;
            }
            if ((int32_t)v4 > 1) {
                v4 = v7;
            } else {
                break;
            }
        }
        v3 = v6 == 0;
    }
    v12 = a1->f0x550_f32;
    if (__builtin_expect(!!(((v12 > 0.0f) & v3) != 0), 1)) {
        a1->f0x550_f32 = f32_max_x86(0.0f, v12 - *(float_u *)&g_14abbef4c);
    }
    return;
}

void sub_142434da0(struct s_142434da0_0 *a1)
{
    uint128_t v1;
    uint16_t v2, v4, v18;
    struct s_1424371f0_2 *v3;
    uint32_t v5, v7, v13, v14, v19;
    struct s_142434da0_32 *v6;
    uint64_t v8;
    struct s_142434da0_33 *v9;
    struct s_142434da0_34 *v10;
    struct s_142434da0_35 *v11;
    struct s_142434da0_36 *v12;
    struct s_140e246c0_0 *v15;
    struct s_142434da0_39 *v16;
    struct s_142434da0_38 *v17;
    uint64_t local_60;
    uint128_t local_58;

    if ((uint8_t)sub_141f72350(a1) == 0) {
        return;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 1152);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_58,   &v1);
    a1->f0x4d0_32 = v1;
    a1->f0x566_8 = 0;
    a1->f0x55d_8 = 0;
    v2 = a1->f0x8_16;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if ((uint32_t)sub_1404e8550(v2) == 0) {
        return;
    }
    local_60 = (uint64_t)a1 + 1176;
    v4 = v2;
    v5 = 0;
    for (;;) {
        v6 = (struct s_142434da0_32 *)sub_142436ad0(((void *)(a1->f0x0_64)), v4, v5);
        if (v6 == NULL) goto continue_b41;
        v7 = v6->f0x9c_32;
        v8 = sub_144fa1860(v7);
        v9 = (struct s_142434da0_33 *)sub_144da10f0(v7);
        if (((v9 == NULL) | (v8 == 0)) != 0) goto continue_b41;
        v10 = (struct s_142434da0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v9->f0x650_64)), 114);
        if (v10 != NULL) {
            v11 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
            v12 = (struct s_142434da0_36 *)sub_144f1ba00(v11->f0xc_32, ((void *)(v11->f0x10_64)), v10->f0x110_16);
            v13 = v10->f0xd0_32;
            if (__builtin_expect(!!((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(v10->f0x10_64)), v13) != 0), 0)) {
                sub_1424371d0(a1, 0);
                v14 = v10->f0xd0_32;
            } else if ((((v13 & 0x1fc0000) == 0x3c0000) | (uint8_t)sub_1454167c0(v13, v10->f0x6a0_32, 0)) == 0) {
                if (__builtin_expect(!!(v12 == NULL), 1)) {
                    if ((uint8_t)sub_14534e130(v13, ((struct s_14036b000_0 *)(v10->f0x748_64)), 0) == 0) goto L_b22;
                    sub_1424371d0(a1, 1);
                    goto L_b20;
                }
                if ((v12->f0x3c_8 & 1) == 0) {
                    v14 = v13;
                } else if ((uint8_t)sub_142436b40(*(uint32_u *)(a1->f0x490_64 + 4)) == 0) {
                    sub_1424371d0(a1, 0);
                    v14 = v10->f0xd0_32;
                } else {
                    v14 = v13;
                }
            } else {
                sub_1424371d0(a1, 0);
                v14 = v10->f0xd0_32;
            }
            v15 = (struct s_140e246c0_0 *)v10->f0x748_64;
            if ((uint8_t)sub_14534e130(v14, v15, 0) != 0) {
                if (v12 == NULL) {
                    sub_1424371d0(a1, 1);
                } else {
                    if ((v12->f0x3b_8 & 0x40) != 0) {
                        if ((uint8_t)sub_140e21f70(v14, v15) != 0) goto L_b21;
                        sub_1424371d0(a1, 1);
                        goto L_b21;
                    }
                    sub_1424371d0(a1, 1);
                }
            }
        L_b20:
            if (v12 != NULL) {
            L_b21:
                if ((int32_t)v12->f0x38_32 < 0) {
                    v16 = (struct s_142434da0_39 *)sub_144da31b0(((struct s_140837590_37 *)(local_60)));
                    if (v16 != NULL && (v16->f0xfe_8 & 3) == 2) {
                        if ((uint8_t)sub_140a0e730(((struct s_1400016d0_33 *)(v10->f0x10_64)), v10->f0xd0_32, 1) != 0) {
                            sub_1424371d0(a1, 1);
                        }
                    }
                }
            }
        L_b22:
            if ((*(uint32_u *)(a1->f0x490_64 + 4) & 0xc000000) == 0x4000000) {
                v17 = (struct s_142434da0_38 *)sub_144fbf8e0(v6->f0x9c_32);
                if (v17 != NULL) {
                    if ((uint8_t)sub_142d9d070(v17->f0x1c_32, ((void *)(v17->f0x20_64))) == 0) {
                        sub_1424371d0(a1, 1);
                    }
                }
            }
            if (v3 != NULL) {
                sub_1424371f0(a1, v10, v3, v6);
            }
            if (v10->f0xb18_32 != 0 && v10->f0xb10_32 == 35) {
                a1->f0x56a_8 = 1;
            }
        }
        if ((*(uint32_u *)(a1->f0x490_64 + 4) & 0x30000000) == 0x10000000) {
            if ((uint8_t)sub_1405dbcf0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228))) != 0) {
                sub_1424371d0(a1, 0);
            }
        }
        if ((*(uint32_u *)(a1->f0x490_64 + 4) & 0xc0000000) == 0x40000000 && *(uint8_t *)&g_149e40e38 == 1) {
            sub_1424371d0(a1, 0);
        }
        if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) goto continue_b41;
        }
        a1->f0x566_8 = 1;
    continue_b41:
        v18 = a1->f0x8_16;
        v19 = v5 + 1;
        if (v19 < (uint32_t)sub_1404e8550(v18)) {
            v4 = v18;
            v5 = v19;
        } else {
            break;
        }
    }
    return;
}

void sub_1424350f0(struct s_1424350f0_0 *a1)
{
    uint32_t v1, v6, v7, v8, v9;
    void *v2, *v10, *v14;
    struct s_1424350f0_32 *v3;
    uint64_t v4;
    uint128_t v5, v11, v12, v13;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (uint32_t)sub_1404e8550(a1->f0x8_16);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(((char *)(v2)) + (v4 << 2));
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v3->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
        v10 = (void *)v3->f0x0_64;
        if (v10 != NULL) {
            local_78 = *(uint128_t *)(((char *)(v10)) + v8 * v3->f0x8_32 + 112);
            sub_144dc3790(&local_78, &local_68);
            v5 = v_fadd32x4(v5, local_68);
            v6 = v6 + 1;
        }
    continue_b7:
        v4 = v4 + 1;
    } while (v1 != v4);
    if (v6 != 0) {
        if (v6 != 1) {
            v11 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v6);
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = rcpps(v12);
            v14 = ((char *)((void *)a1)) + 1152;
            *(uint128_t *)v14 = v_fmuladd32x4(u128(0x3f7333333f733333, 0x3f7333333f733333), *(uint128_u *)v14, v_fmul32x4(v_fmul32x4(v5, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v_fmuladd32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13))));
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 1152) = v5;
        }
    }
    return;
}

void sub_142435220(struct s_142435220_0 *a1)
{
    struct s_142435220_0 *v1;
    struct s_142435220_32 *v2, *v31;
    uint32_t v3, v9, v11, v17, v23, v25, v30, v42;
    float v4, v6, v32, v33, v35, v38, v43;
    uint64_t v5, v7, v13, v14, v34, v36;
    uint32_t v8, v21, v37;
    bool v10;
    uint8_t v12, v39, v40, v41;
    uint16_t v15, v16, v22, v24, v29;
    struct s_142435220_35 *v18;
    struct s_1451dc3c0_0 *v19;
    struct s_140628580_0 *v20;
    struct s_142435220_33 *v26;
    struct s_142435220_34 *v27;
    struct s_140628580_0 *v28;

    a1->f0x560_8 = 0;
    if (a1->f0x567_8 != 0) {
        v1 = a1;
    } else if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1176))) != 0) {
        v1 = (struct s_142435220_0 *)__clobbered_rcx;
    } else if (a1->f0x570_8 != 0) {
        v1 = (struct s_142435220_0 *)__clobbered_rcx;
    } else {
        v2 = (struct s_142435220_32 *)a1->f0x490_64;
        if (a1->f0x53c_32 == 0) {
            v3 = v2->f0x4_32 & 0x300;
            if (v3 != 256) {
                v1 = (struct s_142435220_0 *)(uint64_t)v3;
                goto L_b6;
            }
        }
        v4 = v2->f0x44_f32;
        v5 = *(uint64_u *)&g_14ab7ef38;
        v6 = (v2->f0x48_f32 - v4) * 1.1920929e-7f;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v7;
        v8 = (uint32_t)v7 & 0x7fffff;
        a1->f0x4f0_f32 = f32_max_x86(a1->f0x4f0_f32, f32_fma((float)v8, v6, v4));
        a1->f0x570_8 = 1;
        v1 = (struct s_142435220_0 *)(uint64_t)(uint32_t)v8;
    }
L_b6:
    v9 = *(uint32_u *)(a1->f0x490_64 + 4);
    v10 = (v9 & 0xc00000) != 0x400000;
    v11 = v9 & 0x3000;
    v12 = v11 != 4096;
    if ((v12 & v10) != 0) {
        v13 = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
        v14 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v10;
    } else {
        v15 = a1->f0x8_16;
        v13 = sub_1404e8550(v15);
        if ((uint32_t)v13 == 0) {
            v14 = v15;
        } else {
            if (v10) {
                v16 = v15;
                v17 = 0;
                for (;;) {
                    v18 = (struct s_142435220_35 *)sub_142436ad0(((void *)(a1->f0x0_64)), v16, v17);
                    if (v18 == NULL) goto continue_b22;
                    v19 = (struct s_1451dc3c0_0 *)sub_145009180(v18->f0x9c_32);
                    if (v19 == NULL) goto continue_b22;
                    v20 = (struct s_140628580_0 *)sub_1451dc3c0(v19, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    if (v20 == NULL) goto continue_b22;
                    v21 = (uint32_t)sub_140628580(v20);
                    if (v21 >= 0) {
                        if (*(float_u *)(g_147599e60 + ((uint64_t)*(uint8_t *)&g_147599e6c << 2)) >= (float)v21) break;
                    }
                continue_b22:
                    v22 = a1->f0x8_16;
                    v23 = v17 + 1;
                    v13 = sub_1404e8550(v22);
                    if (v23 >= (uint32_t)v13) {
                        v14 = v22;
                        goto L_b29;
                    }
                    v16 = v22;
                    v17 = v23;
                }
            } else {
                v24 = v15;
                v25 = 0;
                for (;;) {
                    v26 = (struct s_142435220_33 *)sub_142436ad0(((void *)(a1->f0x0_64)), v24, v25);
                    if (v26 == NULL) goto continue_b14;
                    v27 = (struct s_142435220_34 *)sub_145009180(v26->f0x9c_32);
                    if (v27 == NULL) goto continue_b14;
                    v28 = (struct s_140628580_0 *)sub_1451dc3c0(((struct class_14631d910 *)(v27)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    if (v28 != NULL) {
                        sub_140628580(v28);
                        break;
                    }
                    if (*(uint32_u *)&g_14abbef44 - v27->f0x90_32 < 2) break;
                continue_b14:
                    v29 = a1->f0x8_16;
                    v30 = v25 + 1;
                    v13 = sub_1404e8550(v29);
                    if (v30 >= (uint32_t)v13) {
                        v14 = v29;
                        goto L_b29;
                    }
                    v24 = v29;
                    v25 = v30;
                }
            }
            a1->f0x566_8 = 1;
            v31 = (struct s_142435220_32 *)a1->f0x490_64;
            if ((v31->f0x4_32 & 0x3000000) == 0x1000000) {
                v32 = 3000.0f;
            } else {
                v32 = 0.0f;
            }
            v33 = v31->f0x4c_f32;
            v34 = *(uint64_u *)&g_14ab7ef38;
            v13 = v34 >> 32;
            v35 = (v31->f0x50_f32 - v33) * 1.1920929e-7f;
            v36 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + v13;
            *(uint64_u *)&g_14ab7ef38 = v36;
            v37 = (uint32_t)v36 & 0x7fffff;
            a1->f0x4f0_f32 = f32_max_x86(a1->f0x4f0_f32, f32_max_x86(0.1f, f32_fma((float)v37, v35, v33 - v32)));
            v14 = (uint32_t)v37;
        }
    }
L_b29:
    v38 = a1->f0x4f0_f32;
    if (v38 > 0.0f) {
        a1->f0x4f0_f32 = v38 - *(float_u *)&g_14abbef4c;
        a1->f0x560_8 = 1;
    }
    if (a1->f0x55d_8 == 1) {
        a1->f0x560_8 = 1;
    }
    v39 = a1->f0x55e_8;
    v40 = v39;
    v41 = a1->f0x55f_8;
    v42 = (v14 & 0xffffffffffffff00) | v41;
    if (v41 == v39) {
        v40 = v42;
    } else {
        v43 = a1->f0x504_f32;
        if (!(!(v43 > 0.0f))) {
            a1->f0x504_f32 = v43 - *(float_u *)&g_14abbef4c;
        } else {
            a1->f0x55e_8 = v41;
            v40 = v42;
        }
    }
    if (v40 == 0) {
        if ((a1->f0x560_8 & 1) == 0) {
            return;
        }
    } else {
        a1->f0x566_8 = 1;
        a1->f0x560_8 = 1;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1176))) == 0) {
        return;
    }
    if (a1->f0x55b_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x566_8 != 1), 0)) {
        sub_145894210(a1);
    } else {
        sub_142436eb0(a1);
    }
    a1->f0x55b_8 = 0;
    return;
}

void sub_142435570(struct s_142435570_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v11, v15, v16, v23, v27;
    uint32_t v3, v5, v7, v8, v12, v14;
    void *v4, *v9, *v10, *v18, *v19, *v20, *v21, *v24;
    struct s_142435570_32 *v6;
    struct s_142435570_33 *v13;
    uint16_t v17;
    struct s_142435570_34 *v22;
    struct s_142435570_35 *v25;
    struct s_142435570_36 *v26;
    float v28, v29, v32, v33;
    bool v30;
    struct s_142435570_38 *v31;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_50;

    sub_142435b60(a1);
    if (__builtin_expect(!!(a1->f0x55b_8 != 0 || a1->f0x4c8_64 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 1216)), ((struct s_140196350_32 *)(local_60)));
        if (__builtin_expect(!!(!(*(uint32_u *)local_60 - 1 > 0xfffffffc)), 1)) {
            *(uint64_u *)local_60 = v2 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_60)), ((struct s_140196350_32 *)(&local_50)));
            v3 = local_50;
            sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 1216)), ((struct s_140196350_32 *)(&local_58)));
            if (v3 == local_58) {
                sub_142435c60(a1);
            }
        } else {
            sub_142435c60(a1);
        }
        if (a1->f0x8_16 == 0) {
            v4 = NULL;
        } else {
            v5 = *(uint32_u *)a1->f0x0_64;
            if (v5 == 0x1ffff) {
                v4 = NULL;
            } else {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) {
                    v4 = NULL;
                } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v4 = NULL;
                } else {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 == NULL) {
                        v4 = NULL;
                    } else {
                        v4 = (void *)sub_144dd30b0(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
                    }
                }
            }
        }
        v10 = ((char *)((void *)a1)) + 1176;
        v11 = sub_144da31b0(((struct s_140837590_37 *)(v10)));
        if (v4 != NULL && v11 == 0) {
            v12 = (uint32_t)sub_1425ac620(a1->f0x4c0_64);
            a1->f0x564_8 = v12 != 0;
            if (v12 == 0) {
                sub_142436030(a1, v4);
            } else {
                sub_142435e60(a1, v4);
            }
            if ((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x490_64 + 84)) != 0) {
                if (a1->f0x4b0_64 == 0) {
                    v13 = (struct s_142435570_33 *)a1->f0x490_64;
                    sub_145213fe0((uint8_t)v13->f0x54_32, v13->f0x58_32, ((struct s_140196350_32 *)(local_60)));
                    sub_14068bfd0(&local_58, *(uint64_u *)local_60, &local_50, 0, 0, 1);
                    v14 = local_58;
                    if (v14 <= 0xfffffffd) {
                        v15 = sub_1412a9840(v14);
                        a1->f0x4b0_64 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_14ab73a30)), v14, (uint32_t)v15, 0, 0)));
                    }
                }
            }
        }
        if (sub_144da31b0(((struct s_140837590_37 *)(v10))) == 0) {
            v1 = 0;
        } else {
            if (a1->f0x564_8 != 1) {
                v16 = sub_1424364c0(a1);
            } else {
                v16 = sub_142436320(a1);
            }
            v17 = a1->f0x8_16;
            if ((((uint32_t)v16 != 1) | (v17 < 2)) == 0) {
                v16 = sub_142436560(a1);
            }
            if (__builtin_expect(!!((uint32_t)v16 == 1), 1)) {
                if ((*(uint32_u *)(a1->f0x490_64 + 4) & 3) != 1 || a1->f0x560_8 != 0) {
                    v1 = 0;
                } else if ((uint8_t)sub_142436630(((void *)(a1->f0x0_64)), v17) != 0) {
                    v1 = 1;
                } else {
                    if (a1->f0x565_8 == 1) {
                        if (a1->f0x567_8 == 1) {
                            v18 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
                            v19 = *(ptr_u *)v18;
                            VTCALL(v19, 3)(v18, 0x6d41ec2b, v19);
                            v20 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
                            v21 = *(ptr_u *)v20;
                            VTCALL(v21, 3)(v20, 0x7666951c, v21);
                            a1->f0x567_8 = 0;
                            a1->f0x508_32 = 0x3f800000;
                            a1->f0x55b_8 = 1;
                            v1 = 0;
                            goto L_b30;
                        }
                    }
                    sub_1424366f0(a1);
                    a1->f0x510_64 = 0;
                    a1->f0x55b_8 = 1;
                    a1->f0x566_16 = 0;
                    a1->f0x53c_32 = a1->f0x53c_32 + 1;
                    v1 = 0;
                }
            } else if ((uint32_t)v16 == 2) {
                sub_145894210(a1);
                v1 = 0;
            } else {
                v1 = 0;
            }
        }
    }
L_b30:
    v22 = (struct s_142435570_34 *)a1->f0x4a0_64;
    if (v22 != NULL) {
        v23 = sub_142436850(((struct s_140358f90_32 *)(a1->f0x490_64)), a1->f0x56f_8);
        v22->f0x40_16 = v23;
        v22->f0x42_16 = (uint32_t)v23 != 8 ? 0 : ~(uint32_t)f32_to_i64_trunc(a1->f0x4d0_f32);
        v22->f0x44_8 = (v22->f0x44_8 & 0xfd) | (((400.0f > a1->f0x4d0_f32) & ((uint32_t)v23 == 8)) << 1);
    }
    v24 = ((char *)((void *)a1)) + 1176;
    if (sub_144da31b0(((struct s_140837590_37 *)(v24))) != 0) {
        a1->f0x4e0_32 = (uint32_t)sub_142436880(a1);
        v25 = (struct s_142435570_35 *)sub_144da31b0(((struct s_140837590_37 *)(v24)));
        if (as_f64((uint64_t)sub_144ec2d90((uint32_t)v25->f0x20_64, v25->f0x28_32)) > 0.0) {
            v26 = (struct s_142435570_36 *)sub_144da31b0(((struct s_140837590_37 *)(v24)));
            v27 = sub_14083c1e0(v26->f0x58_32, v26->f0x7f_8);
            v28 = (float)(int32_t)((uint32_t)v27 - *(uint32_u *)(sub_144da31b0(((struct s_140837590_37 *)(v24))) + 64)) * 0.005f;
            v29 = f32_min_x86(1.0f, v28);
            v30 = v28 < 0.0f;
            v31 = (struct s_142435570_38 *)sub_144da31b0(((struct s_140837590_37 *)(v24)));
            v32 = as_f32((uint32_t)~(int32_t)-(int32_t)v30 & as_u32(v29));
            v33 = as_f32((as_u32(v32) & 0x7fffff) | 0x3f800000);
            sub_144e63040(((void *)(v31->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v31->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32 + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v33, f32_fma(v33, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v32) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        }
    }
    a1->f0x559_8 = v1;
    sub_1424368b0(a1); return;
}

void sub_142435a40(struct s_142435a40_0 *a1)
{
    int32_t v1;
    double v2, v5;
    void *v3;
    float v4;
    uint128_t v6;

    if (a1->f0x34_32 == 0) {
        sub_145894340(((struct s_140a2c830_16 *)(a1))); return;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1176))) == 0 || a1->f0x55c_8 != 1) {
        sub_145894340(((struct s_140a2c830_16 *)(a1))); return;
    }
    v1 = a1->f0x510_32;
    if (v1 < 1) {
        sub_145894340(((struct s_140a2c830_16 *)(a1))); return;
    }
    v2 = (double)v1;
    v3 = ((char *)((void *)a1)) + 48;
    v4 = (float)as_f64((uint64_t)sub_1416c53c0(((struct s_140bf2610_0 *)(v3)), v2));
    a1->f0x464_f32 = v4;
    if (v4 != 0.0f) {
        v5 = v2 * 0.001;
        ((void (*)(FD_ANYARGS))sub_140de87f0)(v3, v5,   &v6);
        a1->f0x460_f32 = (float)(as_f64((uint64_t)v6) - v5);
    }
    return;
}

uint64_t sub_142435b00(struct s_142435b00_0 *a1, float a2)
{
    uint64_t rax;
    float v1;

    if (a1 == NULL) {
        v1 = 0.0f;
    } else {
        v1 = as_f32(a1->f0x40_32);
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)(v1 * v1 > a2);
}

int8_t sub_142435b20(uint32_t a1)
{
    return a1 != 0x1c911fe8;
}

void sub_142435b30(struct s_142435b30_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_142435b60(struct s_142435b60_0 *a1)
{
    uint16_t v1;
    void *v2, *v10;
    struct s_142435b60_32 *v3;
    struct s_142435b60_33 *v4;
    struct s_142435b60_34 *v5;
    uint32_t v6, v8, v9;
    struct s_142435b60_35 *v7;
    struct s_142435b60_36 *v11;
    uint64_t v12, v14;
    struct s_142435b60_38 *v13;

    if (a1->f0x4c8_64 != 0) {
        return;
    }
    v1 = a1->f0x8_16;
    if ((uint32_t)sub_1404e8550(v1) == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (struct s_142435b60_32 *)sub_142436ad0(v2, v1, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142435b60_33 *)sub_1450e1520(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142435b60_34 *)v4->f0x88_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x18_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 32)));
    if (v11 != NULL) {
        v12 = v11->f0x60_64;
        v13 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(sub_142436ad0(v2, v1, 0))) + 32)));
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = v13->f0x60_64;
        }
        a1->f0x4c8_64 = sub_142436d20(a1, v12, v14);
    }
    return;
}

void sub_142435c60(struct s_142435c60_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v3, v7, v8, v9, v11, v14, v15, v16, v17;
    uint32_t v2, v6, v10, v24, v25, v26;
    struct s_142435c60_32 *v4;
    uint16_t v5, v13;
    void *v12, *v21;
    uint64_t v18, v19, v20;
    struct s_142435c60_33 *v22;
    uint8_t v23;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    v1 = *(uint32_u *)&g_14ab4344c;
    if (a1->f0x490_64 == 0) {
        v2 = 0;
        v3 = 0xffffffff00000000;
    } else {
        v4 = (struct s_142435c60_32 *)a1->f0x4c8_64;
        if (v4 == NULL) {
            v2 = 0;
            v3 = 0xffffffff00000000;
        } else {
            v5 = v4->f0x5_16;
            if (v5 == 0) {
                v2 = 0;
                v3 = 0xffffffff00000000;
            } else {
                v6 = a1->f0x54c_32;
                if (v6 == -1) {
                    if (v5 == 1) {
                        v2 = 0;
                    } else {
                        v7 = (uint32_t)(((uint64_t)v5 << 2) + 15) & 0xfffffff0;
                        __chkstk();
                        v8 = (uint64_t)&local_48 - v7;
                        v9 = 15;
                        v10 = 0;
                        v11 = 0;
                        do {
                            v12 = ((char *)((void *)v4)) + v9;
                            sub_145213fe0((uint8_t)*(uint32_u *)(((char *)(v12)) - 4), *(uint32_u *)v12, ((struct s_140196350_32 *)(&local_48)));
                            if ((uint8_t)sub_142436cf0(((struct s_140358f90_32 *)(a1->f0x490_64)), local_48) == 0) {
                                *(uint32_u *)(v8 + ((uint64_t)v10 << 2)) = v11;
                                v10 = v10 + 1;
                            }
                            v4 = (struct s_142435c60_32 *)a1->f0x4c8_64;
                            v11 = v11 + 1;
                            v13 = v4->f0x5_16;
                            v9 = v9 + 12;
                        } while (v11 < v13);
                        if (v10 == 0) {
                            v14 = *(uint64_u *)&g_14ab7ef38;
                            v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                            *(uint64_u *)&g_14ab7ef38 = v15;
                            v2 = ((uint32_t)v15 & 0x7fffffff) % v13;
                        } else {
                            v16 = *(uint64_u *)&g_14ab7ef38;
                            v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                            *(uint64_u *)&g_14ab7ef38 = v17;
                            v18 = (uint32_t)v17 & 0x7fffffff;
                            v19 = (int32_t)v10;
                            v20 = v18 / v19;
                            if ((int32_t)v20 != v20) __trap("de");
                            v2 = *(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v18 % v19) << 2));
                        }
                    }
                } else {
                    a1->f0x54c_32 = 0xffffffff;
                    v2 = v6;
                }
                v21 = ((char *)((void *)v4)) + (uint64_t)v2 * 12;
                sub_145213fe0((uint8_t)*(uint32_u *)(((char *)(v21)) + 11), *(uint32_u *)(((char *)(v21)) + 15), ((struct s_140196350_32 *)(&local_48)));
                v22 = (struct s_142435c60_33 *)a1->f0x490_64;
                v1 = local_48;
                v23 = v22->f0x14_8;
                *(uint32_u *)(((char *)((void *)v22)) + ((uint64_t)v23 << 2) + 24) = v1;
                v24 = (uint8_t)(v23 + 1);
                v25 = (uint32_t)v22->f0x15_8 - 1;
                v26 = (uint32_t)*(uint16_u *)(a1->f0x4c8_64 + 5) - 1;
                v3 = v1 & 0xffffffff00000000;
                v22->f0x14_8 = (v26 >= v25 ? v25 : v26) > v24 ? v24 : 0;
            }
        }
    }
    a1->f0x4dc_32 = *(uint32_u *)(a1->f0x4c8_64 + (uint64_t)v2 * 12 + 7);
    a1->f0x540_32 = v2;
    a1->f0x4c0_64 = (uint32_t)v1 | v3;
    a1->f0x544_64 = 0;
    return;
}

void sub_142435e60(struct s_142435e60_0 *a1, void *a2)
{
    struct s_142435e60_32 *v1;
    struct s_142435e60_34 *v2;
    int32_t v3;
    uint32_t v4;
    uint8_t local_3b8[29];
    uint8_t local_388[708];
    uint8_t local_3e[24];

    v1 = (struct s_142435e60_32 *)a1->f0x4a0_64;
    if (v1 == NULL) {
        *(uint64_u *)&local_3b8[8] = 0;
        *(uint32_u *)&local_3b8[24] = 0;
        *(uint8_t *)&local_3b8[28] = 4;
        *(uint32_u *)&local_3b8[16] = 0xffffffff;
        *(uint16_u *)&local_3b8[24] = (uint16_t)sub_142436850(((struct s_140358f90_32 *)(a1->f0x490_64)), a1->f0x56f_8);
        *(ptr_u *)local_3b8 = (void *)sub_142436c90;
        *(uint32_u *)&local_3b8[20] = a1->f0x530_32;
        v1 = (struct s_142435e60_32 *)sub_14157ef10(((struct s_14157ef20_1 *)(local_3b8)));
        a1->f0x4a0_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return;
        }
    }
    if (v1->f0x50_32 != 1) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
    if ((uint32_t)sub_1404e8550(a1->f0x8_16) != 1 || (*(uint8_t *)(a1->f0x490_64 + 4) & 0xc) != 0) {
        v2 = (struct s_142435e60_34 *)sub_142436bf0(a1);
    } else {
        v2 = (struct s_142435e60_34 *)VCALL(a2, 19)(a2, 1, 0);
    }
    *(ptr_u *)&local_388[696] = v2;
    if (a1->f0x518_32 == 0x5f1f4b16) {
        if (v2 != NULL) {
            v2->f0xb7c_32 = *(uint32_u *)(g_147599e50 + ((uint64_t)*(uint8_t *)&g_147599e5c << 2));
        }
        sub_1452b3020(((struct s_1400b2cf0_38 *)(local_3b8)), 0x584dfba8);
        v2 = ((struct s_142435e60_34 *)(*(ptr_u *)&local_388[696]));
    }
    if (v2 == NULL) {
        sub_144de1380(local_3e);
        return;
    }
    v3 = a1->f0x554_32;
    if (v3 < 0) {
        v4 = a1->f0x548_32;
        sub_140f28830(((struct s_140091650_0 *)(local_388)), v4);
        if (v4 >= 3001 && (*(uint32_u *)(a1->f0x490_64 + 4) & 0x3000000) == 0x1000000 && a1->f0x55a_8 == 0) {
            *(uint32_u *)&local_388[704] = 3000;
        }
    } else {
        sub_140f28830(((struct s_140091650_0 *)(local_388)), (uint32_t)v3);
        a1->f0x554_32 = 0xffffffff;
    }
    *(uint8_t *)&local_3e[23] = *(uint8_t *)&g_146d82750;
    sub_140f29110(((struct class_1465fb480 *)(&g_14ab43450)), a1->f0x4c0_64, ((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 1176)), local_3b8);
    sub_144de1380(local_3e);
    return;
}

void sub_142436030(struct s_142436030_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2, v10, v13;
    struct class_1463fc300 *v3;
    struct s_142436030_37 *v4;
    struct s_142436030_38 *v5;
    uint64_t v6, v9, v12, v14;
    struct s_144dd3550_0 *v7;
    struct s_1425ac0a0_1 *v8;
    bool v11;
    struct s_142436bf0_16 *v15;
    struct s_142436030_33 *v16;
    struct s_142436030_34 *v17;
    uint32_t local_3f0;
    uint32_t local_3ec;
    uint32_t local_3e8;
    uint8_t local_3e4[4];
    uint32_t local_3e0;
    uint8_t local_3d8[752];
    uint8_t local_5e[46];

    sub_144e65ca0(local_3e4, 0xffffffff);
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!((uint32_t)sub_1404e8550(v1) != 0), 1)) {
        if (sub_142436ad0(((void *)(a1->f0x0_64)), v1, 0) != 0) {
            if ((uint32_t)sub_144e66270(a1->f0x4e8_32) == 0) {
                v2 = *(uint32_u *)(((char *)(sub_142436ad0(((void *)(a1->f0x0_64)), a1->f0x8_16, 0))) + 156);
                v3 = (struct class_1463fc300 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 114);
                if (v3 != NULL) {
                    v4 = (struct s_142436030_37 *)((struct class_1463fc300 *)(v3))->vf132();
                    if (v4 != NULL) {
                        v5 = (struct s_142436030_38 *)v4->f0x20_64;
                        if (v5 == NULL) {
                            v6 = 0;
                        } else {
                            v6 = v5->f0x60_64;
                        }
                        sub_142436b50(a1, ((struct class_1461dcda0 *)(local_3d8)), v6);
                        a1->f0x4e8_64 = *(uint64_u *)local_3d8;
                    }
                }
            }
        }
    }
    v7 = (struct s_144dd3550_0 *)sub_144ddb100(1);
    sub_145213fe0((uint8_t)a1->f0x4e8_32, a1->f0x4ec_32, ((struct s_140196350_32 *)(&local_3e0)));
    v8 = (struct s_1425ac0a0_1 *)sub_144dd3550(v7, local_3e0, 50);
    local_3f0 = 0;
    if (v8 == NULL) {
        sub_14068bfd0(local_3d8, a1->f0x4c0_64, &local_3f0, 0, 0, 1);
        v9 = (uint64_t)local_3d8;
    } else {
        sub_1425ac0a0(local_3d8, v8, ((uint64_t)(&local_3f0)));
        v9 = (uint64_t)local_3d8;
    }
    v10 = *(uint32_u *)v9;
    v11 = v10 > 0xfffffffd;
    if (!v11) {
        if (a1->f0x4a8_64 == 0) {
            v12 = sub_1412a9840(v10);
            a1->f0x4a8_64 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_14ab73a30)), v10, (uint32_t)v12, 0, 0)));
        }
    }
    sub_1425ac430(&local_3e8, a1->f0x4c0_64);
    v13 = local_3e8;
    if (v13 <= 0xfffffffd) {
        v14 = sub_1412a9840(v13);
        a1->f0x4b8_64 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_14ab73a30)), v13, (uint32_t)v14, 0, 0)));
        *(ptr_u *)local_3d8 = (void *)&g_1461dcda0;
        *(uint32_u *)&local_3d8[8] = 0x3f800000;
        local_3ec = 0;
        sub_14068c2c0(a1->f0x4c0_64, local_3d8, &local_3ec);
        a1->f0x4f8_32 = *(uint32_u *)&local_3d8[8];
        a1->f0x565_8 = 1;
    }
    if (!v11 && a1->f0x4a8_64 == 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    if ((uint32_t)sub_1404e8550(a1->f0x8_16) != 1 || (*(uint8_t *)(a1->f0x490_64 + 4) & 0xc) != 0) {
        v15 = (struct s_142436bf0_16 *)sub_142436bf0(a1);
    } else {
        v15 = (struct s_142436bf0_16 *)VCALL(a2, 19)(a2, 1, 0);
    }
    *(ptr_u *)&local_3d8[744] = v15;
    if (v15 == NULL) {
        sub_144de1380(local_5e);
        return;
    }
    v16 = (struct s_142436030_33 *)a1->f0x4a8_64;
    if (v16 != NULL) {
        *(uint64_u *)&local_3d8[688] = v16->f0x10_64;
    }
    v17 = (struct s_142436030_34 *)a1->f0x4b8_64;
    if (v17 != NULL) {
        *(uint64_u *)&local_3d8[688] = v17->f0x10_64;
    }
    sub_140f29110(((struct class_1465fb480 *)(&g_14ab43450)), a1->f0x4c0_64, ((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 1176)), local_3d8);
    sub_144de1380(local_5e);
    return;
}

int32_t sub_142436320(struct s_142436320_0 *a1)
{
    struct s_142436320_32 *v1;
    uint64_t v2, v8, v11, v12, v13, v16;
    void *v3, *v5, *v9, *v15;
    struct s_1408404b0_0 *v4;
    struct s_142436320_33 *v6;
    struct s_142436320_34 *v7;
    int32_t v10;
    uint16_t v14;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (struct s_142436320_32 *)a1->f0x4a0_64;
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = ((char *)((void *)a1)) + 1176;
        v4 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
        v2 = sub_1408404b0(v4, ((struct class_1465f4550 *)(v1->f0x48_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        if ((uint32_t)v2 != 1) {
            return v2;
        }
        v5 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
        a1->f0x544_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5, ((char *)((void *)a1)) + 1370);
        v6 = ((struct s_142436320_33 *)(*(ptr_u *)(a1->f0x4a0_64 + 72)));
        v7 = (struct s_142436320_34 *)v6->f0xd0_64;
        if (v7 == NULL || v7->f0x8_32 < 2) {
            return 1;
        }
        local_34 = 0xffffffff;
        sub_144fffa90(((struct s_14006eb50_1 *)(&local_34)), ((struct s_144fffa90_1 *)(v6)), (uint32_t)sub_1443b26a0(v7));
        *(uint32_u *)local_30 = 0;
        *(uint64_u *)&local_30[8] = 0;
        sub_1412d8280(((struct s_14006eb50_1 *)(&local_34)), ((struct s_140057970_32 *)(local_30)));
        v8 = a1->f0x468_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x468_64 = 0;
        a1->f0x470_32 = 0;
        v9 = *(ptr_u *)&local_30[8];
        v10 = *(uint32_u *)local_30;
        if (((v10 == 0) | (v9 == NULL)) == 0) {
            v11 = sub_144d9c140(4, (int64_t)v10 << 4);
            a1->f0x472_16 = v10;
            a1->f0x468_64 = v11;
        }
        if (((v10 != 0) & (v9 != NULL)) == 1) {
            v12 = (uint64_t)(uint32_t)v10 << 4;
            v13 = 0;
            do {
                v14 = a1->f0x470_16;
                v15 = (void *)a1->f0x468_64;
                a1->f0x470_16 = (uint64_t)v14 + 1;
                v16 = v13 + 16;
                *(uint128_u *)(((char *)(v15)) + ((uint32_t)v14 << 4)) = *(uint128_u *)(((char *)(v9)) + v13);
                v13 = v16;
            } while (v12 != v13);
        }
        sub_1450267e0(((struct s_14006eb50_1 *)(&local_34)));
        v2 = 1;
    }
    return v2;
}

int32_t sub_1424364c0(struct s_1424364c0_0 *a1)
{
    struct s_1408404b0_0 *v1;
    uint32_t v2, v3;
    struct s_1443b1130_0 *v4;
    struct s_1443b1130_0 *v5;
    uint8_t local_1c[4];
    uint8_t local_18[8];

    v1 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1176)));
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = (uint32_t)sub_1408404b0(v1, 0, 0, 0);
        if (v3 != 1) {
            v2 = v3;
        } else {
            sub_1443b1f40(a1->f0x4c0_64, local_1c, local_18);
            v2 = 1;
        }
    }
    if (a1->f0x565_8 != 1) {
        return v2;
    }
    v4 = (struct s_1443b1130_0 *)a1->f0x4b8_64;
    if (v4 != NULL) {
        v2 = (uint8_t)sub_1443b1130(v4) != 0 ? 0 : v2;
    }
    v5 = (struct s_1443b1130_0 *)a1->f0x4a8_64;
    if (v5 != NULL) {
        v2 = (uint8_t)sub_1443b1130(v5) != 0 ? 0 : v2;
    }
    return v2;
}

int32_t sub_142436560(struct s_142436560_0 *a1)
{
    uint16_t v1;
    void *v2, *v10;
    struct s_142436560_32 *v3;
    struct s_142436560_33 *v4;
    uint64_t v5, v6;
    uint32_t v7, v8, v9, v12;
    struct s_142436560_34 *v11;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = (struct s_142436560_33 *)a1->f0x490_64;
    v5 = (uint32_t)v1 << 2;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(((char *)(v2)) + v6);
        if (v7 == 0x1ffff) goto continue_b9;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v3->f0x30_32) != 0) goto continue_b9;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b9;
        v10 = (void *)v3->f0x0_64;
        if (v10 == NULL) goto continue_b9;
        v11 = (struct s_142436560_34 *)sub_144da10f0(*(uint32_u *)(((char *)(v10)) + v8 * v3->f0x8_32 + 156));
        if (v11 == NULL) goto continue_b9;
        if (sub_144f3ea40(((struct class_146628a10 *)(v11->f0x650_64)), 114) == 0) goto continue_b9;
        if ((uint8_t)sub_142436b40(v4->f0x4_32) == 0) {
            v12 = 0;
            break;
        }
    continue_b9:
        v6 = v6 + 4;
        if (v5 == v6) {
            v12 = 1;
            break;
        }
    }
    return v12;
}

int32_t sub_142436630(void *a1, uint16_t a2)
{
    uint32_t v1, v3, v8, v9;
    struct s_142436630_32 *v2;
    struct s_142436630_33 *v4;
    struct s_142436630_34 *v5;
    struct s_142436630_35 *v6;
    struct s_142436630_36 *v7;

    v1 = (uint32_t)sub_1404e8550(a2);
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v3 = 0;
    do {
        v4 = (struct s_142436630_33 *)sub_142436ad0(a1, a2, v3);
        if (v4 == NULL) goto continue_1424366d0;
        v5 = (struct s_142436630_34 *)sub_144da10f0(v4->f0x9c_32);
        if (v5 == NULL) goto continue_1424366d0;
        v6 = (struct s_142436630_35 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 114);
        if (v6 == NULL) goto continue_1424366d0;
        v7 = (struct s_142436630_36 *)sub_144f1ba00(v2->f0xc_32, ((void *)(v2->f0x10_64)), v6->f0x110_16);
        if (v7 != NULL && (int32_t)v7->f0x38_32 <= -1) {
            v8 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_140a0e730(((struct s_1400016d0_33 *)(v6->f0x10_64)), v6->f0xd0_32, 1) != 0) {
                return v8;
            }
        }
    continue_1424366d0:
        v9 = v3 + 1;
        v3 = v9;
    } while (v1 != v3);
    return 0;
}

void sub_1424366f0(struct s_1424366f0_0 *a1)
{
    void *v1, *v2, *v4, *v5, *v8;
    uint64_t v3;
    struct s_1424366f0_32 *v6;
    uint32_t v7;
    struct s_1424366f0_33 *v9;

    v1 = ((char *)((void *)a1)) + 1176;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        return;
    }
    if (a1->f0x565_8 == 1) {
        a1->f0x4f4_32 = 0x3f800000;
        sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), 0x6d41ec2b, ((char *)((void *)a1)) + 1268);
        if ((uint32_t)sub_144e66270(a1->f0x4e8_32) != 0) {
            v2 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v3 = sub_144e66270(a1->f0x4e8_32);
            VCALL(v2, 3)(v2, 0xa6346db4, (uint32_t)v3);
        }
        sub_144531910(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)));
        v4 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v5 = *(ptr_u *)v4;
        VTCALL(v5, 3)(v4, 0x5f1814fa, v5);
    }
    v6 = (struct s_1424366f0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v8 = *(ptr_u *)&g_14ab73aa0;
    v7 = *(uint32_u *)&g_14ab73a8c;
    sub_140f290f0(((void *)(v6->f0xd4_16 * v7 + *(uint64_u *)(((char *)(v8)) + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0);
    v9 = (struct s_1424366f0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v1, 0);
    *(uint16_u *)(*(uint64_u *)(((char *)(v8)) + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0) + v9->f0xd4_16 * v7 + 1574) = 200;
    sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))));
    a1->f0x4e4_32 = *(uint32_u *)&g_14aa31a7c;
    a1->f0x570_8 = 0;
    a1->f0x4e0_32 = (uint32_t)sub_142436880(a1);
    return;
}

uint64_t sub_142436850(struct s_142436850_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if ((a2 & 1) != 0) {
        v1 = 12;
    } else {
        if (a1 == NULL) {
            return 3;
        }
        v1 = (uint64_t)((a1->f0x4_32 & 0x30000) == 0x10000) * 5 + 3;
    }
    return v1;
}

int32_t sub_142436880(void *a1)
{
    struct s_142436880_32 *v1;

    v1 = (struct s_142436880_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 1176)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_14083c1e0(v1->f0x58_32, v1->f0x7f_8);
}

void sub_1424368b0(struct s_1424368b0_0 *a1)
{
    void *v1, *v3, *v7, *v8, *v15;
    uint64_t v2;
    uint32_t v4, v10, v11, v13;
    struct s_1424368b0_32 *v5;
    struct s_1424368b0_33 *v6;
    struct s_1424368b0_34 *v9;
    struct s_145020110_0 *v12;
    uint8_t v14;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 1176;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        if (a1->f0x55c_8 == 1 && a1->f0x561_8 == 1) {
            if (__builtin_expect(!!(a1->f0x566_8 == 0 && a1->f0x56a_8 == 0), 0)) {
                sub_145894210(a1);
                a1->f0x55b_8 = 0;
            }
        }
        a1->f0x55c_8 = 0;
    } else {
        v2 = sub_1404e8550(a1->f0x8_16);
        v3 = *(ptr_u *)&g_14ab73aa0;
        v4 = *(uint32_u *)&g_14ab73a8c;
        if ((uint32_t)v2 != 1) {
            v5 = (struct s_1424368b0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            sub_140e8a420(((void *)(v5->f0xd4_16 * v4 + *(uint64_u *)(((char *)(v3)) + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0.0);
        }
        v6 = (struct s_1424368b0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v7 = ((char *)((void *)a1)) + 1152;
        v8 = (void *)(v4 * v6->f0xd4_16 + *(uint64_u *)(((char *)(v3)) + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_58 = *(uint128_t *)v7;
        sub_145020110(((struct s_14501fd90_1 *)(v8)), &local_58, 1);
        if (a1->f0x564_8 == 1) {
            v9 = (struct s_1424368b0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            if (v9->f0x1ca_8 == 1) {
                v10 = v9->f0x184_32;
                v11 = 0;
                while (v10 != v11) {
                    v12 = (struct s_145020110_0 *)sub_1443d31c0(((struct class_1465f7e20 *)(v9)), v11);
                    local_68 = *(uint128_t *)v7;
                    sub_145020110(v12, &local_68, 1);
                    sub_144e63040(v12, -100.0f);
                    v13 = v11 + 1;
                    v11 = v13;
                }
            }
        }
        v14 = a1->f0x565_8;
        a1->f0x55c_8 = a1->f0x55b_8;
        if (v14 == 1) {
            v15 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            sub_142436a90(a1);
            VCALL(v15, 3)(v15, 0x6d41ec2b); return;
        }
    }
    return;
}

float sub_142436a90(struct s_142436a90_0 *a1)
{
    float v1, v2;

    v1 = a1->f0x500_f32 * a1->f0x4f4_f32 * a1->f0x508_f32;
    if (a1->f0x567_8 != 0) {
        v2 = 0.0f;
    } else {
        v2 = 1.0f;
    }
    return v1 * v2;
}

void *sub_142436ad0(void *a1, uint16_t a2, int32_t a3)
{
    uint32_t v1, v3, v4;
    struct s_142436ad0_32 *v2;

    if ((int32_t)sub_1404e8550(a2) <= a3) {
        return NULL;
    }
    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)a3 << 2));
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    return NULL;
}

int8_t sub_142436b40(uint32_t a1)
{
    return (a1 & 0x300000) != 0;
}

void sub_142436b50(struct s_142436b50_0 *a1, struct class_1461dcda0 *a2, uint64_t a3)
{
    struct s_142436b50_32 *v1;
    uint64_t v2, v3;
    struct s_142436b50_33 *v4;
    uint8_t local_34[4];

    a2->vt = ((struct class_1461dcda0_vtbl *)((void *)0xffffffffffffffff));
    v1 = (struct s_142436b50_32 *)a1->f0x490_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x68_8 == 0) {
        return;
    }
    v2 = 108;
    v3 = 0;
    do {
        v4 = (struct s_142436b50_33 *)sub_145086440(*(uint32_u *)(((char *)((void *)v1)) + v2), local_34, 230);
        if (v4 != NULL && v4->f0x10_64 == a3) {
            a2->vt = ((struct class_1461dcda0_vtbl *)((void *)*(uint64_u *)(a1->f0x490_64 + v3 * 24 + 124)));
            return;
        }
        v1 = (struct s_142436b50_32 *)a1->f0x490_64;
        v3 = v3 + 1;
        v2 = v2 + 24;
    } while (v3 < v1->f0x68_8);
    return;
}

struct s_142436bf0_16 *sub_142436bf0(void *a1)
{
    struct s_142436bf0_16 *v1;
    uint128_t local_28;

    v1 = (struct s_142436bf0_16 *)sub_140221da0();
    if (v1 != NULL) {
        sub_140222100(v1, 0, 20.0f, 2000, 500);
        local_28 = *(uint128_t *)(((char *)(a1)) + 1152);
        sub_1451c5ee0(v1, &local_28);
        v1->f0xbd7_8 = v1->f0xbd7_8 | 8;
        sub_1451c5e20(v1, 1000, 4000, 0.5f);
    }
    return v1;
}

int8_t class_1461dcda0::vf1(uint32_t a2, struct s_140001550_33 *a3)
{
    uint8_t v1;

    v1 = (a3 != NULL) & (a2 == 32);
    if (v1 == 1) {
        this->f0x8_32 = a3->f0x4_32;
    }
    return v1;
}

uint64_t sub_142436c90(int32_t a1)
{
    uint64_t v1, v5;
    void *v2;
    struct s_142436c90_32 *v3;
    uint8_t v4;

    v1 = (int64_t)a1 * 1408;
    v2 = ((char *)((void *)g_14aa43fb0)) + v1;
    v3 = (struct s_142436c90_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)&g_14aa44448)) + v1)));
    if (v3 == NULL) {
        return sub_145894210(((struct s_140358f90_0 *)(v2)));
    }
    v4 = v3->f0xfe_8 & 3;
    ((float (*)(FD_ANYARGS))sub_145894210)(v2,   &v5);
    if (v4 == 2) {
        *(uint8_t *)(g_14aa4450b + v1) = 0;
    }
    return v5;
}

int8_t sub_142436cf0(struct s_142436cf0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    bool v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x15_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)v1 - 1;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 24) == a2;
        if (v4) break;
        if (v2 != v3) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return v4;
}

uint64_t sub_142436d20(struct s_142436d20_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_142436d20_32 *v1;
    uint64_t v2, v3, v4, v7;
    struct s_142436d20_33 *v5;
    struct s_142436d20_34 *v6;
    uint32_t v8;
    struct s_144dd3550_0 *v9;
    struct s_142436d20_35 *v10;
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint32_t local_44;

    v1 = (struct s_142436d20_32 *)a1->f0x490_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (v1->f0x68_8 != 0) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = (struct s_142436d20_33 *)sub_145086440(*(uint32_u *)(((char *)((void *)v1)) + v3 + 108), local_4c, 230);
                v6 = (struct s_142436d20_34 *)sub_145086440(*(uint32_u *)(a1->f0x490_64 + v3 + 112), local_48, 212);
                if (v5 == NULL || v5->f0x10_64 != a2 || (v6 != NULL && v6->f0x8_64 != a3)) goto continue_142436da5;
                v7 = *(uint64_u *)(a1->f0x490_64 + v4 * 24 + 116);
                a1->f0x4d4_64 = v7;
                v2 = sub_142436e60(v7);
                if (v2 == 0) {
                    v1 = (struct s_142436d20_32 *)a1->f0x490_64;
                    break;
                }
                return v2;
            continue_142436da5:
                v1 = (struct s_142436d20_32 *)a1->f0x490_64;
                v4 = v4 + 1;
                v3 = v3 + 24;
            } while (v4 < v1->f0x68_8);
        }
        v8 = v1->f0xc_32;
        v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v8)), &local_44);
        v10 = (struct s_142436d20_35 *)sub_144dd3550(v9, local_44, 197);
        if (v10 != NULL) {
            return sub_142436e60(v10->f0x4_64);
        }
        v2 = 0;
    }
    return v2;
}

uint64_t sub_142436e60(uint64_t a1)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_28;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(1);
    sub_145213fe0((uint8_t)a1, (uint32_t)(a1 >> 32), ((struct s_140196350_32 *)(&local_28)));
    return ((uint64_t)(sub_144dd3550(v1, local_28, 49)));
}

void sub_142436eb0(struct s_142436eb0_0 *a1)
{
    void *v1, *v7, *v11, *v12;
    uint32_t v2, v3, v5, v9, v10;
    int16_t v4;
    float v6;
    uint64_t v8;

    if (a1->f0x567_8 != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 1176;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
        if (a1->f0x565_8 != 1) {
            if (a1->f0x564_8 == 1) {
                v2 = (uint32_t)sub_142437020(a1);
                if (v2 < 3000) {
                    v3 = 0;
                } else {
                    v4 = a1->f0x470_16;
                    if (v4 == 0) {
                        v3 = v2;
                    } else {
                        v5 = a1->f0x538_32;
                        if (v5 == 0) {
                            v3 = v2;
                        } else {
                            v6 = 1.0f / ((float)(int32_t)(uint32_t)a1->f0x558_8 * (float)(int64_t)(uint64_t)v5);
                            v7 = (void *)(((uint32_t)v4 << 4) + a1->f0x468_64 - 8);
                            v8 = (uint64_t)v4 + 1;
                            for (;;) {
                                if (*(uint32_u *)(((char *)(v7)) - 8) == 0x7c2fe8b3) {
                                    v3 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)*(uint32_u *)v7 * 1000.0f * v6));
                                    if (v2 > v3) break;
                                }
                                v8 = v8 - 1;
                                if (v8 <= 1) {
                                    v3 = v2;
                                    break;
                                }
                                v7 = ((char *)(v7)) - 16;
                            }
                        }
                    }
                }
                a1->f0x548_32 = v3;
                v9 = a1->f0x544_32;
                if (v9 != 0) {
                    v10 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v9 * 0.9f);
                    a1->f0x548_32 = v3 < v10 ? v3 : v10;
                }
            }
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), 1, 0x7585d45d);
            sub_142402b30(a1);
        } else {
            v11 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v12 = *(ptr_u *)v11;
            VTCALL(v12, 3)(v11, 0x6d41ec2b, v12);
        }
    }
    sub_1424370d0(a1);
    a1->f0x567_8 = 1;
    return;
}

int32_t sub_142437020(struct s_142437020_0 *a1)
{
    void *v1;
    struct s_142437020_32 *v2;
    uint32_t v3, v4, v6, v9, v11;
    struct s_142437020_33 *v5;
    uint64_t v7, v10;
    struct s_142437020_34 *v8;

    v1 = ((char *)((void *)a1)) + 1176;
    v2 = (struct s_142437020_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x40_32;
        v5 = (struct s_142437020_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v6 = (uint32_t)sub_140322210(v5) - v4;
        v7 = sub_14083c1e0(v5->f0x58_32, v5->f0x7f_8);
        v8 = (struct s_142437020_34 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v9 = (uint32_t)v7 + v6 + (uint32_t)sub_140018120(v8->f0x20_64, v8->f0x28_32);
        if (a1->f0x55a_8 != 1) {
            v3 = v9;
        } else {
            v10 = sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v11 = a1->f0x544_32;
            if (((v11 == 0) | (v10 == 0)) != 0) {
                v3 = v9;
            } else {
                v3 = v9 % v11;
            }
        }
    }
    return v3;
}

void sub_1424370d0(struct s_1424370d0_0 *a1)
{
    struct s_1424370d0_32 *v1;
    uint16_t v2, v4;
    struct class_1462e68f0 *v3;
    void *v5;
    uint64_t v6;
    struct s_142436bf0_16 *v7;
    struct s_1424370d0_33 *v8;
    uint8_t local_3b8[752];
    uint8_t local_3e[38];

    v1 = (struct s_1424370d0_32 *)a1->f0x490_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e66270(v1->f0x54_32) == 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
    v2 = a1->f0x8_16;
    v3 = (struct class_1462e68f0 *)sub_142436ad0(((void *)(a1->f0x0_64)), v2, 0);
    if (v3 == NULL) {
        v4 = v2;
        v5 = NULL;
    } else {
        v5 = (void *)class_1462e68f0__vf45(v3, 0);
        v4 = a1->f0x8_16;
    }
    v6 = sub_1404e8550(v4);
    if (v5 == NULL || (uint32_t)v6 != 1 || (*(uint8_t *)(a1->f0x490_64 + 4) & 0xc) != 0) {
        v7 = (struct s_142436bf0_16 *)sub_142436bf0(a1);
    } else {
        v7 = (struct s_142436bf0_16 *)VCALL(v5, 19)(v5, 1, 0);
    }
    *(ptr_u *)&local_3b8[744] = v7;
    v8 = (struct s_1424370d0_33 *)a1->f0x4b0_64;
    if (v8 != NULL) {
        *(uint64_u *)&local_3b8[688] = v8->f0x10_64;
    }
    *(uint128_t *)local_3b8 = *(uint128_t *)(((char *)((void *)a1)) + 1152);
    sub_140203990(((struct class_1465fb480 *)(&g_14ab43450)), *(uint64_u *)(a1->f0x490_64 + 84), 0, local_3b8);
    sub_144de1380(local_3e);
    return;
}

void sub_1424371d0(void *a1, uint8_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 1373;
    if (*(uint8_t *)v1 == 0) {
        *(uint8_t *)v1 = 1;
    }
    if (a2 != 0) {
        *(uint8_t *)(((char *)(a1)) + 1382) = 1;
    }
    return;
}

void sub_1424371f0(struct s_1424371f0_0 *a1, struct s_1405c74a0_0 *a2, struct s_1424371f0_2 *a3, struct s_1424371f0_3 *a4)
{
    void *v1, *v13, *v14;
    uint32_t v2;
    struct s_1424371f0_32 *v3;
    int16_t v4;
    int16_t v5;
    uint128_t v6, v9, v10, v18, v21, v22;
    struct s_1424371f0_33 *v7;
    float v8, v11, v12, v23, v26, v27;
    uint64_t v15, v16, v17, v19, v20, v25;
    struct s_1419fd800_0 *v24;
    uint32_t local_274;
    uint16_t local_270;
    uint16_t local_26c;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[228];
    uint8_t local_108[176];

    v1 = ((char *)((void *)a1)) + 1176;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0), 0)) {
        if (a1->f0x56b_8 == 1) {
            if ((uint8_t)sub_1405c74a0(a2, 0) == 0) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)&g_14abbef40;
            }
            *(uint32_u *)&g_147599dc0 = v2;
            a1->f0x56b_8 = 0;
        }
    } else {
        if ((uint8_t)sub_1405c74a0(a2, 0) == 0) {
            return;
        }
        v3 = (struct s_1424371f0_32 *)a1->f0x490_64;
        if (v3 == NULL) {
            return;
        }
        if ((v3->f0x4_32 & 0x30000) != 0x10000) {
            return;
        }
        sub_144dece10(&local_26c, a4);
        sub_144dece10(&local_270, a3);
        v4 = local_270;
        v5 = local_26c;
        local_238 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        sub_144dc3790(&local_238, &local_258);
        local_248 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_248, &local_268);
        if ((uint16_t)v4 == v5) {
            v6 = v_fsub32x4(local_258, local_268);
            v7 = (struct s_1424371f0_33 *)sub_145007090(a3->f0x9c_32);
            if (v7 == NULL) {
                a1->f0x50c_32 = 0;
                v8 = 0.0f;
            } else if (v7->f0x660_32 != 0) {
                a1->f0x50c_32 = 0;
                v8 = 0.0f;
            } else {
                v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = *(float_u *)(g_147599dd0 + ((uint64_t)*(uint8_t *)&g_147599ddc << 2));
                if (__builtin_expect(!!(!(v11 * v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))), 0)) {
                    a1->f0x50c_32 = 0;
                    v8 = 0.0f;
                } else {
                    v12 = a1->f0x50c_f32 + *(float_u *)&g_14abbef4c;
                    a1->f0x50c_f32 = v12;
                    v8 = v12;
                }
            }
            if (v8 > *(float_u *)(g_147599de0 + ((uint64_t)*(uint8_t *)&g_147599dec << 2))) {
                if (a1->f0x568_8 != 1) {
                    v13 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
                    v14 = *(ptr_u *)v13;
                    VTCALL(v14, 3)(v13, 0x7666951c, v14);
                    v15 = *(uint64_u *)&g_14ab7ef38;
                    v16 = *(uint8_t *)&g_147599e1c;
                    v17 = *(uint8_t *)&g_147599e4c;
                    v18 = v_shuffle32x4((uint128_t)*(uint32_u *)(g_147599e00 + ((uint64_t)*(uint8_t *)&g_147599e0c << 2)), (uint128_t)*(uint32_u *)(g_147599e30 + ((uint64_t)*(uint8_t *)&g_147599e3c << 2)), 0, 4, 2, 3);
                    v19 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                    v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v20;
                    v21 = v_shuffle32x4((uint128_t)*(uint32_u *)(g_147599e10 + (v16 << 2)), (uint128_t)*(uint32_u *)(g_147599e40 + (v17 << 2)), 0, 4, 2, 3);
                    v22 = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v20, (uint32_t)v19, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), v_fmul32x4(v21, u128(0x3480000034800000, 0x3480000034800000)), v_fsub32x4(v18, v21));
                    a1->f0x4fc_64 = v22;
                    a1->f0x568_8 = 1;
                    v23 = as_f32((uint32_t)v22);
                } else {
                    v23 = a1->f0x4fc_f32;
                }
                if (v23 > 0.0f) {
                    if (a1->f0x569_8 == 0 && a1->f0x50c_f32 > *(float_u *)(g_147599df0 + ((uint64_t)*(uint8_t *)&g_147599dfc << 2))) {
                        if ((*(uint32_u *)(a1->f0x490_64 + 4) & 0x3000) != 4096) {
                            v24 = (struct s_1419fd800_0 *)sub_144dd30d0(a4->f0x9c_32);
                            if (v24 != NULL) {
                                sub_1407d1e30(((struct class_1466e56c0 *)(local_228)));
                                local_274 = 0xf8738890;
                                sub_1419fd800(v24, &local_274, ((struct s_1408b1e60_1 *)(local_228)));
                                sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
                                if (*(uint16_u *)&local_228[226] != 0) {
                                    v25 = *(uint64_u *)&local_228[216];
                                    if (v25 != 0) {
                                        sub_144d9c130(v25);
                                    }
                                }
                            }
                        }
                        a1->f0x569_8 = 1;
                    }
                }
            }
        }
        v26 = a1->f0x4fc_f32;
        if (v26 > 0.0f) {
            v27 = v26 - *(float_u *)&g_14abbef4c;
            a1->f0x4fc_f32 = v27;
            if (0.0f > v27) {
                a1->f0x500_32 = 0x3f800000;
            }
        }
        if ((uint8_t)sub_1424375e0(((struct s_140358f90_32 *)(a1->f0x490_64))) != 0) {
            if ((*(uint8_t *)(sub_144da31b0(((struct s_140837590_37 *)(v1))) + 254) & 3) == 2) {
                a1->f0x56b_8 = 1;
            }
        }
    }
    return;
}

int8_t sub_1424375e0(struct s_1424375e0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x4_32 & 0xc000) == 0x4000;
}

void sub_142437600(struct s_142437600_0 *a1)
{
    a1->f0x55f_8 = 0;
    a1->f0x504_64 = 0x3f80000000000000;
    return;
}

void sub_142437620(struct s_142437620_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x56a_8 != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_141f72350(a1) != 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1176))) == 0) {
            if (a1->f0x55b_8 == 1) {
                a1->f0x55b_8 = 0;
            }
        }
    }
    return;
}
