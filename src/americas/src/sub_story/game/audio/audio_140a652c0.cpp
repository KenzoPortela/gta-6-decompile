#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1bb0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140d19fc0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/task/ai_140ed02c0.h"
#include "americas/src/sub_story/game/task/ai_140ed0370.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/audio/audio_141043870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14104e870.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/task/ai_1414535a0.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/script/script_14154dcd0.h"
#include "americas/src/sub_story/game/network/network_141633d10.h"
#include "americas/src/sub_story/game/network/network_141633d20.h"
#include "americas/src/sub_story/game/peds/peds_141704980.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f090.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbd0d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ecd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ed10.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ed50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd400.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142d986a0.h"
#include "americas/src/sub_story/game/peds/peds_142d98830.h"
#include "americas/src/sub_story/game/frontend/frontend_143b92c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a652c0(struct s_140a65310_0 *a1)
{
    sub_140a65fe0(a1);
    sub_140a65870(a1);
    sub_140a65380(((struct s_140a65380_0 *)(a1)));
    sub_140a65430(a1);
    sub_140a65b60(a1, __noarg, __noarg, __noarg);
    sub_140a65310(a1);
    sub_140a65500(a1); return;
}

void sub_140a65310(struct s_140a65310_0 *a1)
{
    struct s_140a65310_32 *v1;
    struct s_140bf3f80_0 *v2;
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0x199c2_8 != 0), 0)) {
        return;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_140bf3f80_0 *)sub_144fc0590(v1->f0x9c_32);
        if (v2 != NULL) {
            local_18 = 0;
            if ((uint8_t)sub_140bf3f80(v2, a1->f0x199a0_32, ((struct s_140040120_33 *)(&g_14a9d6070)), ((struct s_140040120_33 *)(&g_14a9d6070)), 0, ((uint64_t)(&local_18))) != 0) {
                a1->f0x199c2_8 = 1;
            }
        }
    }
    return;
}

uint64_t sub_140a65380(struct s_140a65380_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    if ((uint8_t)sub_140a65650(a1) != 0) {
        sub_140a66a40(((struct s_140a66b00_0 *)(a1)));
    }
    if (a1->f0x6f78_8 == 1) {
        sub_140a670a0(((struct class_1461f5e90 *)(a1)), ((struct s_1405e53a0_0 *)(((char *)((void *)a1)) + 3200)));
    }
    if (a1->f0xd278_8 == 1) {
        sub_140a670a0(((struct class_1461f5e90 *)(a1)), ((struct s_1405e53a0_0 *)(((char *)((void *)a1)) + 0x6f80)));
    }
    if (a1->f0x13578_8 == 1) {
        sub_140a670a0(((struct class_1461f5e90 *)(a1)), ((struct s_1405e53a0_0 *)(((char *)((void *)a1)) + 0xd280)));
    }
    if (a1->f0x19878_8 == 1) {
        sub_140a670a0(((struct class_1461f5e90 *)(a1)), ((struct s_1405e53a0_0 *)(((char *)((void *)a1)) + 0x13580)));
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)))));
}

void sub_140a65430(void *a1)
{
    void *v1;
    uint8_t v2, v3, v8;
    uint32_t v4, v9;
    struct s_140a65430_32 *v5;
    uint64_t v6, v7;

    v1 = ((char *)(a1)) + 0x199bd;
    v2 = *(uint8_t *)v1;
    v3 = v2;
    if (v2 == 0) {
        return;
    }
    v4 = *(uint32_u *)&g_148764ef0;
    v5 = ((struct s_140a65430_32 *)(((char *)(a1)) + 1192));
    v6 = 0;
    do {
        v7 = sub_140006170(v5->f0x4_32);
        v8 = v5->f0x16_8;
        if ((((v8 & 0x10) == 0) & (uint8_t)v7) != 1) goto continue_b11;
        v9 = v5->f0x8_32;
        if ((uint8_t)sub_140006170(v9) != 0) {
            if (v5->f0x14_8 == 2) {
                if ((uint32_t)sub_141453a40(v9) >= v4) {
                    v5->f0x14_8 = 1;
                }
            }
        }
        if (*(uint8_t *)(((char *)(a1)) + 0x199b9) == 0) {
            if ((((v8 & 4) >> 2) & (uint8_t)sub_141f7ecd0(v5->f0x0_32)) == 1) {
                v5->f0x16_8 = v8 & 0xeb;
            }
        } else {
            sub_140481530(v5);
            v3 = *(uint8_t *)v1;
        }
    continue_b11:
        v6 = v6 + 1;
        v5 = ((struct s_140a65430_32 *)(((char *)((void *)v5)) + 64));
    } while (v6 < v3);
    return;
}

void sub_140a65500(struct s_140a65500_0 *a1)
{
    uint64_t r13;
    int8_t v1, v2, v5, v9, v12, v13, v15;
    void *v3, *v6;
    uint64_t v4, v7, v8, v11, v14;
    uint32_t v10;
    struct class_1462b03e0 *v16;
    uint8_t local_f8[184];

    v1 = a1->f0x199bd_8;
    v2 = v1;
    if (v1 != 0) {
        v3 = ((char *)((void *)a1)) + 1214;
        v4 = 0;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + (v4 << 6);
            v7 = v4;
            for (;;) {
                v8 = sub_140006170(*(uint32_u *)(((char *)(v6)) - 18));
                v9 = *(uint8_t *)v6;
                v10 = (r13 & 0xffffffffffffff00) | v9;
                if ((((v9 & 0x10) == 0) & (uint8_t)v8) != 1) goto continue_b5;
                v11 = sub_141bb5a50(a1, (uint32_t)v7, ((uint64_t)v10 & 0xffffffffffffff00) | ((v9 & 4) >> 2));
                v12 = a1->f0x199bd_8;
                v2 = v12;
                if ((uint8_t)v11 != 0) break;
            continue_b5:
                v7 = v7 + 1;
                if (v7 >= v2) {
                    if ((v5 & 1) == 0) goto L_b9;
                    a1->f0x199c3_8 = a1->f0x199b8_8;
                    return;
                }
                v6 = ((char *)(v6)) + 64;
                r13 = v10;
            }
            v13 = v9 >> 2;
            v14 = (uint64_t)a1 + ((uint64_t)((uint32_t)v7 >> 5) << 2) + 0x19998;
            *(uint32_u *)v14 = (*(uint32_u *)v14 & ~((uint32_t)1 << ((uint32_t)v7 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v7 & 0x1f)) & -((uint32_t)v13 & 1));
            v4 = v7 + 1;
            r13 = (r13 & 0xffffffffffffff00) | v13;
            v5 = 1;
        } while (v4 < v12);
        a1->f0x199c3_8 = a1->f0x199b8_8;
        return;
    }
L_b9:
    v15 = a1->f0x199b8_8;
    if (a1->f0x199c3_8 == v15) {
        a1->f0x199c3_8 = a1->f0x199b8_8;
        return;
    }
    v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146235e90 *)((struct class_146235e90 *)local_f8))->ctor(a1->f0x199a0_32, 0, 0, v15);
    v16->vt->vf1(v16, local_f8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    a1->f0x199c3_8 = a1->f0x199b8_8;
    return;
}

int32_t sub_140a65650(struct s_140a65650_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v4;
    uint32_t local_28;
    uint32_t local_24;

    if (a1->f0x6f78_8 == 1) {
        if ((a1->f0x6de8_8 & 2) == 0) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if (a1->f0x6f7a_8 != 0) {
                return rsi;
            }
            v1 = a1->f0x6f70_32;
            sub_1403df4b0(&local_24, v1);
            if ((uint8_t)sub_140006170(local_24) != 0) {
                sub_1403df4b0(&local_28, v1);
                if (5.0f > as_f32((uint32_t)sub_140a66a10(local_28))) {
                    return rsi;
                }
            }
        }
    }
    if (a1->f0xd278_8 == 1) {
        if ((a1->f0xd0e8_8 & 2) == 0) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if (a1->f0xd27a_8 != 0) {
                return rsi;
            }
            v2 = a1->f0xd270_32;
            sub_1403df4b0(&local_24, v2);
            if ((uint8_t)sub_140006170(local_24) != 0) {
                sub_1403df4b0(&local_28, v2);
                if (5.0f > as_f32((uint32_t)sub_140a66a10(local_28))) {
                    return rsi;
                }
            }
        }
    }
    if (a1->f0x13578_8 == 1) {
        if ((a1->f0x133e8_8 & 2) == 0) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if (a1->f0x1357a_8 != 0) {
                return rsi;
            }
            v3 = a1->f0x13570_32;
            sub_1403df4b0(&local_24, v3);
            if ((uint8_t)sub_140006170(local_24) != 0) {
                sub_1403df4b0(&local_28, v3);
                if (5.0f > as_f32((uint32_t)sub_140a66a10(local_28))) {
                    return rsi;
                }
            }
        }
    }
    if (a1->f0x19878_8 != 1) {
        rsi = 0;
        return rsi;
    }
    if ((a1->f0x196e8_8 & 2) != 0) {
        rsi = 0;
        return rsi;
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x1987a_8 != 0) {
        return rsi;
    }
    v4 = a1->f0x19870_32;
    sub_1403df4b0(&local_24, v4);
    if ((uint8_t)sub_140006170(local_24) != 0) {
        sub_1403df4b0(&local_28, v4);
        if (5.0f > as_f32((uint32_t)sub_140a66a10(local_28))) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}

void sub_140a65870(struct s_140a65870_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    void *v3;
    struct s_141043520_1 *v6;
    struct s_140a65870_38 *v7;
    uint8_t local_c0[120];

    v1 = sub_144fd53c0();
    if (a1->f0x199b8_8 == 1) {
        if (__builtin_expect(!!((a1->f0x199b9_8 & 1) != 0), 1)) {
            a1->f0x199ac_32 = (uint32_t)v1 + 0x493e0;
            if (a1->f0x199bb_8 != 0) {
                return;
            }
            v2 = a1->f0x19884_32;
            if (v2 == 0) {
                a1->f0x199bb_8 = 1;
                return;
            }
            v3 = ((char *)((void *)a1)) + 0x19898;
            v4 = 0;
            v5 = v2;
            do {
                v6 = ((struct class_1465283f0 *)(*(ptr_u *)v3));
                if (v6 == NULL) goto continue_b13;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)local_c0 = 0x20000;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint32_u *)local_c0 = 0x20000;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            *(uint32_u *)local_c0 = 0x20000;
                        } else {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                *(uint32_u *)local_c0 = 0x20000;
                            } else {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    *(uint32_u *)local_c0 = 0x20000;
                                    if (v7->f0x8_8 == 0) {
                                        sub_1455db994();
                                    }
                                } else {
                                    *(uint32_u *)local_c0 = 0x20000;
                                }
                            }
                        }
                    }
                }
                *(uint64_u *)&local_c0[4] = 0x840000;
                *(uint32_u *)&local_c0[32] = 0;
                *(uint128_u *)&local_c0[16] = 0;
                *(v256_u *)&local_c0[88] = v256(0, 0, 0, 0);
                *(v256_u *)&local_c0[72] = v256(0, 0, 0, 0);
                *(v256_u *)&local_c0[40] = v256(0, 0, 0, 0);
                sub_141043870(((struct s_1406bc0f0_0 *)(sub_1410433e0(v6, ((struct s_141043640_1 *)(local_c0)), 0, 6, 0, 0, 0, 0))), 0);
                v5 = a1->f0x19884_32;
            continue_b13:
                v4 = v4 + 1;
                v3 = ((char *)(v3)) + 24;
            } while (v4 < v5);
            a1->f0x199bb_8 = 1;
            return;
        }
    }
    if (a1->f0x199bb_8 != 1) {
        return;
    }
    if ((uint8_t)sub_144e3f230((uint32_t)v1, a1->f0x199ac_32) == 0) {
        return;
    }
    sub_1424cfaf0(a1); return;
}

