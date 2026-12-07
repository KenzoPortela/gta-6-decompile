#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e5ea60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6110.h"
#include "americas/src/sub_story/game/script/script_140e5ebe0.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_145207e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140e5ea60(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    void *v4, *v7, *v8;
    struct s_140e5ea60_34 *v5;
    struct s_1406b61d0_0 *v6;
    uint8_t local_58[56];

    if ((uint8_t)sub_140e5ebe0() == 0) {
        return;
    }
    v1 = a7;
    v2 = a6;
    v3 = a5;
    *(uint64_u *)local_58 = a1;
    *(uint64_u *)&local_58[8] = a2;
    *(uint64_u *)&local_58[16] = a3;
    *(uint64_u *)&local_58[24] = a4;
    *(uint64_u *)&local_58[32] = v3;
    *(uint64_u *)&local_58[40] = v2;
    *(uint64_u *)&local_58[48] = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(ptr_u *)v4;
    v6 = (struct s_1406b61d0_0 *)v5->f0x1108_64;
    sub_145378ae0(*(uint64_u *)&g_147b99e98, v5->f0x12a8_64, local_58, sub_142915730);
    sub_145207e20(*(uint64_u *)&g_147b99e98, v6, local_58, sub_142915730);
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        v8 = *(ptr_u *)(*(uint64_u *)v7 + 4792);
        if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    }
    sub_1406b6110(v8, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360));
    return;
}
