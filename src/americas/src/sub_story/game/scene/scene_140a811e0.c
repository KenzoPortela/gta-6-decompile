#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bb20.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e3090.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_1407994f0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/peds/peds_1408065c0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/audio/audio_140ae6d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c68f0.h"
#include "americas/src/sub_story/game/scene/scene_141207fc0.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/scene/scene_141bcd930.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb0a0.h"
#include "americas/src/sub_story/game/peds/peds_1420095a0.h"
#include "americas/src/sub_story/game/task/ai_1420c2ec0.h"
#include "americas/src/sub_story/game/scene/scene_142135600.h"
#include "americas/src/sub_story/game/scene/scene_142135b00.h"
#include "americas/src/sub_story/game/scene/scene_142135c90.h"
#include "americas/src/sub_story/game/renderer/renderer_142751210.h"
#include "americas/src/sub_story/game/scene/scene_142e7eb20.h"
#include "americas/src/sub_story/game/script/script_143c27ec0.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/scene/scene_144210a10.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/scene/scene_144a247e0.h"
#include "americas/src/sub_story/game/scene/scene_144a25ed0.h"
#include "americas/src/sub_story/game/scene/scene_144b909a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f56b0.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/script/script_1453d3cd0.h"
#include "americas/src/sub_story/game/scene/scene_145459090.h"
#include "americas/src/sub_story/game/scene/scene_1454590f0.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145db2bd0.h"

int8_t sub_140a811e0(void)
{
    sub_140a81940();
    sub_140a81270();
    sub_140a81200();
    sub_140a813f0();
    return 1;
}

void sub_140a81200(void)
{
    struct s_140a81fa0_0 *v1;

    sub_1454590f0();
    sub_140a81780();
    v1 = *(ptr_u *)&g_148012970;
    if (v1 != NULL) {
        sub_140a81fa0(v1);
    }
    sub_140a81240();
    *(uint32_u *)&g_1480129d8 = *(uint32_u *)&g_14abbef44;
    return;
}

void sub_140a81240(void)
{
    if ((uint8_t)sub_14073f9f0(*(uint8_t *)&g_14ab83cf8) == 0) {
        return;
    }
    sub_145459090(); return;
}

void sub_140a81270(void)
{
    uint64_t v1;
    struct s_1407994f0_0 *v2;

    v1 = sub_1450ea1c0();
    v2 = (struct s_1407994f0_0 *)sub_144e6be00();
    if (v1 == (uint64_t)v2) {
        if (sub_1407994f0(v2) != 0) {
            return;
        }
    }
    sub_140a812c0();
    sub_140a81660();
    sub_140a81330();
    sub_140a814c0();
    sub_140a812d0(); return;
}

void sub_140a812c0(void)
{
    sub_140a81c30(); return;
}

void sub_140a812d0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_144a1edf0_0 *v4;

    sub_1400fd6e0(&g_1480129a8);
    v1 = *(uint32_u *)&g_14801298c;
    if (v1 == 0) {
        sub_140522430(&g_1480129a8); return;
    }
    v2 = (void *)(*(uint64_u *)&g_148012990 + 8);
    v3 = (uint64_t)v1 << 4;
    for (;;) {
        v4 = *(ptr_u *)(v2 - 8);
        if (v4 != NULL) {
            sub_144a1edf0(v4, v2);
        }
        v2 = v2 + 16;
        v5 = v3 - 16;
        if (v3 == 16) break;
        v3 = v5;
    }
    sub_140522430(&g_1480129a8); return;
}

void sub_140a81330(void)
{
    void *v1, *v2;

    sub_141207fc0();
    v1 = *(ptr_u *)&g_1480129a0;
    if (v1 != NULL) {
        VCALL(v1, 60)(v1, 1, 1, 0);
        sub_14116f820(&g_148012998, 0);
    }
    if (sub_144f4a070(1) != 0) {
        v2 = *(ptr_u *)&g_1480129a0;
        if (v2 != NULL) {
            VCALL(v2, 60)(v2, 1, 0, 0); return;
        }
    }
    return;
}

int32_t sub_140a813b0(struct s_140a813b0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(&g_14abbf350);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x8_16 != 0xffff);
    sub_144d9dab0(&g_14abbf350);
    return v1;
}

