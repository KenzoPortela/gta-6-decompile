#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598ba30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/peds/peds_141c93e30.h"
#include "americas/src/sub_story/game/peds/peds_141c93fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void *sub_14598ba30(void *a1, struct s_141c93e30_1 *a2, void *a3)
{
    struct s_144f412b0_0 *v1;
    void *v2;

    v1 = (struct s_144f412b0_0 *)sub_141c93e30(*(uint64_u *)a1, a2, a3);
    if (v1 != NULL) {
        v2 = (void *)v1;
        for (;;) {
            v1 = (struct s_144f412b0_0 *)sub_141c93fa0(a1, a2, v1);
            if (v1 == NULL) {
                return v2;
            }
            v2 = (void *)v1;
        }
    }
    return NULL;
}
