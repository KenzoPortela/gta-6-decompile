#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0dab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2dc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/system/system_143b0da00.h"
#include "americas/src/sub_story/game/stats/stats_143d9a380.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

uint64_t sub_143b0dab0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146528ea0 *)((struct class_146528ea0 *)((uint64_t)a1 - 16)))->vf0(a2)));
}

int32_t sub_143b0dac0(struct s_143b0dac0_0 *a1)
{
    if (a1->f0x56_8 >= 2) {
        sub_143b0e780(((struct s_14029c7e0_0 *)(((char *)((void *)a1)) - 16)));
    }
    return 0;
}

uint64_t sub_143b0dae0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 > 7) {
        v1 = 1;
    } else {
        v2 = ((char *)(a1)) - 16;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 != 1) {
                return 0;
            }
            sub_143b0dc00(((struct s_143b0dc00_0 *)(v2)));
            break;
        case 1:
            if (a3 == 1) {
                return sub_143b0dc70(((struct s_143b0dc70_0 *)(v2)));
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143b0dc60(((struct s_143b0dc60_0 *)(v2)));
            break;
        case 2:
            if (a3 == 1) {
                return ((uint64_t)(sub_143b0df20(((struct s_143b0df20_0 *)(v2)))).reg[0]);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143b0de70(((struct s_143b0de70_0 *)(v2)));
            break;
        case 3:
            if (a3 == 1) {
                return sub_143b0dfd0(((struct s_143b0dc70_0 *)(v2)));
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143b0dfb0(((struct s_14029c7e0_0 *)(v2)));
            break;
        case 4:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                return ((uint64_t)(sub_143b0e180(((struct s_143b0e520_0 *)(v2)))).reg[0]);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143b0e110(v2);
            break;
        case 5:
            if (a3 == 1) {
                return sub_143b0e250(((struct s_143b0e250_0 *)(v2)));
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143b0e1d0(((struct s_140004850_16 *)(v2)));
            break;
        case 6:
            if (a3 == 1) {
                return sub_143b0e380(((struct s_143b0e250_0 *)(v2)));
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143b0e300(((struct s_140004850_16 *)(v2)));
            break;
        case 7:
            if (a3 == 1) {
                return ((uint64_t)(sub_143b0e180(((struct s_143b0e520_0 *)(v2)))).reg[0]);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143b0e420(v2);
            break;
        default:
            __unreachable();
        }
        v1 = 0;
    }
    return v1;
}

void sub_143b0dc00(struct s_143b0dc00_0 *a1)
{
    void *v1;
    struct s_143b0dc00_32 *v2;
    uint8_t v3;

    v1 = (void *)sub_144e3bfa0(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    v2 = (struct s_143b0dc00_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1492d7a14);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xc_32;
    a1->f0x66_8 = v3;
    a1->f0x67_8 = (((v3 & 0xfe) != 0) << 2) | (a1->f0x67_8 & 0xfb);
    sub_145309ff0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16)), 1); return;
}

void sub_143b0dc60(struct s_143b0dc60_0 *a1)
{
    a1->f0x62_16 = 0xffff;
    a1->f0x65_8 = 255;
    sub_143b0e740(((struct s_140004850_16 *)(a1))); return;
}

int32_t sub_143b0dc70(struct s_143b0dc70_0 *a1)
{
    uint64_t v1, v7, v10, v11, v12, v17, v18;
    int16_t v2;
    uint8_t v3, v4, v13, v14;
    struct s_143b0dc70_32 *v5;
    struct s_145309ff0_0 *v6;
    uint32_t v8, v9, v15;
    void *v16;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    if ((uint8_t)sub_143b0e710(((struct s_140004850_16 *)(a1))) == 0) {
        return 3;
    }
    v1 = sub_142865980(a1->f0x58_32, a1->f0x60_16, ((char *)((void *)a1)) + 98);
    v2 = a1->f0x62_16;
    if (v2 != 0xffff) {
        v3 = a1->f0x65_8;
        if ((uint8_t)v1 >= v3) {
            v4 = v3;
        } else {
            a1->f0x65_8 = v1;
            v4 = v1;
        }
        v5 = (struct s_143b0dc70_32 *)sub_142864cc0(a1->f0x58_32, (uint8_t)v2);
        if (v5 == NULL) {
            v6 = ((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16));
            v7 = 4;
            sub_145309ff0(v6, v7);
            return 0;
        }
        if (v4 <= 2) {
            if (125.0f > as_f32((uint32_t)sub_14285fe30(v5))) {
                v8 = v5->f0x8_32;
                if (v8 != 6) {
                    v9 = v8;
                } else {
                    if (__builtin_expect(!!(sub_140e93e80(((struct s_140e69ee0_32 *)(v5->f0x88_64)), v5->f0x19a_8) != 0), 1)) {
                        v6 = ((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16));
                        v7 = 5;
                        sub_145309ff0(v6, v7);
                        return 0;
                    }
                    v9 = v5->f0x8_32;
                }
                if (v9 - 3 < 3) {
                    return 3;
                }
                v6 = ((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16));
                v7 = 4;
                sub_145309ff0(v6, v7);
                return 0;
            }
            v4 = a1->f0x65_8;
        }
        if (v4 >= 4) {
            v10 = sub_1405dcbb0(a1->f0x24_32);
            v11 = *(uint64_u *)&g_146df5b88;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_146df5b88 = v12;
            if ((uint32_t)v10 > f32_to_i32_trunc((float)(int32_t)((uint32_t)v12 & 0x7fff) * 0.18310547f) + 6000) {
                v13 = a1->f0x67_8;
                v6 = ((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16));
                if (__builtin_expect(!!((v13 & 6) != 2), 0)) {
                    v14 = v13 | 2;
                    v7 = 2;
                } else {
                    v14 = v13 & 0xf9;
                    v7 = 3;
                }
                a1->f0x67_8 = v14;
                sub_145309ff0(v6, v7);
                return 0;
            }
        }
        v15 = (a1->f0x67_8 & 8) == 0 ? (uint32_t)0x83403318 : 0x82067991;
        sub_14059ed00(((struct s_140026270_2 *)(local_48)), a1->f0x54_32);
        sub_143d9a380(((struct s_140026270_2 *)(local_58)), v4);
        v16 = (void *)sub_14059ee90(v15, 2, local_58, local_48);
        v17 = strlen(v16);
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_38)), v16, (uint32_t)v17);
        v18 = *(uint64_u *)local_38;
        sub_143b0e550(a1, ((void *)(*(int8_t *)&local_38[15] < 0 ? (uint64_t)local_38 : (v18 != 0 ? v18 : (uint64_t)&g_14678d1bb))), 0);
        sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
        return 3;
    }
    sub_143b0e750(a1);
    return 3;
}

