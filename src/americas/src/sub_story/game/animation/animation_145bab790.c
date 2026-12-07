#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bab790.h"
#include "americas/src/sub_story/game/renderer/renderer_1443652e0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7400.h"

void sub_145bab790(uint32_t a1)
{
    struct s_145bab790_32 *v1;

    v1 = (struct s_145bab790_32 *)sub_1457b7400(a1);
    if (v1 != NULL) {
        v1->f0x44_8 = 1;
        v1->f0x34_64 = 0x3f800000;
    }
    return;
}
