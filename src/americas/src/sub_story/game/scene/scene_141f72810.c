#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f72810.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"

void sub_141f72810(struct s_144da31b0_0 *a1, uint128_t a2)
{
    struct s_141f72810_32 *v1;

    v1 = (struct s_141f72810_32 *)sub_144da31b0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144e63040(v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0), a2); return;
}
