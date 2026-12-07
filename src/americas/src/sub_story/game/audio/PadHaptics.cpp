#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/PadHaptics.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14180e380.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/audio/audio_1458b61c0.h"
#include "americas/src/sub_story/game/audio/audio_1458fbaa0.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"

void sub_145cb2fd0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14180e510_0 *v1;
    struct s_145cb2fd0_32 *v2;

    v1 = (struct s_14180e510_0 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(((void *)("PadHaptics")), 2, (a4 & 0xffffffffffffff00) | 1, 0, 0xffffffff);
    v2 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14a924088));
    *(uint16_u *)&g_14aa36944 = (uint8_t)sub_144eef150(v2->f0x18_64, v1);
    ((struct class_1465f4800 *)(v2))->sub_1458fbaa0(v1); return;
}
