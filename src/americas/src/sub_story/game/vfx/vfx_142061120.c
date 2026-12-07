#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142061120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_1406f9680.h"
#include "americas/src/sub_story/game/vfx/vfx_143867e50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int8_t sub_142061120(struct s_142061120_0 *a1)
{
    struct s_142061120_32 *v1;
    struct s_142061120_33 *v2;
    struct s_142061120_34 *v3;
    struct s_142061120_35 *v4;

    if ((a1->f0xee_8 & 8) != 0) {
        return 0;
    }
    v1 = (struct s_142061120_32 *)sub_144dc3fe0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142061120_33 *)v1->f0x40_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142061120_34 *)sub_144e4f2e0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_142061120_35 *)v3->f0xb0_64;
        if (((v4 != NULL) & (v3->f0x121_8 >> 4)) == 1 && v4->f0xaa0_8 == 1) {
            sub_143867e50(a1);
            return 1;
        }
    }
    return 0;
}
