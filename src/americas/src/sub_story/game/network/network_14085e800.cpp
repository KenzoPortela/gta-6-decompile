#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008e00.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/control/control_140329920.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/camera/camera_140d8f300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43c00.h"
#include "americas/src/sub_story/game/network/network_141f67650.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/control/control_142234800.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145eb7ae0.h"

void sub_14085e800(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_147451410)));
    sub_14085e840();
    sub_14085e830();
    sub_14085e860();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147451410))); return;
}

void sub_14085e830(void)
{
    sub_14085ea30(); return;
}

void sub_14085e840(void)
{
    sub_142232ff0();
    sub_140008e00(&g_14ab7b190); return;
}

void sub_14085e860(void)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v5, v7, v8;
    struct s_142358900_0 *v4;
    struct s_142358900_0 *v6;
    uint32_t local_14;

    if ((uint8_t)sub_140118b50() == 0) {
        return;
    }
    if ((uint8_t)sub_14025ec80() == 0) {
        return;
    }
    v1 = (uint8_t)sub_14041e8c0(((struct s_14041e8c0_0 *)(&g_1478ac9c8)), *(uint32_u *)&g_147bd2318) ^ 1;
    sub_141f67650(v1);
    sub_142234800(&local_14);
    v2 = local_14;
    if (v2 == 0) {
        v3 = *(uint64_u *)&g_147451758;
        *(uint32_u *)&g_1478aeef8 = 0;
        if (v3 != 0) {
            sub_144ec8b40();
            v4 = (struct s_142358900_0 *)sub_1453d54b0();
            sub_142359a70(v4, *(uint64_u *)&g_147451758);
            v5 = *(uint64_u *)&g_147451768;
            *(uint64_u *)&g_147451758 = 0;
            if (v5 != 0) {
                *(uint128_u *)&g_147451760 = 0;
                sub_144ec8b40();
                sub_142209460(((struct s_142209460_0 *)(sub_1458a6500())), 9, ((struct s_142209460_2 *)(&g_147451760)));
            }
        }
    } else {
        if (*(uint32_u *)&g_1478aeef8 != v2) {
            sub_144ec8b40();
            v6 = (struct s_142358900_0 *)sub_1453d54b0();
            v7 = *(uint64_u *)&g_147451758;
            if (v7 != 0) {
                sub_142359a70(v6, v7);
                *(uint32_u *)&g_1478aeef8 = 0;
            }
            *(uint64_u *)&g_147451758 = sub_142358dc0(v6, 0xd345f85f, v2, 0x8000, 50, 0x87e45fb3);
            *(uint32_u *)&g_1478aeef8 = v2;
            sub_14220f1e0(0xe8d27a65, v2);
            if (__builtin_expect(!!(*(uint64_u *)&g_147451768 == 0), 0)) {
                *(uint64_u *)&g_147451760 = 0;
                *(ptr_u *)&g_147451768 = (void *)sub_140004380;
                sub_144ec8b40();
                sub_1458a6510(sub_1458a6500(), 9, ((struct s_1458a6510_2 *)(&g_147451760)));
            }
        } else if (*(uint64_u *)&g_147451758 == 0) {
            *(uint32_u *)&g_1478aeef8 = 0;
        }
        if (*(uint32_u *)&g_146dd5858 != -1) {
            v8 = sub_145268610();
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 80))(&g_149ab3020, (uint32_t)v8, 1);
        }
    }
    return;
}

void sub_14085ea30(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v8;
    bool v6;
    struct s_14085ed50_0 *v7;
    uint8_t v9, v10;
    uint64_t local_30;
    uint32_t local_24;

    if ((uint8_t)sub_140388490() == 0) {
        return;
    }
    v1 = (uint32_t)sub_144e4ba80();
    if (v1 - *(uint32_u *)&g_1468becc8 < *(uint32_u *)&g_1476cf4f8 * 1000) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab7b114;
    if (__builtin_expect(!!(((v2 >> 8) & 0xe000) == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)v2 > 31 || *(uint64_u *)(g_149ab14c8 + ((uint64_t)(v2 & 0x1f) << 3)) == 0), 0)) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_14074a830((uint8_t)v2);
    }
    sub_14085ece0(&local_24, v3);
    v4 = local_24;
    v5 = v1 - *(uint32_u *)&g_1468beccc;
    local_30 = v4;
    if (__builtin_expect(!!(v5 > *(uint32_u *)&g_1476cf530), 0)) {
        if (*(uint8_t *)&g_1468becc5 == 0) {
            *(uint8_t *)&g_1468becc5 = 1;
            ((void (*)(FD_ANYARGS))sub_140d8f300)(0x4e2c26ec, &g_1468becc5, &local_30, 0,   &v4);
        }
    }
    v6 = (uint8_t)v2 == 255;
    if (!v6) {
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v7 = (struct s_14085ed50_0 *)sub_14085ec20(v3);
            if (v7 != NULL) {
                v4 = sub_14085ed50(v7);
                if ((uint8_t)v4 != 0) goto L_b28;
            }
            v4 = sub_14085ec90(v3);
            if (v4 == 0) goto L_b13;
            if (!(0.0f > *(float_u *)&g_1476cf568)) {
                v4 = ((uint64_t)*(uint32_u *)&g_149ab1ae8 << 8) + (uint64_t)g_149ab17e8;
                v8 = 0;
                while (*(uint8_t *)(v4 + v8) == 0) {
                    if (v8 == 255) goto L_b13;
                    v8 = v8 + 1;
                }
            }
        L_b28:
            *(uint32_u *)&g_1468beccc = v1;
            if (*(uint8_t *)&g_1468becc5 == 1) {
                *(uint8_t *)&g_1468becc5 = 0;
                ((void (*)(FD_ANYARGS))sub_140d8f300)(0x4e2c26ec, &g_1468becc5, &local_30, 0,   &v4);
            }
        }
    }
