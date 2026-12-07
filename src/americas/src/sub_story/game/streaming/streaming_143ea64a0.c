#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea64a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea4b70.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143ea64a0(uint32_t a1, void *a2)
{
    struct s_140daac10_0 *v1;
    struct s_143ea64a0_33 *v2;
    uint64_t v3;
    uint32_t local_64;
    uint8_t local_60[21];
    uint8_t local_48[40];

    v1 = (struct s_140daac10_0 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL || *(uint64_u *)(v2->f0x0_64 + 16) != 0xef1c886300b87cd0) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    *(ptr_u *)local_60 = (void *)&g_14655d120;
    sub_1450e1440(local_48, 0);
    *(uint32_u *)&local_60[16] = v2->f0x8_32;
    *(uint8_t *)&local_60[20] = 1;
    v3 = v2->f0xc_64;
    *(uint64_u *)&local_60[8] = v3;
    sub_1410ff7b0((void *)v2 + 20, local_48);
    *(uint32_u *)&local_48[24] = v2->f0x24_32;
    *(uint64_u *)&local_48[16] = (int32_t)v2->f0x28_32;
    *(uint32_u *)&local_48[28] = v2->f0x2c_32;
    *(uint32_u *)&local_48[32] = v2->f0x30_32;
    *(uint32_u *)&local_48[36] = v3;
    if ((uint8_t)sub_143ea4b70(*(uint32_u *)&local_60[16]) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142ec31f0(v1, &local_64, local_60, 0);
        return local_64;
    }
    return *(uint32_u *)&g_14ab3cd80;
}