void sub_143b0de70(struct s_143b0de70_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    sub_143d9a380(((struct s_140026270_2 *)(local_28)), (uint32_t)a1->f0x65_8 - 1);
    sub_14059ed00(((struct s_140026270_2 *)(local_38)), a1->f0x50_32);
    v1 = (void *)sub_14059ee90(0x1b1ad1a4, 2, local_38, local_28);
    v2 = strlen(v1);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_48)), v1, (uint32_t)v2);
    v3 = ((char *)((void *)a1)) + 48;
    sub_1403c9020(((struct s_140008d40_0 *)(v3)));
    *(uint128_u *)v3 = local_48;
    local_48 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&local_48)));
    sub_143b0e6d0(((struct s_140008d40_0 *)(v3)), 1, 0);
    sub_143b0e740(((struct s_140004850_16 *)(a1)));
    return;
}

__regs_t sub_143b0df20(struct s_143b0df20_0 *a1)
{
    uint64_t rsi;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v3, v4, v5;
    uint128_t v2;
    uint16_t local_a;
    uint64_t local_8;

    local_8 = rsi;
    v1 = ((int32_t (*)(FD_ANYARGS))sub_143b0e490)(((char *)((void *)a1)) + 48,   &v2);
    v3 = (uint32_t)v1;
    v4 = *(int32_u *)(g_146759d6c + (v3 << 2)) + (uint64_t)g_146759d6c;
    switch (v3) {
    case 0: case 2:
        ((void (*)(FD_ANYARGS))sub_143b0e520)(a1,   &v2);
        break;
    case 1:
        sub_145309ff0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16)), 1);
        return __regs(  0,   v2);
    case 3:
        break;
    default:
        __indirect_jump(__undef64(),   v4,   g_146759d6c,   a1,   r8,   r9,   r10,   r11);
    }
    if ((uint8_t)sub_143b0e710(((struct s_140004850_16 *)(a1))) == 0) {
        return __regs(  3,   v2);
    }
    local_a = a1->f0x62_16;
    v5 = ((int32_t (*)(FD_ANYARGS))sub_142865980)(a1->f0x58_32, a1->f0x60_16, &local_a,   &v2);
    if ((uint8_t)v5 < 3 || local_a != a1->f0x62_16) {
        sub_145309ff0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16)), 1);
        return __regs(  0,   v2);
    }
    return __regs(  3,   v2);
}

