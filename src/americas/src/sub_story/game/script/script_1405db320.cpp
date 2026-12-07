#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/script/script_14006bf90.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140127200.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_1403225a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc830.h"
#include "americas/src/sub_story/game/renderer/renderer_14072d620.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_140e445a0.h"
#include "americas/src/sub_story/game/script/script_140fdbd80.h"
#include "americas/src/sub_story/game/script/script_14134b5d0.h"
#include "americas/src/sub_story/game/stats/stats_1413c9c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/script/script_14173f740.h"
#include "americas/src/sub_story/game/script/script_142434500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8a80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/scene/scene_144efd170.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4560.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/audio/audio_145103030.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/scene/scene_1451fd630.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/script/script_1453205c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145320670.h"
#include "americas/src/sub_story/game/peds/peds_145320c00.h"
#include "americas/src/sub_story/game/script/script_145320c20.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/script/script_145320cc0.h"
#include "americas/src/sub_story/game/script/script_145320cd0.h"
#include "americas/src/sub_story/game/task/ai_1453210a0.h"
#include "americas/src/sub_story/game/script/script_1453a58c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1405db320(void)
{
    uint8_t local_2438[48];
    uint8_t local_2408[9216];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_2438)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_2408)), 9216);
    sub_1405db370();
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_2438)));
    return 1;
}

void sub_1405db370(void)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4;
    uint8_t local_1;

    if (*(uint8_t *)&g_14aa31c54 != 1) {
        return;
    }
    sub_144e52970(&local_1, 0);
    sub_145320670();
    *(uint8_t *)&g_149e2fe84 = (uint8_t)sub_1405db410(((void *)(*(uint64_u *)&g_14ab56e38)), 1);
    sub_1405db500();
    if ((uint8_t)sub_14006bf90() != 0) {
        *(uint8_t *)&g_147593dec = *(uint8_t *)&g_147593dec | 2;
    }
    v1 = sub_1405db430();
    v2 = *(uint32_u *)&g_14aa31a7c;
    if ((uint8_t)v1 != 0) {
        v3 = 0x3f400000;
    } else {
        v3 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_147593de0, v3, v2,   &v4);
    sub_1405db400(v4);
    ((void (*)(FD_ANYARGS))sub_1453205c0)(224);
    sub_144e52950(local_1);
    return;
}

void sub_1405db400(float a1)
{
    *(float_u *)&g_14aa3fca4 = a1;
    return;
}

int32_t sub_1405db410(void *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_14527f5c0(a1, 0, a2, 1);
}

int8_t sub_1405db430(void)
{
    uint8_t v1;
    struct s_1405db430_32 *v2;
    struct s_1405db430_33 *v3;
    struct s_1405db430_34 *v4;
    uint8_t local_18[16];

    if (*(uint8_t *)&g_14a94e160 != 0) {
        v1 = 1;
    } else {
        sub_144da3570(((struct class_14670d520 *)(local_18)));
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) == 0) {
            return 0;
        }
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v2 != NULL) {
            v3 = (struct s_1405db430_33 *)sub_144da6540(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_1405db430_34 *)v3->f0x1080_64;
                if (v4 != NULL) {
                    if (v4->f0xc4_32 != 0) {
                        return 1;
                    }
                }
            }
        }
        v1 = 0;
    }
    return v1;
}

uint64_t class_14631eab0::vf2()
{
    struct s_1405db4a0_32 *v1;
    struct s_1405db4a0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1405db4a0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1405db4a0_33 *)v1->f0x40_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v2->f0x30_32;
    if (!(((uint32_t)28 >> (v3 & 0x1f)) & 1)) {
        return v3;
    }
    if ((v2->f0xe8_8 & 2) == 0) {
        v1 = (struct s_1405db4a0_32 *)(uint64_t)v3;
    } else {
        v1 = (struct s_1405db4a0_32 *)((int32_t (*)(FD_ANYARGS))sub_1413c9c50)(this, 28);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_1405db4a0_32 *)sub_144efd170(v2->f0x9c_32);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return sub_14173f740(((struct class_14631ebf0 *)(this)));
            }
        }
    }
    return (uint64_t)v1;
}

