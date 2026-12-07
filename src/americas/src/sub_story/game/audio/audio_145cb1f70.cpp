#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb1f70.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_14180e2b0.h"
#include "americas/src/sub_story/game/audio/audio_14180e380.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"

void sub_145cb1f70(void)
{
    uint64_t v1, v2, v4;
    struct s_145cb1f70_32 *v3;
    struct s_145cb1f70_34 *v5;
    uint8_t local_48[16];

    if (*(uint8_t *)&g_14aa31c56 == 1) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_48)), ((void *)("Convolution_")), 12);
        sub_141a66930(((struct s_140008d40_0 *)(local_48)), ((void *)("Reverb")), 6);
        v1 = *(uint64_u *)local_48;
        v2 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        v3 = (struct s_145cb1f70_32 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(((void *)(*(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v1 == 0 ? (uint64_t)&g_14678d1bb : v1))), 12, v2, 0, 0xffffffff);
        *(uint16_u *)&g_14aa34694 = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v3);
        sub_14083fcd0(v3->f0x7d4_32, 3, 1);
        sub_14083fcd0(v3->f0x7d4_32, 1, 1);
        sub_14180e2b0(v3, (uint32_t)*(int16_u *)&g_14aa36932, 1, 1, 0xffff, 0xffff);
        sub_14079e350(((struct s_140008d40_0 *)(local_48)), ((void *)("Convolution_")));
        sub_141a66930(((struct s_140008d40_0 *)(local_48)), ((void *)("ER")), 2);
        v4 = *(uint64_u *)local_48;
        v5 = (struct s_145cb1f70_34 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(((void *)(*(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4))), 12, v2, 0, 0xffffffff);
        *(uint16_u *)&g_14aa34692 = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v5);
        sub_14083fcd0(v5->f0x7d4_32, 3, 1);
        sub_14083fcd0(v5->f0x7d4_32, 1, 1);
        sub_14180e2b0(v5, (uint32_t)*(int16_u *)&g_14aa36932, 1, 1, 0xffff, 0xffff);
        sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
    }
    return;
}