void sub_143b0dfb0(struct s_143b0dfb0_0 *a1)
{
    sub_143b0e740(((struct s_140004850_16 *)(a1)));
    a1->f0x64_8 = 255;
    return;
}

int32_t sub_143b0dfd0(struct s_143b0dfd0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    uint16_t v5, v7;
    struct s_143b0dfd0_32 *v8;
    uint16_t local_22;
    uint8_t local_20[8];

    v1 = *(uint32_u *)&g_14ab5cdd4;
    if (v1 != a1->f0x64_8) {
        v2 = sub_1405dcbb0(a1->f0x24_32);
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        if ((uint32_t)v2 > f32_to_i32_trunc((float)(int32_t)((uint32_t)v4 & 0x7fff) * 0.15258789f) + 5000) {
            sub_145309ff0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16)), 1);
            return 0;
        }
        sub_141d2dc50(local_20, ((void *)(" %02d:%02d")), *(uint32_u *)&g_14ab5cdd0, v1);
        sub_143b0e550(a1, local_20, 0);
        a1->f0x64_8 = v1;
    }
    if ((uint8_t)sub_143b0e710(((struct s_140004850_16 *)(a1))) == 0) {
        return 3;
    }
    v5 = a1->f0x62_16;
    if (v5 == 0xffff) {
        v6 = (__clobbered_rdx & 0xffffffffffffff00) | 255;
    } else {
        local_22 = v5;
        if ((uint8_t)sub_142865980(a1->f0x58_32, a1->f0x60_16, &local_22) < 3) {
            sub_145309ff0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16)), 1);
            return 0;
        }
        v7 = local_22;
        if (v7 != a1->f0x62_16) {
            sub_145309ff0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16)), 1);
            return 0;
        }
        v6 = v7;
    }
    v8 = (struct s_143b0dfd0_32 *)sub_142864cc0(a1->f0x58_32, v6);
    if (v8 == NULL) {
        sub_145309ff0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16)), 1);
        return 0;
    }
    if (v8->f0x194_16 != a1->f0x60_16) {
        return 3;
    }
    if ((uint8_t)sub_140e91430(((void *)(*(uint64_u *)(v8->f0x88_64 + 16))), v8->f0x19b_8) == 0) {
        return 3;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16)), 1);
    return 0;
}

