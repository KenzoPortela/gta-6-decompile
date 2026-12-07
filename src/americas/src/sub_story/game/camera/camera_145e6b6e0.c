#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145e6b6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_1436a6a60.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_145e6b6e0(struct class_146660100 *a1, struct s_145e6b6e0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint8_t v5, v6, v7;
    uint8_t local_78[32];
    uint8_t local_58[12];
    uint8_t local_48[32];

    if ((a1->f0xa88_8 & 0x10) != 0) {
        return;
    }
    if (a2 != NULL) {
        if ((uint8_t)sub_1452cd3a0(a2->f0x9c_32) != 0) {
            *(ptr_u *)local_58 = (void *)sub_144639240;
            *(uint32_u *)&local_58[8] = 0;
            sub_144dd57c0(local_78, a1, 0, local_58, 16);
            v1 = *(uint16_u *)&g_14ab7a7f4;
            *(ptr_u *)&local_78[24] = (void *)sub_1403b5120;
            v2 = *(uint64_u *)&local_78[24];
            v3 = *(uint128_u *)local_78;
            v4 = *(uint64_u *)&local_78[16];
            *(uint16_u *)local_78 = v1;
            *(uint64_u *)&local_48[24] = v2;
            v5 = *(uint8_t *)&g_14ab7a7f6;
            *(uint64_u *)&local_48[16] = v4;
            *(uint8_t *)&local_78[2] = v5;
            *(uint8_t *)&local_78[3] = 0;
            *(uint128_u *)local_48 = v3;
            sub_1441cc860(local_78, local_48);
            v6 = *(uint8_t *)&g_14ab7a7fa;
            *(uint16_u *)local_78 = *(uint16_u *)&g_14ab7a7f8;
            *(uint8_t *)&local_78[2] = v6;
            *(uint8_t *)&local_78[3] = 0;
            sub_1441cc860(local_78, local_48);
            v7 = *(uint8_t *)&g_14ab7a7fe;
            *(uint16_u *)local_78 = *(uint16_u *)&g_14ab7a7fc;
            *(uint8_t *)&local_78[2] = v7;
            *(uint8_t *)&local_78[3] = 0;
            sub_1441cc860(local_78, local_48);
            a1->f0xa88_8 = a1->f0xa88_8 | 0x10;
        }
    }
    a1->f0x135_8 = a1->f0x135_8 & 0xfb;
    return;
}
