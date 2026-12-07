#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8bec0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_14180e110.h"
#include "americas/src/sub_story/game/audio/audio_14180e2b0.h"
#include "americas/src/sub_story/game/audio/audio_14180e380.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"

void sub_141f8bec0(void)
{
    uint64_t v1;
    struct s_141f8bec0_32 *v2;
    uint8_t local_48[16];

    v1 = 0;
    do {
        sub_1400b8000(local_48, ((void *)("DynStereo%d")), (uint32_t)v1);
        v2 = (struct s_141f8bec0_32 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(local_48, 2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 1);
        sub_14083fcd0(v2->f0x7d4_32, 1, 1);
        *(uint16_u *)(g_14aa3464c + (v1 << 1)) = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v2);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa36932, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa36924, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa3468c, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa3468e, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa34690, 1, 1, 0xffff, 0xffff);
        sub_14180e440(((struct s_140840aa0_0 *)(&g_14aa36840)), v2, (uint32_t)(v1 + 58));
        v1 = v1 + 1;
    } while (v1 != 16);
    return;
}