void sub_140a65ac0(struct s_140a65ac0_0 *a1)
{
    int32_t v1;
    void *v2;
    struct s_140a65ac0_32 *v3;
    int64_t v4;
    uint32_t v5, v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14763b278)));
    v1 = a1->f0x804_32 - 1;
    if (v1 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14763b278))); return;
    }
    v2 = ((char *)((void *)a1)) + 2064;
    v3 = ((struct s_14025e1e0_0 *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v1 << 5) + 2064));
    v4 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        sub_1424cecd0(v3);
        if (v3->f0x18_32 - 3 > 4) goto continue_b6;
        v5 = a1->f0x804_32;
        v6 = v5 - 1;
        if ((uint32_t)v4 != v5) {
            *(v256_u *)v3 = *(v256_u *)(((char *)(v2)) + ((uint64_t)v6 << 5));
        }
        a1->f0x804_32 = v6;
    continue_b6:
        if (v4 > 1) {
            v3 = ((struct s_14025e1e0_0 *)(((char *)((void *)v3)) - 32));
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14763b278))); return;
}

void sub_140a65b60(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v12, *v13, *v21, *v22, *v34, *v36, *v40;
    uint128_t v3, v16, v17, v18, v19, v23, v41, v42, v43, v47, v48, v49, v50, v51;
    uint64_t v4, v5, v24, v27, v37;
    uint32_t v6, v8, v9, v10, v11, v26, v29, v30, v31, v32, v33;
    struct s_140a65b60_32 *v7;
    struct s_140a65b60_33 *v14;
    struct s_140a65b60_34 *v15;
    bool v20;
    struct s_14175f090_0 *v25, *v35;
    struct s_140a65b60_35 *v28;
    struct s_140a65b60_37 *v38;
    struct s_140a65b60_38 *v39;
    struct s_144ffa120_0 *v44;
    struct s_140a65b60_40 *v45;
    float v46;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31f68) == 0) {
        return;
    }
    if (*(uint8_t *)(((char *)(a1)) + 0x199b9) != 1) {
        return;
    }
    v1 = ((char *)(a1)) + 0x199bd;
    if (*(uint8_t *)v1 == 0) {
        return;
    }
    local_110 = 0;
    v2 = ((char *)(a1)) + 1168;
    v3 = 0x7f7fffff;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)v2;
        if (v6 == 0x1ffff) goto continue_b14;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        v10 = ~v9 & v7->f0x30_32;
        if (v10 != 0) {
            a3 = v9;
            a4 = v10;
            goto continue_b14;
        }
        v11 = v9 & 0x7fe0000;
        if (v11 != (v6 & 0xfffe0000)) {
            a3 = v11;
            a4 = v10;
            goto continue_b14;
        }
        v12 = (void *)v7->f0x0_64;
        if (v12 == NULL) {
            a3 = v11;
            a4 = v10;
            goto continue_b14;
        }
        v13 = ((char *)(v12)) + v8 * v7->f0x8_32;
        v14 = (struct s_140a65b60_33 *)sub_144efb270(*(uint32_u *)(((char *)(v13)) + 156));
        if (v14 == NULL) {
            a3 = v11;
            a4 = v10;
            goto continue_b14;
        }
        v15 = (struct s_140a65b60_34 *)sub_140083360(v14->f0x178_32);
        if (v15 == NULL) {
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            goto continue_b14;
        }
        if ((uint8_t)sub_140d6ce80(((struct s_140613120_0 *)(v15))) == 0) {
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            goto continue_b14;
        }
        local_b8 = *(uint128_t *)(((char *)(v13)) + 112);
        sub_144dc3790(&local_b8, &local_f8);
        if ((uint8_t)sub_141408820(((void *)(v15->f0x1d8_64))) == 0) {
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            goto continue_b14;
        }
        v16 = v_fsub32x4(local_f8, local_108);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (as_f32((uint32_t)v19) > as_f32((uint32_t)v3)) {
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        } else {
            v20 = 400.0f > as_f32((uint32_t)v19);
            local_110 = v20 ? (uint64_t)v15 : local_110;
            v3 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 400.0f), 0, 32), v19, v3);
            v4 = v20 ? (uint64_t)v13 : v4;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    continue_b14:
        v5 = v5 + 1;
        v2 = ((char *)(v2)) + 64;
    } while (v5 < *(uint8_t *)v1);
    if (v4 == 0 || local_110 == 0) {
        return;
    }
    v21 = ((char *)(a1)) + 0x199bc;
    if (*(uint8_t *)v21 == 0) {
        return;
    }
    v22 = ((char *)(a1)) + 160;
    v23 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v24 = 0;
    v25 = NULL;
    do {
        v26 = *(uint32_u *)v22;
        if (v26 == 0x1ffff) {
            v27 = v26;
            goto continue_b37;
        }
        v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v29 = v26 & 0x1ffff;
        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
        v31 = ~v30 & v28->f0x30_32;
        if (v31 != 0) {
            v27 = v26;
            a3 = v30;
            a4 = v31;
            goto continue_b37;
        }
        v32 = v26 & 0xfffe0000;
        v33 = v30 & 0x7fe0000;
        if (v33 != v32) {
            v27 = v32;
            a3 = v33;
            a4 = v31;
            goto continue_b37;
        }
        v34 = (void *)v28->f0x0_64;
        if (v34 == NULL) {
            v27 = v32;
            a3 = v33;
            a4 = v31;
            goto continue_b37;
        }
        v35 = ((struct s_1400016d0_33 *)(((char *)(v34)) + v29 * v28->f0x8_32));
        v36 = ((char *)((void *)v35)) + 156;
        v37 = ((uint64_t)(sub_144ef6110(*(uint32_u *)v36)));
        if (v37 == 0) {
            v27 = v32;
            a3 = v33;
            a4 = v31;
            goto continue_b37;
        }
        if (*(int8_t *)(((char *)(sub_144ef6100(((void *)(v37))))) + 10) > -1) {
            v27 = v32;
            a3 = v33;
            a4 = v31;
            goto continue_b37;
        }
        if ((uint8_t)sub_14175f090(v35) != 0) {
            v27 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            goto continue_b37;
        }
        if ((uint8_t)sub_1450a0e20(v35, 0) == 0) {
            v27 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            goto continue_b37;
        }
        v38 = (struct s_140a65b60_37 *)sub_144da10f0(*(uint32_u *)v36);
        if (v38 == NULL) {
            v27 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            goto continue_b37;
        }
        v39 = (struct s_140a65b60_38 *)sub_145203960(((void *)(v38->f0x650_64)), ((void *)(v38->f0x660_64)), 398, 1);
        if (v39 == NULL || 5.0f > v39->f0xd8_f32) {
            v27 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            goto continue_b37;
        }
        v40 = ((char *)((void *)v35)) + 112;
        local_c8 = *(uint128_t *)v40;
        sub_144dc3790(&local_c8, &local_f8);
        if ((uint8_t)sub_141408820(((void *)(*(uint64_u *)(local_110 + 472)))) == 0) {
            v27 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            goto continue_b37;
        }
        v41 = v_fsub32x4(local_f8, local_108);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > 400.0f) {
            v27 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            goto continue_b37;
        }
        v44 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)v36);
        if (v44 == NULL) {
            v27 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            goto continue_b37;
        }
        v45 = (struct s_140a65b60_40 *)sub_144ffa120(v44, ((void *)(v4)));
        if (v45 == NULL) {
            v27 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            goto continue_b37;
        }
        if ((uint8_t)sub_144fd5390(v45->f0x50_32) == 0) {
            v27 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            goto continue_b37;
        }
        local_d8 = *(uint128_t *)(v4 + 112);
        sub_144dc3790(&local_d8, &local_98);
        local_e8 = *(uint128_t *)v40;
        sub_144dc3790(&local_e8, &local_a8);
        v46 = *(float_u *)&g_14a94b58c;
        v47 = v_fsub32x4(local_a8, local_98);
        v48 = (uint128_t)as_u32(v46 * v46);
        v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        if (((v_fcmp_uge32x4(v51, v_shuffle32x4(v48, v48, 0, 0, 0, 0)) | v_fcmp_uge32x4(v51, v23)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v27 = (uint64_t)&local_a8;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        } else {
            v23 = v51;
            v25 = v35;
            v27 = (uint64_t)&local_a8;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    continue_b37:
        v24 = v24 + 1;
        v22 = ((char *)(v22)) + 24;
    } while (v24 < *(uint8_t *)v21);
    if (v25 != NULL) {
        sub_142d4bd80(v25, v27, a3, a4);
    }
    return;
}

void sub_140a65fe0(struct s_140a65fe0_0 *a1)
{
    uint8_t v1, v19, v25, v62, v64, v67, v68, v80, v98, v99, v100, v101, v102, v105, v106, v107, v108;
    uint64_t v2, v3, v4, v5, v6, v7, v12, v18, v20, v23, v26, v27, v65, v72, v73, v74, v75, v76, v78,
        v82, v85;
    void *v8, *v9, *v16, *v21, *v22, *v29, *v31, *v32, *v34, *v35, *v36, *v39, *v40, *v41, *v42, *v43,
        *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v55, *v59, *v88, *v89, *v90, *v93, *v94, *v95, *v96,
        *v97;
    uint32_t v10, v14, v15, v28, v30, v33, v37, v38, v52, v54, v57, v58, v63, v66, v70, v71, v77, v83,
        v84, v86, v87, v91, v92, v103;
    uint128_t v11, v24, v51, v60, v61;
    struct s_140a65fe0_32 *v13;
    struct s_140a65fe0_33 *v17;
    struct s_140a65fe0_34 *v53;
    struct s_140a65fe0_35 *v56;
    struct s_140a65fe0_36 *v69;
    struct s_140a65fe0_37 *v79;
    struct s_144ef62d0_0 *v81;
    struct class_1462b03e0 *v104;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint8_t local_240[4];
    uint32_t local_23c;
    uint8_t local_238[8];
    uint64_t local_230;
    uint8_t local_228[4];
    uint8_t local_224[4];
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[169];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    a1->f0x199b9_16 = 0;
    a1->f0x1999c_32 = 0;
    v1 = a1->f0x199bc_8;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
        return;
    }
    local_23c = 0;
    local_244 = 0;
    local_248 = 0;
    local_24c = 0;
    local_250 = 0;
    local_210 = (uint64_t)a1 + 144;
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v3 = v2 + 140;
    v4 = (uint64_t)v1 - 1;
    v5 = v1;
    v6 = v2 + 120;
    v7 = v2 + 142;
    do {
        v8 = ((char *)((void *)a1)) + v3;
        v9 = ((char *)(v8)) - 4;
        v10 = *(uint32_u *)v9;
        local_230 = v6;
        local_208 = v3;
        local_218 = v4 + 1;
        local_200 = v5 - 1;
        if (v10 == 0x1ffff) {
            v11 = *(uint32_u *)v8;
            local_220 = v7;
            v12 = v7 + (uint64_t)a1;
        } else {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v14 = v10 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if (__builtin_expect(!!((~v15 & v13->f0x30_32) != 0), 0)) {
                v11 = *(uint32_u *)v8;
                local_220 = v7;
                v12 = v7 + (uint64_t)a1;
            } else if ((v15 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v11 = *(uint32_u *)v8;
                local_220 = v7;
                v12 = v7 + (uint64_t)a1;
            } else {
                v11 = *(uint32_u *)v8;
                v16 = (void *)v13->f0x0_64;
                if (__builtin_expect(!!(v16 != NULL), 1)) {
                    v17 = ((struct s_1400016d0_33 *)(((char *)(v16)) + v14 * v13->f0x8_32));
                    v18 = (uint32_t)sub_144e3fa30(v17->f0x9c_32);
                    if (__builtin_expect(!!((uint8_t)sub_1400f1780(a1, v17) == 0), 0)) {
                        *(uint32_u *)local_240 = 0;
                        *(uint32_u *)local_228 = 0;
                        v19 = 0;
                        goto L_b37;
                    }
                    local_220 = v7;
                    *(uint32_u *)local_224 = 0;
                    *(uint32_u *)local_240 = 0;
                    v12 = v7 + (uint64_t)a1;
                    goto L_b11;
                }
                v20 = local_200;
                v21 = (void *)local_210;
                local_220 = v7;
                v22 = ((char *)(v21)) + v20 * 24;
                v8 = ((char *)(v22)) + 20;
                v12 = (uint64_t)v22 + 22;
            }
        }
        local_148 = 0;
        local_138 = v11;
        v23 = sub_144fdb170(&local_138, &local_148);
        *(uint32_u *)local_240 = (v23 & 0xffffffffffffff00) | ((uint8_t)v23 ^ 1);
        *(uint32_u *)local_224 = (v23 & 0xffffffffffffff00) | 1;
        v18 = 0;
        v17 = NULL;
    L_b11:
        sub_1424d04e0(a1, (uint32_t)v4);
        *(uint32_u *)v9 = 0x1ffff;
        v24 = *(uint32_u *)v8;
        local_168 = 0;
        local_158 = v24;
        if ((uint8_t)sub_144fdb1a0(&local_158, &local_168) == 0) {
            *(uint16_u *)v12 = 0;
            *(uint16_u *)v8 = 0;
        }
        v25 = local_23c;
        *(uint64_u *)local_238 = v18;
        v26 = a1->f0x199bc_8;
        local_23c = (uint8_t)v18 != 0 ? 1 : (uint32_t)v25;
        v27 = local_218;
        *(uint32_u *)local_228 = v27 < v26;
        if (v27 < v26) {
            v28 = v26 - 1;
            v29 = (void *)(local_210 + (uint64_t)v28 * 24);
            sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + v6)), ((struct s_1401b6170_1 *)(v29)));
            v30 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
            v31 = ((char *)((void *)a1)) + ((uint64_t)(v28 >> 5) << 2);
            v32 = ((char *)(v31)) + 0x19960;
            v33 = v28 & 0x1f;
            v34 = ((char *)((void *)a1)) + ((uint64_t)((uint32_t)v4 >> 5) << 2);
            v35 = ((char *)(v34)) + 0x19960;
            v36 = ((char *)(v34)) + 0x19968;
            v37 = *(uint32_u *)v36;
            v38 = ~((uint32_t)1 << ((uint32_t)v4 & 0x1f));
            *(uint32_u *)v35 = (-(int32_t)(lshr32(*(uint32_u *)v32, v33) & 1) & v30) | (*(uint32_u *)v35 & v38);
            v39 = ((char *)(v31)) + 0x19968;
            *(uint32_u *)v36 = (-(int32_t)(lshr32(*(uint32_u *)v39, v33) & 1) & v30) | (v37 & v38);
            v40 = ((char *)(v31)) + 0x19970;
            v41 = ((char *)(v34)) + 0x19970;
            *(uint32_u *)v41 = (-(int32_t)(lshr32(*(uint32_u *)v40, v33) & 1) & v30) | (*(uint32_u *)v41 & v38);
            v42 = ((char *)(v31)) + 0x19978;
            v43 = ((char *)(v34)) + 0x19978;
            *(uint32_u *)v43 = (-(int32_t)(lshr32(*(uint32_u *)v42, v33) & 1) & v30) | (*(uint32_u *)v43 & v38);
            v44 = ((char *)(v31)) + 0x19980;
            v45 = ((char *)(v34)) + 0x19980;
            *(uint32_u *)v45 = (-(int32_t)(lshr32(*(uint32_u *)v44, v33) & 1) & v30) | (*(uint32_u *)v45 & v38);
            v46 = ((char *)(v31)) + 0x19988;
            v47 = ((char *)(v34)) + 0x19988;
            *(uint32_u *)v47 = (-(int32_t)(lshr32(*(uint32_u *)v46, v33) & 1) & v30) | (*(uint32_u *)v47 & v38);
            v48 = ((char *)(v31)) + 0x19990;
            v49 = ((char *)(v34)) + 0x19990;
            *(uint32_u *)v49 = (-(int32_t)(lshr32(*(uint32_u *)v48, v33) & 1) & v30) | (*(uint32_u *)v49 & v38);
            *(uint32_u *)(((char *)(v29)) + 16) = 0x1ffff;
            v50 = ((char *)(v29)) + 20;
            v51 = *(uint32_u *)v50;
            local_188 = 0;
            local_178 = v51;
            if ((uint8_t)sub_144fdb1a0(&local_178, &local_188) == 0) {
                *(uint32_u *)v50 = 0;
            }
            v52 = ~((uint32_t)1 << ((uint8_t)v28 & 0x1f));
            *(uint32_u *)v32 = *(uint32_u *)v32 & v52;
            *(uint32_u *)v39 = *(uint32_u *)v39 & v52;
            *(uint32_u *)v40 = *(uint32_u *)v40 & v52;
            *(uint32_u *)v42 = *(uint32_u *)v42 & v52;
            *(uint32_u *)v44 = *(uint32_u *)v44 & v52;
            *(uint32_u *)v46 = *(uint32_u *)v46 & v52;
            *(uint32_u *)v48 = *(uint32_u *)v48 & v52;
            v6 = local_230;
        }
        v53 = (struct s_140a65fe0_34 *)sub_14154dcd0(a1, v17);
        if (__builtin_expect(!!(v53 == NULL), 1)) {
            local_198 = v11;
            v53 = (struct s_140a65fe0_34 *)sub_141704980(a1, &local_198);
            if (v53 == NULL) goto L_b30;
        }
        v54 = v53->f0x6280_32;
        if (v54 == 0x1ffff) {
            v55 = ((char *)((void *)v53)) + 0x6284;
        } else {
            v56 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v57 = v54 & 0x1ffff;
            v58 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2));
            if ((~v58 & v56->f0x30_32) != 0) {
                v55 = ((char *)((void *)v53)) + 0x6284;
            } else if ((v58 & 0x7fe0000) != (v54 & 0xfffe0000)) {
                v55 = ((char *)((void *)v53)) + 0x6284;
            } else {
                v59 = (void *)v56->f0x0_64;
                if (v59 == NULL) {
                    v55 = ((char *)((void *)v53)) + 0x6284;
                } else {
                    if ((uint64_t)v59 + v57 * v56->f0x8_32 == (uint64_t)v17) {
                        v55 = ((char *)((void *)v53)) + 0x6284;
                        goto L_b28;
                    }
                    v55 = ((char *)((void *)v53)) + 0x6284;
                }
            }
        }
        v60 = *(uint32_u *)v55;
        local_1b8 = 0;
        local_1a8 = v60;
        if (__builtin_expect(!!((uint8_t)sub_144fdb170(&local_1a8, &local_1b8) != 0), 1)) {
            local_1d8 = v11;
            local_1c8 = v60;
            if ((uint8_t)sub_144fdb1a0(&local_1c8, &local_1d8) == 0) goto L_b30;
        L_b28:
            v53->f0x6280_32 = 0x1ffff;
            v61 = v53->f0x6284_32;
            local_1f8 = 0;
            local_1e8 = v61;
            if ((uint8_t)sub_144fdb1a0(&local_1e8, &local_1f8) == 0) {
                *(uint32_u *)v55 = 0;
            }
        }
    L_b30:
        v62 = a1->f0x199bc_8;
        a1->f0x199bc_8 = v62 - 1;
        if (v62 == 1) {
            sub_141633d20(a1, 0);
            ((void (*)(FD_ANYARGS))sub_141f7ed10)(a1, 0);
        }
        v7 = local_220;
        if (__builtin_expect(!!(*(uint8_t *)local_224 != 0), 0)) {
            if (local_218 >= v26) {
                v63 = 0;
                v64 = 0;
                v65 = 0;
                v66 = 0;
                v67 = 0;
                v68 = 0;
                goto L_b73;
            }
            goto continue_b77;
        }
        v19 = 1;
        v18 = *(uint64_u *)local_238;
    L_b37:
        v69 = (struct s_140a65fe0_36 *)sub_140d12720(v17->f0x9c_32);
        if (__builtin_expect(!!(v69 == NULL), 0)) {
            v70 = 0;
            v6 = local_230;
        } else {
            sub_1403d1bb0(v69, 0);
            if ((v19 | (uint8_t)v18) == 0) {
                v71 = v69->f0x158_32;
                v72 = (uint64_t)a1 + ((uint64_t)(v71 >> 5) << 2) + 0x1999c;
                *(uint32_u *)v72 = *(uint32_u *)v72 | ((uint32_t)1 << ((uint8_t)v71 & 0x1f));
            }
            v73 = sub_140a66e50(v17);
            v6 = local_230;
            if (v73 == 0) {
                v70 = 0;
            } else {
                v70 = (v3 & 0xffffffffffffff00) | 1;
                a1->f0x199ba_8 = a1->f0x199ba_8 | (v73 == *(uint64_u *)&g_14ab56e38);
                if (__builtin_expect(!!(v69->f0x116_8 == 1), 1)) {
                    *(uint64_u *)local_238 = v18;
                    v74 = v69->f0x8_64;
                    if ((uint8_t)sub_140d19fc0(v74) == 0) {
                        sub_142d986a0(v74);
                    }
                    v18 = *(uint64_u *)local_238;
                }
            }
            if (v69->f0x116_8 != 1 || (uint8_t)v70 == 0) {
                v75 = v69->f0x8_64;
                if ((uint8_t)sub_140d19fc0(v75) != 0) {
                    sub_142d98830(v75);
                }
            }
        }
        if (*(uint8_t *)local_228 == 0) {
            *(uint64_u *)local_238 = v18;
            v76 = sub_144f54fe0(v17);
            v77 = v17->f0x9c_32;
            v78 = sub_144e71090(v77);
            v79 = (struct s_140a65fe0_37 *)sub_144fa1860(v77);
            if (v79 == NULL) {
                v80 = 0;
            } else {
                v80 = (v79->f0xe59_8 & 0x10) >> 4;
            }
            v81 = (struct s_144ef62d0_0 *)sub_144e59150(v77);
            if (v81 == NULL) {
                v65 = 0;
            } else {
                v65 = sub_144ef62d0(v81, 0);
            }
            v63 = v70;
            if (__builtin_expect(!!((uint8_t)v76 == 0), 1)) {
                v6 = local_230;
                if ((uint8_t)v78 == 0) {
                    v64 = 0;
                    v67 = 0;
                    goto L_b66;
                }
                v82 = (uint32_t)v4 >> 5;
                v64 = 0;
            } else {
                v6 = local_230;
                v82 = (uint32_t)v4 >> 5;
                v83 = (*(uint32_u *)(((char *)((void *)a1)) + (v82 << 2) + 0x19970) >> ((uint32_t)v4 & 0x1f)) & 1 ? (uint32_t)(uint8_t)local_244 : 1;
                local_244 = v83;
                v64 = 1;
                if ((uint8_t)v78 == 0) {
                    v67 = 0;
                    goto L_b66;
                }
            }
            v84 = (*(uint32_u *)(((char *)((void *)a1)) + (v82 << 2) + 0x19978) & ((uint32_t)1 << ((uint8_t)v4 & 0x1f))) == 0 ? 1 : (uint32_t)(uint8_t)local_248;
            local_248 = v84;
            v67 = 1;
        L_b66:
            if ((uint8_t)v70 == 0) {
                if (v80 == 0) {
                    v66 = 0;
                    v68 = 0;
                    goto L_b73;
                }
                v85 = (uint32_t)v4 >> 5;
            } else {
                v85 = (uint32_t)v4 >> 5;
                v86 = (*(uint32_u *)(((char *)((void *)a1)) + (v85 << 2) + 0x19980) >> ((uint32_t)v4 & 0x1f)) & 1 ? (uint32_t)(uint8_t)local_24c : 1;
                local_24c = v86;
                if (v80 == 0) {
                    v66 = 0;
                    v68 = 1;
                    goto L_b73;
                }
            }
            local_250 = (*(uint32_u *)(((char *)((void *)a1)) + (v85 << 2) + 0x19988) & ((uint32_t)1 << ((uint8_t)v4 & 0x1f))) == 0 ? 1 : (uint32_t)(uint8_t)local_250;
            v66 = 0xffffffff;
            v68 = v63;
        L_b73:
            v87 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
            v88 = ((char *)((void *)a1)) + ((uint64_t)((uint32_t)v4 >> 5) << 2);
            v89 = ((char *)(v88)) + 0x19960;
            v90 = ((char *)(v88)) + 0x19968;
            v91 = ~((uint32_t)1 << ((uint32_t)v4 & 0x1f));
            v92 = *(uint32_u *)v90 & v91;
            *(uint32_u *)v89 = (((uint32_t)*(uint8_t *)local_240 - 1) & v87) | (*(uint32_u *)v89 & v91);
            *(uint32_u *)v90 = (-(uint32_t)*(uint8_t *)local_238 & v87) | v92;
            v93 = ((char *)(v88)) + 0x19970;
            *(uint32_u *)v93 = (-(uint32_t)v64 & v87) | (*(uint32_u *)v93 & v91);
            v94 = ((char *)(v88)) + 0x19978;
            *(uint32_u *)v94 = (-(uint32_t)v67 & v87) | (*(uint32_u *)v94 & v91);
            v95 = ((char *)(v88)) + 0x19980;
            *(uint32_u *)v95 = (-(uint32_t)v68 & v87) | (*(uint32_u *)v95 & v91);
            v96 = ((char *)(v88)) + 0x19988;
            *(uint32_u *)v96 = (v66 & v87) | (*(uint32_u *)v96 & v91);
            v97 = ((char *)(v88)) + 0x19990;
            *(uint32_u *)v97 = (-(uint32_t)(uint8_t)v65 & v87) | (*(uint32_u *)v97 & v91);
            v70 = v63;
        }
        if ((uint8_t)v70 != 0) {
            a1->f0x199b9_8 = 1;
        }
        v3 = local_208;
    continue_b77:
        v3 = v3 - 24;
        v4 = v4 - 1;
        v5 = local_200;
        v6 = v6 - 24;
        v7 = v7 - 24;
    } while (local_218 > 1);
    v98 = local_244;
    v99 = local_248;
    v100 = local_24c;
    v101 = local_250;
    v102 = (uint8_t)local_23c & 1;
    if (v102 != 0 || (v98 & 1) != 0 || (v99 & 1) != 0 || (v100 & 1) != 0 || (v101 & 1) != 0) {
        v103 = a1->f0x199a0_32;
        v104 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v105 = v101 & 1;
        v107 = v99 & 1;
        v106 = v100 & 1;
        v108 = v98 & 1;
        ((struct class_146209880 *)((struct class_146209880 *)local_128))->ctor();
        *(uint32_u *)&local_128[16] = 501;
        *(ptr_u *)local_128 = (void *)&g_1461f6ab0;
        *(uint32_u *)&local_128[160] = v103;
        *(uint8_t *)&local_128[164] = v102;
        *(uint8_t *)&local_128[165] = v108;
        *(uint8_t *)&local_128[166] = v107;
        *(uint8_t *)&local_128[167] = v106;
        *(uint8_t *)&local_128[168] = v105;
        v104->vt->vf1(v104, local_128, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_128))->dtor();
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    return;
}

