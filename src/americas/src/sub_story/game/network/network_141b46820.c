#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b46820.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1403013f0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad340.h"
#include "americas/src/sub_story/game/network/network_1411d04f0.h"
#include "americas/src/sub_story/game/network/network_141499910.h"
#include "americas/src/sub_story/game/network/network_14179f0d0.h"
#include "americas/src/sub_story/game/network/network_1418e7220.h"
#include "americas/src/sub_story/game/network/network_1419aabe0.h"
#include "americas/src/sub_story/game/network/network_1420b6bc0.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_141b46820(struct s_141b46820_0 *a1, void *a2, void *a3)
{
    struct s_141b46870_16 *v1;
    uint64_t v2;

    sub_141499b90(a1);
    v1 = (struct s_141b46870_16 *)sub_141b46870(a1->f0x0_64);
    a1->f0x8_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = sub_141b46940(v1, a2, a3);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

struct s_141b46870_16 *sub_141b46870(void *a1)
{
    struct s_141b46870_16 *v1;
    void *v2;

    sub_140004b40(&g_149a624e8);
    v1 = (struct s_141b46870_16 *)sub_1420b6bc0(a1);
    if (v1 == NULL) {
        sub_1402675a0(&g_146cb4b68, 4, __noarg, 2774, 0x7c352047, 0);
        sub_1457d1ec0(&g_146cb4b68, 1, 2774, 0xe9ca39dc);
    } else {
        sub_1419aabe0(v1, a1);
        v2 = *(ptr_u *)&g_149a624d8;
        if (v2 == NULL) {
            *(ptr_u *)&g_149a624d8 = v1;
            *(ptr_u *)&g_149a624d0 = v1;
        } else {
            *(ptr_u *)v2 = v1;
            v1->f0x8_64 = *(uint64_u *)&g_149a624d8;
            *(ptr_u *)&g_149a624d8 = v1;
            if (*(uint64_u *)&g_149a624d0 == 0) {
                *(ptr_u *)&g_149a624d0 = v1;
                *(uint64_u *)&g_149a624e0 = *(uint64_u *)&g_149a624e0 + 1;
                sub_144d9dab0(&g_149a624e8);
                return v1;
            }
        }
        *(uint64_u *)&g_149a624e0 = *(uint64_u *)&g_149a624e0 + 1;
    }
    sub_144d9dab0(&g_149a624e8);
    return v1;
}

int8_t sub_141b46940(struct s_141b46940_0 *a1, void *a2, void *a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5, v7, v9;
    uint32_t v6;
    void *v8;

    if ((uint8_t)sub_1418e7220() == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v2 = 1;
        v3 = 1276;
        v4 = 0x7156e171;
    } else {
        v5 = a1->f0x10_64;
        if (v5 == 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v2 = 1;
            v3 = 1280;
            v4 = 0x88baa1a8;
        } else if ((uint8_t)sub_144f136c0(a2) != 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v2 = 1;
            v3 = 1281;
            v4 = 0x8c5e8834;
        } else if ((uint8_t)sub_144f136c0(a3) != 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v2 = 1;
            v3 = 1282;
            v4 = 0x9d484d7;
        } else {
            sub_1400f2130((void *)a1 + 296, v5);
            sub_1441e34f0((void *)a1 + 320, a1->f0x10_64);
            a1->f0x18_16 = 0;
            if (a2 != NULL) {
                v6 = (uint32_t)strlen(a2);
                v7 = v6 < 15 ? (int64_t)(int32_t)v6 : 15;
                memcpy((void *)a1 + 26, a2, v7);
                *(uint8_t *)((void *)a1 + v7 + 26) = 0;
                a1->f0x18_16 = v7;
            }
            v8 = (void *)a1 + 88;
            sub_140cad340(v8, a1->f0x10_64);
            v9 = sub_1411d04f0(v8, a3);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
            v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v2 = 1;
            v3 = 1290;
            v4 = 0x34ee2fc4;
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}
