#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14195ff70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"
#include "americas/src/sub_story/game/text/text_140f1f280.h"
#include "americas/src/sub_story/game/text/text_140f1f330.h"
#include "americas/src/sub_story/game/text/text_142234a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int32_t sub_14195ff70(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    if (*(int32_u *)&g_147453e10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453e10);
        if (*(uint32_u *)&g_147453e10 == -1) {
            *(ptr_u *)&g_147453de8 = (void *)&g_146194ee0;
            *(uint64_u *)&g_147453df0 = 0;
            *(uint32_u *)&g_147453df8 = 0;
            *(uint128_u *)&g_147453e00 = 0;
            sub_14582b0b0();
            atexit(sub_142234b80);
            sub_1455db934(&g_147453e10);
        }
    }
    v1 = *(uint32_u *)(sub_140f1f330(a2) + 128);
    return v1;
}