void sub_143b0e110(void *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t local_28;

    v1 = (void *)sub_14059ee90(0x6b78c6ba, 0);
    v2 = strlen(v1);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_28)), v1, (uint32_t)v2);
    v3 = ((char *)(a1)) + 48;
    sub_1403c9020(((struct s_140008d40_0 *)(v3)));
    *(uint128_u *)v3 = local_28;
    local_28 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&local_28)));
    sub_143b0e6d0(((struct s_140008d40_0 *)(v3)), 2, (__clobbered_r8 & 0xffffffffffff0000) | 500); return;
}

__regs_t sub_143b0e180(struct s_143b0e520_0 *a1)
{
    uint64_t rsi;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v3, v4;
    uint128_t v2;
    uint64_t local_8;

    local_8 = rsi;
    v1 = ((int32_t (*)(FD_ANYARGS))sub_143b0e490)(((char *)((void *)a1)) + 48,   &v2);
    v3 = (uint32_t)v1;
    v4 = *(int32_u *)(g_146759d7c + (v3 << 2)) + (uint64_t)g_146759d7c;
    switch (v3) {
    case 0: case 2:
        ((void (*)(FD_ANYARGS))sub_143b0e520)(a1, 124,   &v2);
        v1 = 3;
        break;
    case 1:
        sub_145309ff0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16)), 1);
        v1 = 0;
        break;
    case 3:
        break;
    default:
        __indirect_jump(__undef64(),   v1,   v4,   g_146759d7c,   a1,   r8,   r9,   r10,   r11);
    }
    return __regs(  v1,   v2);
}

uint64_t sub_143b0e1d0(struct s_143b0e740_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t local_28;

    v1 = (void *)sub_14059ee90(0xfec4deee, 0);
    v2 = strlen(v1);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_28)), v1, (uint32_t)v2);
    v3 = ((char *)((void *)a1)) + 48;
    sub_1403c9020(((struct s_140008d40_0 *)(v3)));
    *(uint128_u *)v3 = local_28;
    local_28 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&local_28)));
    sub_143b0e6d0(((struct s_140008d40_0 *)(v3)), 0, (__clobbered_r8 & 0xffffffffffff0000) | 750);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143b0e740)(a1)));
}

int32_t sub_143b0e250(struct s_143b0e250_0 *a1)
{
    struct s_143b0e250_32 *v1;
    uint64_t v2;

    if (((uint8_t)sub_143b0e490(((struct s_143b0e490_0 *)(((char *)((void *)a1)) + 48))) & 1) == 0) {
        sub_143b0e520(((struct s_143b0e520_0 *)(a1)));
    }
    if ((uint8_t)sub_143b0e710(((struct s_140004850_16 *)(a1))) == 0) {
        return 3;
    }
    v1 = (struct s_143b0e250_32 *)sub_142864cc0(a1->f0x58_32, a1->f0x62_8);
    if (v1 == NULL || v1->f0x8_32 != 6) {
        v2 = 1;
        sub_145309ff0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16)), v2);
        return 0;
    }
    if (sub_140e93e80(((struct s_140e69ee0_32 *)(v1->f0x88_64)), v1->f0x19a_8) == 0) {
        v2 = 1;
    } else if (v1->f0x194_16 != a1->f0x60_16) {
        v2 = 1;
    } else {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14285fc40)(v1, 1)   == 0) {
            return 3;
        }
        v2 = 6;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16)), v2);
    return 0;
}

uint64_t sub_143b0e300(struct s_143b0e740_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t local_28;

    v1 = (void *)sub_14059ee90(0xccab347e, 0);
    v2 = strlen(v1);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_28)), v1, (uint32_t)v2);
    v3 = ((char *)((void *)a1)) + 48;
    sub_1403c9020(((struct s_140008d40_0 *)(v3)));
    *(uint128_u *)v3 = local_28;
    local_28 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&local_28)));
    sub_143b0e6d0(((struct s_140008d40_0 *)(v3)), 0, (__clobbered_r8 & 0xffffffffffff0000) | 250);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143b0e740)(a1)));
}

