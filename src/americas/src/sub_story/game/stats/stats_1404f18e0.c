#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f18e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void *sub_1404f18e0(struct s_1404f18e0_0 *a1)
{
    struct s_1404f18e0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1404f18e0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (void *)v1->f0x6e80_64;
        }
    }
    return NULL;
}