float sub_140a66a10(uint32_t a1)
{
    uint64_t v1;
    float v2;

    v1 = sub_14088d610();
    v2 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(a1, (uint32_t)v1) * 0.001f;
    return v2;
}

void sub_140a66a40(struct s_140a66b00_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_48[16];
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_140a674b0(((struct s_140a674b0_0 *)(a1)), ((struct s_140003fc0_0 *)(local_38)));
    *(uint128_t *)local_48 = 0;
    sub_140a66b00(a1, ((struct s_140003fc0_0 *)(local_48)));
    v1 = *(uint32_u *)&local_38[4];
    if (v1 != 0 && *(uint32_u *)&local_48[4] != 0) {
        v2 = *(ptr_u *)&local_38[8];
        sub_140a680a0(v2, ((char *)(v2)) + ((uint64_t)v1 << 2), v1, a1);
        sub_140a66f50(a1, 2, ((struct s_1400095e0_32 *)(local_38)), ((struct s_1400095e0_32 *)(local_48)));
        sub_140a66f50(a1, 5, ((struct s_1400095e0_32 *)(local_38)), ((struct s_1400095e0_32 *)(local_48)));
    }
    v3 = *(uint64_u *)&local_48[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = *(uint64_u *)&local_38[8];
    if (v4 == 0) {
        return;
    }
    sub_144d9c130(v4); return;
}

void sub_140a66b00(struct s_140a66b00_0 *a1, struct s_140a66b00_1 *a2)
{
    void *v1, *v7, *v8, *v9, *v18, *v21;
    uint64_t v2, v17, v22;
    uint32_t v3, v5, v6, v11, v16, v19, v20;
    struct s_140a66b00_32 *v4;
    struct s_140a66b00_33 *v10;
    struct s_140a66b00_35 *v12;
    struct s_140a66b00_37 *v13;
    uint8_t v14;
    struct s_140a66b00_36 *v15;

    if (a1->f0x199bc_8 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 160;
    v2 = 0;
    do {
        v3 = *(uint32_u *)v1;
        if (v3 == 0x1ffff) goto continue_b18;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) goto continue_b18;
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b18;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto continue_b18;
        v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
        v9 = ((char *)(v8)) + 156;
        v10 = (struct s_140a66b00_33 *)sub_144ef6110(*(uint32_u *)v9);
        if (v10 == NULL) goto continue_b18;
        v10->f0x114_8 = 255;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v8)) + 32) + 612)) == 0) goto continue_b18;
        v11 = *(uint32_u *)v9;
        v12 = (struct s_140a66b00_35 *)sub_144dd7540(v11);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v13 = (struct s_140a66b00_37 *)v12->f0x898_64;
            if (((v13 == NULL) | ((v12->f0x10_8 & 0x20) == 0)) == 0) {
                v14 = v13->f0xfa_8;
                if (v14 != 0) {
                    if (v14 > 14) goto continue_b18;
                    if (!(((uint32_t)0x718c >> ((uint32_t)v14 & 0x1f)) & 1)) goto continue_b18;
                }
            }
        }
        v15 = (struct s_140a66b00_36 *)sub_144fdf3e0(v11);
        if (__builtin_expect(!!(v15 == NULL || (v15->f0x2c_8 & 8) == 0), 0)) {
            if ((uint8_t)sub_140a66d20(((struct s_1400016d0_33 *)(v8))) == 0) {
                if (sub_140a66d80(a1, v8) == 0) goto continue_b18;
            }
        }
        v16 = a2->f0x4_32;
        if (__builtin_expect(!!(v16 != a2->f0x0_32), 0)) {
            v17 = v16;
            v18 = (void *)a2->f0x8_64;
        } else {
            v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
            v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
            v20 = a2->f0x4_32;
            if (v20 != 0) {
                v21 = (void *)a2->f0x8_64;
                if (v20 != 1) {
                    memcpy(v18, v21, (uint64_t)v20 << 2);
                } else {
                    *(uint32_u *)v18 = *(uint32_u *)v21;
                }
            }
            v22 = a2->f0x8_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            a2->f0x8_64 = (uint64_t)v18;
            a2->f0x0_32 = v19;
            v17 = a2->f0x4_32;
        }
        a2->f0x4_32 = v17 + 1;
        *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v2;
    continue_b18:
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 24;
    } while (v2 < a1->f0x199bc_8);
    return;
}

