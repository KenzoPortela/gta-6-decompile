#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14586cea0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/script/script_141b687c0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_14586cf00.h"

void sub_14586cea0(struct s_14586cee0_0 *a1, struct s_144e8fdd0_0 *a2)
{
    uint8_t local_28[16];

    sub_144ebb6e0(a2);
    sub_14586cee0(a1, local_28);
    sub_14586cf00(a2, &g_14ab5cdd0, local_28);
    return;
}

void sub_14586cee0(struct s_14586cee0_0 *a1, struct s_144e8fdd0_0 *a2)
{
    sub_141b687c0(a1->f0x48_64, a1->f0xc8_32, a2, a1->f0x10_32); return;
}
