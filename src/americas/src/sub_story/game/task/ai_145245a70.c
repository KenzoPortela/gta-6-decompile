#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void *sub_145245a70(struct s_145245a70_0 *a1)
{
    struct s_145245a70_32 *v1;
    void *v2;
    uint32_t local_14;

    if (a1 != NULL) {
        v1 = (struct s_145245a70_32 *)sub_1450ab0f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)v1->f0x40_64;
            if (v2 != NULL) {
                VCALL(v2, 1)(v2, &local_14);
                if (local_14 == 0x315c384c) {
                    return v2;
                }
            }
        }
    }
    return NULL;
}
