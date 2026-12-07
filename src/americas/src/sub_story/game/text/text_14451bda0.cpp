#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451bda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/camera/camera_14082c910.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/peds/peds_140fd3160.h"
#include "americas/src/sub_story/game/text/text_140fe7230.h"
#include "americas/src/sub_story/game/peds/peds_14121da50.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b64b0.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"
#include "americas/src/sub_story/game/audio/audio_141cbe320.h"
#include "americas/src/sub_story/game/task/ai_141e25c50.h"
#include "americas/src/sub_story/game/scene/scene_141e47110.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3110.h"
#include "americas/src/sub_story/game/script/script_142055010.h"
#include "americas/src/sub_story/game/streaming/streaming_1422dd4e0.h"
#include "americas/src/sub_story/game/task/ai_14235f710.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/audio/audio_14282d800.h"
#include "americas/src/sub_story/game/peds/peds_1428473b0.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428535d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286cf60.h"
#include "americas/src/sub_story/game/network/network_1429e8b70.h"
#include "americas/src/sub_story/game/task/ai_142d07810.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52780.h"
#include "americas/src/sub_story/game/audio/audio_143d58700.h"
#include "americas/src/sub_story/game/task/ai_1449f83f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"
#include "americas/src/sub_story/game/renderer/renderer_145542460.h"
#include "americas/src/sub_story/game/peds/peds_145a74910.h"

void sub_14451bda0(uint8_t a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    uint32_t v2;
    uint64_t v4;

    v1 = *(uint32_u *)&g_146d31820;
    if (v1 <= 15) {
        v2 = *(uint32_u *)&g_146d31818;
        v3 = v2 != 15 ? v2 + 1 : 0;
        v4 = (int64_t)v3 * 24;
        *(uint8_t *)(g_146d31698 + v4) = a1;
        *(uint32_u *)(g_146d3169c + v4) = 0x1ffff;
        *(uint64_u *)(g_146d316a0 + v4) = a2;
        *(uint8_t *)(g_146d316a8 + v4) = a3;
        *(uint32_u *)&g_146d31818 = v3;
        *(uint32_u *)&g_146d31820 = v1 + 1;
    }
    return;
}

void sub_14451be00(void)
{
    *(uint32_u *)&g_149e25664 = 0;
    *(uint32_u *)&g_149e25668 = 0;
    return;
}

void sub_14451be10(void)
{
    *(uint32_u *)&g_149e25660 = 0;
    return;
}

int32_t sub_14451be20(void)
{
    struct s_14451be20_32 *v1;
    struct s_14451be20_33 *v2;
    struct s_14451be20_34 *v3;
    void *v4;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14451be20_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14451be20_34 *)v2->f0x898_64;
    if (v3 != NULL) {
        v4 = (void *)sub_14082c910(v3->f0x9c_32, v3->f0xfa_8, 0);
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 150))(v4)   != 0) {
                return sub_1449fa040(v1, v3->f0xfa_8);
            }
        }
    }
    return 0;
}

void sub_14451bea0(uint32_t a1)
{
    sub_1428535d0(a1); return;
}

void sub_14451beb0(uint32_t a1, uint32_t a2)
{
    struct s_142823ac0_0 *v1;
    struct s_142823070_0 *v2;

    v1 = (struct s_142823ac0_0 *)sub_145542460();
    if (v1 != NULL) {
        v2 = (struct s_142823070_0 *)sub_142823ac0(v1, a1);
        if (v2 != NULL) {
            sub_142823070(v2, a2); return;
        }
    }
    return;
}

int32_t sub_14451bef0(uint128_t a1, uint128_t a2)
{
    uint64_t v1;
    uint64_t local_30;

    local_30 = 0;
    v1 = sub_14451bf70(&local_30);
    if ((uint8_t)v1 != 0) {
        sub_142784320(((struct s_142784320_0 *)(local_30)), ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32), ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_14451bf70(void *a1)
{
    struct s_14451bf70_32 *v1;
    struct s_14451bf70_33 *v2;
    struct s_14451bf70_34 *v3;
    uint64_t v4;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14451bf70_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14451bf70_34 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x660_64)), 14);
        if (v3 != NULL) {
            v4 = v3->f0x5f8_64;
            if (v4 != 0) {
                *(uint64_u *)a1 = v4;
                return 1;
            }
        }
    }
    return 0;
}

