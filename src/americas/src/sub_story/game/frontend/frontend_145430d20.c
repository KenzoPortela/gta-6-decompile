#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145430d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c20.h"

void *sub_145430d20(struct s_144db62b0_0 *a1)
{
    struct s_145430d20_32 *v1;
    void *v2;

    v1 = (struct s_145430d20_32 *)sub_144ed5c20(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}
