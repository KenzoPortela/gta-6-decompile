#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5b60.h"

void *sub_140ea58b0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_140ea58b0_32 *v1;
    void *v2;

    v1 = (struct s_140ea58b0_32 *)sub_144ed5b60(a1, a2, a3);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}
