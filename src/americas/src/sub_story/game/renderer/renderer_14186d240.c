#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186d240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a05e0.h"
#include "americas/src/sub_story/game/physics/physics_1409f6e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/physics/physics_1450a5eb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14186d240(void)
{
    sub_14186d250(&g_14855f500); return;
}

void sub_14186d250(struct s_14186d250_0 *a1)
{
    struct s_14186d250_34 *v1;
    uint64_t v2;
    struct s_14186d250_36 *v3, *v5;
    struct s_14186d250_37 *v4;
    uint8_t local_30[6];
    uint64_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_14186d250_34 *)a1->f0x30_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v1 != NULL) {
        v4 = (struct s_14186d250_37 *)v1->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v1->f0x1c_16;
            *(uint32_u *)local_30 = v1->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v4, local_30, 270);
            v1 = (struct s_14186d250_34 *)a1->f0x30_64;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v2;
    local_28 = (uint64_t)v1;
    sub_1450a5da0(v5, v1 != NULL, &local_28, 0, 0, 0, 0, 0);
    v3->f0x121a4_8 = 1;
    sub_1450a5eb0(v3, 1, 0, 0);
    v3->f0x1237c_8 = 0;
    return;
}
