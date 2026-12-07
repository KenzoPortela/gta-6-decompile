#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/stats/stats_1407e4740.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_1420f5020.h"
#include "americas/src/sub_story/game/peds/peds_1420f50a0.h"
#include "americas/src/sub_story/game/peds/peds_1420f50f0.h"
#include "americas/src/sub_story/game/peds/peds_1420f5180.h"
#include "americas/src/sub_story/game/peds/peds_1420f51b0.h"
#include "americas/src/sub_story/game/peds/peds_1420f51f0.h"
#include "americas/src/sub_story/game/text/text_14451efe0.h"
#include "americas/src/sub_story/game/text/text_14451f040.h"
#include "americas/src/sub_story/game/text/text_14451f090.h"
#include "americas/src/sub_story/game/text/text_14451f0e0.h"
#include "americas/src/sub_story/game/text/text_14451f100.h"
#include "americas/src/sub_story/game/text/text_14451f130.h"
#include "americas/src/sub_story/game/text/text_14451f160.h"
#include "americas/src/sub_story/game/text/text_14451f200.h"
#include "americas/src/sub_story/game/text/text_14451f250.h"
#include "americas/src/sub_story/game/text/text_14451f2a0.h"
#include "americas/src/sub_story/game/text/text_14451f330.h"
#include "americas/src/sub_story/game/text/text_14451f350.h"
#include "americas/src/sub_story/game/physics/physics_14451f360.h"
#include "americas/src/sub_story/game/text/text_14451f380.h"
#include "americas/src/sub_story/game/audio/audio_14451f3e0.h"
#include "americas/src/sub_story/game/audio/audio_14451f490.h"
#include "americas/src/sub_story/game/audio/audio_14451f4a0.h"
#include "americas/src/sub_story/game/script/script_14451f700.h"
#include "americas/src/sub_story/game/audio/audio_14451fa40.h"
#include "americas/src/sub_story/game/audio/audio_14451fa90.h"
#include "americas/src/sub_story/game/audio/audio_14451fab0.h"
#include "americas/src/sub_story/game/audio/audio_14451fbc0.h"
#include "americas/src/sub_story/game/audio/audio_14451fbd0.h"
#include "americas/src/sub_story/game/audio/audio_14451fbe0.h"
#include "americas/src/sub_story/game/audio/audio_14451fc10.h"
#include "americas/src/sub_story/game/audio/audio_14451fc30.h"
#include "americas/src/sub_story/game/audio/audio_14451fc40.h"
#include "americas/src/sub_story/game/audio/audio_14451fc60.h"
#include "americas/src/sub_story/game/script/script_14451fc80.h"
#include "americas/src/sub_story/game/audio/audio_14451fea0.h"
#include "americas/src/sub_story/game/audio/audio_14451fed0.h"
#include "americas/src/sub_story/game/audio/audio_14451ff70.h"
#include "americas/src/sub_story/game/audio/audio_14451ffa0.h"
#include "americas/src/sub_story/game/audio/audio_14451ffd0.h"
#include "americas/src/sub_story/game/audio/audio_14451fff0.h"
#include "americas/src/sub_story/game/audio/audio_144520010.h"
#include "americas/src/sub_story/game/audio/audio_144520030.h"
#include "americas/src/sub_story/game/audio/audio_144520040.h"
#include "americas/src/sub_story/game/audio/audio_144520050.h"
#include "americas/src/sub_story/game/audio/audio_144520060.h"
#include "americas/src/sub_story/game/audio/audio_144520080.h"
#include "americas/src/sub_story/game/audio/audio_1445200a0.h"
#include "americas/src/sub_story/game/audio/audio_144520170.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/frontend/frontend_1458069f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e54470.h"
#include "americas/src/sub_story/game/text/text_145f185c0.h"
#include "americas/src/sub_story/game/text/text_145f185e0.h"

uint64_t sub_1406525e0(void *a1)
{
    void *v1;
    uint64_t v2, v4;
    struct s_144dd3390_0 *v3;
    uint8_t local_38[16];

    v1 = a1 + 8;
    if (*(uint32_u *)v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        *(uint128_t *)local_38 = 0;
        v3 = (struct s_144dd3390_0 *)sub_144ddb100(2);
        sub_144ffdf80(v3, *(uint32_u *)(a1 + (v2 << 2) + 12), local_38);
        if (*(uint64_u *)local_38 == 0) break;
        v4 = sub_140652660(local_38, __noarg, __noarg);
        if ((uint8_t)v4 != 0) {
            return v4;
        }
        v2 = v2 + 1;
        if (v2 >= *(uint32_u *)v1) {
            return v4;
        }
    }
    return 0;
}