int8_t sub_140a66d20(struct s_140a66d20_0 *a1)
{
    struct s_140a66d20_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_140a66d60(a1) != 0), 0)) {
        v1 = (struct s_140a66d20_32 *)sub_14526f780(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x15f0_32 == 2;
        }
    }
    return 0;
}

int8_t sub_140a66d60(struct s_140a66e50_0 *a1)
{
    bool v1;

    v1 = sub_140a66e50(a1) != 0;
    return v1;
}

void *sub_140a66d80(void *a1, void *a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
        if (*(uint8_t *)(((char *)(a1)) + 0x6f78) == 1) {
            v1 = ((char *)(a1)) + 3200;
            if ((uint8_t)sub_140ed0370(((struct s_140ed0370_0 *)(v1)), a2) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
                return v1;
            }
        }
        if (*(uint8_t *)(((char *)(a1)) + 0xd278) == 1) {
            v1 = ((char *)(a1)) + 0x6f80;
            if ((uint8_t)sub_140ed0370(((struct s_140ed0370_0 *)(v1)), a2) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
                return v1;
            }
        }
        if (*(uint8_t *)(((char *)(a1)) + 0x13578) == 1) {
            v1 = ((char *)(a1)) + 0xd280;
            if ((uint8_t)sub_140ed0370(((struct s_140ed0370_0 *)(v1)), a2) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
                return v1;
            }
        }
        if (*(uint8_t *)(((char *)(a1)) + 0x19878) == 1) {
            v1 = ((char *)(a1)) + 0x13580;
            if ((uint8_t)sub_140ed0370(((struct s_140ed0370_0 *)(v1)), a2) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
                return v1;
            }
        }
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
        return v1;
    }
    return NULL;
}