__regs_t sub_14451bfd0(uint128_t a1)
{
    uint64_t v1;
    uint64_t local_20;

    local_20 = 0;
    v1 = sub_14451bf70(&local_20);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   a1);
    }
    return __tailcall(sub_142784360(((struct s_1412e1060_0 *)(local_20)), a1));
}

__regs_t sub_14451c020(void)
{
    uint128_t xmm0;
    uint64_t v1;
    uint64_t local_8;

    local_8 = 0;
    v1 = sub_14451bf70(&local_8);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   xmm0);
    }
    return __tailcall(sub_142784340(((struct s_142784340_0 *)(local_8))));
}

uint64_t sub_14451c050(void)
{
    uint64_t v1;
    uint64_t local_8;

    local_8 = 0;
    v1 = sub_14451bf70(&local_8);
    if ((uint8_t)v1 == 0) {
        return   v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142784390)(((struct s_1412e1060_0 *)(local_8)))));
}

int8_t sub_14451c080(void)
{
    struct s_14451c080_32 *v1;
    struct s_14451c080_34 *v2;
    struct s_14451c080_35 *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14451c080_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632))), 14);
    if (v2 != NULL) {
        v3 = (struct s_14451c080_35 *)v2->f0x5f8_64;
        if (v3 != NULL && v3->f0x1124_32 != 0) {
            if (v3->f0x11f3_8 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_14451c0e0(void *a1)
{
    uint32_t v1;
    struct s_14451c0e0_32 *v2;
    uint64_t local_10;

    local_10 = 0;
    if ((uint8_t)sub_14451bf70(&local_10) == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = (struct s_14451c0e0_32 *)local_10;
        if (v2->f0x11f3_8 != 1) {
            v1 = 0xffffffff;
        } else {
            *(uint32_u *)a1 = v2->f0x1140_32;
            v1 = v2->f0x1124_32;
        }
    }
    return v1;
}

int32_t sub_14451c130(struct s_14451c130_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v2;
    struct s_14451c130_32 *v3;
    void *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        return rdi;
    }
    v3 = (struct s_14451c130_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_20)));
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return rdi;
    }
    v4 = (void *)sub_144f516d0(v3->f0x9c_32);
    if (v4 == NULL) {
        return rdi;
    }
    if ((uint8_t)sub_14121da50(v4, 0) != 0) {
        if ((uint8_t)sub_143d52780(v4, 0, 1) == 0) {
            rdi = 0;
            return rdi;
        }
        rdi = 0;
    }
    if ((uint8_t)sub_14121da50(v4, 1) != 0) {
        if ((uint8_t)sub_143d52780(v4, 1, 1) == 0) {
            rdi = 0;
            return rdi;
        }
    }
    if ((uint8_t)sub_14121da50(v4, 2) != 0) {
        if ((uint8_t)sub_143d52780(v4, 2, 1) == 0) {
            rdi = 0;
            return rdi;
        }
    }
    if ((uint8_t)sub_14121da50(v4, 3) != 0) {
        if ((uint8_t)sub_143d52780(v4, 3, 1) == 0) {
            rdi = 0;
            return rdi;
        }
    }
    if ((uint8_t)sub_14121da50(v4, 4) != 0) {
        if ((uint8_t)sub_143d52780(v4, 4, 1) == 0) {
            rdi = 0;
            return rdi;
        }
    }
    if ((uint8_t)sub_14121da50(v4, 5) != 0) {
        if ((uint8_t)sub_143d52780(v4, 5, 1) == 0) {
            rdi = 0;
            return rdi;
        }
    }
    if ((uint8_t)sub_14121da50(v4, 6) != 0) {
        if ((uint8_t)sub_143d52780(v4, 6, 1) == 0) {
            rdi = 0;
            return rdi;
        }
    }
    if ((uint8_t)sub_14121da50(v4, 7) != 0) {
        if ((uint8_t)sub_143d52780(v4, 7, 1) == 0) {
            rdi = 0;
            return rdi;
        }
    }
    rdi = (rdi & 0xffffffffffffff00) | 1;
    return rdi;
}

