#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143867ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_143867f10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_143867ed0(uint32_t a1)
{
    struct s_143867ed0_32 *v1;
    struct s_143867ed0_33 *v2;

    v1 = (struct s_143867ed0_32 *)sub_144dc3fe0(a1);
    if (v1 != NULL && v1->f0x190_8 == 1) {
        v2 = (struct s_143867ed0_33 *)v1->f0x40_64;
        if (v2 != NULL) {
            sub_143867f10(v2->f0x9c_32, 0); return;
        }
    }
    return;
}