uint64_t sub_140a66e50(struct s_140a66e50_0 *a1)
{
    struct s_140a66e50_32 *v1;
    int32_t v2, v5;
    void *v3, *v11, *v12;
    uint64_t v4, v7, v13;
    uint32_t v6, v9, v10;
    struct s_140a66e50_33 *v8;

    v1 = (struct s_140a66e50_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1a4_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = ((char *)((void *)v1)) + 424;
    v4 = v2;
    for (;;) {
        v5 = *(uint32_u *)(((char *)(v3)) + 4);
        if (((uint32_t)v5 & 0x7fffffff) == 0x6f175677) break;
        if (v4 == 1) {
            return 0;
        }
        v3 = ((char *)(v3)) + 16;
        v4 = v4 - 1;
    }
    if (__builtin_expect(!!(v5 < 0), 1)) {
        return 0;
    }
    v6 = *(uint32_u *)(((char *)(v3)) + 8);
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return 0;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return 0;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
    if (*(uint8_t *)(((char *)(v12)) + 48) == 3) {
        v13 = (uint8_t)sub_1452e35e0(a1, v12, 0) != 0 ? (uint64_t)v12 : 0;
        return v13;
    }
    return 0;
}

void sub_140a66f50(void *a1, uint32_t a2, struct s_140a66f50_2 *a3, struct s_140a66f50_3 *a4)
{
    int32_t v1, v6, v12, v14, v16, v18;
    void *v2, *v7, *v8, *v9, *v13, *v15;
    uint64_t v3;
    uint32_t v4, v5, v10, v11;
    struct s_140a66f50_32 *v17;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = a3->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)(a1)) + 3200;
    local_74 = a2;
    local_68 = (uint64_t)a1;
    local_70 = v1;
    local_58 = (uint64_t)a1 + 144;
    local_60 = (uint64_t)a3;
    v3 = 0;
    v4 = a2;
    do {
        v5 = a4->f0x4_32;
        if (v5 == 0) break;
        v6 = *(uint32_u *)(a3->f0x8_64 + (v3 << 2));
        *(ptr_u *)local_50 = a1;
        v7 = ((char *)(v2)) + (int64_t)v6 * 25344;
        *(ptr_u *)&local_50[8] = v7;
        v8 = (void *)a4->f0x8_64;
        sub_140a67940(v8, ((char *)(v8)) + ((uint64_t)v5 << 2), v5, ((struct s_140a67940_3 *)(local_50)));
        v9 = ((char *)(v7)) + 0x6268;
        v10 = v4 - *(uint32_u *)v9;
        v11 = a4->f0x4_32;
        v12 = v10 >= v11 ? v11 : v10;
        if (v12 < 1) goto continue_b6;
        v13 = ((char *)(v7)) + 0x61f0;
        v14 = v12 + 1;
        do {
            v15 = (void *)(local_58 + (int64_t)*(int32_u *)(a4->f0x8_64 + ((uint64_t)(a4->f0x4_32 - 1) << 2)) * 24);
            v16 = *(uint32_u *)v9;
            *(uint32_u *)v9 = v16 + 1;
            sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)(v13)) + (int64_t)v16 * 24)), ((struct s_1401b6170_1 *)(v15)));
            a4->f0x4_32 = a4->f0x4_32 - 1;
            v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            *(uint8_t *)(((char *)(sub_144ef6110(*(uint32_u *)(v17->f0x0_64 + (*(uint32_u *)(((char *)(v15)) + 16) & 0x1ffff) * v17->f0x8_32 + 156)))) + 276) = v6;
            v18 = v14 - 1;
            v14 = v18;
        } while (v14 > 1);
    continue_b6:
        v3 = v3 + 1;
        a3 = (struct s_140a66f50_2 *)local_60;
        a1 = (void *)local_68;
        v4 = local_74;
    } while (v3 != local_70);
    return;
}

void sub_140a670a0(struct s_140a670a0_0 *a1, struct s_140a670a0_1 *a2)
{
    uint8_t v1, v2, v16;
    struct s_140a670a0_32 *v3;
    void *v4, *v10, *v17;
    int64_t v5;
    uint32_t v6, v8, v9, v20, v22, v23;
    struct s_140a670a0_33 *v7;
    uint64_t v11, v14, v19, v25, v28, v29, v30;
    struct s_144ffa120_0 *v12;
    struct s_140a670a0_34 *v13;
    int32_t v15;
    struct s_140a670a0_35 *v18;
    struct s_140a670a0_36 *v21;
    uint128_t v24;
    struct s_140baa9f0_0 *v26;
    bool v27;
    uint8_t local_79;
    uint128_t local_78;
    uint128_t local_68;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    v1 = a1->f0x199bc_8;
    local_79 = v1;
    v2 = v1 == 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 0x62a0))) != 0) {
        v3 = (struct s_140a670a0_32 *)sub_144f200a0(a2->f0x62c8_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_1424cff00(v3->f0x9c_32) != 0) {
                if ((int32_t)a2->f0x61e8_32 >= 1) {
                    v4 = ((char *)((void *)a2)) + 0x6180;
                    v5 = 0;
                    do {
                        v6 = *(uint32_u *)v4;
                        if (v6 == 0x1ffff) goto continue_b15;
                        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v8 = v6 & 0x1ffff;
                        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                        if ((~v9 & v7->f0x30_32) != 0) goto continue_b15;
                        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b15;
                        v10 = (void *)v7->f0x0_64;
                        if (v10 == NULL) goto continue_b15;
                        v11 = (uint64_t)v10 + v8 * v7->f0x8_32 + 156;
                        v12 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)v11);
                        if (v12 == NULL) goto continue_b15;
                        v13 = (struct s_140a670a0_34 *)sub_144ffa120(v12, v3);
                        if (v13 == NULL || ((v13->f0x215_8 & 2) != 0 && (int32_t)v13->f0x208_32 < 2)) goto continue_b15;
                        v14 = sub_144f3aef0(*(uint32_u *)v11);
                        if (v14 != 0) {
                            sub_1414a6cf0(((void *)(v14 + 1232)), 52, *(uint32_u *)&g_14abbef40, ((struct s_1400016d0_33 *)(v3)), 0xffffffff);
                        }
                    continue_b15:
                        v5 = v5 + 1;
                        v4 = ((char *)(v4)) + 24;
                    } while (v5 < (int32_t)a2->f0x61e8_32);
                }
            }
        }
    }
    v15 = a2->f0x61e8_32;
    if (v15 < 1) {
        v16 = 0;
    } else {
        v17 = ((char *)((void *)a2)) + 0x6170;
        v18 = ((struct s_1400ff690_0 *)(((char *)((void *)a2)) + (int64_t)v15 * 24 + 0x6158));
        v19 = (int64_t)v15 + 1;
        do {
            v20 = v18->f0x10_32;
            if (v20 != 0x1ffff) {
                v21 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2));
                if ((~v22 & v21->f0x30_32) == 0) {
                    v23 = v20 & 0xfffe0000;
                    if ((v22 & 0x7fe0000) == v23 && v21->f0x0_64 != 0) goto continue_b25;
                }
            }
            v18->f0x10_32 = 0x1ffff;
            v24 = v18->f0x14_32;
            local_78 = 0;
            local_68 = v24;
            if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
                v18->f0x14_32 = 0;
            }
            v25 = (int64_t)(int32_t)a2->f0x61e8_32 - 1;
            a2->f0x61e8_32 = v25;
            v26 = (struct s_140baa9f0_0 *)sub_140baa9f0(v18, ((struct s_1401b6170_1 *)(((char *)(v17)) + v25 * 24)));
        continue_b25:
            v19 = v19 - 1;
            v18 = ((struct s_1400ff690_0 *)(((char *)((void *)v18)) - 24));
        } while (v19 > 1);
        v16 = (int32_t)a2->f0x61e8_32 > 0;
    }
    if (v16 != 0 || (int32_t)a2->f0x6268_32 >= 1) {
        sub_140481530(((char *)((void *)a2)) + 0x62f4);
    }
    if (a2->f0x62f9_8 == 1) {
        if (((uint8_t)(((uint32_t)a2->f0x6168_16 & 0x10) >> 4) | (a2->f0x2178_32 != 0)) == 1) {
            if (a2->f0x74_8 == 0) {
                sub_143b93740(a2);
                if (a2->f0x2178_32 == 0) {
                    if (((uint32_t)a2->f0x6168_16 & 0x10) == 0) {
                        sub_1405e53a0(a2);
                    }
                }
            }
        }
    }
    if ((a1->f0x199b8_8 & 1) == 0 && a2->f0x62f9_8 == 1 && (a2->f0x6168_8 & 2) == 0 && (int32_t)a2->f0x61e8_32 >= 1) {
        if ((uint8_t)sub_1405514e0(a2->f0x1f10_16) != 0) {
            sub_141633d10(a1, 1);
        }
    }
    if ((a2->f0x6168_8 & 2) == 0) {
        if (__builtin_expect(!!((uint32_t)sub_14104e870(((struct class_14652df90 *)(a2))) == 0), 1)) {
            v2 = 1;
        } else if (a2->f0x61e8_32 == 0 && a2->f0x2178_32 == 0) {
            if (((uint32_t)a2->f0x6168_16 & 0x10) == 0) {
                v27 = local_79 == 0;
                v28 = sub_1405514e0(a2->f0x1f10_16);
                v2 = ((uint8_t)v28 ^ 1) | v27;
            }
        }
    }
    v29 = sub_141bbd0d0(a2);
    if (((uint8_t)sub_141f7ed50(a2) | (uint8_t)v29 | v2) == 1) {
        sub_1424cff30(a1, a2); return;
    }
    if ((a2->f0x6168_8 & 2) == 0) {
        ((struct class_14652df90 *)((struct class_14652df90 *)a2))->vf20();
        if ((a1->f0x199bf_8 & 1) == 0) {
            v30 = sub_14104e870(((struct class_14652df90 *)(a2)));
            if (*(float_u *)&g_148764eb0 > (float)(int32_t)v30 * 0.001f) {
                sub_1424d0070(a1, a2); return;
            }
        }
    }
    return;
}

