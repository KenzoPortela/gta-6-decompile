#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/frontend/frontend_14001c590.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/camera/camera_140092b80.h"
#include "americas/src/sub_story/game/camera/camera_140092bd0.h"
#include "americas/src/sub_story/game/physics/physics_140092cc0.h"
#include "americas/src/sub_story/game/network/network_140092db0.h"
#include "americas/src/sub_story/game/peds/peds_14019bff0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e40.h"
#include "americas/src/sub_story/game/audio/audio_144370000.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

uint64_t sub_140092e40(struct s_140092e40_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint32_t local_1c;

    v1 = (void *)a1->f0x18_64;
    if (a2 - 4 > 6) {
        if (a2 > 34) {
            return 0;
        }
        v2 = a2;
        v3 = *(int32_u *)(g_146766c48 + (v2 << 2)) + (uint64_t)g_146766c48;
        switch (v2) {
        case 0: case 1: case 2:
            return (v3 & 0xffffffffffffff00) | 1;
        case 3:
            return sub_140092cc0(v1, a3);
        case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 21: case 22: case 23: case 24: case 25: case 26: case 27:
            return 0;
        case 14: case 15: case 16: case 17: case 18: case 19: case 20:
            break;
        case 28: case 29: case 30: case 31: case 32: case 33: case 34:
            return sub_140093170(a1, a2, a3);
        default:
            __unreachable();
        }
    }
    sub_1403df4b0(&local_1c, a3);
    v4 = sub_140092ec0(v1, a2, local_1c);
    return v4;
}

uint64_t sub_140092ec0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14001c590_0 *v2;
    uint64_t v3;
    uint32_t local_34;
    uint8_t local_30[16];

    *(uint32_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0;
    sub_140019da0(a3, &local_34);
    sub_140092f40(local_30, local_34, a1);
    v1 = *(uint32_u *)local_30;
    v2 = *(ptr_u *)&local_30[8];
    if ((uint8_t)sub_14505bd10(v1, v2) == 0) {
        return 0;
    }
    v3 = sub_144e0b0e0(v1, v2);
    return sub_14505bd30(a2, (uint32_t)v3);
}

void sub_140092f40(struct s_140092f40_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140092f40_32 *v3;

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    v1 = VCALL(a3, 3)(a3);
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x9c_32 == 0) {
        VCALL(a3, 2)(a3);
        sub_1404f9e40();
    }
    if ((uint8_t)sub_14019bff0(v3, a2) != 0) {
        a1->f0x0_32 = a2;
        a1->f0x8_64 = (uint64_t)v3;
    }
    return;
}

void sub_140092fd0(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0x381aee19, 0x8fd9cabf), 191);
    v1 = (struct s_140092760_0 *)local_20;
    local_24 = 0;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(v1, &local_24, 191)   == 0) {
        v2 = 0;
    } else {
        v2 = local_24;
    }
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_140093020(void *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_140266500_0 *v3;
    struct s_140093020_32 *v4;
    struct s_1401b5a00_0 *v7;
    uint8_t local_30[24];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 20))(a1)   == 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 26))(a1)   != 0) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 26))(a1)   != 1) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 26))(a1)   != 2) {
                    return 0xffffffff;
                }
            }
        }
        VCALL(a1, 21)(a1, local_30);
        v1 = *(uint32_u *)&local_30[20];
        if (v1 != ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_30[16];
        }
    } else if ((uint32_t)sub_144f215a0(*(uint64_u *)a3) == 3) {
        v3 = (struct s_140266500_0 *)VCALL(a1, 8)(a1);
        sub_140092b80(*(uint64_u *)a3, local_30);
        v4 = (struct s_140093020_32 *)sub_140266500(v3, *(uint32_u *)local_30);
        if (v4 == NULL) {
            v2 = 0xffffffff;
        } else {
            v2 = v4->f0x48_16;
        }
    } else {
        sub_140092bd0(*(uint64_u *)a3, local_30);
        v5 = *(uint32_u *)local_30;
        if (v5 != 0) {
            *(uint32_u *)local_30 = 0;
            *(uint64_u *)&local_30[8] = 0;
            sub_140092f40(local_30, v5, a1);
            v6 = *(uint32_u *)local_30;
            v7 = *(ptr_u *)&local_30[8];
            if ((uint8_t)sub_14505bd10(v6, v7) != 0) {
                v2 = sub_1401b5910(v6, v7);
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

uint64_t sub_140093170(struct s_144370000_2 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14001c590_0 *v2;
    uint64_t v3;
    uint8_t local_28[16];

    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    sub_144370000(local_28, a3, a1, 1);
    v1 = *(uint32_u *)local_28;
    v2 = *(ptr_u *)&local_28[8];
    if ((uint8_t)sub_14505bd10(v1, v2) == 0) {
        return 0;
    }
    v3 = sub_144e0b0e0(v1, v2);
    return sub_14505bd30(a2, (uint32_t)v3);
}
