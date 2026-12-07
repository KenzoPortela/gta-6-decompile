#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb38a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1410fbbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b7b100.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143bb38a0(struct s_143bb38a0_0 *a1)
{
    struct class_14620aa30 *v1;
    uint128_t v2;
    uint8_t local_58[60];

    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct class_14620aa30 *)sub_140871a00();
    if (v1 == NULL) {
        return;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v2 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_58[32] = v2;
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 8;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint32_u *)&local_58[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    ((struct class_14620aa30 *)(v1))->ctor(((struct s_14026d4b0_1 *)(local_58)));
    sub_140871790(a1->f0x9c_32, v1);
    return;
}