void sub_140a674b0(struct s_140a674b0_0 *a1, struct s_140a674b0_1 *a2)
{
    uint32_t v1, v4, v5, v8, v11, v12, v15, v18, v19, v22, v25, v26;
    uint64_t v2, v7, v9, v14, v16, v21, v23, v28;
    void *v3, *v6, *v10, *v13, *v17, *v20, *v24, *v27;
    uint32_t local_24;

    if (a1->f0x6f78_8 == 1) {
        if ((a1->f0x6de8_8 & 2) == 0) {
            sub_1403df4b0(&local_24, a1->f0x6f70_32);
            if ((uint8_t)sub_140006170(local_24) != 0 || a1->f0x6f7a_8 != 0) {
                if ((uint8_t)sub_1405514e0(a1->f0x2b90_16) != 0) {
                    v1 = a2->f0x4_32;
                    if (v1 != a2->f0x0_32) {
                        v2 = v1;
                        v3 = (void *)a2->f0x8_64;
                    } else {
                        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
                        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
                        v5 = a2->f0x4_32;
                        if (__builtin_expect(!!(v5 != 0), 0)) {
                            v6 = (void *)a2->f0x8_64;
                            if (__builtin_expect(!!(v5 != 1), 0)) {
                                memcpy(v3, v6, (uint64_t)v5 << 2);
                            } else {
                                *(uint32_u *)v3 = *(uint32_u *)v6;
                            }
                        }
                        v7 = a2->f0x8_64;
                        if (__builtin_expect(!!(v7 != 0), 0)) {
                            sub_144d9c130(v7);
                        }
                        a2->f0x8_64 = (uint64_t)v3;
                        a2->f0x0_32 = v4;
                        v2 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v2 + 1;
                    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = 0;
                }
            }
        }
    }
    a1->f0x6ee8_32 = 0;
    a1->f0x6f7a_8 = 0;
    if (a1->f0xd278_8 == 1) {
        if ((a1->f0xd0e8_8 & 2) == 0) {
            sub_1403df4b0(&local_24, a1->f0xd270_32);
            if ((uint8_t)sub_140006170(local_24) != 0 || a1->f0xd27a_8 != 0) {
                if ((uint8_t)sub_1405514e0(a1->f0x8e90_16) != 0) {
                    v8 = a2->f0x4_32;
                    if (v8 != a2->f0x0_32) {
                        v9 = v8;
                        v10 = (void *)a2->f0x8_64;
                    } else {
                        v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
                        v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
                        v12 = a2->f0x4_32;
                        if (__builtin_expect(!!(v12 != 0), 0)) {
                            v13 = (void *)a2->f0x8_64;
                            if (v12 != 1) {
                                memcpy(v10, v13, (uint64_t)v12 << 2);
                            } else {
                                *(uint32_u *)v10 = *(uint32_u *)v13;
                            }
                        }
                        v14 = a2->f0x8_64;
                        if (__builtin_expect(!!(v14 != 0), 0)) {
                            sub_144d9c130(v14);
                        }
                        a2->f0x8_64 = (uint64_t)v10;
                        a2->f0x0_32 = v11;
                        v9 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v9 + 1;
                    *(uint32_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 2)) = 1;
                }
            }
        }
    }
    a1->f0xd1e8_32 = 0;
    a1->f0xd27a_8 = 0;
    if (a1->f0x13578_8 == 1) {
        if ((a1->f0x133e8_8 & 2) == 0) {
            sub_1403df4b0(&local_24, a1->f0x13570_32);
            if ((uint8_t)sub_140006170(local_24) != 0 || a1->f0x1357a_8 != 0) {
                if ((uint8_t)sub_1405514e0(a1->f0xf190_16) != 0) {
                    v15 = a2->f0x4_32;
                    if (v15 != a2->f0x0_32) {
                        v16 = v15;
                        v17 = (void *)a2->f0x8_64;
                    } else {
                        v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
                        v17 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
                        v19 = a2->f0x4_32;
                        if (__builtin_expect(!!(v19 != 0), 0)) {
                            v20 = (void *)a2->f0x8_64;
                            if (v19 != 1) {
                                memcpy(v17, v20, (uint64_t)v19 << 2);
                            } else {
                                *(uint32_u *)v17 = *(uint32_u *)v20;
                            }
                        }
                        v21 = a2->f0x8_64;
                        if (__builtin_expect(!!(v21 != 0), 0)) {
                            sub_144d9c130(v21);
                        }
                        a2->f0x8_64 = (uint64_t)v17;
                        a2->f0x0_32 = v18;
                        v16 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v16 + 1;
                    *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 2)) = 2;
                }
            }
        }
    }
    a1->f0x134e8_32 = 0;
    a1->f0x1357a_8 = 0;
    if (__builtin_expect(!!(a1->f0x19878_8 == 1), 0)) {
        if (__builtin_expect(!!((a1->f0x196e8_8 & 2) == 0), 0)) {
            sub_1403df4b0(&local_24, a1->f0x19870_32);
            if ((uint8_t)sub_140006170(local_24) != 0 || a1->f0x1987a_8 != 0) {
                if ((uint8_t)sub_1405514e0(a1->f0x15490_16) != 0) {
                    v22 = a2->f0x4_32;
                    if (v22 != a2->f0x0_32) {
                        v23 = v22;
                        v24 = (void *)a2->f0x8_64;
                    } else {
                        v25 = (v22 > 1 ? v22 >> 1 : 1) + v22;
                        v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                        v26 = a2->f0x4_32;
                        if (v26 != 0) {
                            v27 = (void *)a2->f0x8_64;
                            if (v26 != 1) {
                                memcpy(v24, v27, (uint64_t)v26 << 2);
                            } else {
                                *(uint32_u *)v24 = *(uint32_u *)v27;
                            }
                        }
                        v28 = a2->f0x8_64;
                        if (v28 != 0) {
                            sub_144d9c130(v28);
                        }
                        a2->f0x8_64 = (uint64_t)v24;
                        a2->f0x0_32 = v25;
                        v23 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v23 + 1;
                    *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 2)) = 3;
                }
            }
        }
    }
    a1->f0x197e8_32 = 0;
    a1->f0x1987a_8 = 0;
    return;
}

void sub_140a67940(void *a1, void *a2, uint64_t a3, struct s_140a67940_3 *a4)
{
    int64_t v1, v4, v5, v6, v7, v10, v21, v33, v43, v44, v45;
    void *v2, *v8, *v11, *v14, *v25, *v28, *v31, *v38, *v39, *v41, *v42, *v46, *v47, *v49, *v52, *v54,
        *v57, *v58, *v59, *v63, *v65, *v66, *v71, *v75, *v80, *v81, *v82, *v83, *v86, *v95;
    int64_t v3, v16, v20, v22, v23, v24, v27, v34, v37, v40;
    struct s_140ed0370_0 *v9, *v15, *v26, *v32, *v50, *v55, *v60, *v67, *v85;
    uint32_t v12, v17, v19, v29, v35, v48, v53, v61, v64, v68, v69, v72, v73, v74, v76, v77, v78, v79,
        v84, v87, v89, v91, v92;
    uint128_t v13, v18, v30, v36, v51, v56, v62, v70, v88, v90, v93, v94;
    uint64_t local_98;
    uint8_t local_90[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            local_98 = (uint64_t)a1;
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    *(uint32_u *)local_90 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    if (__builtin_expect(!!(v3 > (int64_t)v5), 0)) {
                        v7 = v6;
                    } else {
                        v8 = (void *)a4->f0x0_64;
                        v9 = (struct s_140ed0370_0 *)a4->f0x8_64;
                        v10 = v6;
                        do {
                            v11 = ((char *)(a1)) + (v10 << 3);
                            v12 = *(uint32_u *)(((char *)(v11)) + 4);
                            v13 = sub_140ed02c0(v8, v9, *(uint32_u *)(((char *)(v11)) + 8));
                            if (as_f32((uint32_t)v13) > as_f32((uint32_t)sub_140ed02c0(v8, v9, v12))) {
                                v7 = (v10 << 1) + 1;
                            } else {
                                v7 = (v10 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = *(uint32_u *)(((char *)(a1)) + (v7 << 2));
                            v10 = v7;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v7 == v5) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v7 = v4;
                    }
                    if ((int64_t)v7 >= v3) {
                        v14 = (void *)a4->f0x0_64;
                        v15 = (struct s_140ed0370_0 *)a4->f0x8_64;
                        for (;;) {
                            v16 = (int64_t)(v7 - 1) >> 1;
                            v17 = *(uint32_u *)(((char *)(a1)) + (v16 << 2));
                            v18 = sub_140ed02c0(v14, v15, v17);
                            if (!(as_f32((uint32_t)v18) > as_f32((uint32_t)sub_140ed02c0(v14, v15, *(uint32_u *)local_90)))) break;
                            *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = v17;
                            if (v16 < v3) {
                                v7 = v16;
                                break;
                            }
                            v7 = v16;
                        }
                    }
                    *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = *(uint32_u *)local_90;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v19 = *(uint32_u *)a2;
                    v20 = (uint64_t)a2 - (uint64_t)a1;
                    *(uint64_u *)local_90 = v20;
                    v21 = v20 >> 2;
                    v22 = v21 - 1;
                    v23 = v22 >> 1;
                    if (v23 < 1) {
                        v24 = 0;
                    } else {
                        v25 = (void *)a4->f0x0_64;
                        v26 = (struct s_140ed0370_0 *)a4->f0x8_64;
                        v27 = 0;
                        do {
                            v28 = ((char *)(a1)) + (v27 << 3);
                            v29 = *(uint32_u *)(((char *)(v28)) + 4);
                            v30 = sub_140ed02c0(v25, v26, *(uint32_u *)(((char *)(v28)) + 8));
                            if (as_f32((uint32_t)v30) > as_f32((uint32_t)sub_140ed02c0(v25, v26, v29))) {
                                v24 = (v27 << 1) + 1;
                            } else {
                                v24 = (v27 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v27 << 2)) = *(uint32_u *)(((char *)(a1)) + (v24 << 2));
                            v27 = v24;
                        } while (v27 < v23);
                    }
                    if ((*(uint8_t *)local_90 & 4) == 0) {
                        if (__builtin_expect(!!(v24 == v23), 0)) {
                            *(uint32_u *)(((char *)(a1)) + (v23 << 2)) = *(uint32_u *)(((char *)(a1)) + (v21 << 2) - 4);
                            v24 = v22;
                        }
                    }
                    if (v24 < 1) goto continue_b92;
                    v31 = (void *)a4->f0x0_64;
                    v32 = (struct s_140ed0370_0 *)a4->f0x8_64;
                    for (;;) {
                        v33 = v24 - 1;
                        v34 = v33 >> 1;
                        v35 = *(uint32_u *)(((char *)(a1)) + (v34 << 2));
                        v36 = sub_140ed02c0(v31, v32, v35);
                        if (!(as_f32((uint32_t)v36) > as_f32((uint32_t)sub_140ed02c0(v31, v32, v19)))) break;
                        *(uint32_u *)(((char *)(a1)) + (v24 << 2)) = v35;
                        if (v33 <= 1) {
                            v24 = 0;
                            break;
                        }
                        v24 = v34;
                    }
                continue_b92:
                    v37 = *(uint64_u *)local_90;
                    *(uint32_u *)(((char *)(a1)) + (v24 << 2)) = v19;
                    if (v37 <= 4) {
                        return;
                    }
                }
            }
            v38 = ((char *)(a2)) - 4;
            v39 = ((char *)(a1)) + (v3 << 2);
            v40 = (int64_t)((uint64_t)v38 - (uint64_t)a1) >> 2;
            if (__builtin_expect(!!(v40 < 41), 1)) {
                v41 = a1;
                v42 = v38;
            } else {
                v43 = v40 + 1;
                v44 = v43 & 0xfffffffffffffff8;
                v45 = v43 >> 3 << 2;
                v41 = ((char *)(a1)) + v45;
                sub_1424d03d0(a1, v41, ((char *)(a1)) + v44, a4);
                sub_1424d03d0(((char *)(v39)) - v45, v39, ((char *)(v39)) + v45, a4);
                v42 = ((char *)(v38)) - v45;
                sub_1424d03d0(((char *)(v38)) - v44, v42, v38, a4);
            }
            sub_1424d03d0(v41, v39, v42, a4);
            v46 = v39;
            while ((uint64_t)v46 > (uint64_t)a1) {
                v47 = ((char *)(v46)) - 4;
                v48 = *(uint32_u *)v46;
                v49 = (void *)a4->f0x0_64;
                v50 = (struct s_140ed0370_0 *)a4->f0x8_64;
                v51 = sub_140ed02c0(v49, v50, *(uint32_u *)v47);
                if (f32_lessgreater(as_f32((uint32_t)v51), as_f32((uint32_t)sub_140ed02c0(v49, v50, v48)))) break;
                v46 = v47;
            }
            v52 = ((char *)(v39)) + 4;
            while ((uint64_t)v52 < (uint64_t)a2) {
                v53 = *(uint32_u *)v46;
                v54 = (void *)a4->f0x0_64;
                v55 = (struct s_140ed0370_0 *)a4->f0x8_64;
                v56 = sub_140ed02c0(v54, v55, *(uint32_u *)v52);
                if (f32_lessgreater(as_f32((uint32_t)v56), as_f32((uint32_t)sub_140ed02c0(v54, v55, v53)))) break;
                v52 = ((char *)(v52)) + 4;
            }
            v57 = v52;
            v58 = v46;
            for (;;) {
                *(ptr_u *)local_90 = v52;
                v59 = (void *)a4->f0x0_64;
                v60 = (struct s_140ed0370_0 *)a4->f0x8_64;
                while ((uint64_t)v57 < (uint64_t)a2) {
                    v61 = *(uint32_u *)v57;
                    v62 = sub_140ed02c0(v59, v60, *(uint32_u *)v46);
                    if (as_f32((uint32_t)v62) > as_f32((uint32_t)sub_140ed02c0(v59, v60, v61))) goto continue_b20;
                    if (as_f32((uint32_t)sub_140ed02c0(v59, v60, v61)) > as_f32((uint32_t)v62)) break;
                    v63 = *(ptr_u *)local_90;
                    if (v57 != v63) {
                        v64 = *(uint32_u *)v63;
                        *(uint32_u *)v63 = v61;
                        *(uint32_u *)v57 = v64;
                    }
                    *(ptr_u *)local_90 = ((char *)(v63)) + 4;
                continue_b20:
                    v57 = ((char *)(v57)) + 4;
                }
                if ((uint64_t)v58 <= (uint64_t)a1) {
                    v65 = v58;
                } else {
                    v66 = (void *)a4->f0x0_64;
                    v67 = (struct s_140ed0370_0 *)a4->f0x8_64;
                    do {
                        v68 = *(uint32_u *)v46;
                        v65 = ((char *)(v58)) - 4;
                        v69 = *(uint32_u *)v65;
                        v70 = sub_140ed02c0(v66, v67, v69);
                        if (!(as_f32((uint32_t)v70) > as_f32((uint32_t)sub_140ed02c0(v66, v67, v68)))) {
                            if (as_f32((uint32_t)sub_140ed02c0(v66, v67, v68)) > as_f32((uint32_t)v70)) {
                                v65 = v58;
                                goto L_b32;
                            }
                            v71 = ((char *)(v46)) - 4;
                            if (v58 == v46) {
                                v46 = v71;
                            } else {
                                v72 = *(uint32_u *)v71;
                                *(uint32_u *)v71 = v69;
                                *(uint32_u *)v65 = v72;
                                v46 = v71;
                            }
                        }
                        v58 = v65;
                    } while ((uint64_t)v58 > (uint64_t)a1);
                }
            L_b32:
                if (v57 == a2 && v65 == a1) break;
                v52 = *(ptr_u *)local_90;
                if (__builtin_expect(!!(!(v65 == a1)), 1)) {
                    v58 = ((char *)(v65)) - 4;
                    if (__builtin_expect(!!(v57 == a2), 0)) {
                        v75 = ((char *)(v46)) - 4;
                        v76 = *(uint32_u *)v75;
                        if (v65 == v46) {
                            v77 = v76;
                        } else {
                            *(uint32_u *)v58 = v76;
                            v78 = *(uint32_u *)v58;
                            *(uint32_u *)v75 = v78;
                            v77 = v78;
                        }
                        v52 = ((char *)(v52)) - 4;
                        *(uint32_u *)v75 = *(uint32_u *)v52;
                        *(uint32_u *)v52 = v77;
                        v46 = v75;
                    } else {
                        v79 = *(uint32_u *)v57;
                        *(uint32_u *)v57 = *(uint32_u *)v58;
                        *(uint32_u *)v58 = v79;
                        v57 = ((char *)(v57)) + 4;
                    }
                } else {
                    v73 = *(uint32_u *)v46;
                    if (v52 == v57) {
                        v74 = v73;
                    } else {
                        *(uint32_u *)v46 = *(uint32_u *)v52;
                        *(uint32_u *)v52 = v73;
                        v74 = *(uint32_u *)v46;
                    }
                    *(uint32_u *)v46 = *(uint32_u *)v57;
                    *(uint32_u *)v57 = v74;
                    v52 = ((char *)(v52)) + 4;
                    v57 = ((char *)(v57)) + 4;
                    v46 = ((char *)(v46)) + 4;
                    v58 = v65;
                }
            }
            v80 = *(ptr_u *)local_90;
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v46 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v80)) {
                sub_140a67940(v80, a2, a3, a4);
                v2 = v46;
                a2 = v46;
                v80 = a1;
            } else {
                sub_140a67940(a1, v46, a3, a4);
                v2 = a2;
                a1 = v80;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v80;
    }
    *(ptr_u *)local_90 = a1;
    if (a1 == a2) {
        return;
    }
    v81 = (void *)(*(uint64_u *)local_90 + 4);
    if (v81 == a2) {
        return;
    }
    v82 = *(ptr_u *)local_90;
    do {
        v83 = *(ptr_u *)local_90;
        v84 = *(uint32_u *)(((char *)(v82)) + 4);
        v85 = (struct s_140ed0370_0 *)a4->f0x8_64;
        v86 = (void *)a4->f0x0_64;
        v87 = *(uint32_u *)v83;
        v88 = sub_140ed02c0(v86, v85, v84);
        if (!(as_f32((uint32_t)v88) > as_f32((uint32_t)sub_140ed02c0(v86, v85, v87)))) {
            v89 = *(uint32_u *)(((char *)(v81)) - 4);
            v90 = sub_140ed02c0(v86, v85, v84);
            if (!(as_f32((uint32_t)v90) > as_f32((uint32_t)sub_140ed02c0(v86, v85, v89)))) {
                v83 = v81;
            } else {
                v91 = v89;
                v83 = v81;
                do {
                    *(uint32_u *)v83 = v91;
                    v92 = *(uint32_u *)(((char *)(v83)) - 8);
                    v93 = sub_140ed02c0(v86, v85, v84);
                    v94 = sub_140ed02c0(v86, v85, v92);
                    v83 = ((char *)(v83)) - 4;
                    v91 = v92;
                } while (as_f32((uint32_t)v93) > as_f32((uint32_t)v94));
            }
        } else {
            sub_140301860(v83, v81, ((char *)(v82)) + 8);
        }
        v95 = ((char *)(v81)) + 4;
        *(uint32_u *)v83 = v84;
        v82 = v81;
        v81 = v95;
    } while (v81 != a2);
    return;
}

