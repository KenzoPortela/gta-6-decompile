#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb1c70.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_14180e110.h"
#include "americas/src/sub_story/game/audio/audio_14180e2b0.h"
#include "americas/src/sub_story/game/audio/audio_14180e380.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"

void sub_145cb1c70(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145cb1c70_32 *v1;

    v1 = (struct s_145cb1c70_32 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(((void *)("Spatial_Reverb")), 10, (a4 & 0xffffffffffffff00) | 1, 0, 0xffffffff);
    sub_14083fcd0(v1->f0x7d4_32, 1, 1);
    *(uint16_u *)&g_14aa36924 = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v1);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36932, 1, 1, 0xffff, 0xffff);
    return;
}
