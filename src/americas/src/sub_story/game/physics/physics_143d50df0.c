#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d50df0.h"
#include "americas/src/sub_story/game/task/ai_141fc1630.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

struct s_143d50df0_16 *sub_143d50df0(void *a1)
{
    struct s_143d50df0_16 *v1;

    v1 = (struct s_143d50df0_16 *)sub_145049640(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x2b1_8 = v1->f0x2b1_8 | 6;
    }
    return v1;
}