void sub_140a680a0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v11, v14, v17, v24, v25, v28, v35, v38, v42, v46, v47, v48, v50,
        v53, v54, v57, v59, v61, v63, v64, v68, v69, v70, v72, v73, v75, v77, v81, v82, v85, v88, v92,
        v96, v99, v102, v109, v121, v130, v132, v135, v136;
    void *v2, *v9, *v22, *v30, *v31, *v39, *v45, *v55, *v66, *v79, *v83, *v90, *v94, *v97, *v100, *v104,
        *v106, *v111, *v114, *v117, *v124, *v125, *v126, *v127, *v137;
    int64_t v3, v12, v16, v18, v19, v20, v21, v26, v29, v32;
    uint32_t v10, v13, v15, v23, v27, v33, v34, v36, v37, v40, v41, v43, v44, v49, v51, v52, v56, v58,
        v60, v62, v65, v67, v71, v74, v76, v78, v80, v84, v86, v87, v89, v91, v93, v95, v98, v101, v103,
        v105, v107, v108, v110, v112, v113, v115, v116, v118, v119, v120, v122, v123, v128, v129, v131,
        v133, v134;
    uint8_t local_98[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    *(uint32_u *)local_98 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    if (v3 > (int64_t)v5) {
                        v7 = v6;
                    } else {
                        v8 = v6;
                        do {
                            v9 = ((char *)(a1)) + (v8 << 3);
                            v10 = *(uint32_u *)(((char *)(v9)) + 4);
                            v11 = sub_1424d04a0(a4, *(uint32_u *)(((char *)(v9)) + 8));
                            if ((uint32_t)v11 < (uint32_t)sub_1424d04a0(a4, v10)) {
                                v7 = (v8 << 1) + 1;
                            } else {
                                v7 = (v8 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = *(uint32_u *)(((char *)(a1)) + (v7 << 2));
                            v8 = v7;
                        } while (v8 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v7 == v5) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v7 = v4;
                    }
                    if (__builtin_expect(!!((int64_t)v7 >= v3), 0)) {
                        for (;;) {
                            v12 = (int64_t)(v7 - 1) >> 1;
                            v13 = *(uint32_u *)(((char *)(a1)) + (v12 << 2));
                            v14 = sub_1424d04a0(a4, v13);
                            if ((uint32_t)v14 >= (uint32_t)sub_1424d04a0(a4, *(uint32_u *)local_98)) break;
                            *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = v13;
                            if (v12 < v3) {
                                v7 = v12;
                                break;
                            }
                            v7 = v12;
                        }
                    }
                    *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = *(uint32_u *)local_98;
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    v15 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v16 = (uint64_t)a2 - (uint64_t)a1;
                    *(uint64_u *)local_98 = v16;
                    v17 = v16 >> 2;
                    v18 = v17 - 1;
                    v19 = v18 >> 1;
                    if (v19 < 1) {
                        v20 = 0;
                    } else {
                        v21 = 0;
                        do {
                            v22 = ((char *)(a1)) + (v21 << 3);
                            v23 = *(uint32_u *)(((char *)(v22)) + 4);
                            v24 = sub_1424d04a0(a4, *(uint32_u *)(((char *)(v22)) + 8));
                            if ((uint32_t)v24 < (uint32_t)sub_1424d04a0(a4, v23)) {
                                v20 = (v21 << 1) + 1;
                            } else {
                                v20 = (v21 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v21 << 2)) = *(uint32_u *)(((char *)(a1)) + (v20 << 2));
                            v21 = v20;
                        } while (v21 < v19);
                    }
                    if ((*(uint8_t *)local_98 & 4) == 0 && v20 == v19) {
                        *(uint32_u *)(((char *)(a1)) + (v19 << 2)) = *(uint32_u *)(((char *)(a1)) + (v17 << 2) - 4);
                        v20 = v18;
                    }
                    if (v20 < 1) goto continue_b108;
                    for (;;) {
                        v25 = v20 - 1;
                        v26 = v25 >> 1;
                        v27 = *(uint32_u *)(((char *)(a1)) + (v26 << 2));
                        v28 = sub_1424d04a0(a4, v27);
                        if ((uint32_t)v28 >= (uint32_t)sub_1424d04a0(a4, v15)) break;
                        *(uint32_u *)(((char *)(a1)) + (v20 << 2)) = v27;
                        if (v25 <= 1) {
                            v20 = 0;
                            break;
                        }
                        v20 = v26;
                    }
                continue_b108:
                    v29 = *(uint64_u *)local_98;
                    *(uint32_u *)(((char *)(a1)) + (v20 << 2)) = v15;
                    if (v29 <= 4) {
                        return;
                    }
                }
            }
            v30 = ((char *)(a2)) - 4;
            v31 = ((char *)(a1)) + (v3 << 2);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 2;
            if (__builtin_expect(!!(!(v32 < 41)), 1)) {
                v46 = v32 + 1;
                v47 = v46 >> 3;
                v48 = v47 << 2;
                v45 = ((char *)(a1)) + v48;
                v49 = *(uint32_u *)v45;
                *(uint32_u *)local_98 = *(uint32_u *)a1;
                v50 = sub_1424d04a0(a4, v49);
                v51 = *(uint32_u *)local_98;
                if ((uint32_t)v50 >= (uint32_t)sub_1424d04a0(a4, v51)) {
                    v52 = v49;
                } else {
                    *(uint32_u *)v45 = v51;
                    *(uint32_u *)a1 = v49;
                    v52 = *(uint32_u *)v45;
                }
                v53 = v47 << 1;
                v54 = v46 & 0xfffffffffffffff8;
                v55 = ((char *)(a1)) + v54;
                v56 = *(uint32_u *)v55;
                v57 = sub_1424d04a0(a4, v56);
                if (__builtin_expect(!!((uint32_t)v57 < (uint32_t)sub_1424d04a0(a4, v52)), 1)) {
                    *(uint32_u *)v55 = v52;
                    *(uint32_u *)v45 = v56;
                    v58 = *(uint32_u *)a1;
                    v59 = sub_1424d04a0(a4, v56);
                    if ((uint32_t)v59 < (uint32_t)sub_1424d04a0(a4, v58)) {
                        *(uint32_u *)v45 = v58;
                        *(uint32_u *)a1 = v56;
                    }
                }
                v60 = *(uint32_u *)v31;
                v61 = -v47;
                v62 = *(uint32_u *)(((char *)(v31)) - v48);
                v63 = sub_1424d04a0(a4, v60);
                v64 = sub_1424d04a0(a4, v62);
                *(uint64_u *)local_98 = v61;
                if ((uint32_t)v63 >= (uint32_t)v64) {
                    v65 = v60;
                } else {
                    *(uint32_u *)v31 = v62;
                    *(uint32_u *)(((char *)(v31)) + (v61 << 2)) = v60;
                    v65 = *(uint32_u *)v31;
                }
                v66 = ((char *)(v31)) + v48;
                v67 = *(uint32_u *)v66;
                v68 = sub_1424d04a0(a4, v67);
                v69 = sub_1424d04a0(a4, v65);
                v70 = *(uint64_u *)local_98;
                if (__builtin_expect(!!((uint32_t)v68 < (uint32_t)v69), 1)) {
                    *(uint32_u *)v66 = v65;
                    *(uint32_u *)v31 = v67;
                    v71 = *(uint32_u *)(((char *)(v31)) + (v70 << 2));
                    v72 = sub_1424d04a0(a4, v67);
                    v73 = sub_1424d04a0(a4, v71);
                    v70 = *(uint64_u *)local_98;
                    if ((uint32_t)v72 < (uint32_t)v73) {
                        *(uint32_u *)v31 = v71;
                        *(uint32_u *)(((char *)(v31)) + (v70 << 2)) = v67;
                    }
                }
                v74 = *(uint32_u *)(((char *)(v30)) + (v70 << 2));
                v75 = -v53;
                v76 = *(uint32_u *)(((char *)(v30)) - v54);
                v77 = sub_1424d04a0(a4, v74);
                if ((uint32_t)v77 >= (uint32_t)sub_1424d04a0(a4, v76)) {
                    v78 = v74;
                } else {
                    v79 = ((char *)(v30)) + (*(uint64_u *)local_98 << 2);
                    *(uint32_u *)v79 = v76;
                    *(uint32_u *)(((char *)(v30)) + (v75 << 2)) = v74;
                    v78 = *(uint32_u *)v79;
                }
                v80 = *(uint32_u *)v30;
                v81 = sub_1424d04a0(a4, v80);
                if ((uint32_t)v81 < (uint32_t)sub_1424d04a0(a4, v78)) {
                    v82 = *(uint64_u *)local_98;
                    *(uint32_u *)v30 = v78;
                    *(uint32_u *)(((char *)(v30)) + (v82 << 2)) = v80;
                    v83 = ((char *)(v30)) + (v75 << 2);
                    v84 = *(uint32_u *)v83;
                    v85 = sub_1424d04a0(a4, v80);
                    if ((uint32_t)v85 < (uint32_t)sub_1424d04a0(a4, v84)) {
                        *(uint32_u *)(((char *)(v30)) + (*(uint64_u *)local_98 << 2)) = v84;
                        *(uint32_u *)v83 = v80;
                    }
                }
                v86 = *(uint32_u *)v31;
                v87 = *(uint32_u *)v45;
                v88 = sub_1424d04a0(a4, v86);
                if ((uint32_t)v88 >= (uint32_t)sub_1424d04a0(a4, v87)) {
                    v89 = v86;
                } else {
                    *(uint32_u *)v31 = v87;
                    *(uint32_u *)v45 = v86;
                    v89 = *(uint32_u *)v31;
                }
                v90 = ((char *)(v30)) + (*(uint64_u *)local_98 << 2);
                v91 = *(uint32_u *)v90;
                v92 = sub_1424d04a0(a4, v91);
                if ((uint32_t)v92 >= (uint32_t)sub_1424d04a0(a4, v89)) {
                    v39 = v31;
                    goto L_b30;
                }
                *(uint32_u *)v31 = v91;
                *(uint32_u *)v90 = v89;
                v93 = *(uint32_u *)v45;
                v41 = (uint32_t)sub_1424d04a0(a4, v91);
                v42 = sub_1424d04a0(a4, v93);
                v43 = v93;
                v44 = v91;
            } else {
                v33 = *(uint32_u *)a1;
                v34 = *(uint32_u *)v31;
                v35 = sub_1424d04a0(a4, v34);
                if ((uint32_t)v35 >= (uint32_t)sub_1424d04a0(a4, v33)) {
                    v36 = v34;
                } else {
                    *(uint32_u *)a1 = v34;
                    *(uint32_u *)v31 = v33;
                    v36 = *(uint32_u *)v31;
                }
                v37 = *(uint32_u *)v30;
                v38 = sub_1424d04a0(a4, v37);
                if ((uint32_t)v38 >= (uint32_t)sub_1424d04a0(a4, v36)) {
                    v39 = v31;
                    goto L_b30;
                }
                *(uint32_u *)v30 = v36;
                *(uint32_u *)v31 = v37;
                v40 = *(uint32_u *)a1;
                v41 = (uint32_t)sub_1424d04a0(a4, v37);
                v42 = sub_1424d04a0(a4, v40);
                v43 = v40;
                v44 = v37;
                v45 = a1;
            }
            if (v41 >= (uint32_t)v42) {
                v39 = v31;
            } else {
                *(uint32_u *)v31 = v43;
                *(uint32_u *)v45 = v44;
                v39 = v31;
            }
        L_b30:
            while ((uint64_t)v39 > (uint64_t)a1) {
                v94 = ((char *)(v39)) - 4;
                v95 = *(uint32_u *)v39;
                v96 = sub_1424d04a0(a4, *(uint32_u *)v94);
                if ((uint32_t)sub_1424d04a0(a4, v95) != (uint32_t)v96) break;
                v39 = v94;
            }
            v97 = ((char *)(v31)) + 4;
            while ((uint64_t)v97 < (uint64_t)a2) {
                v98 = *(uint32_u *)v39;
                v99 = sub_1424d04a0(a4, *(uint32_u *)v97);
                if ((uint32_t)sub_1424d04a0(a4, v98) != (uint32_t)v99) break;
                v97 = ((char *)(v97)) + 4;
            }
            *(ptr_u *)local_98 = v97;
            v100 = v39;
            for (;;) {
                if ((uint64_t)v97 < (uint64_t)a2) {
                    v101 = *(uint32_u *)v97;
                    v102 = sub_1424d04a0(a4, *(uint32_u *)v39);
                    v103 = (uint32_t)sub_1424d04a0(a4, v101);
                    if (__builtin_expect(!!((uint32_t)v102 >= v103), 0)) {
                        if ((uint32_t)v102 > v103) goto L_140a684fd;
                        v104 = *(ptr_u *)local_98;
                        if (v97 != v104) {
                            v105 = *(uint32_u *)v104;
                            *(uint32_u *)v104 = v101;
                            *(uint32_u *)v97 = v105;
                        }
                        *(ptr_u *)local_98 = ((char *)(v104)) + 4;
                    }
                    v97 = ((char *)(v97)) + 4;
                    continue;
                }
            L_140a684fd:
                if ((uint64_t)v100 <= (uint64_t)a1) {
                    v106 = v100;
                } else {
                    do {
                        v107 = *(uint32_u *)v39;
                        v106 = ((char *)(v100)) - 4;
                        v108 = *(uint32_u *)v106;
                        v109 = sub_1424d04a0(a4, v108);
                        v110 = (uint32_t)sub_1424d04a0(a4, v107);
                        if ((uint32_t)v109 >= v110) {
                            if ((uint32_t)v109 > v110) {
                                v106 = v100;
                                goto L_b53;
                            }
                            v111 = ((char *)(v39)) - 4;
                            if (v100 == v39) {
                                v39 = v111;
                            } else {
                                v112 = *(uint32_u *)v111;
                                *(uint32_u *)v111 = v108;
                                *(uint32_u *)v106 = v112;
                                v39 = v111;
                            }
                        }
                        v100 = v106;
                    } while ((uint64_t)v100 > (uint64_t)a1);
                }
            L_b53:
                if (v97 == a2 && v106 == a1) break;
                if (v106 == a1) {
                    v113 = *(uint32_u *)v39;
                    v114 = *(ptr_u *)local_98;
                    if (v114 == v97) {
                        v115 = v113;
                    } else {
                        *(uint32_u *)v39 = *(uint32_u *)v114;
                        *(uint32_u *)v114 = v113;
                        v115 = *(uint32_u *)v39;
                    }
                    v116 = *(uint32_u *)v97;
                    *(ptr_u *)local_98 = ((char *)(v114)) + 4;
                    *(uint32_u *)v39 = v116;
                    *(uint32_u *)v97 = v115;
                    v97 = ((char *)(v97)) + 4;
                    v39 = ((char *)(v39)) + 4;
                    v100 = v106;
                } else {
                    v100 = ((char *)(v106)) - 4;
                    if (v97 == a2) {
                        v117 = ((char *)(v39)) - 4;
                        v118 = *(uint32_u *)v117;
                        if (v106 == v39) {
                            v119 = v118;
                        } else {
                            v120 = *(uint32_u *)v100;
                            *(uint32_u *)v100 = v118;
                            *(uint32_u *)v117 = v120;
                            v119 = v120;
                        }
                        v121 = *(uint64_u *)local_98 - 4;
                        v122 = *(uint32_u *)v121;
                        *(uint64_u *)local_98 = v121;
                        *(uint32_u *)v117 = v122;
                        *(uint32_u *)v121 = v119;
                        v39 = v117;
                    } else {
                        v123 = *(uint32_u *)v97;
                        *(uint32_u *)v97 = *(uint32_u *)v100;
                        *(uint32_u *)v100 = v123;
                        v97 = ((char *)(v97)) + 4;
                    }
                }
            }
            v124 = *(ptr_u *)local_98;
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v124)), 1)) {
                sub_140a680a0(v124, a2, a3, a4);
                v2 = v39;
                a2 = v39;
                v124 = a1;
            } else {
                sub_140a680a0(a1, v39, a3, a4);
                v2 = a2;
                a1 = v124;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v124;
    }
    *(ptr_u *)local_98 = a1;
    if (a1 == a2) {
        return;
    }
    v125 = (void *)(*(uint64_u *)local_98 + 4);
    if (v125 == a2) {
        return;
    }
    v126 = *(ptr_u *)local_98;
    do {
        v127 = *(ptr_u *)local_98;
        v128 = *(uint32_u *)(((char *)(v126)) + 4);
        v129 = *(uint32_u *)v127;
        v130 = sub_1424d04a0(a4, v128);
        if ((uint32_t)v130 >= (uint32_t)sub_1424d04a0(a4, v129)) {
            v131 = *(uint32_u *)(((char *)(v125)) - 4);
            v132 = sub_1424d04a0(a4, v128);
            if ((uint32_t)v132 >= (uint32_t)sub_1424d04a0(a4, v131)) {
                v127 = v125;
            } else {
                v133 = v131;
                v127 = v125;
                do {
                    *(uint32_u *)v127 = v133;
                    v134 = *(uint32_u *)(((char *)(v127)) - 8);
                    v135 = sub_1424d04a0(a4, v128);
                    v136 = sub_1424d04a0(a4, v134);
                    v127 = ((char *)(v127)) - 4;
                    v133 = v134;
                } while ((uint32_t)v135 < (uint32_t)v136);
            }
        } else {
            sub_140301860(v127, v125, ((char *)(v126)) + 8);
        }
        v137 = ((char *)(v125)) + 4;
        *(uint32_u *)v127 = v128;
        v126 = v125;
        v125 = v137;
    } while (v125 != a2);
    return;
}