void sub_1405db500(void)
{
    struct s_1405db500_32 *v1;
    struct s_145320cc0_0 *v2;
    uint128_t v3, v4, v5, v23, v24, v25, v27, v29, v31, v33, v35, v43, v50, v51, v52, v53, v56, v58;
    uint64_t v6, v7, v10, v16, v18, v21, v49;
    uint8_t v8, v19, v20;
    struct s_1405db500_33 *v9;
    float v11, v26, v36, v37, v38, v39, v40, v41, v54, v55;
    struct s_145320c60_0 *v12;
    struct s_144dd3550_0 *v13;
    struct s_1405db500_36 *v14;
    uint32_t v15, v22, v44, v46, v47;
    struct s_1414a55d0_0 *v17;
    struct s_1405db500_35 *v28;
    struct s_145320c60_0 *v30;
    struct s_145320c60_0 *v32;
    struct s_145320c60_0 *v34;
    struct s_145320c60_0 *v42;
    struct s_1405db500_37 *v45;
    void *v48;
    struct s_145320c60_0 *v57;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    if (*(uint64_u *)&g_149e25dc0 == 0) {
        return;
    }
    sub_145320c00(0x3e338f46, 1, 0);
    v1 = ((struct s_140192b90_32 *)(*(ptr_u *)&g_147591888));
    if (v1 != NULL) {
        v1->f0x5c_64 = 0x3f800000;
        v2 = (struct s_145320cc0_0 *)sub_14520aef0(0x44e21c90);
        if (v2 != NULL) {
            sub_145320cc0(v2, *(uint32_u *)&g_149edd9a4);
        }
    }
    ((void (*)(FD_ANYARGS))sub_140448070)(  &v3);
    if ((uint8_t)sub_144ec8ab0() == 0) {
        sub_144ec8a80();
    }
    if ((*(uint8_t *)&g_149e58138 & 1) != 0) {
        v4 = 0x3f800000;
    } else {
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3) + -1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v3))));
    }
    if (*(uint8_t *)&g_1478d5448 != 0) {
        v4 = 0x3f800000;
        v5 = 0x3f800000;
    } else {
        v5 = 0;
    }
    v6 = sub_145320c00(0x592b49d2, 7, *(uint8_t *)&g_147593e8a);
    v7 = sub_145320c00(0x5167ffe9, 40, 0);
    if (*(uint8_t *)&g_1478d5448 != 0 || *(uint8_t *)&g_149e58138 == 1) {
        v8 = ((uint8_t)v6 | (uint8_t)v7) ^ 1;
    } else {
        v8 = 0;
    }
    sub_145320c00(0xe494db3e, 41, v8);
    sub_144ec8b40();
    v9 = (struct s_1405db500_33 *)sub_144ec8b50();
    v10 = sub_14006e5d0(((struct s_1400262f0_0 *)(v9->f0x20_64)), v9->f0x28_16, 0x7b28cd27);
    sub_145320c00(0xf36b4f3a, 43, (uint8_t)v10);
    v11 = *(float_u *)&g_149e58140;
    if ((uint8_t)sub_145320c00(0xa73fd869, 45, v11 > 0.0f) != 0) {
        sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25f28)), 0x3f5ae642, v11);
    }
    if ((uint8_t)v7 != 0) {
        sub_145320c20(6);
    } else if (*(uint8_t *)&g_149e58328 == 0) {
        if (as_f32((uint32_t)v4) > 0.0f) {
            v12 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_149e25df0));
            if (v12 == NULL) {
                v13 = (struct s_144dd3550_0 *)sub_144ddb100(6);
                v14 = ((struct s_1405db500_36 *)(*(ptr_u *)&g_147594740));
                v15 = (uint32_t)sub_14134b5d0(v14, 0xfa4bfa3c);
                if ((int32_t)v15 < 0 || v14 == NULL || v14->f0xd_32 <= v15) {
                    v16 = 0xffffffff;
                } else {
                    v16 = *(uint32_u *)(((char *)((void *)v14)) + ((uint64_t)v15 << 3) + 21);
                }
                v17 = (struct s_1414a55d0_0 *)sub_144dd3550(v13, v16, 3);
                if (v17 == NULL) {
                    v17 = (struct s_1414a55d0_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(6))), 0x467f39d6, 3);
                }
                *(uint128_t *)local_58 = 0;
                sub_1414a55d0(v17, &g_149e25df0, 0, ((struct s_1400095e0_32 *)(local_58)), 0xffffffff, 1);
                sub_1407b0760(((struct s_1404cd4d0_32 *)(local_58)));
                v18 = *(uint64_u *)&local_58[8];
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                v12 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_149e25df0));
                if (v12 == NULL) goto L_b18;
            }
            sub_145320c60(v12, 0x6e9c2bb6, v4);
            sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25df0)), 0x72758950, v5);
        } else {
            sub_145320c20(6);
        }
    }