void sub_14451c2d0(struct s_14451c2d0_0 *a1, struct s_14451c2d0_1 *a2)
{
    uint8_t v1, v3, v5, v7;
    uint32_t v2, v6;
    uint128_t v4, v8;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];
    uint8_t local_58[64];

    if (a1->f0x0_32 == 0) {
        return;
    }
    if (a1->f0x4_32 == 0 && a1->f0x8_32 == 0 && a1->f0xc_32 == 0) {
        if (a1->f0x10_32 == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32))) & 7) == 0) {
                sub_145071840(((struct s_1400ff690_0 *)(local_98)));
                v1 = a2->f0x38_8;
                v2 = a2->f0x34_32;
                v3 = a2->f0x30_8;
                local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 32);
                v4 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                local_f8 = v4;
                local_b8 = *(uint128_t *)a2;
                sub_14451c450(((struct s_14451c450_0 *)(local_98)), &local_b8, &local_f8, &local_a8, v3, v2, v1);
                sub_1436d8130(((struct s_1436d8160_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x0_32, ((struct s_14048a690_39 *)(local_98)));
                return;
            }
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_98)));
    sub_14451c630(((struct s_14048a690_39 *)(local_98)), ((struct s_1404fbb70_35 *)(a1)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_98))) != 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_58)));
        v5 = a2->f0x38_8;
        v6 = a2->f0x34_32;
        v7 = a2->f0x30_8;
        local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v8 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        local_e8 = v8;
        local_d8 = *(uint128_t *)a2;
        sub_14451c450(((struct s_14451c450_0 *)(local_58)), &local_d8, &local_e8, &local_c8, v7, v6, v5);
        sub_1436d74b0(((struct s_1436d74b0_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x0_32, ((struct s_1401013c0_1 *)(local_98)), ((struct s_14048a690_39 *)(local_58)));
    }
    return;
}

void sub_14451c450(struct s_14451c450_0 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t v1;
    struct s_14096b6e0_1 *v2;
    uint8_t v3, v5, v6;
    uint32_t v4;
    uint64_t v7, v9;
    void *v8;
    uint8_t local_a8[21];
    uint8_t local_90[32];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    if (v1 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
            local_68 = *(uint128_t *)a2;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_a8)), &local_68);
            *(uint128_t *)a1 = *(uint128_t *)local_a8;
            a1->f0xd_64 = *(uint64_u *)&local_a8[13];
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400028d0_0 *)(local_90)));
            a1->f0x30_64 = *(uint64_u *)&local_90[24];
        }
    } else {
        *(uint64_u *)local_a8 = v1;
        *(uint64_u *)&local_a8[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            return;
        }
        v2 = (struct s_14096b6e0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_a8)));
        if (v2 == NULL) {
            return;
        }
        v3 = a7;
        v4 = a6;
        v5 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7;
        if (v4 == 0) {
            if (v5 != 7) {
                v6 = a5;
                local_58 = *(uint128_t *)a4;
                sub_145430d40(((struct s_1400ff690_0 *)(local_a8)), v2, &local_58, v6);
            } else {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_a8)), v2);
            }
            *(uint128_t *)a1 = *(uint128_t *)local_a8;
            a1->f0xd_64 = *(uint64_u *)&local_a8[13];
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400028d0_0 *)(local_90)));
            v7 = *(uint64_u *)&local_90[24];
        } else {
            v8 = ((char *)((void *)a1)) + 24;
            if (v5 != 7) {
                local_38 = *(uint128_t *)a4;
                v9 = (uint64_t)&local_38;
            } else {
                local_48 = 0;
                v9 = (uint64_t)&local_48;
            }
            sub_141fd3110(((struct s_1400ff690_0 *)(local_a8)), v2, v4, ((void *)(v9)));
            *(uint128_t *)a1 = *(uint128_t *)local_a8;
            a1->f0xd_64 = *(uint64_u *)&local_a8[13];
            sub_1453c60b0(((struct s_1400028d0_0 *)(v8)), ((struct s_1400028d0_0 *)(local_90)));
            v7 = *(uint64_u *)&local_90[24];
        }
        a1->f0x30_64 = v7;
        a1->f0x14_8 = (a1->f0x14_8 & 0xfe) | v3;
    }
    return;
}

