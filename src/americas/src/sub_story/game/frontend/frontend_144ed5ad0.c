#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5af0.h"

void *sub_144ed5ad0(struct s_144ed5af0_0 *a1, uint32_t a2)
{
    struct s_144ed5ad0_32 *v1;
    void *v2;

    v1 = (struct s_144ed5ad0_32 *)sub_144ed5af0(a1, a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}
