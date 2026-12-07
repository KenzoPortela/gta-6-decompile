#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145578740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140862b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_1455be3d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145578740(void)
{
    struct s_145578740_34 *v1;
    uint32_t v2, v3, v6;
    void *v4, *v7, *v12;
    uint64_t v5, v8;
    struct s_145578740_36 *v9;
    uint8_t v10;
    struct s_144fc69b0_1 *v11;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x978_32;
    v3 = v2 - 1;
    if (v3 > 6) {
        return;
    }
    v4 = (void *)v1->f0x12b8_64;
    if (((uint32_t)99 >> (v3 & 0x1f)) & 1) {
        v5 = ((uint64_t)v3 << 2) + (uint64_t)g_1463fa5d0;
        v6 = *(uint32_u *)v5;
    } else if (((v2 != 3) | (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f5de40)(99)) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint64_u *)v7 + 4776;
            v9 = *(ptr_u *)v8;
            v10 = *(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v9->f0x1237c_8 = 0;
            v11 = (struct s_144fc69b0_1 *)sub_1425e73f0();
            if (v10 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)v8;
            }
        } else {
            v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v9->f0x1237c_8 = 0;
            v11 = (struct s_144fc69b0_1 *)sub_1425e73f0();
        }
        sub_140862b10(v9, v11, 0);
        v12 = (void *)v1 + 2424;
        v6 = *(uint32_u *)v12;
    } else {
        v6 = v2;
    }
    if (v4 != NULL && v6 == 3) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1455be3d0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v4 + 1816); return;
    }
    return;
}