void sub_140a813f0(void)
{
    uint32_t v1, v3, v4, v5, v8;
    struct s_140a813f0_32 *v2;
    void *v6, *v7;
    uint32_t local_14;

    if (*(uint8_t *)&g_1487ba3e4 != 1 || *(uint8_t *)&g_149a62df8 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_1487ba3e0;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 == (v1 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = v6 + v3 * v2->f0x8_32;
            class_14633e180__vf46_off1((struct class_1462e6510 *)v7, &g_14a02cf40, ((uint64_t)v5 & 0xffffffffffffff00) | 1, 0, 0);
            sub_1451a1110(&local_14);
            v8 = local_14;
            if (v8 != *(uint32_u *)(v7 + 160)) {
                sub_141cfb0a0(v7, v8, 0, 0, 0, 0xffff);
            }
        }
    }
    return;
}

void sub_140a814c0(void)
{
    uint64_t rbp;
    struct s_140a814c0_32 *v1;
    struct s_144a1edf0_0 *v2;
    struct s_140a814c0_33 *v3;
    uint32_t v4, v9;
    void *v5, *v10, *v14;
    uint64_t v6, v7, v8, v13;
    struct s_140a814c0_34 *v11;
    uint8_t v12;
    uint8_t local_44[4];

    v1 = (struct s_140a814c0_32 *)sub_145073c10();
    v2 = (struct s_144a1edf0_0 *)sub_14520d610();
    sub_140a815e0(local_44);
    v3 = (struct s_140a814c0_33 *)sub_140a815f0();
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x115c_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x1160_64;
    v6 = (uint64_t)v4 << 4;
    v7 = 0;
    v8 = __clobbered_rdx;
    v9 = 0;
    for (;;) {
        v10 = v5 + v7;
        v11 = *(ptr_u *)v10;
        if (v11 == NULL) {
            rbp = v9;
        } else {
            v12 = *(uint8_t *)(v10 + 8);
            v13 = (v8 & 0xffffffffffffff00) | v12;
            if (v11->f0x30_8 != 3) {
                sub_144a1efb0(v11, v13);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (((uint8_t)v9 & 1) != 0) {
                    v8 = __clobbered_rdx;
                    goto L_b9;
                }
                v14 = *(ptr_u *)v10;
            } else {
                *(uint8_t *)&local_44[3] = v12;
                sub_144a1edf0(v11, local_44);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (((uint8_t)v9 & 1) != 0) {
                    v8 = __clobbered_rdx;
                    goto L_b9;
                }
                v14 = *(ptr_u *)v10;
                if (v2 == v14) {
                    sub_144210a10(v1->f0x968_32, v1->f0x970_64);
                    v8 = __clobbered_rdx;
                    goto L_b9;
                }
            }
            v8 = v1->f0x970_64;
            if ((uint8_t)sub_140740020(v1->f0x968_32, v8, v14) != 0) {
                sub_144a1edf0(v2, local_44);
                sub_144210a10(v1->f0x968_32, v1->f0x970_64);
                break;
            }
            rbp = v9;
        }
    L_b9:
        v7 = v7 + 16;
        if (v6 == v7) break;
        v9 = rbp;
    }
    return;
}

void *sub_140a815e0(void *a1)
{
    *(uint32_u *)a1 = 0x10101;
    return a1;
}

void *sub_140a815f0(void)
{
    uint64_t v1;
    struct s_144fca250_0 *v2;

    v1 = sub_144f4a070(0);
    if (v1 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   != 0) {
            return (void *)(v1 + 0x5c10);
        }
    }
    v2 = (struct s_144fca250_0 *)sub_145073c10();
    if (v2 != NULL) {
        if (sub_144fca250(v2) != 0) {
            v1 = sub_144fca250(sub_145073c10());
            return (void *)(v1 + 0x5c10);
        }
    }
    return NULL;
}