L_b18:
    sub_145320c00(0x703e9005, 3, 0);
    sub_145320c00(0x9d7c75d4, 42, 0);
    v19 = *(uint8_t *)&g_149e2fe84;
    if ((uint8_t)sub_1405db430() != 0 || v19 == 0) {
        v20 = 0;
    } else {
        v21 = sub_1451ed070();
        v20 = ((uint8_t)v21 ^ 1) & ((*(uint8_t *)&g_14ab75da8 & 4) == 0);
    }
    sub_145320c00(0xab0410f1, 11, v20);
    if ((uint8_t)sub_1405dbcf0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228))) != 0) {
        v22 = 3;
    } else {
        if ((uint8_t)sub_1405dbdf0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8))) == 0) {
            v23 = 0;
            goto L_b22;
        }
        v22 = 1;
    }
    v24 = sub_1453a58c0(v22);
    v23 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v24) / f32_max_x86(1e-6f, as_f32((uint32_t)sub_1453a58c0(0))))), 0, 32);
L_b22:
    sub_144e63650(((struct s_14007b770_0 *)(&g_14759486c)), v23, *(uint32_u *)&g_14abbef4c);
    if (*(int32_u *)&g_14aaf303c > 0) {
        v25 = 0x3f800000;
    } else if (*(uint8_t *)(*(uint64_u *)&g_14ab5cdf8 + 4089) == 1 && *(uint8_t *)&g_14aa31ac0 != 1) {
        v25 = 0x3f800000;
    } else {
        v26 = 1.0f - as_f32((uint32_t)v4);
        if (*(uint8_t *)&g_14abbe2e0 != 0) {
            v27 = 0;
        } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f7b6a0)(108)   != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
            v27 = 0;
        } else {
            v27 = 0x3f800000;
        }
        v25 = insert128(v27, as_u32(as_f32((uint32_t)v27) * v26), 0, 32);
    }
    v28 = ((struct s_140001550_33 *)(*(ptr_u *)&g_147594920));
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)v28)) + 8)), v25, 0.0, v28->f0x4_32, 0);
    v29 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_147594818)), 0.5f);
    sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25dc0)), 0x5b3a463, v29);
    sub_1405dc090();
    v30 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_149e25dc0));
    if (v30 != NULL) {
        v31 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_1475947a8)), insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)&g_149f13f40 - *(uint32_u *)&g_14a9ed768) * 0.001f), 0, 32));
        *(uint32_u *)&g_149e58210 = v31;
        sub_145320c60(v30, 0xe70d252f, v31);
        v32 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_149e25dc0));
        if (*(int32_u *)&g_147bd17a8 > 0) {
            v33 = 0x3f800000;
        } else {
            v33 = 0;
        }
        sub_145320c60(v32, 0x562d3bd6, v33);
        v34 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_149e25dc0));
        if (*(uint8_t *)&g_1475962a8 != 0) {
            v35 = 0x3f800000;
        } else {
            v35 = 0;
        }
        sub_145320c60(v34, 0x4bfbfc4e, v35);
        v36 = 1.0f - as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1453a58c0)(0, 78));
        sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25dc0)), 0x98677822, v36);
        v37 = 1.0f - as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1453a58c0)(1, 34));
        sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25dc0)), 0xc63ceff9, v37);
        v38 = 1.0f - as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1453a58c0)(2, 249));
        sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25dc0)), 0x57a4ea49, v38);
        v39 = 1.0f - as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1453a58c0)(3, 73));
        sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25dc0)), 0x7db0f2dc, v39);
        v40 = 1.0f - as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1453a58c0)(4, 220));
        sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25dc0)), 0x94502017, v40);
        v41 = 1.0f - as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1453a58c0)(5, 23));
        sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25dc0)), 0x65bf3044, v41);
        v42 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_149e25dc0));
        if (*(uint8_t *)&g_1475962a9 != 0) {
            v43 = 0x3f800000;
        } else {
            v43 = 0;
        }
        sub_145320c60(v42, 0x13c3adea, v43);
    }
    v44 = *(uint32_u *)&g_146cee320;
    if (v44 != 0x1ffff) {
        v45 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v46 = v44 & 0x1ffff;
        v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
        if ((~v47 & v45->f0x30_32) == 0) {
            if ((v47 & 0x7fe0000) == (v44 & 0xfffe0000)) {
                v48 = (void *)v45->f0x0_64;
                if (v48 != NULL) {
                    if (*(uint64_u *)(g_147594a40 + ((uint64_t)*(uint32_u *)&g_147596294 << 3)) != 0) {
                        v49 = v46 * v45->f0x8_32;
                        ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(&g_147596260, sub_144d9ff70(((struct s_140004c80_0 *)(&g_1475961f0)), insert128(__clobbered_xmm4, as_u32((float)*(int32_u *)&g_147c30e60), 0, 32)),   &v50);
                        *(uint32_u *)&g_147596298 = v50;
                        local_88 = *(uint128_t *)(((char *)(v48)) + v49 + 112);
                        sub_144dc3790(&local_88, &local_68);
                        sub_144ec37c0(&local_78);
                        v51 = v_fsub32x4(local_78, local_68);
                        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                        v55 = as_f32(rsqrtss(as_u32(v54)));
                        v56 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_147596228)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v54), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54), 0, 32));
                        sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)(g_147594a40 + ((uint64_t)*(uint32_u *)&g_147596294 << 3)))), 0xa1b213e9, *(uint32_u *)&g_147596298);
                        sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)(g_147594a40 + ((uint64_t)*(uint32_u *)&g_147596294 << 3)))), 0x50f93c5d, v56);
                        v57 = ((struct s_140bf0090_32 *)(*(ptr_u *)(g_147594a40 + ((uint64_t)*(uint32_u *)&g_147596294 << 3))));
                        if (*(uint8_t *)&g_14aa27b74 != 0) {
                            v58 = 0x3f800000;
                        } else {
                            v58 = 0;
                        }
                        sub_145320c60(v57, 0xfc3a12e2, v58);
                    }
                }
            }
        }
    }
    sub_1405dc4e0();
    sub_1405dbce0();
    sub_1405dc200();
    sub_1405dc020();
    if (*(uint8_t *)&g_1475946e8 == 0) {
        sub_142434500();
    }
    return;
}

