#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"

void sub_140cdc810(struct s_140cdc810_0 *a1, struct s_140cdc810_1 *a2)
{
    struct s_140cdc810_33 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(sub_144e25990(a2->f0x9c_32) + 24);
    v2 = sub_140554af0(v1, a1->f0x10_16);
    if ((uint16_t)v2 == 0xffff) {
        return;
    }
    sub_1454b6460(v1->f0x8_64, (uint16_t)v2, 0x1002017ff3fe0); return;
}
