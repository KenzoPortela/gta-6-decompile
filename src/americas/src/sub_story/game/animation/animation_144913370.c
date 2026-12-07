#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144913370.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

struct s_144913370_16 *sub_144913370(void *a1, struct s_144913370_1 *a2)
{
    struct s_144913370_16 *v1;

    v1 = (struct s_144913370_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x184_32 = *(uint32_u *)a1;
    }
    return v1;
}
