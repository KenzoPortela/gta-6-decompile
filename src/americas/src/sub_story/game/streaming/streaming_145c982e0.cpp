#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c982e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/network/network_142264170.h"

void class_146196d80::sub_145c982e0()
{
    uint16_t v1, v2;
    uint8_t v3;
    struct s_145c982e0_32 *v4;
    uint8_t local_40[32];

    v1 = *(uint16_u *)&g_149dd6f42;
    v2 = this->f0x54_16;
    sub_14140f340(((struct s_14140f340_0 *)(local_40)));
    v3 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&local_40[18] = this->f0x56_16;
    *(uint8_t *)&local_40[20] = v3;
    v4 = (struct s_145c982e0_32 *)this->f0x40_64;
    *(uint64_u *)local_40 = *(uint64_u *)(v4->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v4->f0xc68_64 + ((uint64_t)this->f0x48_8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint8_t *)&local_40[23] = 87;
    *(uint32_u *)&local_40[27] = 0;
    *(uint32_u *)&local_40[24] = 0;
    *(uint8_t *)&local_40[31] = 20;
    *(uint16_u *)&local_40[16] = v1;
    sub_140b5a490(((struct s_140b5a5d0_0 *)(local_40)));
    *(uint16_u *)&local_40[16] = v2;
    sub_140b5a490(((struct s_140b5a5d0_0 *)(local_40)));
    return;
}
