#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14205cd80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"

void sub_14205cd80(struct s_14205cd80_0 *a1, struct s_14205cd80_1 *a2)
{
    struct s_14205cd80_34 *v1;

    if ((uint8_t)sub_144fd0040(a1->f0x10_64, *(uint32_u *)(a1->f0x8_64 + 48)) == 0) {
        a2->f0x0_64 = 0xffffffff00000000;
        return;
    }
    v1 = (struct s_14205cd80_34 *)sub_144e25990(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_144e25ab0(v1->f0x18_64, a2, *(uint32_u *)(a1->f0x8_64 + 48)); return;
}