void sub_14451c630(struct s_14451c630_0 *a1, struct s_14451c630_1 *a2)
{
    uint64_t v1, v2;
    struct s_145224ba0_1 *v3;
    void *v4;
    uint8_t local_68[21];
    uint8_t local_50[32];
    uint128_t local_28;

    v1 = a2->f0x4_64;
    v2 = a2->f0xc_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145224ba0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_68)));
        if (v3 != NULL) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v3);
            goto L_14451c6a6;
        }
    }
    v4 = ((char *)((void *)a2)) + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) == 0) {
        return;
    }
    local_28 = *(uint128_t *)v4;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), &local_28);
L_14451c6a6:
    *(uint128_t *)a1 = *(uint128_t *)local_68;
    a1->f0xd_64 = *(uint64_u *)&local_68[13];
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400028d0_0 *)(local_50)));
    a1->f0x30_64 = *(uint64_u *)&local_50[24];
    return;
}

void sub_14451c6e0(struct s_14451c6e0_0 *a1, struct s_142055010_0 *a2)
{
    void *v1;
    uint64_t v2;
    int64_t v3;
    uint8_t local_68[16];
    uint8_t local_58[72];

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x0_32 == 0) {
        return;
    }
    v1 = (void *)sub_142055010(a2);
    if (v1 == NULL) {
        v2 = (uint64_t)local_68;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (uint64_t)local_68;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), v1, v3);
    if (a1->f0x4_32 == 0 && a1->f0x8_32 == 0 && a1->f0xc_32 == 0 && a1->f0x10_32 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32))) & 7) == 0) {
            sub_1436d85e0(((struct s_1436d8160_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x0_32, ((struct s_140008d40_0 *)(local_68)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
            return;
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    sub_14451c630(((struct s_14048a690_39 *)(local_58)), ((struct s_1404fbb70_35 *)(a1)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) != 0) {
        sub_1436d7d70(((struct s_1436d74b0_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x0_32, ((struct s_1401013c0_1 *)(local_58)), ((struct s_140008d40_0 *)(local_68)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    return;
}

void sub_14451c7c0(struct s_14451c7c0_0 *a1, struct s_142055010_0 *a2)
{
    void *v1;
    uint64_t v2;
    int64_t v3;
    uint8_t local_68[16];
    uint8_t local_58[72];

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x0_32 == 0) {
        return;
    }
    v1 = (void *)sub_142055010(a2);
    if (v1 == NULL) {
        v2 = (uint64_t)local_68;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (uint64_t)local_68;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), v1, v3);
    if (a1->f0x4_32 == 0 && a1->f0x8_32 == 0 && a1->f0xc_32 == 0 && a1->f0x10_32 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32))) & 7) == 0) {
            sub_1436d86d0(((struct s_1436d8160_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x0_32, ((struct s_140008d40_0 *)(local_68)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
            return;
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    sub_14451c630(((struct s_14048a690_39 *)(local_58)), ((struct s_1404fbb70_35 *)(a1)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) != 0) {
        sub_1436d7fc0(((struct s_1436d74b0_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x0_32, ((struct s_1401013c0_1 *)(local_58)), ((struct s_140008d40_0 *)(local_68)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    return;
}

void sub_14451c8a0(struct s_14451c8a0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t local_68[72];

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x4_32 == 0 && a1->f0x8_32 == 0 && a1->f0xc_32 == 0 && a1->f0x10_32 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32))) & 7) == 0) {
            sub_1436d83e0(((struct s_1436d8160_0 *)(*(uint64_u *)&g_14a9b3e18)), v1, a2, a3); return;
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    sub_14451c630(((struct s_14048a690_39 *)(local_68)), ((struct s_1404fbb70_35 *)(a1)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_68))) != 0) {
        sub_1436d7870(((struct s_1436d74b0_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x0_32, ((struct s_1401013c0_1 *)(local_68)), a2, a3);
    }
    return;
}

void sub_14451c950(struct s_14451c950_0 *a1, void *a2)
{
    uint8_t local_58[64];

    if (a1->f0x0_32 != 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_58)));
        sub_14451c630(((struct s_14048a690_39 *)(local_58)), ((struct s_1404fbb70_35 *)(a1)));
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) != 0) {
            sub_1436d7700(((struct s_1436d74b0_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x0_32, ((struct s_1401013c0_1 *)(local_58)), a2);
        }
    }
    return;
}

void sub_14451c9b0(struct s_14451c9b0_0 *a1, struct s_14451c9b0_1 *a2)
{
    uint32_t v1;
    uint8_t local_58[64];

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x4_32 == 0) {
        if (a1->f0x8_32 == 0 && a1->f0xc_32 == 0 && a1->f0x10_32 == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32))) & 7) == 0) {
                sub_1436d85a0(((struct s_1436d8160_0 *)(*(uint64_u *)&g_14a9b3e18)), v1, a2->f0x4_32, a2->f0x0_32, a2->f0x8_32);
                return;
            }
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    sub_14451c630(((struct s_14048a690_39 *)(local_58)), ((struct s_1404fbb70_35 *)(a1)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) != 0) {
        sub_1436d7bd0(((struct s_1436d74b0_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x0_32, ((struct s_1401013c0_1 *)(local_58)), a2->f0x4_32, a2->f0x0_32, a2->f0x8_32);
    }
    return;
}

void sub_14451ca70(struct s_14451ca70_0 *a1)
{
    uint32_t v1;
    uint8_t local_58[72];

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x4_32 == 0 && a1->f0x8_32 == 0 && a1->f0xc_32 == 0 && a1->f0x10_32 == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32))) & 7) == 0) {
        sub_1436d8320(((struct s_1436d8320_0 *)(*(uint64_u *)&g_14a9b3e18)), v1); return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    sub_14451c630(((struct s_14048a690_39 *)(local_58)), ((struct s_1404fbb70_35 *)(a1)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) != 0) {
        sub_1436d7620(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x0_32, ((struct s_1401013c0_1 *)(local_58)));
    }
    return;
}

