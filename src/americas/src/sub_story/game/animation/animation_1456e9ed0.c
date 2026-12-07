#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456e9ed0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_1456e9ed0(void)
{
    uint8_t v1;
    struct s_1456e9ed0_32 *v2;

    if (sub_144da31b0(&g_14ab43740) == 0) {
        return;
    }
    v1 = *(uint8_t *)&g_14ab43b41;
    v2 = (struct s_1456e9ed0_32 *)sub_144da31b0(&g_14ab43740);
    if (v1 != 0) {
        VCALL(v2, 3)(v2, 0xbc6e3f8f); return;
    }
    if ((uint32_t)sub_1408404b0(v2, *(uint64_u *)(*(uint64_u *)&g_14ab435b0 + 72), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) == 1) {
        sub_1404a7a60(sub_144da31b0(&g_14ab43740));
        *(uint8_t *)&g_14ab43b41 = 1;
    }
    return;
}
