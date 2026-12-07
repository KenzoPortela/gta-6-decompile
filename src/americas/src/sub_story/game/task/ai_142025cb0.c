#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142025cb0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"

struct s_142025cb0_16 *sub_142025cb0(struct class_14640f810 *a1)
{
    struct s_142025cb0_16 *v1;

    v1 = (struct s_142025cb0_16 *)sub_140d273d0(a1);
    if (v1 != NULL) {
        if (v1->f0xd0_32 != 0) {
            v1->f0xd0_32 = 0;
        }
    }
    return v1;
}
