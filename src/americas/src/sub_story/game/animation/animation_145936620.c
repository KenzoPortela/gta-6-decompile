#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145936620.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141275680.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int32_t sub_145936620(uint32_t a1)
{
    struct s_141275680_0 *v1;
    struct s_145936620_33 *v2;
    struct s_145936620_34 *v3;

    v1 = *(ptr_u *)&g_14a922f30;
    if (v1 != NULL) {
        v2 = (struct s_145936620_33 *)sub_141275680(v1, *(uint64_u *)(sub_144e929d0(a1) + 96));
        if (v2 != NULL && v2->f0x19_8 == 1) {
            v3 = (struct s_145936620_34 *)v2->f0x10_64;
            return sub_1402f4220(v3->f0x54_32, v3->f0x58_64, 0xa776ccb3);
        }
    }
    return 0;
}
