#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beb2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14204b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1443bba10.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

int32_t sub_144beb2b0(struct s_144beb2b0_0 *a1, void *a2)
{
    struct s_144f01450_0 *v1;
    struct s_144beb2b0_32 *v2;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144f01450_0 *)sub_144f013e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144beb2b0_32 *)sub_144f01450(v1);
    if (v2 != NULL) {
        if (sub_144f200a0(v2->f0x68_32) == (uint64_t)a2 && v2->f0x124c_32 == 2) {
            return sub_1443bba10(v2->f0x1258_32);
        }
    }
    return 0;
}
