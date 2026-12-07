#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f1cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"

void *sub_1417f1cd0(struct s_1417f1cd0_0 *a1, uint32_t a2)
{
    struct s_1417f1cd0_32 *v1;
    uint64_t v2;
    void *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1417f1cd0_32 *)sub_1452feab0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v2 = 112;
    } else if (a2 != 2) {
        v2 = 120;
    } else {
        v3 = (void *)sub_144eb7520(v1->f0x70_64, 1, 0);
        if (v3 != NULL) {
            return v3;
        }
        v2 = 120;
    }
    return sub_144eb7520(*(uint64_u *)((void *)v1 + v2), 1, 0);
}
