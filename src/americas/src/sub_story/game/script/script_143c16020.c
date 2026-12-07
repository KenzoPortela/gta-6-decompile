#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c16020.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c23e60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c16020(struct s_143c16020_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4216a58f72734bd2;
    }
    sub_140004b40(&g_14aad44e0);
    sub_143c23e60(*(uint32_u *)a1->f0x0_64);
    return sub_144d9dab0(&g_14aad44e0);
}
