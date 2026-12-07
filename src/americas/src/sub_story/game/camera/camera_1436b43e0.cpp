#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b43e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_141b3e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143061b30.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void *class_1464b1840::vf108(void *a2)
{
    struct s_143061b30_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_28[16];

    v1 = (struct s_143061b30_0 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_28)), 0, 0);
        sub_143061b30(v1, ((struct s_140008d40_0 *)(local_28)), 1);
        v3 = *(uint64_u *)local_28;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_28[15] < 0 ? (uint64_t)local_28 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb),   &v4);
        sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
        v2 = v4;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
