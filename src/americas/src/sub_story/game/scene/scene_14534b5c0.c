#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534b5c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"

void sub_14534b5c0(struct s_14534b5c0_0 *a1)
{
    struct s_140629d10_0 *v1;

    v1 = (struct s_140629d10_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((a1->f0x8_8 & 1) != 0) {
            sub_140629d10(v1, a1);
            a1->f0x8_8 = a1->f0x8_8 & 0xfe;
        }
    }
    return;
}
