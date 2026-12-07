#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddc2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_142ddc2e0(struct s_142ddc2e0_0 *a1, void *a2)
{
    struct s_142ddc2e0_32 *v1;
    uint32_t v2;
    struct s_142ddc2e0_33 *v3;

    v1 = (struct s_142ddc2e0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0x9a335c4c;
    } else {
        v3 = (struct s_142ddc2e0_33 *)v1->f0x10_64;
        if (v3 == NULL) {
            v2 = 0x9a335c4c;
        } else {
            v2 = v3->f0x4_32;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
