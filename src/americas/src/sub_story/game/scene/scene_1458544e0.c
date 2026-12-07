#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458544e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/peds/peds_141b37c00.h"
#include "americas/src/sub_story/game/scene/scene_141b389e0.h"
#include "americas/src/sub_story/game/scene/scene_141b39340.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"
#include "americas/src/sub_story/game/scene/scene_143d12610.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/scene/scene_1458547d0.h"
#include "americas/src/sub_story/game/scene/scene_145854860.h"

void sub_1458544e0(struct class_146669180 *a1)
{
    struct s_1458544e0_32 *v1;
    struct s_14529f360_0 *v2;
    uint32_t v3, v6, v7;
    struct s_1406ca280_0 *v4;
    struct s_1458544e0_33 *v5;
    struct s_141b389e0_0 *v8;
    uint64_t v9, v10;
    uint8_t local_50[32];

    sub_141ae8480(a1, 1, 0);
    a1->f0x200_8 = 255;
    a1->f0x1ec_8 = a1->f0x1ec_8 & 0xbf;
    v1 = (struct s_1458544e0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451565c0)(a1->f0x178_32, a1->f0x190_32, 0)   != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1419f18e0)(v2, (void *)a1 + 312, 0);
            if (a1->f0x178_32 != -1) {
                a1->f0x178_32 = 0xffffffff;
            }
        }
    }
    v3 = a1->f0x1c8_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)&g_14abbe8c8;
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_1406ca280_0 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    v8 = (struct s_141b389e0_0 *)sub_1406ca280(v4);
    if (v8 != NULL) {
        sub_145854650(local_50, v1);
        v9 = sub_145854670(v8, v4, local_50);
        sub_1458546c0(a1->f0x20_64, a1->f0x68_32);
        if ((uint8_t)v9 != 255) {
            a1->f0x1e4_32 = (int8_t)v9;
            a1->f0x200_8 = (uint8_t)sub_145854740(v8, v4, v1, (uint8_t)v9);
            if ((a1->f0x1ed_8 & 2) != 0) {
                v10 = 2;
                sub_141b37fb0(a1, v10);
                return;
            }
        }
    }
    v10 = 3;
    sub_141b37fb0(a1, v10);
    return;
}

struct s_145854650_0 *sub_145854650(struct s_145854650_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x1c_8 = 0;
    return a1;
}

int32_t sub_145854670(struct s_141b389e0_0 *a1, struct s_145854670_1 *a2, struct s_145854670_2 *a3)
{
    a3->f0x1c_8 = 1;
    a3->f0x10_64 = (uint64_t)a2;
    if ((uint8_t)(a2->f0xfa_8 - 12) < 3) {
        a3->f0x18_32 = (uint8_t)sub_143d12cc0(a2, 0);
    }
    return sub_141b389e0(a1, a3);
}

void sub_1458546c0(struct s_1458546c0_0 *a1, uint32_t a2)
{
    uint8_t local_e8[160];

    if (((a1 == NULL) | (a2 == 0)) == 0) {
        if ((a1->f0xd0_32 & 0x7ff) == 114) {
            if ((uint8_t)sub_1405c74a0(a1, 0) != 0) {
                sub_1433d17f0(a1);
                sub_141134ca0(local_e8);
                *(uint64_u *)&local_e8[152] = 0x250000000d;
                sub_141187270(a1, local_e8);
            }
        }
    }
    return;
}

int32_t sub_145854740(struct s_145854740_0 *a1, struct s_141b39340_1 *a2, void *a3, uint8_t a4)
{
    struct s_145854740_32 *v1;
    void *v2, *v5;
    uint32_t v3, v4;
    uint64_t v6;

    sub_140004b40(&g_1492e1658);
    v1 = (struct s_145854740_32 *)sub_141b39340(a1->f0x228_64, a2);
    v2 = (void *)v1->f0x30_64;
    v3 = (uint32_t)sub_145854860(v1->f0x20_32, v2, a4);
    if (v3 == -1) {
        v4 = 0;
    } else {
        v5 = v2 + (uint64_t)(v3 >> 4) * 6160;
        v6 = (v3 & 0xf) * 384 + (uint64_t)v5;
        v4 = ((uint64_t)v5 & 0xffffffffffffff00) | *(uint8_t *)(v6 + 356);
        sub_1458547d0(v6 + 352, a3);
    }
    sub_144d9dab0(&g_1492e1658);
    return v4;
}
