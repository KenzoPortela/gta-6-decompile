#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14205fe30.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_140fd9ad0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"

void sub_14205fe30(struct s_14205fe30_0 *a1)
{
    sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x1e0_32);
    sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x1e4_32);
    sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x1e8_32);
    sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x1ec_32);
    *(uint128_t *)&a1->f0x1e0_32 = 0;
    return;
}
