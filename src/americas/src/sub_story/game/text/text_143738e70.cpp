#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143738e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_1406b0350.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/text/text_143738e30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1464ed470::vf1(void *a2)
{
    struct s_14004dc20_0 *v1;
    struct s_143738e70_33 *v2;
    uint32_t v3;
    struct s_1412191d0_1 *v4;
    uint8_t v5;
    struct s_143738e70_41 *v6;
    struct s_143738e70_42 *v7;
    uint8_t local_1c[12];

    v1 = (struct s_14004dc20_0 *)VCALL(a2, 1)(a2);
    v2 = (struct s_143738e70_33 *)sub_144e6ea00(v1, this->f0x8_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x9c_32;
    v2 = (struct s_143738e70_33 *)sub_14526f780(v3);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_143738e70_33 *)sub_1406b0350(v3);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v4 = ((struct class_146303640 *)(*(ptr_u *)(((char *)(sub_144fbbe70(v2->f0x9c_32))) + 64)));
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v4 = ((struct class_146303640 *)(*(ptr_u *)(((char *)(sub_144fbbe70(v2->f0x9c_32))) + 64)));
                if (v5 != 0) {
                    *(uint32_u *)local_1c = 1;
                    *(uint32_u *)&local_1c[4] = 0;
                    goto L_b7;
                }
                sub_1455db994();
                v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)local_1c = 1;
                if (v6->f0x8_8 != 0) {
                    *(uint32_u *)&local_1c[4] = 0;
                    goto L_b7;
                }
                sub_1455db994();
                v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_1c[4] = 0;
                if (v7->f0x8_8 == 0) {
                    sub_1455db994();
                }
                goto L_b7;
            }
            v4 = ((struct class_146303640 *)(*(ptr_u *)(((char *)(sub_144fbbe70(v2->f0x9c_32))) + 64)));
        }
    } else {
        v4 = ((struct class_146303640 *)(*(ptr_u *)(((char *)(sub_144fbbe70(v2->f0x9c_32))) + 64)));
    }
    *(uint32_u *)local_1c = 1;
    *(uint32_u *)&local_1c[4] = 0;
L_b7:
    *(uint32_u *)&local_1c[8] = 0;
    v2 = (struct s_143738e70_33 *)sub_141360120(v4, 10, ((struct s_1401ba120_1 *)(local_1c)), 0);
    return (uint64_t)v2;
}