void sub_14451cb00(struct s_14451cb00_0 *a1)
{
    uint32_t v1;
    uint8_t local_58[72];

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x4_32 == 0 && a1->f0x8_32 == 0 && a1->f0xc_32 == 0 && a1->f0x10_32 == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32))) & 7) == 0) {
        sub_1436d8610(((struct s_1436d8320_0 *)(*(uint64_u *)&g_14a9b3e18)), v1); return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    sub_14451c630(((struct s_14048a690_39 *)(local_58)), ((struct s_1404fbb70_35 *)(a1)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) != 0) {
        sub_1436d7ee0(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x0_32, ((struct s_1401013c0_1 *)(local_58)));
    }
    return;
}

void sub_14451cb90(struct s_14451cb90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t local_58[64];

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x4_32 == 0 && a1->f0x8_32 == 0 && a1->f0xc_32 == 0 && a1->f0x10_32 == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32))) & 7) == 0) {
        sub_1436d8420(((struct s_1436d8320_0 *)(*(uint64_u *)&g_14a9b3e18)), v1, a2); return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    sub_14451c630(((struct s_14048a690_39 *)(local_58)), ((struct s_1404fbb70_35 *)(a1)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) != 0) {
        sub_1436d7a00(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x0_32, ((struct s_1401013c0_1 *)(local_58)), a2);
    }
    return;
}

