#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144114890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144114890(struct s_144114890_0 *a1)
{
    uint8_t local_1048[48];
    uint8_t local_1018[4104];

    __chkstk();
    sub_144e52aa0(local_1048, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1018, 4096);
    sub_14098b6f0(sub_140890620(a1->f0x9c_32));
    sub_144e529a0(local_1048);
    return;
}
