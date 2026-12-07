#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4e1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_141d02240.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cdc60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145d4e1b0(void)
{
    uint8_t local_20[32];

    if (*(int32_u *)&g_148566e28 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148566e28);
        if (*(uint32_u *)&g_148566e28 == -1) {
            *(uint64_u *)local_20 = 0;
            *(ptr_u *)&local_20[8] = (void *)sub_140004380;
            *(uint128_u *)&local_20[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_148566d88))->ctor(0, 0x220d67db, ((struct s_1400548c0_2 *)(local_20)));
            atexit(sub_1432cdc60);
            sub_1455db934(&g_148566e28); return;
        }
    }
    return;
}
