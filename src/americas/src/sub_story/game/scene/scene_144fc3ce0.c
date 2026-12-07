#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0310.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"

struct s_144fc3ce0_0 *sub_144fc3ce0(struct s_144fc3ce0_0 *a1, uint8_t a2)
{
    memset(a1, 0, *(uint32_u *)(g_14633bcb0 + ((uint64_t)a2 << 2)));
    a1->f0x2_8 = a2;
    a1->f0x0_16 = 127;
    a1->f0x3_8 = 0;
    return a1;
}