void sub_14451cc30(struct s_14451cc30_0 *a1)
{
    uint32_t v1;
    uint8_t local_58[72];

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x4_32 == 0 && a1->f0x8_32 == 0 && a1->f0xc_32 == 0 && a1->f0x10_32 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32))) & 7) == 0) {
            sub_1436d87c0(((struct s_1436d8320_0 *)(*(uint64_u *)&g_14a9b3e18)), v1); return;
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    sub_14451c630(((struct s_14048a690_39 *)(local_58)), ((struct s_1404fbb70_35 *)(a1)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) != 0) {
        sub_1436d8700(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x0_32, ((struct s_1401013c0_1 *)(local_58)));
    }
    return;
}

void sub_14451ccc0(struct s_14451ccc0_0 *a1)
{
    uint32_t v1;
    uint8_t local_58[72];

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x4_32 == 0 && a1->f0x8_32 == 0 && a1->f0xc_32 == 0 && a1->f0x10_32 == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32))) & 7) == 0) {
        sub_1436d84e0(((struct s_1436d8320_0 *)(*(uint64_u *)&g_14a9b3e18)), v1); return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    sub_14451c630(((struct s_14048a690_39 *)(local_58)), ((struct s_1404fbb70_35 *)(a1)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) != 0) {
        sub_1436d7af0(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), a1->f0x0_32, ((struct s_1401013c0_1 *)(local_58)));
    }
    return;
}

void sub_14451cd50(struct s_14451cd50_0 *a1, uint8_t a2)
{
    struct s_14451cd50_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14451cd50_32 *)sub_1405295a0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x450_8 = a2;
        }
    }
    return;
}

void sub_14451cd80(uint8_t a1, uint64_t a2, uint32_t a3)
{
    void *v1;

    if (sub_1404b0330(a1) != 0) {
        v1 = (void *)sub_14161fd90();
        if (v1 != NULL) {
            sub_1428473b0(v1, a2, a3); return;
        }
    }
    return;
}

void sub_14451cdc0(uint8_t a1, uint64_t a2, uint32_t a3)
{
    void *v1;

    if (sub_1404b0330(a1) != 0) {
        v1 = (void *)sub_14161fd90();
        if (v1 != NULL) {
            sub_1428475e0(v1, a2, a3); return;
        }
    }
    return;
}

void sub_14451ce00(uint32_t a1, uint32_t a2, struct s_1428493d0_2 *a3)
{
    struct s_1428493d0_0 *v1;
    uint32_t local_14;

    local_14 = a2;
    v1 = (struct s_1428493d0_0 *)sub_141b36c20(a1);
    if (((a2 == 0) | (v1 == NULL)) == 0) {
        sub_1428493d0(v1, ((uint64_t)(&local_14)), a3);
    }
    return;
}

void sub_14451ce40(uint32_t a1, uint32_t a2, uint128_t a3)
{
    struct s_142848550_0 *v1;

    v1 = (struct s_142848550_0 *)sub_141b36c20(a1);
    if (v1 == NULL) {
        return;
    }
    sub_142848550(v1, a2, a3); return;
}

void sub_14451ce80(uint32_t a1, uint32_t a2)
{
    sub_142852360(a1, a2); return;
}

void sub_14451ce90(uint32_t a1)
{
    sub_142852070(a1); return;
}

void sub_14451cea0(struct s_14451cea0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_140fd3160_0 *v3;
    struct s_14451cea0_32 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_140fd3160_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            v4 = (struct s_14451cea0_32 *)sub_140fd3160(v3);
            v4->f0x14_8 = v4->f0x14_8 | 3;
            sub_143d58700(((struct s_143d58700_0 *)(v4)), a2); return;
        }
    }
    return;
}

void sub_14451cef0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1409e4c30(a1)));
    if (__builtin_expect(!!(((a2 == 0) | (v1 == 0)) == 0), 0)) {
        sub_141cbe320(((struct s_141cbe320_0 *)(*(uint64_u *)&g_14a9b3e18)), ((void *)(v1)), a2, 0); return;
    }
    return;
}