void sub_1405dbce0(void)
{
    sub_145320c20(27); return;
}

int32_t sub_1405dbcf0(struct class_146627820 *a1)
{
    uint64_t rdi;
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    v1 = ((char *)((void *)a1)) + 0x30d8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = sub_1405dbd50(a1);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    v4 = (void *)sub_1405dbe70(a1, 1);
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 24))(v4)   != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v3;
        }
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

int8_t sub_1405dbd50(struct class_146627820 *a1)
{
    bool v1;

    v1 = sub_1405dbd70(((char *)((void *)a1)) + 0x2770) != 0;
    return v1;
}

uint64_t sub_1405dbd70(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 4;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0 && (*(uint8_t *)(((char *)(a1)) + 1125) & 1) == 0) {
        if ((*(uint8_t *)(sub_144da31b0(((struct s_140837590_37 *)(v1))) + 254) & 3) == 2) {
            return (uint64_t)a1;
        }
    }
    v2 = ((char *)(a1)) + 1140;
    if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0 && (*(uint8_t *)(((char *)(a1)) + 2261) & 1) == 0) {
        if ((*(uint8_t *)(sub_144da31b0(((struct s_140837590_37 *)(v2))) + 254) & 3) == 2) {
            a1 = ((char *)(a1)) + 1136;
            return (uint64_t)a1;
        }
    }
    a1 = NULL;
    return (uint64_t)a1;
}

