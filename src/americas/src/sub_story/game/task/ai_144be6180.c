#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be6180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_144be6180(struct s_144be6180_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144f3aef0(a1->f0x9c_32);
        if (v1 != 0) {
            sub_145478af0(v1 + 16, a2, *(uint32_u *)&g_14abbef40); return;
        }
    }
    return;
}
