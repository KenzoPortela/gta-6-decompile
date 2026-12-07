#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238f8b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"

void sub_14238f8b0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    struct s_14238f8b0_32 *v1;

    *(uint32_u *)a3 = 0;
    v1 = (struct s_14238f8b0_32 *)sub_1409a68c0(a1, a2, a4);
    if (v1 != NULL) {
        *(uint32_u *)a3 = v1->f0x14_32;
    }
    return;
}