void sub_140a81660(void)
{
    struct s_140a81660_32 *v1;
    struct s_140a81660_33 *v2;
    uint64_t v3, v5, v6;
    uint8_t v4;
    struct s_144a1edf0_0 *v7;
    struct s_140a81660_35 *v8;
    uint8_t local_1c[4];

    v1 = (struct s_140a81660_32 *)sub_144f4a070(1);
    v2 = (struct s_140a81660_33 *)sub_144e6be00();
    if (v2 != NULL && (v2->f0x436_8 & 2) != 0) {
        v1 = *(ptr_u *)(sub_145073c10() + 2320);
    }
    if (v1 == NULL) {
        return;
    }
    sub_140a815e0(local_1c);
    v3 = sub_1450ea1c0();
    if (v3 != sub_144e6be00()) {
        v4 = 1;
    } else {
        v5 = sub_140885d90();
        v4 = (uint8_t)v5 ^ 1;
    }
    v6 = VCALL(v1, 1)(v1, 0xcc1f659d);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa2e92989)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x2f96ebcd)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xcc1f659d)   == 0) {
                    return;
                }
            }
            v7 = (struct s_144a1edf0_0 *)sub_142135600(v1, local_1c, v4 & (uint8_t)v6);
        } else {
            v7 = (struct s_144a1edf0_0 *)v1->f0x368_64;
        }
    } else {
        v7 = (struct s_144a1edf0_0 *)sub_144a1ed60(v1);
    }
    if (v7 != NULL) {
        v8 = (struct s_140a81660_35 *)sub_145073c10();
        sub_144a1edf0(v7, local_1c);
        sub_144210a10(v8->f0x968_32, v8->f0x970_64);
    }
    return;
}

uint64_t sub_140a81780(void)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    struct s_140a818e0_0 *v6;
    uint64_t v7;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[264];

    if (*(uint64_u *)&g_1498c14e8 == 0) {
        return sub_1412fff20(&g_146ada8ac, 0);
    }
    v1 = *(ptr_u *)&g_1498c1580;
    if (v1 == NULL) {
        return sub_1412fff20(&g_146ada8ac, 0);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1)   == 0) {
        return sub_1412fff20(&g_146ada8ac, 0);
    }
    if (*(uint8_t *)&g_1480129de != 1) {
        v2 = *(uint128_t *)&g_14a02cf70;
        v3 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1498c14e8 + 608) + 28);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&g_14a02cf50, v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2));
        v6 = (struct s_140a818e0_0 *)sub_1452f57a0(*(uint32_u *)&g_146ada8ac);
        if (v6 == NULL) {
            local_16c = 0xffffffff;
            sub_141b8fd10(local_148, 16, &local_16c);
            sub_140f70960(local_148);
            local_168 = v5;
            sub_140f709f0(local_148, &local_168);
            *(uint32_u *)&local_148[260] = 0x3f800000;
            *(uint16_u *)&local_148[47] = 257;
            *(uint8_t *)&local_148[248] = 1;
            sub_140a818e0(local_148);
            v7 = sub_141b8fde0(local_148);
            *(uint32_u *)&g_146ada8ac = v7;
            return v7;
        }
        local_158 = v5;
        sub_140f709f0(v6, &local_158);
        return sub_140a818e0(v6);
    }
    return sub_1412fff20(&g_146ada8ac, 0);
}

uint64_t sub_140a818e0(struct s_140a818e0_0 *a1)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_145073a20() != 0) {
        v1 = 0x3e800000;
        v2 = 0x3f400000;
    } else {
        v1 = 0x3f400000;
        v2 = 0x3e800000;
    }
    a1->f0x18_32 = v1;
    a1->f0xfc_32 = v1;
    a1->f0x100_32 = v1;
    a1->f0xf0_64 = 0x3f4000003f400000;
    a1->f0x24_32 = v2;
    return 0x3f4000003f400000;
}

