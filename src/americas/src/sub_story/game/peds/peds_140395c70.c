#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140395c70.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140070c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"

void sub_140395c70(struct s_140395c70_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_140395c70_32 *v1;

    if (a1->f0x8_64 == 0x10000000) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 328))(*(uint64_u *)&g_14a92da40, a1->f0x10_32);
    }
    v1 = (struct s_140395c70_32 *)sub_144e40400(a1->f0x18_32);
    if (v1 == NULL) {
        if (a3 == 0) {
            return;
        }
        sub_140396330(a1); return;
    }
    if (v1->f0x2c3_8 == 1) {
        sub_140070c80(v1);
    }
    v1->f0x3bc_8 = v1->f0x3bc_8 & 0xbf;
    if (a2 != 0 || a1->f0x1e_8 == 1) {
        sub_140397460(v1);
    }
    if (a3 == 0) {
        return;
    }
    sub_140396330(a1); return;
}
