#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184a2b0.h"
#include "americas/src/sub_story/game/audio/audio_140040510.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/task/ai_141437660.h"
#include "americas/src/sub_story/game/network/network_14184a330.h"

int8_t sub_14184a2b0(uint8_t a1, uint32_t a2)
{
    uint8_t v1;
    struct s_14184a330_0 *v2;
    uint64_t v3;
    uint8_t local_18[24];

    if (*(int16_u *)&g_14926e7fc > 0 || *(int32_u *)&g_14927f9b0 >= *(int32_u *)&g_14927f9ac) {
        v1 = 0;
    } else {
        *(uint16_u *)local_18 = (uint16_t)a2 != 0 ? a2 : 5;
        v2 = *(ptr_u *)&g_14ab56e30;
        *(uint32_u *)&local_18[4] = (uint32_t)a1 + 1;
        *(uint32_u *)&local_18[8] = 1;
        *(uint16_u *)&local_18[12] = 256;
        *(uint32_u *)&local_18[14] = 0;
        *(uint16_u *)&local_18[18] = 0;
        *(uint32_u *)&local_18[20] = 0x3fffff;
        *(uint8_t *)&local_18[17] = 1;
        v3 = sub_14184a330(v2, local_18);
        v1 = (uint8_t)v3 == 0;
    }
    return v1;
}