void sub_140a81940(void)
{
    v256_t v1;
    uint64_t v2, v4, v17, v19;
    uint32_t v3, v5;
    uint128_t v6, v7, v8, v10, v11, v13, v14;
    struct s_140a81940_36 *v9;
    struct s_140a81940_37 *v12;
    struct s_144a247e0_2 *v15;
    void *v16, *v18;
    uint128_t local_108;
    uint8_t local_f8[64];

    sub_1405489f0();
    v1 = *(v256_u *)&g_14a02cf40;
    *(v256_u *)&local_f8[32] = *(v256_u *)&g_14a02cf60;
    *(v256_u *)local_f8 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 296;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        v4 = (uint64_t)((v5 & 0x20) >> 5 << 7) + 168;
    }
    v6 = (uint32_t)-(int32_t)(0.0f < *(float_u *)(g_14a15e080 + v4));
    v7 = sub_1453d3cd0();
    v8 = v_select32x4(v6, sub_140ae6ec0(v7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (*(uint32_u *)&g_14ab56f70 == 0) {
        sub_144f8c5c0(&local_108);
    } else {
        local_108 = *(uint128_t *)&g_14ab56f50;
    }
    v9 = (struct s_140a81940_36 *)sub_144ee7630();
    if (v9->f0x25e_8 == 0 && v9->f0x258_32 != 3) {
        v10 = *(uint128_t *)(sub_144ee7630() + 432);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_108 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    }
    v12 = (struct s_140a81940_37 *)sub_144e74830();
    if ((uint8_t)sub_144167940(v12, ~v12->f0x25e_8 & (v12->f0x258_32 != 3)) != 0) {
        v13 = *(uint128_t *)&local_f8[48];
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_108 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    }
    sub_1411c68f0(local_f8, v7, v8, &local_108);
    v15 = *(ptr_u *)&g_14a94d9f0;
    if (v15 != NULL) {
        sub_1406e3090();
        sub_140809010(local_f8);
        sub_1453af8b0(local_f8, &g_14a02cf40);
        sub_144a247e0(local_f8, *(uint64_u *)&g_1498c1580, v15);
        v16 = (void *)sub_144e3bfa0(v15);
        v17 = *(int32_u *)&g_14a210d10;
        memcpy(g_14a94bbb0 + v17 * 1840, v16, 1840);
        v18 = (void *)v15 + 1856;
        sub_1453af8b0((void *)&g_14a94d870 + v17 * 176, v18);
        if ((*(uint8_t *)&g_14a02cfe4 & 4) != 0) {
            if ((uint8_t)sub_141bcd930(local_f8, v15) != 0) {
                v19 = *(int32_u *)&g_14a210d10;
                memcpy(g_14a94bbb0 + v19 * 1840, v16, 1840);
                sub_1453af8b0((void *)&g_14a94d870 + v19 * 176, v18);
                sub_145db2bd0(local_f8);
            }
        }
    }
    return;
}

void sub_140a81c30(void)
{
    uint64_t rbp;
    struct s_140a81c30_32 *rbx;
    uint16_t v1, v25, v27, v45, v46, v48;
    struct s_140a81c30_33 *v2;
    struct s_140a81c30_34 *v3;
    uint64_t v4, v8, v11, v13, v32, v33, v34, v37, v42, v44;
    bool v5, v21, v35;
    uint8_t v6, v9, v24, v28, v38;
    int64_t v7, v10;
    struct s_140a81c30_35 *v12;
    struct s_140a81c30_32 *v14;
    uint32_t v15, v16, v36, v43;
    float v17, v19, v22, v23;
    uint128_t v18, v20;
    int32_t v26, v47;
    void *v29, *v39, *v40;
    struct s_1452dfd90_0 *v30;
    struct s_140a81c30_38 *v31;
    struct s_140a81c30_39 *v41;
    struct s_140a81c30_36 *v49;
    struct s_140a81c30_37 *v50;
    uint8_t local_5a;

    v1 = *(uint16_u *)&g_148012980;
    v2 = (struct s_140a81c30_33 *)sub_140a815f0();
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_140a81c30_34 *)sub_144b909a0(v2->f0x1170_64, v2->f0x1178_64);
    }
    v4 = sub_144a1f470();
    if (v1 == 0) {
        return;
    }
    v5 = v3 == NULL;
    v6 = v5 | (uint8_t)v4;
    v7 = v1;
    v8 = (rbp & 0xffffffffffffff00) | v6;
    v9 = v4;
    for (;;) {
        v10 = v7 - 1;
        v11 = *(uint64_u *)&g_148012978 + v10 * 24;
        v12 = *(ptr_u *)v11;
        if (v12 == NULL) goto continue_b23;
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(3,   &v13);
        v14 = (struct s_140a81c30_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
        if (!v5 && *(uint16_u *)(v11 + 8) == 0) {
            v15 = v3->f0x14_32;
            v16 = (uint32_t)v13 - *(uint32_u *)(v11 + 16);
            v17 = (float)(int64_t)(uint64_t)v15;
            v18 = insert128(__clobbered_xmm3, as_u32(v17), 0, 32);
            v19 = (float)(int64_t)(uint64_t)v3->f0x10_32;
            v20 = insert128(__clobbered_xmm3, as_u32(v19), 0, 32);
            v21 = v16 >= v15;
            v22 = (float)(int64_t)(uint64_t)v16;
            if (v15 == 0) {
                v23 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v17 <= v22), 0, 32), v18, v20));
            } else {
                v23 = f32_fma(f32_min_x86(1.0f, v22 / v17), v17 - v19, v19);
            }
            v24 = v21 | v9;
            v14 = (struct s_140a81c30_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | v24);
            sub_143c27ec0(v12, v24 != 0 ? 255 : (uint32_t)f32_to_i64_trunc(v23), 0);
        }
        if (v9 == 0) {
            v25 = *(uint16_u *)(v11 + 8);
            if (v25 == 0) {
                if ((uint8_t)(uint64_t)v14 == 0) {
                    rbx = v14;
                    goto continue_b23;
                }
                v26 = (uint32_t)*(uint16_u *)&g_148012980 - 1;
                if (v26 <= (uint16_t)v10) {
                    v27 = v26;
                } else {
                    local_5a = v9;
                    v8 = (uint16_t)v10;
                    v28 = v9;
                    do {
                        v29 = (void *)(*(uint64_u *)&g_148012978 + v8 * 24);
                        v14 = *(ptr_u *)(v29 + 24);
                        if (*(uint64_u *)v29 == (uint64_t)v14) goto continue_b29;
                        sub_140004b40(&g_14abbf350);
                        v30 = *(ptr_u *)v29;
                        if (v30 != NULL) {
                            sub_1452dfd90(v30, v29);
                        }
                        *(ptr_u *)v29 = v14;
                        if (v14 != NULL) {
                            v31 = *(ptr_u *)&g_14abbf370;
                            v32 = v31->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v32 != -2) goto continue_140a81e62;
                                __trap("bp");
                            continue_140a81e62:
                                v33 = *(uint32_u *)(v31->f0x0_64 + v31->f0x8_32 * (uint32_t)v32) | (v32 & 0xffffffff00000000);
                                v34 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v33);
                                v35 = v32 == v34;
                                if (v32 != v34) {
                                    v32 = v35 ? v32 : v34;
                                } else {
                                    break;
                                }
                            }
                            v36 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
                            v37 = v31->f0x28_64 + ((uint32_t)v32 >> 3);
                            v38 = atomic_or8(v37, (uint8_t)((uint32_t)1 << ((uint8_t)v32 & 7)));
                            v39 = (void *)v31->f0x0_64;
                            if (v39 == NULL) {
                                __trap("bp");
                            }
                            v40 = v39 + v31->f0x8_32 * (uint32_t)v32;
                            if (v31->f0x18_64 != 0) {
                                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v31, v40, 1);
                            }
                            sub_1450cb0c0(v40, v29, v14->f0x8_16);
                            v41 = *(ptr_u *)&g_14abbf370;
                            v42 = v41->f0x0_64;
                            v43 = v41->f0x8_32;
                            v44 = (uint64_t)v40 - v42;
                            v45 = v44 / v43;
                            v46 = v14->f0x8_16;
                            if (v46 != 0xffff) {
                                *(uint16_u *)((((uint32_t)*(uint8_t *)(v41->f0x28_64 + ((uint32_t)v46 >> 3)) >> ((uint32_t)v46 & 7)) & 1 ? v42 + v43 * v46 : 0) + 8) = v45;
                            }
                            v14->f0x8_16 = v45;
                            v28 = v9;
                        }
                        sub_144d9dab0(&g_14abbf350);
                    continue_b29:
                        v8 = v8 + 1;
                        *(uint32_u *)(v29 + 16) = *(uint32_u *)(v29 + 40);
                        *(uint64_u *)(v29 + 8) = *(uint64_u *)(v29 + 32);
                        v47 = (uint32_t)*(uint16_u *)&g_148012980 - 1;
                    } while (v47 > (int32_t)v8);
                    v27 = v47;
                    v9 = v28;
                }
                *(uint16_u *)&g_148012980 = v27;
                sub_143c27ec0(v12, 255, 0);
                rbx = v14;
                v8 = (v8 & 0xffffffffffffff00) | v6;
                goto continue_b23;
            }
            sub_142751210(v12, v25, 1);
            if ((uint8_t)v8 == 0) {
                sub_143c27ec0(v12, 0, 0);
            }
        } else {
            *(uint32_u *)(v11 + 16) = 0;
            sub_143c27ec0(v12, 255, 0);
            v48 = *(uint16_u *)(v11 + 8);
            if (v48 == 0) {
                rbx = v14;
                goto continue_b23;
            }
            sub_142751210(v12, v48, 1);
        }
        if (v12->f0x30_8 == 3) {
            v49 = (struct s_140a81c30_36 *)sub_144f03110(v12->f0x9c_32);
            if (v49 != NULL) {
                v50 = (struct s_140a81c30_37 *)v49->f0x38_64;
                if (v50 != NULL) {
                    sub_142e7eb20(v50->f0x10_32, __noarg, __noarg);
                }
            }
        }
        *(uint16_u *)(v11 + 8) = 0;
        rbx = v14;
    continue_b23:
        if (v7 > 1) {
            v7 = v10;
        } else {
            break;
        }
    }
    return;
}

