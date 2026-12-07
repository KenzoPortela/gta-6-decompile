#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb3030.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14180e2b0.h"
#include "americas/src/sub_story/game/audio/audio_14180e380.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/audio/audio_1458b61c0.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"

void sub_145cb3030(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14180e2b0_0 *v1;
    uint64_t v2, v3;
    struct s_14180e2b0_0 *v4;

    v1 = (struct s_14180e2b0_0 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(((void *)("Arcade_Game_FE_Stereo")), 2, (a4 & 0xffffffffffffff00) | 1, 0, 0xffffffff);
    v2 = sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v1);
    v3 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    *(uint16_u *)&g_14aa36948 = v2;
    sub_14180e2b0(v1, 0, 1, 1, 0xffff, 0xffff);
    v4 = (struct s_14180e2b0_0 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(((void *)("Arcade_Game_Stereo")), 2, v3, 0, 0xffffffff);
    *(uint16_u *)&g_14aa36946 = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v4);
    sub_14180e2b0(v4, (uint32_t)*(int16_u *)&g_14aa36948, 1, 1, 0xffff, 0xffff);
    return;
}
