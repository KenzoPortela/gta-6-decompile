#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450982b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/audio/audio_145098300.h"
#include "americas/src/sub_story/game/audio/audio_145098310.h"
#include "americas/src/sub_story/game/audio/audio_145098320.h"

void sub_1450982b0(void)
{
    struct s_1450982b0_32 *v1;
    struct s_1450982b0_33 *v2;
    struct s_1450982b0_34 *v3;

    v1 = (struct s_1450982b0_32 *)sub_145098300();
    sub_144e2f6f0(*(uint16_u *)&g_148fcf85c, v1->f0x8_64);
    v2 = (struct s_1450982b0_33 *)sub_145098310();
    sub_144e2f6f0(*(uint16_u *)&g_148fcf85e, v2->f0x8_64);
    v3 = (struct s_1450982b0_34 *)sub_145098320();
    sub_144e2f6f0(*(uint16_u *)&g_148fcf860, v3->f0x8_64); return;
}
