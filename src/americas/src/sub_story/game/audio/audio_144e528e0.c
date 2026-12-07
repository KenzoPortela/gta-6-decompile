#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e528e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144e528e0(struct s_14003ef50_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint8_t local_4049;
    uint8_t local_4048[48];
    uint8_t local_4018[16392];

    __chkstk();
    sub_144e52aa0(local_4048, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_4018, 0x4000);
    sub_144e52970(&local_4049, 0);
    sub_14003ef50(a1, 0, __noarg, a4);
    sub_144e52950(local_4049);
    sub_144e529a0(local_4048);
    return;
}
