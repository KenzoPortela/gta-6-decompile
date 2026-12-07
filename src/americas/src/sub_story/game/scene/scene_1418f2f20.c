#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f2f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_1418f2f80.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_1418f2f20(struct s_1418f2f20_0 *a1)
{
    struct s_1418f2f20_32 *v1;
    uint32_t v2;

    if (a1 == NULL) {
        return;
    }
    sub_1418f2f80(a1);
    v1 = (struct s_1418f2f20_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((v2 >> 21) & 1) {
            v1->f0x10_32 = v2 & 0xffdfffff;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)((void *)v1 + 24, 21); return;
            }
        }
    }
    return;
}