uint64_t sub_140652660(void *a1, uint64_t a2, uint128_t a3)
{
    return sub_140652670(*(uint64_u *)a1, __noarg, a3);
}

uint64_t sub_140652670(struct s_140652670_0 *a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v7, v13;
    struct s_140652670_33 *v3;
    float v5, v6, v10, v12;
    struct s_140652670_34 *v8;
    int32_t v9, v14;
    struct s_140652670_36 *v11;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (uint32_t)a1->f0x0_8 - 129;
    if (__builtin_expect(!!(v1 > 67), 0)) {
        return 0;
    }
    v2 = *(int32_u *)(g_146768b98 + ((uint64_t)v1 << 2)) + (uint64_t)g_146768b98;
    switch ((uint64_t)v1) {
    case 0:
        return ((uint64_t (*)(FD_ANYARGS))sub_1420f5020)(a1, 152);
    case 1:
        return ((uint64_t (*)(FD_ANYARGS))sub_1406525e0)(a1, 152);
    case 2:
        return ((int8_t (*)(FD_ANYARGS))sub_1420f50a0)(a1->f0x8_32, 152);
    case 3:
        return (v2 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&g_14ab760c8 != 0);
    case 4:
        return ((int8_t (*)(FD_ANYARGS))sub_14451f130)(a1, 152);
    case 5:
        return sub_140bf1960();
    case 6:
        return sub_1420f50f0(a1->f0x1_32, a1->f0x8_32);
    case 7:
        return ((int8_t (*)(FD_ANYARGS))sub_14451f330)(a1->f0x8_32, 152);
    case 8:
        return ((int8_t (*)(FD_ANYARGS))sub_14451f360)(a1, 152);
    case 9:
        return ((int32_t (*)(FD_ANYARGS))sub_14451f380)(a1, 152);
    case 10:
        return ((int32_t (*)(FD_ANYARGS))sub_14451f3e0)(a1->f0x6_16, 152);
    case 11:
        return (v2 & 0xffffffffffffff00) | 1;
    case 12:
        return ((int32_t (*)(FD_ANYARGS))sub_14451efe0)(a1, 152);
    case 13:
        return sub_145e54470();
    case 14:
        return ((int8_t (*)(FD_ANYARGS))sub_1407e4740)(a1, 152);
    case 15:
        return ((int8_t (*)(FD_ANYARGS))sub_14451f090)(a1, 152);
    case 16:
        return sub_14451f490();
    case 17:
        return ((int8_t (*)(FD_ANYARGS))sub_140bf19e0)(a1, 152);
    case 18:
        return ((int8_t (*)(FD_ANYARGS))sub_140bf19a0)(a1->f0x8_32, 152);
    case 19:
        return sub_14451f200(a1->f0x8_32, a1->f0xc_32);
    case 20:
        return ((int8_t (*)(FD_ANYARGS))sub_145f185c0)(a1->f0x5_8, 152);
    case 21:
        return ((int8_t (*)(FD_ANYARGS))sub_14451f0e0)(a1->f0x5_8, 152);
    case 22:
        return sub_14451f100();
    case 23:
        return sub_140bf0830();
    case 24:
        return ((int32_t (*)(FD_ANYARGS))sub_14451f4a0)(a1, 152);
    case 25:
        return ((uint64_t (*)(FD_ANYARGS))sub_14451f700)(a1, 152);
    case 26:
        return sub_14451fa40(a1->f0x8_32, a1->f0xc_32, a3);
    case 27:
        v3 = *(ptr_u *)&g_14ab73228;
        v4 = v3->f0x284_32;
        if (v4 == 0) {
            return 0;
        }
        if (!((float)(int64_t)(uint64_t)(v4 - v3->f0x280_32) * 0.001f >= a1->f0x8_f32)) {
            return 0;
        }
        v5 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v4) * 0.001f;
        if (v5 >= a1->f0xc_f32) {
            v6 = a1->f0x10_f32;
            v7 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            if (v6 == 0.0f || v6 >= v5) {
                return v7;
            }
        }
        return 0;
    case 28:
        return ((int8_t (*)(FD_ANYARGS))sub_14451fa90)(a1->f0x8_32, 152);
    case 29:
        return ((uint64_t (*)(FD_ANYARGS))sub_14451f250)(a1, 152);
    case 30:
        return sub_14451fbd0();
    case 31:
        return ((int8_t (*)(FD_ANYARGS))sub_14451fbe0)(a1->f0x8_64, 152);
    case 32:
        return ((int8_t (*)(FD_ANYARGS))sub_14451fc10)(a1->f0x8_32, 152);
    case 33:
        return sub_140bf3100();
    case 34:
        return sub_14451fc30();
    case 35:
        return ((int8_t (*)(FD_ANYARGS))sub_14451fc60)(a1->f0x8_32, 152);
    case 36:
        return ((int8_t (*)(FD_ANYARGS))sub_14451fc40)(a1->f0x8_32, 152);
    case 37:
        return ((int8_t (*)(FD_ANYARGS))sub_14451fea0)(a1->f0x5_8, 152);
    case 38:
        v8 = *(ptr_u *)&g_14ab73228;
        return ((uint64_t)v8 & 0xffffffffffffff00) | v8->f0x31b6_8;
    case 39:
        return sub_14451f160();
    case 40:
        return ((uint64_t (*)(FD_ANYARGS))sub_14451f2a0)(a1, 152);
    case 41:
        return ((uint64_t (*)(FD_ANYARGS))sub_14451fed0)(a1, 152);
    case 42:
        v9 = *(uint32_u *)(*(uint64_u *)&g_14ab73228 + 0x3110);
        return ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((v9 <= a1->f0x6_8) & (v9 >= a1->f0x5_8));
    case 43:
        v10 = a1->f0xc_f32;
        v11 = *(ptr_u *)&g_14ab73228;
        v12 = v11->f0x3144_f32;
        if (!(v12 > a1->f0x8_f32)) {
            return 0;
        }
        if (0.0f > v10) {
            v13 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
        } else {
            v13 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(v10 >= v12);
        }
        return v13;
    case 44:
        return sub_145f185e0(a1->f0x8_32, a1->f0xc_32);
    case 45:
        return sub_14451ffa0(a1->f0x8_32, a1->f0xc_32);
    case 46:
        return sub_14451fff0(a1->f0x8_32, a1->f0xc_32);
    case 47:
        return ((int8_t (*)(FD_ANYARGS))sub_144520060)(a1->f0x8_32, 152);
    case 48:
        return sub_1420f5180();
    case 49:
        return sub_1420f51b0();
    case 50:
        return sub_144520080(a1->f0x5_8, a1->f0x6_8);
    case 51:
        v14 = *(uint32_u *)(*(uint64_u *)&g_14ab73228 + 0x3114);
        return ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | ((v14 <= a1->f0x6_8) & (v14 >= a1->f0x5_8));
    case 52:
        return ((int8_t (*)(FD_ANYARGS))sub_14451f040)(a1, 152);
    case 53:
        return ((int8_t (*)(FD_ANYARGS))sub_1420f51f0)(a1, 152);
    case 54:
        return ((uint64_t (*)(FD_ANYARGS))sub_1445200a0)(a1, 152);
    case 55:
        return sub_14451fbc0();
    case 56:
        return ((int32_t (*)(FD_ANYARGS))sub_1458069f0)(a1, 152);
    case 57:
        return sub_14451ff70(a1->f0x8_32, a1->f0xc_32);
    case 58:
        return sub_140bf3280();
    case 59:
        return sub_14451fc80(a1->f0x5_8, a1->f0x6_16);
    case 60:
        return ((int32_t (*)(FD_ANYARGS))sub_14451fab0)(a1, 152);
    case 61:
        return sub_14451f350();
    case 62:
        return ((int8_t (*)(FD_ANYARGS))sub_144520010)(a1->f0x8_32, 152);
    case 63:
        return sub_144520030();
    case 64:
        return sub_144520040();
    case 65:
        return sub_144520050();
    case 66:
        return sub_14451ffd0();
    case 67:
        return ((int8_t (*)(FD_ANYARGS))sub_144520170)(a1, 152);
    default:
        __unreachable();
    }
}