void sub_14451cf30(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140fe7230(a1)));
    if (__builtin_expect(!!(((a2 == 0) | (v1 == 0)) == 0), 0)) {
        sub_1436d8d20(((struct s_1436d8d20_0 *)(*(uint64_u *)&g_14a9b3e18)), ((void *)(v1)), a2, 0); return;
    }
    return;
}

int32_t sub_14451cf70(void)
{
    return sub_142361be0(((struct s_142361be0_0 *)(*(uint64_u *)&g_14a02d000)));
}

int32_t sub_14451cf80(struct s_14451cf80_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = sub_140350170(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != 0) {
            return sub_14286cf60(v3, a2);
        }
    }
    return 0;
}

void sub_14451cfd0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140fe7230(a1)));
    if (__builtin_expect(!!(((a2 == 0) | (v1 == 0)) == 0), 0)) {
        sub_1436d8e90(((struct s_1436d8e90_0 *)(*(uint64_u *)&g_14a9b3e18)), ((void *)(v1)), a2, 0); return;
    }
    return;
}

int32_t sub_14451d010(struct s_14282d800_0 *a1, uint32_t a2)
{
    return sub_14282d800(a1, a2);
}

void sub_14451d020(void *a1, uint128_t a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_142d08830(&local_18, a2);
    return;
}

void sub_14451d040(uint64_t a1, uint64_t a2, uint32_t a3)
{
    void *v1;

    v1 = *(ptr_u *)&g_14a02d000;
    if (__builtin_expect(!!((uint8_t)sub_144eec1e0(*(uint32_u *)v1) != 0), 0)) {
        return;
    }
    sub_142361ee0(v1, __noarg, a3); return;
}

void sub_14451d070(uint32_t a1)
{
    uint32_t local_c;

    local_c = a1;
    sub_144ec8b40();
    sub_1422dd4e0(((struct s_1422dd400_0 *)(sub_1406faeb0())), &local_c);
    return;
}

uint64_t sub_14451d0a0(void)
{
    struct class_14619fa10 *v1, *v6;
    struct s_1450cb0e0_0 *v2;
    struct s_14451d0a0_32 *v3;
    uint32_t v4;
    uint64_t v5;
    uint64_t local_d8;
    uint64_t local_88;

    v1 = (struct class_14619fa10 *)sub_144f97130(3328);
    if (v1 != NULL) {
        sub_145a74910(((struct s_145a74910_0 *)(&local_d8)));
        ((struct class_14619fa10 *)(v1))->ctor(((struct s_14050ada0_1 *)(&local_d8)));
        v2 = (struct s_1450cb0e0_0 *)local_88;
        if (v2 != NULL) {
            sub_1450cb0e0(v2, &local_88);
        }
        local_88 = 0;
        v3 = (struct s_14451d0a0_32 *)local_d8;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 3)(v3, 1);
            }
        }
        v5 = (uint64_t)&local_d8;
        v6 = v1;
    } else {
        v5 = (uint64_t)&local_d8;
        v6 = NULL;
    }
    ((struct class_1463096e0 *)((struct class_1463096e0 *)v5))->ctor(v6);
    sub_140508870(v1, 0, 1);
    sub_140508870(v1, 1, 1);
    return sub_140d3b910(sub_140a54d90(), &local_d8);
}

void sub_14451d160(uint64_t a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v6;
    struct s_14451d160_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v7;

    v1 = *(uint32_u *)&g_146d31820;
    if (v1 <= 15) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)&g_146d31818;
        v4 = (uint32_t)((a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v6 = v3 == 15 ? 0 : v3 + 1;
        v7 = (int64_t)v6 * 24;
        *(uint8_t *)(g_146d31698 + v7) = 0;
        *(uint32_u *)(g_146d3169c + v7) = v5;
        *(uint64_u *)(g_146d316a0 + v7) = a2;
        *(uint8_t *)(g_146d316a8 + v7) = a3;
        *(uint32_u *)&g_146d31818 = v6;
        *(uint32_u *)&g_146d31820 = v1 + 1;
    }
    return;
}