int8_t sub_1405dbdf0(struct s_144fd4560_0 *a1)
{
    struct s_1405dbdf0_32 *v1;

    v1 = (struct s_1405dbdf0_32 *)sub_144fd4560(a1);
    if (v1 != NULL) {
        if (v1->f0x38c_32 == 2) {
            return 1;
        }
    }
    return 0;
}

int32_t class_146627e80::vf24()
{
    uint64_t v1, v2;

    if (this->f0x644_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v1 = sub_1405dbf90(((struct s_1405dbf90_0 *)(*(uint64_u *)(this->f0x648_64 + (v2 << 3)))));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            v2 = v2 + 1;
        } while (v2 < this->f0x644_32);
    }
    return v1;
}

void *sub_1405dbe70(struct class_146627820 *a1, uint8_t a2)
{
    void *v1, *v7;
    uint32_t v2, v4, v6, v10, v11;
    uint64_t v3, v8;
    struct s_1405dbe70_33 *v5;
    struct s_1405dbe70_32 *v9;

    v1 = ((char *)((void *)a1)) + 0x30d8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x274c_32;
    if (v2 != 0) {
        if (a2 == 0) {
            v3 = 0;
            v4 = v2;
            for (;;) {
                v5 = ((struct s_140127cd0_33 *)(*(ptr_u *)(a1->f0x2750_64 + (v3 << 3))));
                v6 = v5->f0x54_32;
                if (v6 == 5) {
                    v7 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v7;
                }
                if (v6 == 4) {
                    if ((uint8_t)sub_1451cca70(v5->f0x50_16) != 0) {
                        v7 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                        return v7;
                    }
                    v4 = a1->f0x274c_32;
                }
                v3 = v3 + 1;
                if (v3 >= v4) {
                    v7 = NULL;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v7;
                }
            }
        } else {
            v3 = 0;
        }
        for (;;) {
            v8 = v3 << 3;
            v9 = ((struct s_1405dbe70_32 *)(*(ptr_u *)(a1->f0x2750_64 + v8)));
            v10 = v9->f0x54_32;
            if (v10 == 5) {
                v7 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v7;
            }
            if (v10 == 4) {
                if ((uint8_t)sub_1451cca70(v9->f0x50_16) != 0) {
                    v7 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v7;
                }
                v9 = ((struct s_1405dbe70_32 *)(*(ptr_u *)(a1->f0x2750_64 + v8)));
                v11 = v9->f0x54_32;
            } else {
                v11 = v10;
            }
            if (v11 == 5) {
                v7 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v7;
            }
            if (v11 == 4) {
                if ((uint8_t)sub_1451cca70(v9->f0x50_16) != 0) {
                    v7 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v7;
                }
                v11 = v9->f0x54_32;
            }
            if (v11 - 2 <= 3 && v9->f0x62_8 != 0) {
                v7 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v7;
            }
            v3 = v3 + 1;
            if (v3 >= a1->f0x274c_32) {
                v7 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v7;
            }
        }
    }
    v7 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v7;
}

