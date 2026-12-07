#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14525bc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_141df6f80.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf30.h"

void sub_14525bc80(void)
{
    uint64_t v1, v4, v5, v7, v9;
    uint16_t v2, v6;
    struct s_14525bc80_36 *v3;
    struct s_14525bc80_35 *v8;

    v1 = sub_1452156d0();
    v2 = *(uint16_u *)&g_1478a9838;
    if (v2 == 0) {
        v3 = (struct s_14525bc80_36 *)sub_1456bdf30(0x642529e2, 0);
        if (v3 == NULL) {
            return;
        }
        v4 = sub_141df6f80(v3->f0x0_8, v3->f0x10_32);
        *(uint16_u *)&g_1478a9838 = v4;
        if ((uint16_t)v4 == 0) {
            return;
        }
        v5 = (uint32_t)v4;
    } else {
        v5 = v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint16_u *)&g_1478a9838;
        if (v6 == 0) {
            return;
        }
        v5 = v6;
    }
    v7 = (uint32_t)(uint16_t)v5 >> 2;
    v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v9 = (uint64_t)v8 + (v7 << 3) + 64;
    if (*(uint64_u *)v9 == v1) {
        return;
    }
    *(uint64_u *)v9 = v1;
    v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
    sub_144d9dcb0(v8, v5, 0);
    *(uint16_u *)((void *)v8 + (v7 << 1) + 0x6200) = 0;
    return;
}
