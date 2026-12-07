#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144514810.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14053ed90.h"
#include "americas/src/sub_story/game/physics/physics_143b42770.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

void sub_144514810(uint32_t a1, uint8_t a2)
{
    struct s_144514810_32 *v1;

    v1 = (struct s_144514810_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143b45320(*(uint64_u *)&g_149e256f0, v1->f0x14_32, a2); return;
}