int8_t sub_1405dbf90(struct s_1405dbf90_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;
    struct s_1405dbf90_32 *v4;
    uint32_t v5;
    uint16_t v6;
    struct s_1405dbf90_33 *v7;

    if (a1->f0x554_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = ((struct s_1405dbf90_32 *)(*(ptr_u *)(a1->f0x558_64 + v3)));
            v5 = v4->f0x54_32;
            if (v5 != 5) {
                if (v5 != 4) goto continue_b8;
                v6 = v4->f0x50_16;
                if ((uint8_t)sub_1451cca70(v6) == 0) goto continue_b8;
                v4 = ((struct s_1405dbf90_32 *)(*(ptr_u *)(a1->f0x558_64 + v3)));
            }
            v7 = (struct s_1405dbf90_33 *)v4->f0x200_64;
            if ((v7->f0x1_32 & 0x300) != 256) {
                return 1;
            }
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < a1->f0x554_32);
        v1 = 0;
    }
    return v1;
}

void sub_1405dc020(void)
{
    uint64_t v1;
    struct s_145320c60_0 *v2;
    uint32_t local_4;

    local_4 = 0;
    v1 = sub_1450c5b80(0, &local_4);
    v2 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_149e25fc0));
    if ((uint8_t)v1 != 0) {
        if (v2 == NULL) {
            sub_1405dc830(0x2e6f9e95, 64);
            v2 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_149e25fc0));
            if (v2 == NULL) {
                return;
            }
        }
        sub_145320c60(v2, 0x13fc3a70, local_4);
    } else if (v2 != NULL) {
        sub_145320c20(64);
    }
    return;
}

uint64_t sub_1405dc090(void)
{
    struct s_1405dc090_32 *v1;
    struct s_1405dc090_37 *v2;
    struct s_1405dc090_33 *v3;
    uint128_t v4, v5, v8, v9, v13;
    struct s_1405dc090_34 *v6;
    float v7, v10;
    struct s_1405dc090_35 *v11;
    struct s_1405dc090_36 *v12;

    v1 = (struct s_1405dc090_32 *)sub_140127200(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)));
    if (v1 != NULL) {
        v2 = (struct s_1405dc090_37 *)v1->f0x380_64;
        if (v2 == NULL || (v2->f0x1_32 & 3) != 1) {
            sub_1405dc1f0(((struct s_1400552e0_1 *)(v1)));
        }
    }
    v3 = ((struct s_1405dc090_33 *)(*(ptr_u *)&g_147594928));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)v3->f0x10a_16 * 112);
    }
    v5 = ((float (*)(FD_ANYARGS))sub_1453a58c0)(0,   &v6);
    if (1e-5f >= as_f32((uint32_t)v5)) {
        v7 = 0.0f;
    } else {
        v6 = ((struct s_1405db500_34 *)(*(ptr_u *)&g_14ab5cdf8));
        if (v6->f0xff9_8 != 0) {
            v7 = 0.0f;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_14072d9a0)(3,   &v8);
            v6 = (struct s_1405dc090_34 *)((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_14072d9a0)(0,   &v9)).reg[0]);
            v10 = as_f32((uint32_t)v8) - as_f32((uint32_t)v9) + as_f32((uint32_t)v4);
            v7 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v10 < as_f32((uint32_t)v4)), 0, 32), v4, (uint128_t)as_u32(f32_min_x86(0.0f, v10))));
        }
    }
    v11 = ((struct s_140001550_33 *)(*(ptr_u *)&g_147594910));
    if (v11 != NULL) {
        v12 = ((struct s_140001550_33 *)(*(ptr_u *)&g_147594918));
        if (v12 != NULL) {
            v13 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + 99.0f) & as_u128(exp2f(v7 * 0.1660964f));
            sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)v11)) + 8)), v13, 0.0, v11->f0x4_32, 0);
            v6 = (struct s_1405dc090_34 *)sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)v12)) + 8)), v13, 0.0, v12->f0x4_32, 0);
        }
    }
    return (uint64_t)v6;
}

void sub_1405dc1f0(struct s_145103080_0 *a1)
{
    sub_145103030(a1); return;
}