int32_t sub_143b0e380(struct s_143b0e380_0 *a1)
{
    struct s_143b0e380_32 *v1;
    uint64_t v2;

    if (((uint8_t)sub_143b0e490(((struct s_143b0e490_0 *)(((char *)((void *)a1)) + 48))) & 1) == 0) {
        sub_143b0e520(((struct s_143b0e520_0 *)(a1)));
    }
    if ((uint8_t)sub_143b0e710(((struct s_140004850_16 *)(a1))) == 0) {
        return 3;
    }
    v1 = (struct s_143b0e380_32 *)sub_142864cc0(a1->f0x58_32, a1->f0x62_8);
    if (v1 == NULL || v1->f0x8_32 != 6) {
        v2 = 1;
    } else if (sub_140e93e80(((struct s_140e69ee0_32 *)(v1->f0x88_64)), v1->f0x19a_8) == 0) {
        v2 = 1;
    } else {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14285fc40)(v1, 1)   != 0 && v1->f0x194_16 == a1->f0x60_16) {
            return 3;
        }
        v2 = 7;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 16)), v2);
    return 0;
}

void sub_143b0e420(void *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t local_28;

    v1 = (void *)sub_14059ee90(0xba598273, 0);
    v2 = strlen(v1);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_28)), v1, (uint32_t)v2);
    v3 = ((char *)(a1)) + 48;
    sub_1403c9020(((struct s_140008d40_0 *)(v3)));
    *(uint128_u *)v3 = local_28;
    local_28 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&local_28)));
    sub_143b0e6d0(((struct s_140008d40_0 *)(v3)), 1, 0); return;
}

int32_t sub_143b0e490(struct s_143b0e490_0 *a1)
{
    uint32_t v1, v3;
    float v2;
    uint8_t v4, v5;

    if ((uint8_t)sub_143b0e660(((struct s_143b0e660_0 *)(a1))) == 0) {
        v1 = a1->f0x14_32;
        if (a1->f0x1c_8 != 1) {
            v2 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v1) * 0.0014285714f;
            sub_143b0e6b0(a1, v2);
            a1->f0x14_32 = *(uint32_u *)&g_14abbef40;
            v3 = 0;
        } else if ((uint8_t)sub_144db7770(v1) == 0) {
            v3 = 3;
        } else {
            a1->f0x1c_8 = 0;
            a1->f0x14_32 = *(uint32_u *)&g_14abbef40;
            v3 = 3;
        }
    } else {
        v4 = a1->f0x1b_8;
        if (v4 != 0) {
            v5 = a1->f0x1a_8 + 1;
            a1->f0x1a_8 = v5;
            if (v5 >= v4) {
                return 1;
            }
        }
        sub_143b0e690(a1);
        v3 = 2;
    }
    return v3;
}

void sub_143b0e520(struct s_143b0e520_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x30_64;
    sub_143b0e550(((struct s_143b0dc70_0 *)(a1)), ((void *)((int8_t)a1->f0x3f_8 < 0 ? (uint64_t)&a1->f0x30_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))), 1); return;
}

void sub_143b0e550(struct s_143b0e550_0 *a1, void *a2, uint8_t a3)
{
    if ((a1->f0x67_8 & 4) == 0) {
        sub_143b0e5e0(((struct s_143b0e560_0 *)(a1)), a2, a3); return;
    }
    sub_143b0e560(((struct s_143b0e560_0 *)(a1)), a2, a3); return;
}

