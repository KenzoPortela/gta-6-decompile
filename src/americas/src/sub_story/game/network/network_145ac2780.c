#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac2780.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/audio/audio_145a3ae70.h"

void sub_145ac2780(struct s_145ac2780_0 *a1)
{
    sub_145ac27a0(a1);
    a1->f0x8_8 = a1->f0x8_8 | 4;
    return;
}

void sub_145ac27a0(struct s_145ac27a0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146c29140;
    return;
}