void sub_1405dc200(void)
{
    uint64_t v1, v3;
    struct s_1405dc200_32 *v2;
    struct s_145320c60_0 *v4;
    uint128_t v5;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149e58260)));
    sub_1453210a0(((struct s_1404f0b30_0 *)(&g_147594a58)));
    sub_1453210a0(((struct s_1404f0b30_0 *)(&g_147594cb4)));
    sub_1453210a0(((struct s_1404f0b30_0 *)(&g_147594f10)));
    sub_1453210a0(((struct s_1404f0b30_0 *)(&g_14759516c)));
    sub_1453210a0(((struct s_1404f0b30_0 *)(&g_1475953c8)));
    sub_1453210a0(((struct s_1404f0b30_0 *)(&g_147595624)));
    sub_1453210a0(((struct s_1404f0b30_0 *)(&g_147595880)));
    sub_1453210a0(((struct s_1404f0b30_0 *)(&g_147595adc)));
    sub_1453210a0(((struct s_1404f0b30_0 *)(&g_147595d38)));
    sub_1453210a0(((struct s_1404f0b30_0 *)(&g_147595f94)));
    if (*(int32_u *)&g_14aaf30e4 < 1) {
        v1 = *(uint64_u *)&g_14ab56e38;
        v2 = (struct s_1405dc200_32 *)&g_147594a58;
        v3 = 53;
        for (;;) {
            if ((uint8_t)sub_145320cd0(((struct s_1404f0b30_0 *)(v2))) != 0) {
                sub_1405dc830(v2->f0x250_32, (uint32_t)v3);
                v4 = ((struct s_140bf0090_32 *)(*(ptr_u *)(g_149e25dc0 + (v3 << 3))));
                if (v4 == NULL) goto continue_b15;
                if ((uint8_t)sub_140fdbda0(((struct s_1404f0b30_0 *)(v2)), v1) != 0) {
                    v5 = 0x3f800000;
                } else {
                    v5 = 0;
                }
                sub_145320c60(v4, 0x46a41f93, v5);
            } else if (*(uint64_u *)(g_149e25dc0 + (v3 << 3)) != 0) {
                sub_145320c20((uint32_t)v3);
            }
        continue_b15:
            if (v3 == 62) {
                sub_140522430(((struct s_1400716e0_0 *)(&g_149e58260))); return;
            }
            v2 = ((struct s_1405dc200_32 *)(((char *)((void *)v2)) + 604));
            v3 = v3 + 1;
        }
    }
    sub_145320cd0(((struct s_1404f0b30_0 *)(&g_147594a58)));
    if (*(uint64_u *)&g_149e25f68 != 0) {
        sub_145320c20(53);
    }
    sub_145320cd0(((struct s_1404f0b30_0 *)(&g_147594cb4)));
    if (*(uint64_u *)&g_149e25f70 != 0) {
        sub_145320c20(54);
    }
    sub_145320cd0(((struct s_1404f0b30_0 *)(&g_147594f10)));
    if (*(uint64_u *)&g_149e25f78 != 0) {
        sub_145320c20(55);
    }
    sub_145320cd0(((struct s_1404f0b30_0 *)(&g_14759516c)));
    if (*(uint64_u *)&g_149e25f80 != 0) {
        sub_145320c20(56);
    }
    sub_145320cd0(((struct s_1404f0b30_0 *)(&g_1475953c8)));
    if (*(uint64_u *)&g_149e25f88 != 0) {
        sub_145320c20(57);
    }
    sub_145320cd0(((struct s_1404f0b30_0 *)(&g_147595624)));
    if (*(uint64_u *)&g_149e25f90 != 0) {
        sub_145320c20(58);
    }
    sub_145320cd0(((struct s_1404f0b30_0 *)(&g_147595880)));
    if (*(uint64_u *)&g_149e25f98 != 0) {
        sub_145320c20(59);
    }
    sub_145320cd0(((struct s_1404f0b30_0 *)(&g_147595adc)));
    if (*(uint64_u *)&g_149e25fa0 != 0) {
        sub_145320c20(60);
    }
    sub_145320cd0(((struct s_1404f0b30_0 *)(&g_147595d38)));
    if (*(uint64_u *)&g_149e25fa8 != 0) {
        sub_145320c20(61);
    }
    sub_145320cd0(((struct s_1404f0b30_0 *)(&g_147595f94)));
    if (*(uint64_u *)&g_149e25fb0 != 0) {
        sub_145320c20(62);
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_149e58260))); return;
}