void sub_143b0e560(struct s_143b0e560_0 *a1, void *a2, uint8_t a3)
{
    void *v1;
    struct s_143b0e560_32 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (void *)sub_144e3bfa0(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    v2 = (struct s_143b0e560_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1492d7a14);
    if (v2 == NULL || v2->f0xc_32 < 2) {
        return;
    }
    sub_14079e350(((struct s_140008d40_0 *)(v2->f0x10_64 + 64)), a2);
    v3 = v2->f0x10_64 + 125;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
    if (a3 != 0) {
        v4 = a1->f0x40_32;
    } else {
        v4 = 0;
    }
    *(uint32_u *)(v2->f0x10_64 + 96) = v4;
    return;
}

void sub_143b0e5e0(struct s_143b0e5e0_0 *a1, void *a2, uint8_t a3)
{
    void *v1;
    struct s_143b0e5e0_32 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (void *)sub_144e3bfa0(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    v2 = (struct s_143b0e5e0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1492d7a14);
    if (v2 == NULL || v2->f0xc_32 == 0) {
        return;
    }
    sub_14079e350(((struct s_140008d40_0 *)(v2->f0x10_64)), a2);
    v3 = v2->f0x10_64 + 61;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
    if (a3 != 0) {
        v4 = a1->f0x40_32;
    } else {
        v4 = 0;
    }
    *(uint32_u *)(v2->f0x10_64 + 32) = v4;
    return;
}

uint64_t sub_143b0e660(struct s_143b0e660_0 *a1)
{
    int8_t v1;
    int32_t v2;

    v1 = a1->f0xf_8;
    v2 = v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x8_16;
    return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | (uint8_t)((float)v2 * -0.063f > a1->f0x10_f32);
}

void sub_143b0e690(struct s_143b0e690_0 *a1)
{
    a1->f0x10_32 = 0x3d810625;
    a1->f0x14_32 = a1->f0x18_16 + *(uint32_u *)&g_14abbef40;
    a1->f0x1c_8 = 1;
    return;
}

void sub_143b0e6b0(struct s_143b0e6b0_0 *a1, float a2)
{
    a1->f0x10_f32 = f32_fma(a2, -0.021f, a1->f0x10_f32);
    return;
}

void sub_143b0e6d0(struct s_143b0e6d0_0 *a1, uint8_t a2, uint32_t a3)
{
    a1->f0x10_32 = 0x3d810625;
    a1->f0x14_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x1b_8 = a2 < 253 ? (uint32_t)a2 : 253;
    a1->f0x18_16 = (uint16_t)a3 != 0 ? a3 : 1000;
    a1->f0x1c_8 = 0;
    a1->f0x1a_8 = 0;
    return;
}

int8_t sub_143b0e710(struct s_143b0e710_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144dc06c0(a1->f0x5c_32);
    if (v1 >= 1001) {
        a1->f0x5c_32 = *(uint32_u *)&g_14abbef40;
    }
    return v1 > 1000;
}

void sub_143b0e740(struct s_143b0e740_0 *a1)
{
    a1->f0x5c_32 = 1;
    return;
}

void sub_143b0e750(struct s_143b0e750_0 *a1)
{
    if ((a1->f0x67_8 & 4) != 0) {
        sub_143b0e560(((struct s_143b0e560_0 *)(a1)), ((void *)(&g_14678d1bb)), 0); return;
    }
    sub_143b0e5e0(((struct s_143b0e560_0 *)(a1)), ((void *)(&g_14678d1bb)), 0); return;
}

void sub_143b0e780(struct s_143b0e780_0 *a1)
{
    uint32_t v1;
    uint8_t local_20[8];

    v1 = *(uint32_u *)&g_14ab5cdd4;
    if (v1 != a1->f0x64_8) {
        sub_141d2dc50(local_20, ((void *)(" %02d:%02d")), *(uint32_u *)&g_14ab5cdd0, v1);
        sub_143b0e5e0(((struct s_143b0e560_0 *)(a1)), local_20, 0);
        a1->f0x64_8 = v1;
    }
    return;
}

struct class_146528ea0 *class_146528ea0::vf0(uint32_t a2)
{
    struct s_143b0e7d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143b0e8a0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aafa0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_143b0e8a0(void *a1)
{
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)(a1)) + 48))); return;
}