L_b13:
    v9 = *(uint8_t *)&g_1468becc4;
    v10 = v9;
    if (((v9 == (uint8_t)v2) | v6) != 1) {
        if (*(uint32_u *)&g_1468becc8 == 0) {
            sub_14085ee20(0x84aa4003);
            v10 = *(uint8_t *)&g_1468becc4;
        }
        if (v10 != (uint8_t)v2) {
            sub_140d8f300(0xcebcfd68, 0, &local_30, 0);
        }
        *(uint32_u *)&g_1468becc8 = v1;
        *(uint8_t *)&g_1468becc4 = v2;
    } else {
        *(uint8_t *)&g_1468becc4 = v2;
    }
    return;
}

void *sub_14085ec20(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 1)(a1);
    if (__builtin_expect(!!(v1 != 0 && v1 != (uint64_t)&g_146cedad8), 1)) {
        do {
            v1 = *(uint64_u *)v1;
        } while (((v1 != 0) & (v1 != (uint64_t)&g_146cedad8)) != 0);
    }
    return v1 == (uint64_t)&g_146cedad8 ? a1 : NULL;
}

uint64_t class_1465f1cc0__vf1(void)
{
    return (uint64_t)&g_146cedae0;
}

uint64_t class_1466d2b30__vf1(void)
{
    return (uint64_t)&g_146dd09b0;
}

uint64_t sub_14085ec90(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 1)(a1);
    if (__builtin_expect(!!(v1 != 0 && v1 != (uint64_t)&g_146ceda30), 1)) {
        do {
            v1 = *(uint64_u *)v1;
        } while (((v1 != 0) & (v1 != (uint64_t)&g_146ceda30)) != 0);
    }
    return v1 == (uint64_t)&g_146ceda30 ? (uint64_t)a1 : 0;
}

void sub_14085ece0(void *a1, void *a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    if (a2 == NULL) {
        v1 = 0x2e8ffceb;
    } else {
        v2 = (void *)sub_14085ec20(a2);
        v3 = sub_14085ec90(a2);
        if (v2 == NULL) {
            v1 = v3 == 0 ? (uint32_t)0x2e8ffceb : 0x3573ba69;
        } else {
            v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 13))(v2);
            if (v4 > 5) {
                v1 = 0x49a2bc3b;
            } else {
                v1 = *(uint32_u *)(g_146205180 + ((uint64_t)v4 << 2));
            }
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}

int32_t sub_14085ed50(struct s_14085ed50_0 *a1)
{
    uint64_t rbx;
    float v1, v2, v4, v5, v6, v7;
    uint32_t v3;

    v1 = a1->f0x38_f32;
    v2 = as_f32((uint32_t)sub_1401fed20(a1->f0x120_32, a1->f0x470_32));
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 > v2 || a1->f0x3c_f32 > v2) {
        return v3;
    }
    v4 = a1->f0x40_f32;
    v5 = as_f32((uint32_t)sub_1401fed20(a1->f0x1b4_32, a1->f0x474_32));
    if (!(v4 > v5) && !(a1->f0x44_f32 > v5) && (~a1->f0x34_32 & a1->f0x30_32) <= 3) {
        v6 = a1->f0x48_f32;
        if (!(v6 > as_f32((uint32_t)sub_1401fed20(a1->f0x270_32, a1->f0x480_32)))) {
            v7 = a1->f0x4c_f32;
            v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(v7 > as_f32((uint32_t)sub_1401fed20(a1->f0x304_32, a1->f0x484_32)));
        }
    }
    return v3;
}

void sub_14085ee20(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t local_d8[44];
    uint32_t local_ac;
    uint8_t local_a8[64];
    uint8_t local_68[8];

    ((struct class_146203910 *)((struct class_146203910 *)local_a8))->ctor(a1);
    *(uint64_u *)local_68 = 8;
    sub_141b43c00(((struct s_140005030_32 *)(local_68)));
    v1 = *(uint32_u *)&local_68[4];
    if (v1 == 0) {
        sub_140bb9650(local_a8);
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(local_d8 + v3 + 120);
        if (v4 == NULL) goto continue_b6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 7))(v4)   == 0) goto continue_b6;
        if (*(uint32_u *)&local_a8[60] > 5) break;
        sub_14085ece0(&local_ac, v4);
        *(uint32_u *)(local_d8 + ((uint64_t)*(uint32_u *)&local_a8[60] << 2) + 84) = local_ac;
        *(uint32_u *)&local_a8[60] = *(uint32_u *)&local_a8[60] + 1;
    continue_b6:
        v3 = v3 + 8;
    } while (v2 != v3);
    sub_140bb9650(local_a8);
    return;
}