void sub_1405dc4e0(void)
{
    float v1, v3, v4, v5, v6, v8;
    uint8_t v2;
    uint128_t v7;
    uint32_t local_2c;

    if (*(uint8_t *)&g_1475946e8 == 1) {
        v1 = f32_max_x86(*(float_u *)&g_147bd17b4, *(float_u *)&g_147bd1790);
        if (!(v1 > 0.0f) || *(int32_u *)&g_14aaf2fd8 >= 1) {
            sub_145320c20(48);
            v2 = 0;
        } else {
            sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1475948a0)), &local_2c);
            if ((uint8_t)sub_140e449b0(local_2c, 48) == 0) {
                v2 = 0;
            } else {
                sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25f40)), 0xe865cde8, v1);
                v2 = 1;
            }
        }
        v3 = f32_max_x86(*(float_u *)&g_147bd17b4, *(float_u *)&g_147bd1794);
        if (!(v3 > 0.0f) || *(int32_u *)&g_14aaf2fd8 >= 1) {
            sub_145320c20(49);
        } else {
            sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1475948b0)), &local_2c);
            if ((uint8_t)sub_140e449b0(local_2c, 49) != 0) {
                sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25f48)), 0xe865cde8, v3);
                v2 = 1;
            }
        }
        v4 = f32_max_x86(*(float_u *)&g_147bd17b4, *(float_u *)&g_147bd1798);
        if (!(v4 > 0.0f) || *(int32_u *)&g_14aaf2fd8 >= 1) {
            sub_145320c20(50);
        } else {
            sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1475948c0)), &local_2c);
            if ((uint8_t)sub_140e449b0(local_2c, 50) != 0) {
                sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25f50)), 0xe865cde8, v4);
                v2 = 1;
            }
        }
        v5 = *(float_u *)&g_147bd179c;
        if (!(v5 > 0.0f) || *(int32_u *)&g_14aaf2fd8 >= 1) {
            sub_145320c20(51);
        } else {
            sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1475948d0)), &local_2c);
            if ((uint8_t)sub_140e449b0(local_2c, 51) != 0) {
                sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25f58)), 0xe865cde8, v5);
                v2 = 1;
            }
        }
        v6 = *(float_u *)&g_147bd17a0;
        if (!(v6 > 0.0f) || *(int32_u *)&g_14aaf2fd8 >= 1) {
            sub_145320c20(52);
        } else {
            sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1475948e0)), &local_2c);
            if ((uint8_t)sub_140e449b0(local_2c, 52) != 0) {
                if (*(uint64_u *)&g_149e25e80 == 0) {
                    v7 = 0;
                } else {
                    v7 = (uint128_t)as_u32(v6);
                }
                sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25f60)), 0xe865cde8, v7);
                sub_145320c20(26);
                goto L_b19;
            }
        }
        if ((v2 | !(*(float_u *)&g_147bd17b0 > 0.0f)) == 0) {
            if ((uint8_t)sub_1405dc830(0x50b58038, 26) != 0) {
                sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25e90)), 0xe865cde8, *(uint32_u *)&g_147bd17b0);
            }
        } else {
            sub_145320c20(26);
        }
    L_b19:
        *(uint32_u *)&g_147bd17b0 = 0;
        *(uint32_u *)&g_147bd17b4 = 0;
    }
    v8 = *(float_u *)&g_147bd17a4;
    *(uint32_u *)&g_147bd17a0 = 0;
    *(uint128_u *)&g_147bd1790 = 0;
    if (!(v8 > 0.0f)) {
        sub_145320c20(25); return;
    }
    if ((uint8_t)sub_1405dc830(0xe585610, 25) == 0) {
        return;
    }
    sub_145320c60(((struct s_140bf0090_32 *)(*(uint64_u *)&g_149e25e88)), 0xca9ed31d, *(uint32_u *)&g_147bd17a4); return;
}
