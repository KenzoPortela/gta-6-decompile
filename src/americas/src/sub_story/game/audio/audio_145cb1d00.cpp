#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb1d00.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_14180e110.h"
#include "americas/src/sub_story/game/audio/audio_14180e2b0.h"
#include "americas/src/sub_story/game/audio/audio_14180e380.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"

void sub_145cb1d00(void)
{
    uint64_t v1, v2, v4, v6;
    struct s_145cb1d00_32 *v3;
    struct s_145cb1d00_33 *v5;
    struct s_145cb1d00_34 *v7;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    sub_1401bd1f0(((struct s_140008d40_0 *)(local_70)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_60)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), 0, 0);
    sub_14079e350(((struct s_140008d40_0 *)(local_70)), ((void *)("NonEnv_")));
    sub_14079e350(((struct s_140008d40_0 *)(local_60)), ((void *)("NonEnv_")));
    sub_14079e350(((struct s_140008d40_0 *)(local_50)), ((void *)("NonEnv_")));
    sub_141a66930(((struct s_140008d40_0 *)(local_70)), ((void *)("Small")), 5);
    sub_141a66930(((struct s_140008d40_0 *)(local_60)), ((void *)("Medium")), 6);
    sub_141a66930(((struct s_140008d40_0 *)(local_50)), ((void *)("Large")), 5);
    v1 = *(uint64_u *)local_70;
    v2 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    v3 = (struct s_145cb1d00_32 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(((void *)(*(int8_t *)&local_70[15] < 0 ? (uint64_t)local_70 : (v1 == 0 ? (uint64_t)&g_14678d1bb : v1))), 4, v2, 0, 0xffffffff);
    sub_14083fcd0(v3->f0x7d4_32, 1, 1);
    v4 = *(uint64_u *)local_60;
    v5 = (struct s_145cb1d00_33 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(((void *)(*(int8_t *)&local_60[15] < 0 ? (uint64_t)local_60 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4))), 1, v2, 0, 0xffffffff);
    sub_14083fcd0(v5->f0x7d4_32, 1, 1);
    v6 = *(uint64_u *)local_50;
    v7 = (struct s_145cb1d00_34 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(((void *)(*(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v6 == 0 ? (uint64_t)&g_14678d1bb : v6))), 1, v2, 0, 0xffffffff);
    sub_14083fcd0(v7->f0x7d4_32, 1, 1);
    *(uint16_u *)&g_14aa3468c = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v3);
    sub_14180e2b0(v3, (uint32_t)*(int16_u *)&g_14aa36932, 1, 1, 0xffff, 0xffff);
    *(uint16_u *)&g_14aa3468e = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v5);
    sub_14180e2b0(v5, (uint32_t)*(int16_u *)&g_14aa36932, 0, 1, 0xffff, 0xffff);
    *(uint16_u *)&g_14aa34690 = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v7);
    sub_14180e2b0(v7, (uint32_t)*(int16_u *)&g_14aa36932, 0, 1, 0xffff, 0xffff);
    sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_60)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_70)));
    return;
}
