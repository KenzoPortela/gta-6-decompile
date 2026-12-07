#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54d80.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141c54ca0(struct s_141c54d80_0 *a1, uint128_t a2)
{
    uint128_t v1;
    uint8_t local_68[60];

    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_68[32] = v1;
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = 0xffffffff00000000;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(local_68);
    return sub_141c54d80(a1, local_68, a2);
}
