#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t sub_144be8b60(struct s_144be8b60_0 *a1, uint8_t a2)
{
    struct s_144f01450_0 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_144f01450_0 *)sub_144f013e0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_144f01450(v1);
            if (v2 != 0) {
                return sub_144dc06d0(*(uint32_u *)(v2 + ((uint64_t)a2 << 2) + 4760), *(uint32_u *)&g_14abbef40);
            }
        }
    }
    return 0;
}
