#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142034400.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"

void sub_142034400(struct s_142034400_0 *a1, void *a2)
{
    struct s_142034400_32 *v1;

    a1->f0x288_64 = (uint64_t)a2;
    a1->f0x365_16 = 256;
    v1 = (struct s_142034400_32 *)sub_140c5d260(a2);
    a1->f0x298_64 = v1->f0x10_64;
    a1->f0x2a0_64 = v1->f0x18_64;
    return;
}