void sub_140a81fa0(struct s_140a81fa0_0 *a1)
{
    struct s_140a81fa0_32 *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v16;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v27, *v29;
    uint64_t v15, v19, v28;
    struct s_140a81fa0_34 *v17;
    uint32_t v18, v21, v22, v23, v24, v25, v26, v32;
    uint8_t v20;
    struct s_1420095a0_1 *v30;
    struct s_140a81fa0_33 *v31;
    uint128_t v33, v34;
    uint8_t local_11;

    a1->f0x5c_32 = 0xffffffff;
    sub_142135b00(a1);
    sub_1408065c0(a1, 0, a1->f0x20_64);
    v1 = (struct s_140a81fa0_32 *)a1->f0x20_64;
    if ((v1->f0x4c_8 & 1) != 0) {
        a1->f0x5c_32 = 0;
    }
    v2 = (void *)v1 + 80;
    sub_1408065c0(a1, 1, v2);
    sub_144a25ed0(a1->f0x18_64, a1->f0x20_64, 1, v2);
    v3 = (struct s_140a81fa0_32 *)a1->f0x20_64;
    if ((v3->f0x9c_8 & 1) != 0) {
        a1->f0x5c_32 = 1;
    }
    v4 = (void *)v3 + 160;
    sub_1408065c0(a1, 2, v4);
    sub_144a25ed0(a1->f0x18_64, a1->f0x20_64, 2, v4);
    v5 = (struct s_140a81fa0_32 *)a1->f0x20_64;
    if ((v5->f0xec_8 & 1) != 0) {
        a1->f0x5c_32 = 2;
    }
    v6 = (void *)v5 + 240;
    sub_1408065c0(a1, 3, v6);
    sub_144a25ed0(a1->f0x18_64, a1->f0x20_64, 3, v6);
    v7 = (struct s_140a81fa0_32 *)a1->f0x20_64;
    if ((v7->f0x13c_8 & 1) != 0) {
        a1->f0x5c_32 = 3;
    }
    v8 = (void *)v7 + 320;
    sub_1408065c0(a1, 4, v8);
    sub_144a25ed0(a1->f0x18_64, a1->f0x20_64, 4, v8);
    v9 = (struct s_140a81fa0_32 *)a1->f0x20_64;
    if ((v9->f0x18c_8 & 1) != 0) {
        a1->f0x5c_32 = 4;
    }
    v10 = (void *)v9 + 400;
    sub_1408065c0(a1, 5, v10);
    sub_144a25ed0(a1->f0x18_64, a1->f0x20_64, 5, v10);
    v11 = (struct s_140a81fa0_32 *)a1->f0x20_64;
    if ((v11->f0x1dc_8 & 1) != 0) {
        a1->f0x5c_32 = 5;
    }
    v12 = (void *)v11 + 480;
    sub_1408065c0(a1, 6, v12);
    sub_144a25ed0(a1->f0x18_64, a1->f0x20_64, 6, v12);
    v13 = (struct s_140a81fa0_32 *)a1->f0x20_64;
    if ((v13->f0x22c_8 & 1) != 0) {
        a1->f0x5c_32 = 6;
    }
    v14 = (void *)v13 + 560;
    sub_1408065c0(a1, 7, v14);
    sub_144a25ed0(a1->f0x18_64, a1->f0x20_64, 7, v14);
    v15 = sub_145073a20();
    v16 = (struct s_140a81fa0_32 *)a1->f0x20_64;
    if ((uint8_t)v15 == 0 && (v16->f0x27c_8 & 1) != 0) {
        a1->f0x5c_32 = 7;
    }
    v17 = *(ptr_u *)&g_14ab56e38;
    if (v17 != NULL) {
        v17 = (struct s_140a81fa0_34 *)sub_144ef6280(v17->f0x9c_32);
        if ((v17->f0x5b_8 & 8) != 0 || (v17->f0xe7_8 & 8) != 0) {
            v17 = (struct s_140a81fa0_34 *)sub_144ee7630();
            if (v17->f0x25e_8 == 0 && v17->f0x258_32 != 3) {
                a1->f0x5c_32 = 4;
                v18 = 4;
                v19 = ((uint64_t)v17 & 0xffffffffffffff00) | a1->f0x98_8;
                goto L_b27;
            }
        }
    }
    v20 = a1->f0x98_8;
    v19 = ((uint64_t)v17 & 0xffffffffffffff00) | v20;
    if ((v20 & 2) != 0) {
        a1->f0x5c_32 = 5;
        v18 = 5;
    } else {
        v21 = a1->f0x5c_32;
        if (v21 >= 8) {
            v22 = *(uint32_u *)&g_14a951450;
            a1->f0x70_32 = v22;
            v23 = *(uint32_u *)&g_14a02cff8;
            a1->f0x74_32 = v23;
            a1->f0x78_32 = v22;
            v24 = v23;
            v25 = v22;
            v26 = v23;
            goto L_b28;
        }
        v18 = v21;
    }
L_b27:
    v27 = (void *)v16 + (uint64_t)v18 * 80;
    v28 = *(uint64_u *)(v27 + 56);
    a1->f0x70_64 = v28;
    a1->f0x78_32 = *(uint32_u *)(v27 + 64);
    v24 = *(uint32_u *)(v27 + 68);
    v25 = v28;
    v26 = v_shuffle32x4((uint128_t)v28, (uint128_t)v28, 1, 1, 3, 3);
L_b28:
    a1->f0x7c_32 = v24;
    a1->f0x68_32 = v25;
    a1->f0x6c_32 = v26;
    a1->f0x99_8 = a1->f0x99_8 & 0xbf;
    a1->f0x60_64 = 0;
    a1->f0x98_8 = ((uint8_t)v19 & 0xf5) | ((uint8_t)(v19 << 1) & 8);
    if (((uint8_t)v19 & 4) != 0) {
        v29 = (void *)sub_144e76200();
        v30 = (struct s_1420095a0_1 *)VCALL(v29, 15)(v29);
    } else {
        v30 = NULL;
    }
    sub_1420095a0((void *)a1 + 80, v30);
    local_11 = 0;
    sub_142135c90(a1->f0x20_64, (void *)a1 + 140, &local_11);
    v31 = (struct s_140a81fa0_33 *)a1->f0x18_64;
    v32 = v31->f0x8c_32;
    if ((a1->f0x98_8 & 1) != 0 || local_11 != 0) {
        v33 = 0;
    } else {
        v33 = v31->f0x88_32;
    }
    ((void (*)(FD_ANYARGS))sub_14548ee10)((void *)a1 + 48, a1->f0x8c_32, v33, v32, 1,   &v34);
    a1->f0x88_32 = v34;
    a1->f0x98_8 = a1->f0x98_8 & 0xfe;
    a1->f0x9a_8 = a1->f0x9a_8 & 0xfe;
    return;
}
