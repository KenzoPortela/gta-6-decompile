#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d2dce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_14180e110.h"
#include "americas/src/sub_story/game/audio/audio_141f8bec0.h"
#include "americas/src/sub_story/game/audio/audio_141f8c020.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_1455945b0.h"
#include "americas/src/sub_story/game/audio/audio_1455945c0.h"
#include "americas/src/sub_story/game/audio/audio_1458b61c0.h"
#include "americas/src/sub_story/game/audio/audio_1458fba10.h"
#include "americas/src/sub_story/game/audio/audio_145cb19f0.h"
#include "americas/src/sub_story/game/audio/audio_145cb1c70.h"
#include "americas/src/sub_story/game/audio/audio_145cb1d00.h"
#include "americas/src/sub_story/game/audio/audio_145cb1f70.h"
#include "americas/src/sub_story/game/audio/audio_145cb2140.h"
#include "americas/src/sub_story/game/renderer/VehReflections.h"
#include "americas/src/sub_story/game/renderer/PublicAnnouncements.h"
#include "americas/src/sub_story/game/frontend/ScannerPos.h"
#include "americas/src/sub_story/game/audio/audio_145cb2a00.h"
#include "americas/src/sub_story/game/audio/audio_145cb2b40.h"
#include "americas/src/sub_story/game/audio/audio_145cb2ce0.h"
#include "americas/src/sub_story/game/audio/audio_145cb2ec0.h"
#include "americas/src/sub_story/game/audio/PadHaptics.h"
#include "americas/src/sub_story/game/audio/audio_145cb3030.h"

uint64_t sub_141d2dce0(void)
{
    uint128_t v1;
    struct s_141d2dce0_32 *v2;
    struct s_141d2dce0_33 *v3;
    struct s_141d2dce0_34 *v4;
    struct s_141d2dce0_35 *v5;

    ((void (*)(FD_ANYARGS))sub_1455945b0)(  &v1);
    sub_1458b77a0(v1, __noarg);
    v2 = *(ptr_u *)&g_14a924088;
    if (v2->f0x14_32 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_141d2dce0_33 *)v2->f0x18_64;
    }
    sub_14083fcd0(v3->f0x7d4_32, 2, 1);
    v4 = *(ptr_u *)&g_14a924088;
    if (v4->f0x14_32 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_141d2dce0_35 *)v4->f0x18_64;
    }
    sub_14083fcd0(v5->f0x7d4_32, 4, 1);
    sub_1458fba10(__noarg, __noarg, __noarg, __noarg);
    sub_145cb1ab0(__noarg, __noarg, __noarg, __noarg);
    sub_145cb1b50(__noarg, __noarg, __noarg, __noarg);
    sub_145cb1be0(__noarg, __noarg, __noarg, __noarg);
    sub_145cb1c70(__noarg, __noarg, __noarg, __noarg);
    sub_145cb1d00();
    sub_145cb1f70();
    sub_145cb2140(__noarg, __noarg, __noarg, __noarg);
    sub_145cb25f0();
    sub_145cb2700(__noarg, __noarg, __noarg, __noarg);
    sub_14180e110();
    sub_141f8bec0();
    sub_141f8c020();
    sub_145cb2830(__noarg, __noarg, __noarg, __noarg);
    sub_1425a8140();
    sub_145cb2a00(__noarg, __noarg, __noarg, __noarg);
    sub_145cb2b40();
    sub_145cb2ce0();
    sub_145cb2ec0(__noarg, __noarg, __noarg, __noarg);
    sub_145cb2fd0(__noarg, __noarg, __noarg, __noarg);
    sub_145cb3030(__noarg, __noarg, __noarg, __noarg);
    return sub_1455945c0();
}
