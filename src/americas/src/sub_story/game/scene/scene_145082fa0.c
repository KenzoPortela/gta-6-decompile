#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145082fa0.h"
#include "americas/src/sub_story/game/audio/audio_141b2b700.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int32_t sub_145082fa0(uint32_t a1)
{
    struct s_145082fa0_32 *v1;
    struct s_145082fa0_33 *v2;
    uint32_t v3;

    v1 = (struct s_145082fa0_32 *)sub_144e4f2e0(a1);
    if (v1 != NULL) {
        v2 = (struct s_145082fa0_33 *)v1->f0xb0_64;
        if (((v2 != NULL) & (v1->f0x121_8 >> 4)) != 1) {
            v3 = 0;
        } else {
            v3 = v2->f0xd00_32;
        }
    } else {
        v3 = 0;
    }
    return v3;
}
