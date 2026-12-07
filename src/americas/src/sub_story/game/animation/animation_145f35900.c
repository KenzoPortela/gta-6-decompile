#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f35900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"

int32_t sub_145f35900(struct class_1466e07f0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_145f35900_32 *v2;
    struct s_145f35900_33 *v3;
    uint64_t v4, v5;
    struct s_145f35900_34 *v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x140_8 & 4) != 0) {
        return v1;
    }
    v2 = (struct s_145f35900_32 *)a1->f0x1b0_64;
    if (v2 == NULL || (v2->f0x40_8 & 0x10) == 0) {
        if (*(uint8_t *)&g_14a954de4 != 1) {
            return v1;
        }
    } else {
        v1 = 0;
    }
    v3 = (struct s_145f35900_33 *)a1->f0x10_64;
    if (v3 == NULL) {
        v1 = 0;
    } else {
        if ((a1->f0x158_8 & 0x20) == 0) {
            return sub_144b89e70(v3);
        }
        v4 = sub_1451540e0(v3->f0x9c_32, 1);
        v5 = (uint32_t)v4;
        if (((uint8_t)v1 & (uint8_t)v4) != 1) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
        }
        if (*(uint8_t *)&g_14a954de5 != 1) {
            v5 = (v5 & 0xffffffffffffff00) | 1;
        } else {
            v6 = (struct s_145f35900_34 *)sub_144edcc30(v3, 0);
            if (v6 == NULL) {
                v5 = (v5 & 0xffffffffffffff00) | 1;
            } else {
                v5 = (v5 & 0xffffffffffffff00) | ((*(uint8_t *)(v6->f0x10_64 + 841) & 4) >> 2);
            }
        }
        v1 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
    }
    return v1;
}
