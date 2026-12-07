#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143be2530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/peds/peds_1437fe840.h"
#include "americas/src/sub_story/game/physics/physics_143b42770.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143be2530(struct s_143be2530_0 *a1)
{
    struct s_1414a7ef0_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1452e2b10_0 *v5;
    uint8_t local_90[16];

    v1 = (struct s_1414a7ef0_0 *)sub_14111dbe0(a1->f0x0_64);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_32;
    v3 = a1->f0x18_64;
    v4 = *(uint32_u *)&g_14abbef40;
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    sub_1437fe840(local_90, a1->f0x8_64, &g_14ab767a0, v4, v2, v3, 0, 0, 0);
    sub_1414a7ef0(v1, local_90, 0.0);
    v5 = *(ptr_u *)&local_90[8];
    if (v5 != NULL) {
        sub_1452e2b10(v5, *(uint16_u *)local_90);
    }
    return;
}
